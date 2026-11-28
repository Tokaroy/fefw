#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN* GameData_1f50948;
extern __int64 (*GameData_212dd70[1])();
_QWORD* GameRoutine_633980(_QWORD* result, __int64*);
__attribute__((swiftcall)) void GameRoutine_632da0(PSEUDO_X8, __int64,
                                                   unsigned int);
__int64 GameRoutine_631820(__int64);
__int64 GameRoutine_632cd0(__int64, __int64);
__int64 fs_635a60(__int64, __int64*, char, char, __int64, __int64);
__int64 nn_os_AcquireWriteLock(__int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_ReleaseWriteLock(__int64);
__int64 nn_os_UnlockMutex(__int64);
extern __int64 (*GameData_1fbf880[])();
extern __int64 fw_memory_g_heap_manager_ptr;
void __attribute__((noreturn)) GameRoutine_60a310();
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 fs_Manager_a51920(__int64 a1, __int64 a2);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 llvm_libcxx_21_libcxx_include___functional_a53bc0(__int64, __int64);
__int64 std___1___hash_memory(__int64, unsigned __int64);
extern __int64 fw_memory_g_heap_manager;
unsigned __int64 GameRoutine_1a09c70(const char*);
void __attribute__((noreturn)) String_60a1d0();
__int64 fs_Manager_a51b80(__int64 a1, __int64 a2);
__int64 GameRoutine_1a09ce0(__int64, const char*, unsigned __int64);
__int64 GameRoutine_2b0(__int64, __int64, __int64);
extern _UNKNOWN GameData_21fdd68;
extern __int64 GameData_21fdd58;
extern __int64 GameData_21fdd60;
extern char GameData_1a9f09e;
extern char GameData_21fdd50;
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
char* fs_Manager_a51530(__int64 a1, char* a2);

char* fs_Manager_a51530(__int64 a1, char* a2)
{
  char* result;
  _WORD* v3;
  char* v4;
  unsigned __int64 v5;
  int v7;

  if (a2 == nullptr) {
    return &GameData_1a9f09e;
  }
  result = a2;
  if (*a2 != 7) {
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21fdd68,
                              memory_order_acquire) &
         1) == 0) {
      v7 = __cxa_guard_acquire((__int64)&GameData_21fdd68);
      result = a2;
      if (v7 != 0) {
        GameRoutine_2b0((__int64)GameData_212dd70[0],
                        (__int64)&GameData_21fdd50, (__int64)&GameData_1f50948);
        __cxa_guard_release((__int64)&GameData_21fdd68);
        result = a2;
      }
    }
    if ((GameData_21fdd50 & 1) != 0) {
      v3 = (_WORD*)GameData_21fdd60;
      GameData_21fdd58 = 1;
    }
    else {
      GameData_21fdd50 = 2;
      v3 = (_WORD*)(&GameData_21fdd50 + 1);
    }
    v4 = result;
    *v3 = 7;
    v5 = GameRoutine_1a09c70(result);
    GameRoutine_1a09ce0((__int64)&GameData_21fdd50, v4, v5);
    if ((GameData_21fdd50 & 1) != 0) {
      return (const char*)GameData_21fdd60;
    }
    else {
      return &GameData_21fdd50 + 1;
    }
  }
  return result;
}

