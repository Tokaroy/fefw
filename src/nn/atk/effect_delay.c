#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 SoundVoiceNX_14e360(_QWORD);
__int64 nn_audio_AddDelay_1a0c7d0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                  _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_audio_AddDelay_1a0c850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                  _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_audio_GetRequiredBufferSizeForDelay(_QWORD, _QWORD, _QWORD);
__int64 nn_audio_SetDelayChannelSpread(_QWORD, float);
__int64 nn_audio_SetDelayDryGain(_QWORD, float);
__int64 nn_audio_SetDelayEnabled(_QWORD, _QWORD);
__int64 nn_audio_SetDelayFeedbackGain(_QWORD, float);
__int64 nn_audio_SetDelayInGain(_QWORD, float);
__int64 nn_audio_SetDelayInputOutput(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_audio_SetDelayLowPassAmount(_QWORD, float);
__int64 nn_audio_SetDelayTime(_QWORD, _QWORD);
__int64 nn_detail_UnexpectedDefaultImpl(_QWORD, _QWORD);
__int64 nn_os_LockMutex(_QWORD);
__int64 nn_os_UnlockMutex(_QWORD);
extern unsigned int GameData_1a83730[4];
__int64 EffectDelay_Unknown2_alt1(__int64 a1,
                                  __int64 a2) __asm__("EffectDelay_Unknown2");
__int64 GameRoutine_2afd90(__int64, __int64);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
extern _QWORD GameData_1b01548[4];
__int64 EffectDelay_2b0320(__int64 a1, __int64 a2);
__int64 EffectDelay_2b0400(__int64 result, __int64 a2);
void nn_detail_UnexpectedDefaultImpl_alt1() __asm__(
    "nn_detail_UnexpectedDefaultImpl");
__int64 EffectDelay_Unknown2(__int64 a1);
__int64 nn_audio_AddDelay_1a0c7d0_alt1(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                       _QWORD, _QWORD);
__int64 nn_audio_AddDelay_1a0c850_alt1(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                       _QWORD, _QWORD);
__int64 nn_os_LockMutex_alt1(__int64);
__int64 nn_os_UnlockMutex_alt1(__int64);
void* SoundVoiceNX_14e360_alt1();
void nn_detail_UnexpectedDefaultImpl_alt2();
__int64 EffectDelay_2aff30(__int64 a1, __int64 a2, __int64 (***a3)(_QWORD));
__int64 EffectDelay_2b00a0(__int64 a1, __int64 a2);

__int64 EffectDelay_Unknown2(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  int v3;
  __int64 v4;
  __int64 v5;

  v2 = COERCE_AS(__typeof__(v2),
                 PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
  v1 = *(unsigned int*)(a1 + 104);
  if ((unsigned int)v1 >= 4) {
    goto LABEL_7;
  }
  v2 = GameData_1a83730[v1];
  v3 = *(_DWORD*)(a1 + 28);
  if (v3 == 0) {
    v4 = 32000;
    v5 = *(_QWORD*)(a1 + 48);
    return nn_audio_GetRequiredBufferSizeForDelay(v5, v4, v2);
  }
  if (v3 != 1) {
  LABEL_7:
    nn_detail_UnexpectedDefaultImpl_alt1(),
        v2 = COERCE_AS(__typeof__(v2),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r"));
  }
  v4 = 48000;
  v5 = *(_QWORD*)(a1 + 48);
  return nn_audio_GetRequiredBufferSizeForDelay(v5, v4, v2);
}

__int64 EffectDelay_2aff30(__int64 a1, __int64 a2, __int64 (***a3)(_QWORD))
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64 v4;
  unsigned int v8;
  unsigned __int64 v9;
  int v10;
  void* v11;
  void* v12;

  if ((*(_BYTE*)(a1 + 24) & 1) != 0) {
    return 0;
  }
  v4 = *(unsigned int*)(a1 + 104);
  if ((unsigned int)v4 >= 4 || *(_DWORD*)(a1 + 28) >= 2u) {
    goto LABEL_11;
  }
  v8 = GameData_1a83730[v4];
  v9 = atomic_load((unsigned __int64*)SoundVoiceNX_14e360_alt1() + 25);
  atomic_store(v9, (unsigned __int64*)(a1 + 88));
  v10 = (**a3)(a3);
  if (v10 == 1) {
    if ((unsigned int)nn_audio_AddDelay_1a0c850_alt1(
            a2, a1 + 96, *(_QWORD*)(a1 + 32), *(_QWORD*)(a1 + 40), a3 + 9,
            *(_QWORD*)(a1 + 48), v8) == 0) {
      goto LABEL_8;
    }
    return 0;
  }
  if (v10 != 0) {
  LABEL_11:
    nn_detail_UnexpectedDefaultImpl_alt2();
  }
  if ((unsigned int)nn_audio_AddDelay_1a0c7d0_alt1(
          a2, a1 + 96, *(_QWORD*)(a1 + 32), *(_QWORD*)(a1 + 40), a3 + 11,
          *(_QWORD*)(a1 + 48), v8) == 0) {
  LABEL_8:
    *(_BYTE*)(a1 + 24) = 1;
    v11 = SoundVoiceNX_14e360_alt1();
    nn_os_LockMutex_alt1((__int64)v11 + 1720);
    nn_audio_SetDelayTime(a1 + 96, *(_QWORD*)(a1 + 56));
    nn_audio_SetDelayInGain(a1 + 96, *(float*)(a1 + 64));
    nn_audio_SetDelayFeedbackGain(a1 + 96, *(float*)(a1 + 68));
    nn_audio_SetDelayDryGain(a1 + 96, *(float*)(a1 + 72));
    nn_audio_SetDelayLowPassAmount(a1 + 96, *(float*)(a1 + 76));
    nn_audio_SetDelayChannelSpread(a1 + 96, *(float*)(a1 + 80));
    nn_audio_SetDelayEnabled(a1 + 96, *(unsigned __int8*)(a1 + 84));
    v12 = SoundVoiceNX_14e360_alt1();
    nn_os_UnlockMutex_alt1((__int64)v12 + 1720);
    return 1;
  }
  return 0;
}

__int64 EffectDelay_2b00a0(__int64 a1, __int64 a2)
{

#pragma clang fp contract(on)

  __int64 v2;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  unsigned int* v7;
  __int64 v8;
  char* v9;
  char v10;
  char v11;
  __int64 v12;
  unsigned int v13;
  char* v14;
  unsigned int* v15;
  unsigned int v16;
  void* v17;
  void* v18;
  struct {
    int v20;
    __int16 v21;
  } v20_;

  v2 = *(unsigned int*)(a1 + 104);
  if ((unsigned int)v2 >= 4) {
    nn_detail_UnexpectedDefaultImpl_alt2();
  }
  v20_.v21 = 0;
  v20_.v20 = 0;
  v4 = GameData_1a83730[v2];
  v5 = v4 & 7;
  if (v4 - 1 < 7) {
    v6 = 0;
    if ((v4 & 7) == 0) {
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  v7 = (unsigned int*)(a1 + 136);
  v8 = 0;
  v9 = (char*)&v20_.v20 + 3;
  do {
    v8 -= 8;
    v10 = *(_BYTE*)(a2 + *(v7 - 6));
    *(v9 - 3) = *(_BYTE*)(a2 + *(v7 - 7));
    *(v9 - 2) = v10;
    v11 = *(_BYTE*)(a2 + *(v7 - 4));
    *(v9 - 1) = *(_BYTE*)(a2 + *(v7 - 5));
    *v9 = v11;
    v12 = *(v7 - 2);
    v9[1] = *(_BYTE*)(a2 + *(v7 - 3));
    v9[2] = *(_BYTE*)(a2 + v12);
    v9[3] = *(_BYTE*)(a2 + *(v7 - 1));
    v13 = *v7;
    v7 += 8;
    v9[4] = *(_BYTE*)(a2 + v13);
    v9 += 8;
  } while (-(__int64)(v4 & 0x7FFFFFF8) != v8);
  v6 = -v8;
  if ((v4 & 7) != 0) {
  LABEL_8:
    v14 = (char*)&v20_.v20 + v6;
    v15 = (unsigned int*)(a1 + 4 * v6 + 108);
    do {
      v16 = *v15++;
      --v5;
      *v14++ = *(_BYTE*)(a2 + v16);
    } while (v5 != 0);
  }
LABEL_10:
  v17 = SoundVoiceNX_14e360_alt1();
  nn_os_LockMutex_alt1((__int64)v17 + 1720);
  nn_audio_SetDelayInputOutput(a1 + 96, &v20_.v20, &v20_.v20, v4);
  v18 = SoundVoiceNX_14e360_alt1();
  return nn_os_UnlockMutex_alt1((__int64)v18 + 1720);
}

__int64 EffectDelay_2b0320(__int64 a1, __int64 a2)
{
  unsigned int v2;
  int v4;
  _QWORD v6[3];

  v2 = a2;
  v6[0] = 0x100000000LL;
  v6[1] = 0x300000002LL;
  v6[2] = 0x500000004LL;
  if ((_DWORD)a2 == 3) {
    HIDWORD(v6[2]) = 3;
    LODWORD(v6[1]) = 4;
    *(_QWORD*)((char*)&v6[1] + 4) = 0x200000005LL;
    v4 = GameRoutine_2afd90(3, a2);
    if ((*(_BYTE*)(a1 + 24) & 1) != 0) {
      return 0;
    }
    *(_DWORD*)(a1 + 104) = 3;
    if (v4 >= 1) {
      goto LABEL_9;
    }
  }
  else {
    v4 = GameRoutine_2afd90((unsigned int)a2, a2);
    if (v2 > 3 || (*(_BYTE*)(a1 + 24) & 1) != 0) {
      return 0;
    }
    *(_DWORD*)(a1 + 104) = v2;
    if (v4 > 0) {
    LABEL_9:
      memcpy(a1 + 108, v6, 4LL * (unsigned int)v4);
    }
  }
  return 1;
}

__int64 EffectDelay_2b0400(__int64 result, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int* v6;
  _DWORD* v7;
  __int64 v8;
  __int64 v9;
  int v10;
  _DWORD* v11;
  int* v12;
  int v13;

  v2 = *(unsigned int*)(result + 104);
  if ((unsigned int)v2 >= 4) {
    nn_detail_UnexpectedDefaultImpl_alt1();
  }
  v3 = GameData_1b01548[v2];
  v4 = v3 & 7;
  if ((unsigned __int64)(v3 - 1) >= 7) {
    v6 = (int*)(result + 136);
    v7 = (_DWORD*)(a2 + 16);
    v8 = 0;
    v9 = -(__int64)(v3 & 0xFFFFFFFFFFFFFFF8LL);
    do {
      v8 -= 8;
      *(v7 - 4) = *(v6 - 7);
      *(v7 - 3) = *(v6 - 6);
      *(v7 - 2) = *(v6 - 5);
      *(v7 - 1) = *(v6 - 4);
      *v7 = *(v6 - 3);
      v7[1] = *(v6 - 2);
      v7[2] = *(v6 - 1);
      v10 = *v6;
      v6 += 8;
      v7[3] = v10;
      v7 += 8;
    } while (v9 != v8);
    v5 = -v8;
  }
  else {
    v5 = 0;
  }
  v11 = (_DWORD*)(a2 + 4 * v5);
  v12 = (int*)(result + 4 * v5 + 108);
  do {
    v13 = *v12++;
    --v4;
    *v11++ = v13;
  } while (v4 != 0);
  return result;
}

#pragma GCC visibility pop
