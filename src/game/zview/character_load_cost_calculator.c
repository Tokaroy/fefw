#include "decomp/pseudo_helpers.h"
#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)
__int64 memchr_alt1(__int64, int, unsigned __int64) __asm__("memchr");
__int64
CharacterBuilder_1083e90_alt1(_QWORD*,
                              __int64) __asm__("CharacterBuilder_1083e90");

__int64 Model_a65960(_QWORD, _QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 memchr(_QWORD, _QWORD, _QWORD);
__int64 memset(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 wld_Crc32(_QWORD, _QWORD, _QWORD, double);
extern _UNKNOWN* GameData_212df10;
extern int* GameData_212df08;
float CharacterLoadCostCalculator_170f460(__int64 a1);
_QWORD*
game_zview_CharacterLoadCostCalculator_collectCharaPolygon_lambda0_Invoke_alt1(
    _QWORD* result,
    __int64 a2) __asm__("game_zview_CharacterLoadCostCalculator_"
                        "collectCharaPolygon_lambda0_Invoke");
__int64 CharacterBuilder_1083e90(_QWORD, _QWORD, long double);
extern __int128 GameData_1a82ea0;
extern __int128 GameData_1a82f20;
extern __int64 (*GameData_20ab5c0[])();
float game_zview_CharacterLoadCostCalculator_collectCharaPolygon(__int64 a1,
                                                                 __int64 a2);
__int64 memset_alt1(__int64, int, unsigned __int64) __asm__("memset");
__int64 wld_Crc32_alt1(int, unsigned __int8*,
                       unsigned __int64) __asm__("wld_Crc32");
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
void Model_a65960_alt1(__int64, __int64*) __asm__("Model_a65960");
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
void game_zview_CharacterLoadCostCalculator_collectCharaPolygon_lambda0_Invoke(
    __int64 a1, __int64 a2);

float game_zview_CharacterLoadCostCalculator_collectCharaPolygon(__int64 a1,
                                                                 __int64 a2)
{
#pragma clang fp contract(on)
  float result;
  __int64 v3;
  atomic_uchar* v4;
  int* v5;
  __int64 v6;
  __int64 v7;
  int v8;
  float32x4_t* v9;
  float32x4_t v10;
  float32x4_t v11;
  float32x4_t v12;
  float32x4_t v13;
  float32x4_t v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v18;
  float32x4_t* v19;
  float32x4_t v20;
  float32x4_t v21;
  int8x16_t v22;
  float32x2_t v23;
  int8x16_t v24;
  float32x2_t v25;
  float v26;
  float v27;
  float v28;
  float v30;
  float v32;
  __int64 v34;
  float v35;
  _QWORD* v37;
  unsigned int v38;
  float v39;
  __int64 v40;
  __int64 v41;
  int v42;
  float v43;
  __int64 v44;
  __int64 v45;
  int v46;
  __int64 v47;
  __int64 v48;
  int v49;
  int v50;
  float32x4_t v51;
  __int64 v52;
  float32x4_t v53;
  int v54;
  struct {
    _QWORD v55[2];
    __int64 v56;
    char gap72_[8];
    _QWORD* v57;
  } v55_;

  result = 0x0.0p+0f;
  if (a2 == 0 || (*(_BYTE*)(a2 + 342) & 1) == 0) {
    return result;
  }
  v3 = *(_QWORD*)(a2 + 408);
  v4 = (atomic_uchar*)GameData_212df10;
  v5 = GameData_212df08;
  if (v3 == 0) {
    v10 = COERCE_AS(float32x4_t, GameData_1a82f20);
    v11 = COERCE_AS(float32x4_t, GameData_1a82ea0);
    v15 = *(_QWORD*)(a2 + 448);
    if (v15 == 0) {
      goto LABEL_16;
    }
    goto LABEL_12;
  }
  if ((atomic_load_explicit((atomic_uchar* volatile)GameData_212df10,
                            memory_order_acquire) &
       1) == 0) {
    v45 = a2;
    v52 = a1;
    v46 = __cxa_guard_acquire_alt1((__int64)GameData_212df10);
    result = 0x0.0p+0f;
    a2 = v45;
    v4 = (atomic_uchar*)GameData_212df10;
    a1 = v52;
    if (v46 != 0) {
      *v5 = wld_Crc32_alt1(0, "ModelModule", 0xBu);
      __cxa_guard_release_alt1((__int64)GameData_212df10);
      result = 0x0.0p+0f;
      a2 = v45;
      v4 = (atomic_uchar*)GameData_212df10;
      a1 = v52;
    }
  }
  v6 = *(_QWORD*)(v3 + 512);
  v7 = v6;
  do {
    v8 = *(_DWORD*)(v7 - 16);
    v7 -= 16;
    v6 -= 16;
  } while (v8 != *v5);
  v9 = *(float32x4_t**)(*(_QWORD*)(v6 + 8) + 24LL);
  v10 = vminq_f32(v9[3], COERCE_AS(float32x4_t, GameData_1a82f20));
  v11 = vmaxq_f32(v9[4], COERCE_AS(float32x4_t, GameData_1a82ea0));
  if (*(_BYTE*)(a1 + 80) == 1) {
    LANES128(v12).n128_u64[0] = 0x3F0000003F000000LL;
    LANES128(v12).n128_u64[1] = 0x3F0000003F000000LL;
    v13 = vmulq_f32(vaddq_f32(v10, v11), v12);
    v14 = *(float32x4_t*)(a1 + 64);
    v11 = vaddq_f32(v13, v14);
    v10 = vsubq_f32(v13, v14);
  }
  v15 = *(_QWORD*)(a2 + 448);
  if (v15 != 0) {
  LABEL_12:
    if ((atomic_load_explicit(v4, memory_order_acquire) & 1) == 0) {
      v47 = a1;
      v48 = a2;
      v51 = v11;
      v53 = v10;
      v49 = __cxa_guard_acquire_alt1((__int64)GameData_212df10);
      v11 = v51;
      v10 = v53;
      result = 0x0.0p+0f;
      a2 = v48;
      v50 = v49;
      a1 = v47;
      if (v50 != 0) {
        *v5 = wld_Crc32_alt1(0, "ModelModule", 0xBu);
        __cxa_guard_release_alt1((__int64)GameData_212df10);
        v11 = v51;
        v10 = v53;
        result = 0x0.0p+0f;
        a1 = v47;
        a2 = v48;
      }
    }
    v16 = *(_QWORD*)(v15 + 512);
    v17 = v16;
    do {
      v18 = *(_DWORD*)(v17 - 16);
      v17 -= 16;
      v16 -= 16;
    } while (v18 != *v5);
    v19 = *(float32x4_t**)(*(_QWORD*)(v16 + 8) + 24LL);
    v10 = vminq_f32(v10, v19[3]);
    v11 = vmaxq_f32(v11, v19[4]);
  }
LABEL_16:
  v20 = vsubq_f32(v11, v10);
  if (!(LANES128(v20).n128_f32[1] <= 0x0.0p+0f)) {
    v21 = vsubq_f32(*(float32x4_t*)(*(_QWORD*)(a2 + 8) + 304LL),
                    *(float32x4_t*)(a1 + 32));
    LANES128(v21).n128_f32[1] =
        LANES128(v21).n128_f32[1] +
        (float)(LANES128(v20).n128_f32[1] * 0x1.0000000000000p-1f);
    v22 = vmulq_f32(*(float32x4_t*)(a1 + 48), v21);
    LANES128(v22).n128_u64[0] =
        LANES64_OF(
            vadd_f32(COERCE_AS(float32x2_t,
                               LANES128_OF(vextq_s8(v22, v22, 8u)).n128_u64[0]),
                     COERCE_AS(float32x2_t, LANES128(v22).n128_u64[0])))
            .n64_u64[0];
    LANES64(v23).n64_u64[0] =
        LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v22).n128_u64[0]),
                             COERCE_AS(float32x2_t, LANES128(v22).n128_u64[0])))
            .n64_u64[0];
    if (!(LANES64(v23).n64_f32[0] < 0x0.0p+0f)) {
      v24 = vmulq_f32(v21, v21);
      LANES128(v24).n128_u64[0] =
          LANES64_OF(
              vadd_f32(
                  COERCE_AS(float32x2_t,
                            LANES128_OF(vextq_s8(v24, v24, 8u)).n128_u64[0]),
                  COERCE_AS(float32x2_t, LANES128(v24).n128_u64[0])))
              .n64_u64[0];
      LANES64(v25).n64_u64[0] =
          LANES64_OF(vsqrt_f32(vpadd_f32(
                         COERCE_AS(float32x2_t, LANES128(v24).n128_u64[0]),
                         COERCE_AS(float32x2_t, LANES128(v24).n128_u64[0]))))
              .n64_u64[0];
      if (LANES64_OF(vdiv_f32(v23, v25)).n64_f32[0] < 0x1.6a09e667f3bcdp-1) {
        PSEUDO_LOW_LANE64(v25, n64_f32,
                          0x1.99999a0000000p-1f * LANES64(v25).n64_f32[0]);
      }
      v26 = *(float*)(a1 + 100);
      v27 = LANES64(v25).n64_f32[0] /
            (float)(LANES128(v20).n128_f32[1] / 0x1.e666660000000p+0f);
      v28 = v26 + 0x1.3333340000000p+0f;
      if (v27 > (float)(v26 + -0x1.3333340000000p+0f) & v27 < v28) {
        v37 = (_QWORD*)a2;
        v38 = 0;
      }
      else {
        if (v27 <= v26) {
          v34 = 0x100000000LL;
          goto LABEL_47;
        }
        v30 = *(float*)(a1 + 104);
        v28 = v30 + 0x1.3333340000000p+0f;
        if (v27 > (float)(v30 + -0x1.3333340000000p+0f) & v27 < v28) {
          v37 = (_QWORD*)a2;
          v38 = 1;
        }
        else {
          if (v27 <= v30) {
            v34 = 0x100000001LL;
            goto LABEL_47;
          }
          v32 = *(float*)(a1 + 108);
          v28 = v32 + 0x1.3333340000000p+0f;
          if (v27 > (float)(v32 + -0x1.3333340000000p+0f) & v27 < v28) {
            v37 = (_QWORD*)a2;
            v38 = 2;
          }
          else {
            v34 = 0x100000002LL;
            if (v27 <= v32) {
              goto LABEL_47;
            }
            v35 = *(float*)(a1 + 112);
            v28 = v35 + 0x1.3333340000000p+0f;
            if (!(v27 > (float)(v35 + -0x1.3333340000000p+0f) & v27 < v28)) {
              if (v27 <= v35) {
                v34 = 0x100000003LL;
              }
              else {
                if (v27 > *(float*)(a1 + 116)) {
                  return result;
                }
                v34 = 0x100000004LL;
              }
            LABEL_47:
              v54 = 0;
              v55_.v56 = v34;
              v55_.v55[0] = GameData_20ab5c0;
              v55_.v55[1] = &v54;
              v55_.v57 = v55_.v55;
              CharacterBuilder_1083e90_alt1((_QWORD*)a2, (__int64)v55_.v55);
              if (v55_.v57 == v55_.v55) {
                v41 = 32;
              }
              else {
                if (v55_.v57 == nullptr) {
                  return (float)v54;
                }
                v41 = 40;
              }
              (*(void (**)(__int64))(*v55_.v57 + v41))((__int64)v55_.v57);
              return (float)v54;
            }
            v37 = (_QWORD*)a2;
            v38 = 3;
          }
        }
      }
      v39 = v28 - v27;
      v54 = 0;
      v55_.v55[0] = GameData_20ab5c0;
      v55_.v55[1] = &v54;
      v55_.v57 = v55_.v55;
      v55_.v56 = v38 | 0x100000000LL;
      CharacterBuilder_1083e90_alt1(v37, (__int64)v55_.v55);
      if (v55_.v57 == v55_.v55) {
        v40 = 32;
      }
      else {
        if (v55_.v57 == nullptr) {
          goto LABEL_52;
        }
        v40 = 40;
      }
      (*(void (**)(__int64))(*v55_.v57 + v40))((__int64)v55_.v57);
    LABEL_52:
      v42 = v54;
      v54 = 0;
      v43 = v39 / 0x1.3333340000000p+1f;
      v55_.v55[0] = GameData_20ab5c0;
      v55_.v55[1] = &v54;
      v55_.v57 = v55_.v55;
      v55_.v56 = (v38 + 1) | 0x100000000LL;
      CharacterBuilder_1083e90_alt1(v37, (__int64)v55_.v55);
      if (v55_.v57 == v55_.v55) {
        v44 = 32;
      }
      else {
        if (v55_.v57 == nullptr) {
          return (float)(PSEUDO_UNFUSED((float)(0x1.0000000000000p+0f - v43) *
                                        (float)v54)) +
                 (float)((float)v42 * v43);
        }
        v44 = 40;
      }
      (*(void (**)(__int64))(*v55_.v57 + v44))((__int64)v55_.v57);
      return (float)(PSEUDO_UNFUSED((float)(0x1.0000000000000p+0f - v43) *
                                    (float)v54)) +
             (float)((float)v42 * v43);
    }
  }
  return result;
}