__int64 fs_Manager_a51920(__int64 a1, __int64 a2)
{
  __int64* v4;
  __int64 v5;
  char v6;
  char v7;
  __int64 v8;
  __int64 v9;
  __int64* v10;
  __int64 v11;
  __int64 v12;
  __int64 (**v13)();
  __int64 (**v14)();
  __int64 v15;
  __int64* v16;
  __int64* v17;
  __int64 v18;
  __int64 (**v19)();
  __int64 v20;
  struct {
    __int64 (**v22)();
    __int64 (**v23)();
    __int64 v24;
    char gap24_[8];
    __int64* v25;
    char gap28_[8];
    __int64 v26;
    char gap56_[24];
    __int64* v27;
  } v22_;
  __int64* v28;

  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_LockMutex(a1 + 4456),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v4 = *(__int64**)(a2 + 16);
  v22_.v24 = a1;
  v22_.v25 = (__int64*)&v22_.v22;
  v28 = v4;
  v22_.v22 = GameData_1fbf880;
  v22_.v23 = (__int64 (**)(void))&v28,
  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v5 = fs_635a60(a1, (__int64*)a2, 1, 0, 0, (__int64)&v22_.v22),
  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v7 = v6;
  if (v22_.v25 == (__int64*)&v22_.v22) {
    v8 = 32;
  }
  else {
    if (v22_.v25 == nullptr) {
      goto LABEL_6;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v22_.v25 + v8))((__int64)v22_.v25),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_6:
  if ((v7 & 1) != 0) {
    v9 = v5;
  }
  else {
    v9 = 0;
  }
  nn_os_UnlockMutex(a1 + 4456),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if ((v7 & 1) == 0) {
    return v5;
  }
  GameRoutine_632da0((void*)(&v22_.v22), v5, *(_DWORD*)(a2 + 24)),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameRoutine_633980((_QWORD*)v5, (__int64*)&v22_.v22),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameRoutine_632cd0(a1, v5),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  GameRoutine_631820(v5),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  nn_os_AcquireWriteLock(v5 + 696),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  *(_DWORD*)(v5 + 656) |= 0x40u;
  nn_os_ReleaseWriteLock(v5 + 696),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v10 = v22_.v25;
  v22_.v25 = nullptr;
  if (v10 != nullptr) {
    v28 = v10;
    if (v22_.v27 == nullptr) {
    LABEL_36:
      GameRoutine_60a310(),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    (*(void (**)(__int64*, __int64**))(*v22_.v27 + 48))(v22_.v27, &v28),
        v6 = COERCE_AS(__typeof__(v6),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  if (v22_.v27 == &v22_.v26) {
    v11 = 32;
    goto LABEL_17;
  }
  if (v22_.v27 != nullptr) {
    v11 = 40;
  LABEL_17:
    (*(void (**)(__int64))(*v22_.v27 + v11))((__int64)v22_.v27),
        v6 = COERCE_AS(__typeof__(v6),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  v12 = (__int64)v22_.v22;
  if (v22_.v22 == nullptr) {
    return v9;
  }
  v13 = v22_.v23;
  if (v22_.v22 == v22_.v23) {
    goto LABEL_31;
  }
  v14 = v22_.v23;
  do {
    v17 = (__int64*)*(v14 - 10);
    v14 -= 10;
    v16 = v17;
    *v14 = nullptr;
    if (v17 != nullptr) {
      v28 = v16;
      v18 = (__int64)*(v13 - 4);
      if (v18 == 0) {
        goto LABEL_36;
      }
      (*(void (**)(__int64, __int64**))(*(_QWORD*)v18 + 48LL))(v18, &v28),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    v19 = (__int64 (**)(void)) * (v13 - 4),
    v6 = COERCE_AS(__typeof__(v6),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (v13 - 8 == v19) {
      v15 = 32;
    LABEL_22:
      (*(void (**)(__int64))((char*)*v19 + v15))((__int64)v19),
          v6 = COERCE_AS(__typeof__(v6),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      goto LABEL_23;
    }
    if (v19 != nullptr) {
      v15 = 40;
      goto LABEL_22;
    }
  LABEL_23:
    v13 = v14;
  } while (v14 != (__int64 (**)(void))v12);
  v22_.v23 = (__int64 (**)(void))v12,
  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v12 = (__int64)v22_.v22;
  if (v22_.v22 != nullptr) {
  LABEL_31:
    v20 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v20 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v20,
                                  v12),
        v6 = COERCE_AS(__typeof__(v6),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  return v9;
}

__int64 fs_Manager_a51b80(__int64 a1, __int64 a2)
{
  __int64 v2;
  int v4;
  int v5;
  int v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  _DWORD* v11;
  unsigned int v12;
  unsigned int v13;
  _BYTE* v14;
  unsigned __int64 v15;
  __int64 v16;
  _QWORD* v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  __int64 v20;
  __int64 v21;
  unsigned __int64 v22;
  bool v23;
  unsigned __int64 v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  char v31[128];

  v2 = *(_QWORD*)(a2 + 800);
  v4 = *(_DWORD*)(v2 + 36);
  if (v4 != -1) {
    v5 = **(_DWORD**)(*(_QWORD*)(v2 + 24) + 24LL * v4);
    if (v5 >= 1) {
      v7 = 0;
      v8 = (__int64*)fw_memory_g_heap_manager_ptr;
      while (1) {
        v10 = *(_QWORD*)(*(_QWORD*)(a2 + 800) + 24LL) +
              24LL * *(int*)(*(_QWORD*)(a2 + 800) + 32LL);
        v11 = *(_DWORD**)v10;
        v12 = *(_DWORD*)(v10 + 12);
        v13 = (8 * *(int*)v11) | 4;
        if (v13 < v12) {
          break;
        }
      LABEL_7:
        if (++v7 == v5) {
          goto LABEL_35;
        }
      }
      while (1) {
        v14 = (char*)v11 + v13;
        v15 = (unsigned __int8)*v14;
        if (*(_DWORD*)&v14[v15 + 1] == v7) {
          break;
        }
        v13 += v15 + 5;
        if (v13 >= v12) {
          goto LABEL_7;
        }
      }
      if (*v14 != 0) {
        GameRoutine_1a0b950((__int64)v31, (__int64)v11 + v13 + 1, v15);
      }
      v16 = *v8;
      v31[v15] = 0;
      v17 = (_QWORD*)fw_memory_HeapManager_Allocate(v16, 48, 16, 0);
      *v17 = 0;
      v17[1] = 0;
      v18 = GameRoutine_1a09c70(v31);
      if (v18 >= 0xFFFFFFFFFFFFFFF7LL) {
        String_60a1d0();
      }
      v19 = v18;
      if (v18 >= 0x17) {
        if ((v18 | 7) == 0x17) {
          v21 = 26;
        }
        else {
          v21 = (v18 | 7) + 1;
        }
        v20 = fw_memory_HeapManager_Allocate(*v8, v21, 16, 0);
        v17[3] = v19;
        v17[4] = v20;
        v17[2] = v21 | 1;
      }
      else {
        v20 = (__int64)v17 + 17;
        *((_BYTE*)v17 + 16) = 2 * v18;
        if (v18 == 0) {
        LABEL_23:
          *(_BYTE*)(v20 + v19) = 0;
          v17[5] = a2;
          v22 = *((unsigned __int8*)v17 + 16);
          v23 = (v22 & 1) == 0;
          v24 = v22 >> 1;
          if (v23) {
            v25 = (__int64)v17 + 17;
          }
          else {
            v25 = v17[4];
          }
          if (v23) {
            v26 = v24;
          }
          else {
            v26 = v17[3];
          }
          v17[1] = std___1___hash_memory(v25, v26);
          v8 = &fw_memory_g_heap_manager;
          if ((llvm_libcxx_21_libcxx_include___functional_a53bc0(a1 + 48,
                                                                 (__int64)v17) &
               1) == 0) {
            if ((v17[2] & 1) != 0) {
              v27 = v17[4];
              if (v27 != 0) {
                v28 = 128;
                if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
                  v28 = 56;
                }
                nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v28,
                                              v27);
              }
            }
            v9 = 128;
            if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
              v9 = 56;
            }
            nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v9,
                                          (__int64)v17);
          }
          goto LABEL_7;
        }
      }
      GameRoutine_1a0b950(v20, (__int64)v31, v19);
      goto LABEL_23;
    }
  }
LABEL_35:
  v29 = *(_QWORD*)(a2 + 8);
  nn_os_LockMutex(v29 + 4456);
  nn_os_AcquireWriteLock(a2 + 696);
  *(_DWORD*)(a2 + 656) |= 4u;
  nn_os_ReleaseWriteLock(a2 + 696);
  return nn_os_UnlockMutex(v29 + 4456);
}

#pragma GCC visibility pop
