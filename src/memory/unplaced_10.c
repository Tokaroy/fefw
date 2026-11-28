#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_2afd90(unsigned int);
void nn_detail_UnexpectedDefaultImpl();
__int64 memory_179cc0(__int64 a1);
__int64 nn_audio_AddCompressor_1a0bf10(__int64, __int64, __int64, int);
__int64 nn_audio_AddCompressor_1a0bf70(__int64, __int64, __int64, int);
__int64 nn_audio_SetCompressorAttackTime(_QWORD, _QWORD);
__int64 nn_audio_SetCompressorEnabled(__int64, bool);
__int64 nn_audio_SetCompressorOutGain(__int64, float);
__int64 nn_audio_SetCompressorReleaseTime(_QWORD, _QWORD);
__int64 nn_audio_SetCompressorThreshold(__int64, float);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
void* SoundVoiceNX_14e360();
__int64 memory_179d20(__int64 a1, __int64 a2, __int64 (***a3)(_QWORD));

__int64 memory_179cc0(__int64 a1)
{
  int v2;
  int v3;

  v2 = GameRoutine_2afd90(*(_DWORD*)(a1 + 96));
  v3 = *(_DWORD*)(a1 + 28);
  if (v3 == 0) {
    return 4LL * (int)(32000 * v2);
  }
  if (v3 != 1) {
    nn_detail_UnexpectedDefaultImpl();
  }
  return 4LL * (int)(48000 * v2);
}

__int64 memory_179d20(__int64 a1, __int64 a2, __int64 (***a3)(_QWORD))
{

#pragma clang fp contract(off)
  int v7;
  int v8;
  unsigned __int64 v9;
  int v10;
  void* v11;
  void* v12;

  if ((*(_BYTE*)(a1 + 24) & 1) != 0) {
    return 0;
  }
  v7 = GameRoutine_2afd90(*(_DWORD*)(a1 + 96));
  if (*(_DWORD*)(a1 + 28) >= 2u) {
    goto LABEL_10;
  }
  v8 = v7;
  v9 = atomic_load((unsigned __int64*)SoundVoiceNX_14e360() + 25);
  atomic_store(v9, (unsigned __int64*)(a1 + 80));
  v10 = (**a3)(a3);
  if (v10 == 1) {
    if ((unsigned int)nn_audio_AddCompressor_1a0bf70(
            a2, a1 + 88, (__int64)(a3 + 9), v8) == 0) {
      goto LABEL_7;
    }
    return 0;
  }
  if (v10 != 0) {
  LABEL_10:
    nn_detail_UnexpectedDefaultImpl();
  }
  if ((unsigned int)nn_audio_AddCompressor_1a0bf10(
          a2, a1 + 88, (__int64)(a3 + 11), v8) == 0) {
  LABEL_7:
    *(_BYTE*)(a1 + 24) = 1;
    v11 = SoundVoiceNX_14e360();
    nn_os_LockMutex((__int64)v11 + 1720);
    nn_audio_SetCompressorAttackTime(a1 + 88, *(_QWORD*)(a1 + 48));
    nn_audio_SetCompressorReleaseTime(a1 + 88, *(_QWORD*)(a1 + 56));
    nn_audio_SetCompressorThreshold(a1 + 88, *(float*)(a1 + 64));
    nn_audio_SetCompressorOutGain(a1 + 88, *(float*)(a1 + 72));
    nn_audio_SetCompressorEnabled(a1 + 88, *(_BYTE*)(a1 + 77));
    v12 = SoundVoiceNX_14e360();
    nn_os_UnlockMutex((__int64)v12 + 1720);
    return 1;
  }
  return 0;
}

#pragma GCC visibility pop