float CharacterLoadCostCalculator_170f460(__int64 a1)
{
#pragma clang fp contract(off)
  float result;
  __int64 v2;
  __int64 v3;
  float v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _WORD* v8;
  __int64 v9;
  _WORD* v10;
  bool v11;
  __int64 v12;
  int v13;
  __int64 v14;
  __int64 v15;
  _WORD* v16;
  __int64 v17;
  _WORD* v18;
  char v20;

  result = 0x0.0p+0f;
  if (a1 == 0) {
    return result;
  }
  v2 = *(_QWORD*)(*(_QWORD*)(a1 + 8) + 232LL);
  if (v2 == 0 || (*(_BYTE*)(v2 + 342) & 1) == 0) {
    return result;
  }
  v3 = *(_QWORD*)(a1 + 384);
  v4 = 0x1.0000000000000p+0f;
  if ((v3 & 0x400000000LL) != 0) {
    v5 = *(_QWORD*)(v2 + 440);
    if (v5 != 0) {
      v6 = v5 + 16;
      v7 = *(_QWORD*)(v5 + 272);
      v8 = (_WORD*)(v6 + v7);
      if (v7 >= 2) {
        v9 = v6;
        do {
          v10 = (_WORD*)memchr_alt1(v9, 87, v7 - 1);
          if (v10 == nullptr) {
            break;
          }
          if (*v10 == 14423) {
            goto LABEL_12;
          }
          v9 = (__int64)v10 + 1;
          v7 = (__int64)v8 - v9;
        } while ((__int64)v8 - v9 > 1);
      }
      v10 = v8;
    LABEL_12:
      v11 = v10 == v8 | (_WORD*)((char*)v10 - v6 + 1) == nullptr;
      v12 = *(_QWORD*)(v2 + 432);
      v13 = v11;
      if (v12 == 0) {
        if (v13 == 0) {
          goto LABEL_37;
        }
        goto LABEL_36;
      }
    LABEL_23:
      v14 = *(_QWORD*)(v12 + 272);
      if (v14 >= 2) {
        v15 = v12 + 16;
        v16 = (_WORD*)(v12 + 16 + v14);
        v17 = v12 + 16;
        do {
          v18 = (_WORD*)memchr_alt1(v17, 87, v14 - 1);
          if (v18 == nullptr) {
            break;
          }
          if (*v18 == 14423) {
            if (v18 == v16 | (_WORD*)((char*)v18 - v15 + 1) == nullptr) {
              v20 = 1;
            }
            else {
              v20 = v13;
            }
            if ((v20 & 1) == 0) {
              goto LABEL_37;
            }
            break;
          }
          v17 = (__int64)v18 + 1;
          v14 = (__int64)v16 - v17;
        } while ((__int64)v16 - v17 >= 2);
      }
    LABEL_36:
      v4 = 0x1.4000000000000p+0f;
      goto LABEL_37;
    }
    v12 = *(_QWORD*)(v2 + 432);
    if (v12 != 0) {
      LOBYTE(v13) = 0;
      goto LABEL_23;
    }
  }
LABEL_37:
  result = v4 + 0x1.99999a0000000p-3f;
  if (*(_QWORD*)(v2 + 448) == 0) {
    result = v4;
  }
  if ((int)v3 <= -1) {
    return result + 0x1.cccccc0000000p-2f;
  }
  return result;
}

