#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_19e10();
__int64 GameRoutine_3df80(_QWORD, _QWORD);
__int64 GameRoutine_4e800(__int64, __int64, unsigned int);
__int64 __assert_fail(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 spine_AnimationState_setCurrent(__int64, unsigned __int64, __int64,
                                        char);
__int64 spine_EventQueue_dispose(_QWORD*, __int64);
__int64 spine_EventQueue_drain(__int64 result);
__int64 spine_EventQueue_end(_QWORD*, __int64);
__int64 spine_EventQueue_interrupt(_QWORD*, __int64);
__int64 spine_TrackEntry_TrackEntry(__int64 result);
float spine_AnimationStateData_getMix(__int64, __int64, __int64);
float spine_Animation_getDuration(_QWORD);
__int64 spine_AnimationState_setAnimation_alt1(__int64 a1, unsigned __int64 a2,
                                               __int64 a3, char a4);
__int64 spine_11800(__int64* a1, unsigned __int64 a2, __int64 a3, char a4);
__int64 GameRoutine_3df80_alt1(__int64, __int64);
__int64 spine_11800_alt1(_QWORD*, unsigned __int64, __int64, char);
__int64 spine_AnimationState_setAnimation(_QWORD* a1, unsigned __int64 a2,
                                          __int64 a3, char a4);

__int64 spine_AnimationState_setAnimation(_QWORD* a1, unsigned __int64 a2,
                                          __int64 a3, char a4)
{
  __int64 v7;

  v7 = GameRoutine_3df80_alt1(*(_QWORD*)(a1[4] + 8LL), a3);
  if (v7 == 0) {
    __assert_fail("animation != NULL",
                  "/Program/Externals/Spine/src/spine/AnimationState.cpp", 542,
                  "setAnimation");
    __udf(0);
  }
  return spine_11800_alt1(a1, a2, v7, a4 & 1);
}

__int64 spine_11800(__int64* a1, unsigned __int64 a2, __int64 a3, char a4)
{

#pragma clang fp contract(off)
  unsigned __int64 v4;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 i;
  char v13;
  __int64 v14;
  char v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned int v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  float v25;
  __int64 j;

  if (a3 == 0) {
    __assert_fail("animation != NULL",
                  "/Program/Externals/Spine/src/spine/AnimationState.cpp", 547,
                  "setAnimation");
    __udf(0);
  }
  v4 = a1[11];
  if (a2 >= v4) {
    do {
      while (v4 != a1[12]) {
        v17 = a1[13];
        a1[11] = v4 + 1;
        *(_QWORD*)(v17 + 8 * v4) = 0;
        v4 = a1[11];
        if (a2 < v4) {
          goto LABEL_16;
        }
      }
      v18 = a1[13];
      v19 = (int)(float)((float)v4 * 0x1.c000000000000p+0f);
      if (v19 <= 8) {
        v20 = 8;
      }
      else {
        v20 = v19;
      }
      a1[12] = v20;
      v21 = GameRoutine_19e10();
      v22 = (*(__int64 (**)(__int64, __int64, __int64, const char*, __int64))(
          *(_QWORD*)v21 + 32LL))(
          v21, v18, 8LL * v20,
          "/Program/Externals/Spine/include\\spine/Vector.h", 106);
      v23 = a1[11];
      a1[13] = v22;
      a1[11] = v23 + 1;
      *(_QWORD*)(v22 + 8 * v23) = 0;
      v4 = a1[11];
    } while (a2 >= v4);
  LABEL_16:
    v10 = 0;
  }
  else {
    v9 = a1[13];
    v10 = *(_QWORD*)(v9 + 8 * a2);
    if (v10 != 0) {
      if (*(float*)(v10 + 120) == -0x1.0000000000000p+0f) {
        v11 = *(_QWORD*)(v9 + 8 * a2);
        *(_QWORD*)(v9 + 8 * a2) = *(_QWORD*)(v10 + 56);
        spine_EventQueue_interrupt((_QWORD*)a1[18], v11);
        spine_EventQueue_end((_QWORD*)a1[18], v10);
        for (i = *(_QWORD*)(v10 + 48); i != 0; i = *(_QWORD*)(i + 48)) {
          spine_EventQueue_dispose((_QWORD*)a1[18], i);
        }
        *(_QWORD*)(v10 + 48) = 0;
        v10 = *(_QWORD*)(v10 + 56);
        v13 = 0;
        v14 = a1[7];
        v15 = a4 & 1;
        if (v14 == 0) {
          goto LABEL_8;
        }
      }
      else {
        for (j = *(_QWORD*)(v10 + 48); j != 0; j = *(_QWORD*)(j + 48)) {
          spine_EventQueue_dispose((_QWORD*)a1[18], j);
        }
        *(_QWORD*)(v10 + 48) = 0;
        v13 = 1;
        v14 = a1[7];
        v15 = a4 & 1;
        if (v14 == 0) {
          goto LABEL_8;
        }
      }
      goto LABEL_18;
    }
  }
  v13 = 1;
  v14 = a1[7];
  v15 = a4 & 1;
  if (v14 == 0) {
  LABEL_8:
    v16 = GameRoutine_4e800(
        272, (__int64)"/Program/Externals/Spine/include\\spine/Pool.h", 0x39u);
    spine_TrackEntry_TrackEntry(v16);
    goto LABEL_19;
  }
LABEL_18:
  v24 = v14 - 1;
  v16 = *(_QWORD*)(a1[9] + 8 * v24);
  a1[7] = v24;
LABEL_19:
  *(_DWORD*)(v16 + 72) = a2;
  *(_QWORD*)(v16 + 32) = a3;
  *(_BYTE*)(v16 + 76) = v15;
  *(_QWORD*)(v16 + 77) = 0;
  *(_QWORD*)(v16 + 85) = 0;
  *(_DWORD*)(v16 + 92) = 0;
  *(float*)(v16 + 96) = spine_Animation_getDuration(a3);
  *(_QWORD*)(v16 + 108) = 0;
  *(_QWORD*)(v16 + 100) = 0xBF800000BF800000LL;
  *(_QWORD*)(v16 + 116) = 0xBF800000BF800000LL;
  *(_QWORD*)(v16 + 124) = 0x3F8000007F7FFFFFLL;
  *(_QWORD*)(v16 + 132) = 1065353216;
  if (v10 != 0) {
    v25 = spine_AnimationStateData_getMix(a1[4], *(_QWORD*)(v10 + 32), a3);
  }
  else {
    v25 = 0x0.0p+0f;
  }
  *(float*)(v16 + 140) = v25;
  *(_QWORD*)(v16 + 144) = 1065353216;
  *(_DWORD*)(v16 + 152) = 2;
  spine_AnimationState_setCurrent((__int64)a1, a2, v16, v13);
  spine_EventQueue_drain(a1[18]);
  return v16;
}

#pragma GCC visibility pop
