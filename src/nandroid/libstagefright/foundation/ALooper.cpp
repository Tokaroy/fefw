/*
 * Copyright (C) 2010 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

//#define LOG_NDEBUG 0
#define LOG_TAG "ALooper"

#include <nandroid/MovieMemory.h>
#include <nandroid/media/stagefright/foundation/ADebug.h>

#include <nandroid/utils/Log.h>

#include <nn/movie/detail/movie_thread_manager.hpp>
#include <nn/os/thread_info.hpp>
#include <nn/os/time.hpp>

#include <sys/time.h>

#include <nandroid/media/stagefright/foundation/ALooper.h>

#include <nandroid/media/stagefright/foundation/AHandler.h>
#include <nandroid/media/stagefright/foundation/AMessage.h>

namespace nandroid {

using nn::movie::detail::HeapContext;
using nn::movie::detail::HeapMemoryManager;
using nn::movie::detail::ThreadInfo;
using nn::movie::detail::ThreadManager;

// Every looper thread takes the priority and core mask of this component.
static const ThreadInfo::ComponentType kLooperComponentType =
        static_cast<ThreadInfo::ComponentType>(4);
static const size_t kThreadStackSize = 0x8000;
static const size_t kThreadStackAlignment = 4096;

static void *allocateThreadStack(HeapContext *heap) {
    if (ThreadManager::GetInstance()->_IsStackAllocatorConfigured()) {
        return ThreadManager::GetInstance()->_StackAllocate(
                kThreadStackSize, kThreadStackAlignment);
    }
    return nn::movie::detail::AllocateFromHeap(
            kThreadStackAlignment, kThreadStackSize, heap);
}

static void freeThreadStack(void *stack, HeapContext *heap) {
    if (ThreadManager::GetInstance()->_IsStackAllocatorConfigured()) {
        ThreadManager::GetInstance()->_StackFree(stack);
    } else {
        nn::movie::detail::FreeToHeap(stack, heap);
    }
}

// static
int64_t ALooper::GetNowUs() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).nanoseconds / 1000LL;
}

ALooper::ALooper()
    : mNextHandlerID(0),
      mThreadStack(NULL),
      mThread(NULL),
      mRunning(false),
      mHeap(NULL) {
    mHeap = HeapMemoryManager::GetInstance().GetCurrentHeap();
}

ALooper::~ALooper() {
    stop();
}

void ALooper::setName(const char *name) {
    mName = name;

    if (mRunning) {
        nn::os::ThreadType *thread = &mThread->thread;
        const char *threadName = mName.c_str();
        if (threadName != NULL) {
            nn::os::SetThreadName(thread, threadName);
        }
    }
}

ALooper::handler_id ALooper::registerHandler(const sp<AHandler> &handler) {
    Mutex::Autolock autoLock(mLock);

    handler->setID(mNextHandlerID++, this);
    mHandlers.add(handler->id(), handler);

    return handler->id();
}

void ALooper::unregisterHandler(handler_id handlerID) {
    Mutex::Autolock autoLock(mLock);

    ssize_t index = mHandlers.indexOfKey(handlerID);
    if (index < 0) {
        return;
    }

    sp<AHandler> handler = mHandlers.valueAt(index).promote();
    if (handler != NULL) {
        // The SDK leaves the looper in the handler and only clears its id.
        handler->setID(0, this);
    }

    mHandlers.removeItemsAt(index);
}

// The SDK always runs the loop on a thread of its own and ignores both flags.
status_t ALooper::start(bool, bool) {
    Mutex::Autolock autoLock(mLock);

    if (mThread != NULL) {
        return INVALID_OPERATION;
    }

    void *stack = allocateThreadStack(mHeap);
    mThreadStack = stack;
    if (stack == NULL) {
        return NO_MEMORY;
    }

    int priority = ThreadManager::GetInstance()
            ->_GetThreadPriorityByComponentType(kLooperComponentType);
    const char *name = mName.c_str();
    uint64_t coreMask = ThreadManager::GetInstance()
            ->_GetThreadCoreMaskByComponentType(kLooperComponentType);

    // The looper thread allocates from the heap of the thread that built
    // the looper.
    void (*entry)(void *) = [](void *me) {
        ALooper *looper = static_cast<ALooper *>(me);
        HeapMemoryManager::SetCurrentHeap(looper->mHeap);
        while (looper->loop()) {
        }
    };

    if (ThreadManager::_StaticCreate(kLooperComponentType, &mThread, entry,
            this, stack, kThreadStackSize, priority, name, coreMask,
            this) != 0 || mThread == NULL) {
        if (mThreadStack != NULL) {
            freeThreadStack(mThreadStack, mHeap);
            mThreadStack = NULL;
        }
        return UNKNOWN_ERROR;
    }

    nn::os::StartThread(&mThread->thread);
    mRunning = true;

    return OK;
}

status_t ALooper::stop() {
    if (mThread == NULL) {
        return INVALID_OPERATION;
    }

    {
        Mutex::Autolock autoLock(mLock);
        mRunning = false;
    }

    if (mThread != NULL) {
        mQueueChangedCondition.signal();
        nn::os::WaitThread(&mThread->thread);
        ThreadManager::GetInstance()->_Destroy(mThread);
        mThread = NULL;
    }

    if (mThreadStack != NULL) {
        freeThreadStack(mThreadStack, mHeap);
        mThreadStack = NULL;
    }

    {
        Mutex::Autolock autoLock(mLock);
        mHandlers.clear();
    }

    return OK;
}

void ALooper::post(const sp<AMessage> &msg, int64_t delayUs) {
    Mutex::Autolock autoLock(mLock);

    int64_t whenUs;
    if (delayUs > 0) {
        int64_t nowUs = GetNowUs();
        whenUs = (delayUs > INT64_MAX - nowUs ? INT64_MAX : nowUs + delayUs);

    } else {
        whenUs = GetNowUs();
    }

    List<Event>::iterator it = mEventQueue.begin();
    while (it != mEventQueue.end() && (*it).mWhenUs <= whenUs) {
        ++it;
    }

    Event event;
    event.mWhenUs = whenUs;
    event.mMessage = msg;

    if (it == mEventQueue.begin()) {
        mQueueChangedCondition.signal();
    }

    mEventQueue.insert(it, event);
}

bool ALooper::loop() {
    Event event;

    {
        Mutex::Autolock autoLock(mLock);
        if (!mRunning) {
            return false;
        }
        if (mEventQueue.empty()) {
            mQueueChangedCondition.wait(mLock);
            return true;
        }
        int64_t whenUs = (*mEventQueue.begin()).mWhenUs;
        int64_t nowUs = GetNowUs();

        if (whenUs > nowUs) {
            int64_t delayUs = whenUs - nowUs;
            mQueueChangedCondition.waitRelative(mLock, delayUs * 1000ll);

            return true;
        }

        event = *mEventQueue.begin();
        mEventQueue.erase(mEventQueue.begin());
    }

    sp<AHandler> handler;

    {
        Mutex::Autolock autoLock(mLock);

        ssize_t index = mHandlers.indexOfKey(event.mMessage->target());
        if (index < 0) {
            return true;
        }

        handler = mHandlers.valueAt(index).promote();
        if (handler == NULL) {
            mHandlers.removeItemsAt(index);
            return true;
        }
    }

    handler->onMessageReceived(event.mMessage);

    return true;
}

// to be called by AMessage::postAndAwaitResponse only
sp<AReplyToken> ALooper::createReplyToken() {
    return new AReplyToken(this);
}

// to be called by AMessage::postAndAwaitResponse only
status_t ALooper::awaitResponse(const sp<AReplyToken> &replyToken, sp<AMessage> *response) {
    // The looper thread would wait for a message it has to deliver itself,
    // so the SDK returns OK at once and leaves the response unchanged.
    ThreadInfo *thread = mThread;
    if (thread != NULL
            && nn::os::GetThreadId(nn::os::GetCurrentThread())
                    == nn::os::GetThreadId(&thread->thread)) {
        return OK;
    }

    // return status in case we want to handle an interrupted wait
    Mutex::Autolock autoLock(mRepliesLock);
    CHECK(replyToken != NULL);
    while (!replyToken->retrieveReply(response)) {
        {
            Mutex::Autolock autoLock(mLock);
            if (mThread == NULL) {
                return -ENOENT;
            }
        }
        mRepliesCondition.wait(mRepliesLock);
    }
    return OK;
}

status_t ALooper::postReply(const sp<AReplyToken> &replyToken, const sp<AMessage> &reply) {
    Mutex::Autolock autoLock(mRepliesLock);
    status_t err = replyToken->setReply(reply);
    if (err == OK) {
        mRepliesCondition.broadcast();
    }
    return err;
}

}  // namespace nandroid