void game_zview_CharacterLoadCostCalculator_collectCharaPolygon_lambda0_Invoke(
    __int64 a1, __int64 a2)
{
  unsigned __int8 explicit;
  int* v3;
  __int64 v4;
  __int64 i;
  int v6;
  __int64* v7;
  __int64 v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  int v23;
  int v24;

  explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_212df10,
                                  memory_order_acquire);
  v3 = GameData_212df08;
  if ((explicit & 1) == 0) {
    v21 = a1;
    v22 = a2;
    v23 = __cxa_guard_acquire_alt1((__int64)GameData_212df10);
    a2 = v22;
    v24 = v23;
    a1 = v21;
    if (v24 != 0) {
      *v3 = wld_Crc32_alt1(0, "ModelModule", 0xBu);
      __cxa_guard_release_alt1((__int64)GameData_212df10);
      a2 = v22;
      a1 = v21;
    }
  }
  v4 = *(_QWORD*)(a2 + 512);
  for (i = v4; i != *(_QWORD*)(a2 + 504); i -= 16) {
    v6 = *(_DWORD*)(i - 16);
    v4 -= 16;
    if (v6 == *v3) {
      if (*(_QWORD*)(a2 + 512) != v4) {
        v7 = *(__int64**)(v4 + 8);
        if (v7 != nullptr) {
          v8 = a1;
          v9 = (unsigned int)X8CALL_X0(
              _QWORD*,
              (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
                  *(_QWORD*)v7[3] + 56LL))((void*)v7[3], v7[3]));
          v10 = *(_DWORD*)(v8 + 16);
          v11 = v9 - 1;
          if (v10 < (int)(v9 - 1)) {
            v11 = *(_DWORD*)(v8 + 16);
          }
          if (v10 >= 0) {
            v12 = v11;
          }
          else {
            v12 = 0;
          }
          if ((v12 & 0x80000000) != 0 ||
              (v13 = *(unsigned int*)(v8 + 20), v14 = v8,
               (unsigned int)v13 > 5) ||
              (v15 = v7[11],
               0xAAAAAAAAAAAAAAABLL * ((v7[12] - v15) >> 3) <= v12)) {
            v17 = v7[11];
            v18 = v7[12];
            if (v17 != v18) {
              memset_alt1(v17, 0, 24 * ((v18 - v17 - 24) / 0x18uLL) + 24);
            }
            Model_a65960_alt1(v7[3], v7 + 11);
            v16 = 0;
            if ((v12 & 0x80000000) != 0) {
              v14 = v8;
            }
            else {
              v19 = *(unsigned int*)(v8 + 20);
              v14 = v8;
              if ((unsigned int)v19 <= 5) {
                v20 = v7[11];
                if (0xAAAAAAAAAAAAAAABLL * ((v7[12] - v20) >> 3) > v12) {
                  v16 = *(_DWORD*)(v20 + 24LL * (unsigned int)v12 + 4 * v19);
                }
              }
            }
          }
          else {
            v16 = *(_DWORD*)(v15 + 24LL * (unsigned int)v12 + 4 * v13);
          }
          **(_DWORD**)(v14 + 8) += v16;
        }
      }
      return;
    }
  }
}

#pragma GCC visibility pop
