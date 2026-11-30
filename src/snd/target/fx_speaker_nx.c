#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 nn_os_LockMutex(_QWORD);
__n128 nn_os_UnlockMutex(_QWORD);
float GameRoutine_178710(_QWORD, _QWORD, _QWORD);
float FxSpeakerNX_unknown24(__int64 a1, unsigned int a2, unsigned int a3);
float FxSpeakerNx_178710(__int64 a1, int a2, int a3);
__int64 FxBase_1679b0(_QWORD*);
extern __int64* GameData_2134900[4];
extern __int64* snd_g_memory_ptr[2];
extern __int64 snd_target_s_platform;
__int64 snd_target_155fa0(_QWORD* a1);

__int64 snd_target_155fa0(_QWORD* a1)
{

#pragma clang fp contract(on)

  __int64* v2;
  __int64 v3;
  __int64 v4;

  v2 = GameData_2134900[0];
  v3 = a1[703];
  *a1 = GameData_2134900[0] + 2;
  a1[5] = v2 + 29;
  a1[699] = v2 + 170;
  if (v3 != 0) {
    a1[703] = 0;
    (*(void (**)(__int64))(*(_QWORD*)v3 + 8LL))(v3);
    (*(void (**)(_QWORD, __int64))(**(_QWORD**)snd_g_memory_ptr[0] + 24LL))(
        *snd_g_memory_ptr[0], v3);
  }
  v4 = a1[708];
  if (v4 != 0) {
    a1[708] = 0;
    (*(void (**)(__int64, __int64))(*(_QWORD*)snd_target_s_platform + 360LL))(
        snd_target_s_platform, v4);
  }
  return FxBase_1679b0(a1);
}

float FxSpeakerNX_unknown24(__int64 a1, unsigned int a2, unsigned int a3)
{
  float v6;

  nn_os_LockMutex(*(_QWORD*)(*(_QWORD*)(a1 + 5624) + 16LL) + 6304LL);
  v6 = GameRoutine_178710(*(_QWORD*)(*(_QWORD*)(a1 + 5624) + 16LL), a2, a3);
  nn_os_UnlockMutex(*(_QWORD*)(*(_QWORD*)(a1 + 5624) + 16LL) + 6304LL);
  return v6;
}

float FxSpeakerNx_178710(__int64 a1, int a2, int a3)
{
  float v6;

  nn_os_LockMutex(a1 + 6304);
  v6 = *(float*)(a1 + 3096LL * a3 + 1032LL * a2 + 1140);
  nn_os_UnlockMutex(a1 + 6304);
  return v6;
}

#pragma GCC visibility pop
