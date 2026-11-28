#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 BaseNx_28b3a0(_QWORD, _QWORD);
__int64 SoundVoiceNX_14e360(_QWORD);
__int64 nn_audio_SetVoiceMixVolume_1a0bcb0(_QWORD, _QWORD, _QWORD, _QWORD,
                                           float);
__int64 nn_os_LockMutex(_QWORD);
__n128 nn_os_UnlockMutex(_QWORD);
void SoundVoiceNx_14e970_alt1(__int64 a1, float a2);
__int64 BaseNx_28b3a0_alt1(__int64, int);
__int64 nn_os_LockMutex_alt1(__int64);
__int64 nn_os_UnlockMutex_alt1(__int64);
void* SoundVoiceNX_14e360_alt1();
__int64 SoundVoiceNx_14e990(__int64 a1);
__int64 SoundVoiceNx_14e970(__int64 a1, float a2);

__int64 SoundVoiceNx_14e970(__int64 a1, float a2)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  if (*(_BYTE*)(a1 + 48) == 1) {
    *(float*)(a1 + 28) = a2;
    return SoundVoiceNx_14e990(a1);
  }
  return a1;
}

__int64 SoundVoiceNx_14e990(__int64 a1)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  void* v2;
  __int64 result;
  int v4;
  __int64 v5;
  unsigned int v6;
  void* v7;
  void* v8;

  v2 = SoundVoiceNX_14e360_alt1();
  result = BaseNx_28b3a0_alt1((__int64)v2, 0);
  v4 = *(_DWORD*)(a1 + 12);
  v5 = result;
  if (v4 == 1) {
    v6 = 0;
  }
  else {
    if (v4 != 2) {
      return result;
    }
    v6 = 1;
  }
  v7 = SoundVoiceNX_14e360_alt1();
  nn_os_LockMutex_alt1((__int64)v7 + 1720);
  nn_audio_SetVoiceMixVolume_1a0bcb0(
      a1 + 56, v5 + 88, 0, 0,
      (float)(0x1.0000000000000p+0f - *(float*)(a1 + 28)) *
          0x1.0000000000000p-1f);
  nn_audio_SetVoiceMixVolume_1a0bcb0(
      a1 + 56, v5 + 88, v6, 1,
      (float)(*(float*)(a1 + 28) + 0x1.0000000000000p+0f) *
          0x1.0000000000000p-1f);
  v8 = SoundVoiceNX_14e360_alt1();
  return nn_os_UnlockMutex_alt1((__int64)v8 + 1720);
}

#pragma GCC visibility pop
