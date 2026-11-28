#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int128* Vector_650e70();
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 GameData_21ec7b0;
extern __int64 GameData_2235e30;
float GameRoutine_110d5c0(__int64, float32x4_t*);
float CustomModifier_Projectile_Unknown4(__int64 a1, long double a2);
__attribute__((swiftcall)) void collision_670c60(PSEUDO_X8, float32x4_t* result,
                                                 float32x4_t*, __int64);
__int64 GameRoutine_10bfee0(__int64, __int64, char);
bool game_10bfbf0(float32x4_t*);
extern _UNKNOWN* GameData_212c188;
extern _UNKNOWN* GameData_212c190;
extern _UNKNOWN* GameData_212c550;
extern _UNKNOWN* GameData_212c558;
extern _UNKNOWN GameData_21a6170;
extern _UNKNOWN GameData_21a6190;
extern __int128 GameData_1a83090;
extern __int128 GameData_1a83610;
extern __int128 GameData_21a6160;
extern __int128 GameData_21a6180;
extern __int64* GameData_212d448[9];
float GameRoutine_1a0a6a0(float, float);
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
float game_combat_110daa0(__int64 a1, int8x16_t* a2, __int64 a3,
                          float32x4_t* a4, __int64 a5, double a6, int64x2_t a7,
                          double a8, int64x2_t a9);

float CustomModifier_Projectile_Unknown4(__int64 a1, long double a2)
{

#pragma clang fp contract(off)
  float32x4_t* v2;
  float32x4_t v3;
  float32x4_t v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  int v10;
  int v11;
  __int64* v12;
  unsigned int v13;
  __int64 v14;
  __int64 v15;
  _QWORD* v16;
  bool v17;
  __int64 v18;
  bool v19;
  __int64 v21;
  float32x4_t* v22;
  float32x4_t v24;
  float32x4_t v25;
  float32x4_t v26;
  int8x16_t v27;
  float32x4_t v28;
  float32x4_t v29;
  float32x4_t v30;
  float32x4_t v31;
  float32x4_t v32;
  float32x4_t v33;
  __int128 v34;
  __int128* v35;
  __int128 v36;
  float32x4_t v37;
  float32x4_t v38;
  int8x16_t v39;
  float32x4_t v40;
  float32x4_t v41;
  unsigned __int64 v42;

  v2 = *(float32x4_t**)(a1 + 8);
  if (*(_DWORD*)(a1 + 16) == 2) {
    LANES128(v2[2]).n128_u32[0] = *(_DWORD*)(a1 + 48);
    LANES128(v2[2]).n128_u32[1] = *(_DWORD*)(a1 + 52);
    v3 = v2[2];
    LANES128(v3).n128_u64[1] = *(unsigned int*)(a1 + 56);
    v2[2] = v3;
    LANES128(v2[3]).n128_u32[0] = *(_DWORD*)(a1 + 64);
    LANES128(v2[3]).n128_u32[1] = *(_DWORD*)(a1 + 68);
    v4 = v2[3];
    LANES128(v4).n128_u64[1] = *(unsigned int*)(a1 + 72);
    v2[3] = v4;
    LANES128(v2[4]).n128_u32[0] = *(_DWORD*)(a1 + 80);
    LANES128(v2[4]).n128_u32[1] = *(_DWORD*)(a1 + 84);
    a2 = *(long double*)&v2[4];
    *((_QWORD*)&a2 + 1) = *(unsigned int*)(a1 + 88);
    *(long double*)&v2[4] = a2;
    v5 = *(_QWORD*)(a1 + 96);
    LANES128(v2[5]).n128_u32[2] = *(_DWORD*)(a1 + 104);
    LANES128(v2[5]).n128_u64[0] = v5;
  }
  else if (GameData_21ec7b0 != 0) {
    v6 = *(_QWORD*)(GameData_21ec7b0 + 8);
    if (v6 != 0) {
      v7 = *(_QWORD*)(v6 + 32);
      v8 = *(_QWORD*)(v6 + 40);
      if (v7 == v8) {
        v12 = &GameData_2235e30;
      }
      else {
        v9 = *(_DWORD*)(v6 + 56);
        v10 = 954437177 * ((unsigned __int64)(v8 - v7) >> 4) - 1;
        if (v9 < v10) {
          v10 = v9;
        }
        if (v9 >= 0) {
          v11 = v10;
        }
        else {
          v11 = 0;
        }
        v12 = (__int64*)(v7 + 144LL * v11);
      }
      v13 = *((_DWORD*)v12 + 2);
      if (v13 <= 3) {
        v14 = GameData_21ec7b0 + 24LL * v13;
        v15 = *(_QWORD*)(v14 + 32);
        if (v15 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v15 + 16), 1u,
                                    memory_order_relaxed);
          v16 = *(_QWORD**)(v14 + 40);
          v17 = *(_QWORD*)(v15 + 8) == -1 || v16 == nullptr;
          if (v17 ||
              ((void)*(volatile __int64*)(v15 + 8), (v18 = v16[10]) == 0) ||
              (*(_QWORD*)(v18 + 8) != -1 ? (v19 = v16[11] == 0) : (v19 = true),
               v19 || *(_QWORD*)(v15 + 8) == -1)) {
            LODWORD(a2) =
                LANES128_OF(std___1___shared_weak_count___release_weak(v15))
                    .n128_u32[0];
          }
          else {
            LODWORD(a2) =
                LANES128_OF(std___1___shared_weak_count___release_weak(v15))
                    .n128_u32[0];
            v21 = v16[17];
            if (v21 != 0) {
              v22 = (float32x4_t*)v16[18];
              if (*(_QWORD*)(v21 + 8) != -1 && v22 != nullptr) {
                LODWORD(a2) = LANES128(v22[26]).n128_u32[2];
                if (*(float*)&a2 >= 0x0.0p+0f) {
                  LODWORD(a2) = LANES128(v22[26]).n128_u32[1];
                  if (*(float*)&a2 >= 0x0.0p+0f) {
                    if (*(_DWORD*)(a1 + 16) != 0) {
                      v24 = *(float32x4_t*)(a1 + 32);
                    }
                    else {
                      *(_DWORD*)(a1 + 16) = 1;
                      v25 = vsubq_f32(v2[2], v22[29]);
                      *(_QWORD*)(a1 + 32) = LANES128(v25).n128_u64[0];
                      v24 = *(float32x4_t*)(a1 + 32);
                      LANES128(v24).n128_u64[1] = LANES128(v25).n128_u32[2];
                      *(float32x4_t*)(a1 + 32) = v24;
                    }
                    v26 = vsubq_f32(v2[3], v2[2]);
                    v27 = vmulq_f32(v26, v26);
                    LANES128(v27).n128_u64[0] =
                        LANES64_OF(
                            vadd_f32(
                                COERCE_AS(float32x2_t,
                                          LANES128_OF(vextq_s8(v27, v27, 8u))
                                              .n128_u64[0]),
                                COERCE_AS(float32x2_t,
                                          LANES128(v27).n128_u64[0])))
                            .n64_u64[0];
                    LANES128(v27).n128_u64[0] =
                        LANES64_OF(
                            vpadd_f32(COERCE_AS(float32x2_t,
                                                LANES128(v27).n128_u64[0]),
                                      COERCE_AS(float32x2_t,
                                                LANES128(v27).n128_u64[0])))
                            .n64_u64[0];
                    LANES128(v27).n128_u64[1] = LANES128(v27).n128_u64[0];
                    v28 = vrsqrteq_f32(v27);
                    v29 =
                        vmulq_f32(v28, vrsqrtsq_f32(v28, vmulq_f32(v27, v28)));
                    v30 = vbicq_s8(
                        vmulq_f32(
                            v26, vmulq_f32(v29, vrsqrtsq_f32(
                                                    v29, vmulq_f32(v27, v29)))),
                        vceqzq_f32(v27));
                    v31 = vaddq_f32(v24, v22[29]);
                    *(_QWORD*)(a1 + 48) = LANES128(v31).n128_u64[0];
                    v32 = *(float32x4_t*)(a1 + 48);
                    LANES128(v32).n128_u64[1] = LANES128(v31).n128_u32[2];
                    v33 = vaddq_f32(v30, v32);
                    *(float32x4_t*)(a1 + 48) = v32;
                    *(_QWORD*)(a1 + 64) = LANES128(v33).n128_u64[0];
                    v34 = *(_OWORD*)(a1 + 64);
                    *((_QWORD*)&v34 + 1) = LANES128(v33).n128_u32[2];
                    *(_OWORD*)(a1 + 64) = v34;
                    v35 = Vector_650e70();
                    *(_DWORD*)(a1 + 80) = *(_DWORD*)v35;
                    *(_DWORD*)(a1 + 84) = *((_DWORD*)v35 + 1);
                    v36 = *(_OWORD*)(a1 + 80);
                    *((_QWORD*)&v36 + 1) = *((unsigned int*)v35 + 2);
                    *(_OWORD*)(a1 + 80) = v36;
                    *(_DWORD*)(a1 + 96) = LANES128(v2[5]).n128_u32[0];
                    GameRoutine_110d5c0(a1 + 48, (float32x4_t*)(a1 + 64));
                    v37 = *(float32x4_t*)(a1 + 48);
                    v38 = vsubq_f32(v37, v22[28]);
                    v39 = vmulq_f32(v38, v38);
                    LANES128(v39).n128_u64[0] =
                        LANES64_OF(
                            vadd_f32(
                                COERCE_AS(float32x2_t,
                                          LANES128_OF(vextq_s8(v39, v39, 8u))
                                              .n128_u64[0]),
                                COERCE_AS(float32x2_t,
                                          LANES128(v39).n128_u64[0])))
                            .n64_u64[0];
                    if (LANES64_OF(
                            vpadd_f32(COERCE_AS(float32x2_t,
                                                LANES128(v39).n128_u64[0]),
                                      COERCE_AS(float32x2_t,
                                                LANES128(v39).n128_u64[0])))
                            .n64_f32[0] < 0x1.2000000000000p+3f) {
                      *(_DWORD*)(a1 + 16) = 2;
                    }
                    LANES128(v2[2]).n128_u32[0] = LANES128(v37).n128_u32[0];
                    LANES128(v2[2]).n128_u32[1] = *(_DWORD*)(a1 + 52);
                    v40 = v2[2];
                    LANES128(v40).n128_u64[1] = *(unsigned int*)(a1 + 56);
                    v2[2] = v40;
                    LANES128(v2[3]).n128_u32[0] = *(_DWORD*)(a1 + 64);
                    LANES128(v2[3]).n128_u32[1] = *(_DWORD*)(a1 + 68);
                    v41 = v2[3];
                    LANES128(v41).n128_u64[1] = *(unsigned int*)(a1 + 72);
                    v2[3] = v41;
                    LANES128(v2[4]).n128_u32[0] = *(_DWORD*)(a1 + 80);
                    LANES128(v2[4]).n128_u32[1] = *(_DWORD*)(a1 + 84);
                    a2 = *(long double*)&v2[4];
                    *((_QWORD*)&a2 + 1) = *(unsigned int*)(a1 + 88);
                    *(long double*)&v2[4] = a2;
                    v42 = *(_QWORD*)(a1 + 96);
                    LANES128(v2[5]).n128_u32[2] = *(_DWORD*)(a1 + 104);
                    LANES128(v2[5]).n128_u64[0] = v42;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return *(float*)&a2;
}

float game_combat_110daa0(__int64 a1, int8x16_t* a2, __int64 a3,
                          float32x4_t* a4, __int64 a5, double a6, int64x2_t a7,
                          double a8, int64x2_t a9)
{
  float32x4_t v9;
  float v10;
  float v11;
  __int64 v12;
  __int64 v13;
  int8x16_t v14;
  __int64 v15;
  __int64 v17;
  int8x16_t v18;
  float v19;
  int8x16_t v20;
  int v21;
  float v22;
  float v23;
  float32x4_t v24;
  float32x4_t v25;
  int8x16_t v26;
  unsigned __int32 v27;
  __int128 v28;
  float32x4_t v29;
  float32x4_t v30;
  char v31;
  float v32;
  int v33;
  float32x4_t v34;
  int8x16_t v35;
  unsigned __int32 v36;
  __int64 v37;
  __int64 v38;
  int v40;
  __int64 v41;
  int v42;
  __int64 v43;
  float32x4_t v44;
  int8x16_t v45;
  float32x4_t v46;
  float32x4_t v47;
  float32x4_t v48;
  float32x4_t v49;
  unsigned int v50;
  float32x4_t v51;
  float32x4_t v52;
  __int64 v53;
  float32x4_t v54;
  float v55;
  float v56;
  float32x4_t v57;
  struct {
    float32x4_t v58;
    int v59;
    char gap164_[12];
    __int64 v60;
    __int64 v61;
    __int128 v62;
    __int128 v63;
    __int64 v64;
    int v65;
    char gap236_[4];
    __int64 v66;
    __int64 v67;
    int v68;
    char gap260_[12];
    __int128 v69;
    float32x4_t v70;
    char v71;
    char gap305_[3];
    char v72;
    char gap309_[3];
    char v73;
    char gap313_[3];
    char v74;
    char gap317_[3];
    __int64 v75;
    __int64 v76;
    __int64 v77;
  } v58_;
  struct {
    _QWORD v78[10];
    char v79;
  } v78_;
  float32x4_t v80;
  float32x4_t v81;

  v9 = *a4;
  v10 = 0x0.0p+0f;
  {
    __typeof__(v11) z_ = (__typeof__(v11)){0};
    LODWORD(z_) = DWORDn(LANES128(*(a4)).n128_u64[0],
                         sizeof(LANES128(*(a4)).n128_u64[0]) / 4 - 1);
    v11 = z_;
  }
  v12 = *GameData_212d448[0];
  if ((a5 & 0x100000000LL) != 0) {
    v11 = *(float*)&a5;
  }
  if (v12 != 0) {
    v13 = *(_QWORD*)(v12 + 128);
    if (v13 != 0) {
      v14 = *a2;
      PSEUDO_LOW_LANE128(a7, n128_u64, 0);
      v15 = *(_QWORD*)(v13 + 72);
      v58_.v60 = 0;
      v58_.v61 = 0;
      v58_.v58 = (__typeof__(v58_.v58)){0};
      v58_.v59 = 0;
      v58_.v65 = 0;
      v58_.v66 = 0;
      v58_.v67 = v15;
      PSEUDO_LOW_LANE128(a9, n128_u64, a3 & 0x100000000LL);
      v17 = LANES128_OF(vceqq_s64(a9, a7)).n128_u64[0];
      v18 = v14;
      v58_.v68 = 257;
      LANES128(v18).n128_u32[1] = a3;
      v19 = v11 + -0x1.99999a0000000p-4f;
      v45 = vbslq_s8(vdupq_lane_s64(vcreate_s64(v17), 0), v14, v18);
      v58_.v64 = 1109393408;
      v58_.v62 = GameData_1a83090;
      v58_.v63 = GameData_1a83610;
      if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6170,
                                memory_order_acquire) &
           1) == 0) {
        v47 = v9;
        v55 = v11 + -0x1.99999a0000000p-4f;
        v40 = __cxa_guard_acquire((__int64)&GameData_21a6170);
        v19 = v55;
        v9 = v47;
        if (v40 != 0) {
          v41 = *((_QWORD*)GameData_212c550 + 1);
          *(_QWORD*)&GameData_21a6160 = *(_QWORD*)GameData_212c550;
          *((_QWORD*)&GameData_21a6160 + 1) = v41;
          __cxa_guard_release((__int64)&GameData_21a6170);
          v19 = v55;
          v9 = v47;
        }
      }
      v58_.v69 = GameData_21a6160;
      if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6170,
                                memory_order_acquire) &
           1) == 0) {
        v48 = v9;
        v56 = v19;
        v42 = __cxa_guard_acquire((__int64)&GameData_21a6170);
        v19 = v56;
        v9 = v48;
        if (v42 != 0) {
          v43 = *((_QWORD*)GameData_212c550 + 1);
          *(_QWORD*)&GameData_21a6160 = *(_QWORD*)GameData_212c550;
          *((_QWORD*)&GameData_21a6160 + 1) = v43;
          __cxa_guard_release((__int64)&GameData_21a6170);
          v19 = v56;
          v9 = v48;
        }
      }
      v20 = v45;
      v58_.v71 = 0;
      LANES128(v9).n128_f32[1] = v19;
      v58_.v72 = 0;
      v58_.v73 = 0;
      v58_.v74 = 0;
      v58_.v75 = 0;
      v58_.v76 = 0;
      v58_.v77 = 0;
      v21 = 0;
      LANES128(v20).n128_f32[1] =
          LANES128(v45).n128_f32[1] + -0x1.99999a0000000p-4f;
      v49 = v20;
      v58_.v70 = vsubq_f32(COERCE_AS(float32x4_t, 0),
                           COERCE_AS(float32x4_t, GameData_21a6160));
      v22 =
          (float)((float)((float)-(
                              float)(*(float*)((char*)((__int128*)0x10LL) +
                                               (_QWORD)GameData_212c190) -
                                     (float)((float)(*(float*)((char*)((
                                                                   _UNKNOWN**)0x8LL) +
                                                               (_QWORD)
                                                                   GameData_212c190 +
                                                               4) +
                                                     (float)((float)-(
                                                                 float)(*(float*)((char*)((
                                                                                      _UNKNOWN**)0x8LL) +
                                                                                  (_QWORD)
                                                                                      GameData_212c190) -
                                                                        (float)((float)(*((float*)
                                                                                              GameData_212c190 +
                                                                                          1) -
                                                                                        (float)(*(float*)
                                                                                                    GameData_212c190 *
                                                                                                0x1.199ab60000000p-1f)) *
                                                                                0x1.199ab60000000p-1f)) *
                                                             0x1.199ab60000000p-1f)) *
                                             0x1.199ab60000000p-1f)) *
                          0x1.199ab60000000p-1f) +
                  0x1.0000000000000p+0f) *
          0x1.7bb6580000000p-1f;
      v23 = -(
          float)((float)((float)-(
                             float)(*(float*)((char*)((__int128*)0x10LL) +
                                              (_QWORD)GameData_212c188) -
                                    (float)((float)(*(float*)((char*)((
                                                                  _UNKNOWN**)0x8LL) +
                                                              (_QWORD)
                                                                  GameData_212c188 +
                                                              4) +
                                                    (float)((float)-(
                                                                float)(*(float*)((char*)((
                                                                                     _UNKNOWN**)0x8LL) +
                                                                                 (_QWORD)
                                                                                     GameData_212c188) -
                                                                       (float)((float)(*((float*)
                                                                                             GameData_212c188 +
                                                                                         1) -
                                                                                       (float)(*(float*)
                                                                                                   GameData_212c188 *
                                                                                               0x1.199ab60000000p-1f)) *
                                                                               0x1.199ab60000000p-1f)) *
                                                            0x1.199ab60000000p-1f)) *
                                            0x1.199ab60000000p-1f)) *
                         0x1.199ab60000000p-1f) +
                 0x1.0000000000000p+0f);
      LANES128(v24).n128_u64[0] = 0x4120000041200000LL;
      LANES128(v24).n128_u64[1] = 0x4120000041200000LL;
      v44 = v24;
      do {
        v26 = vsubq_f32(v45, v9);
        v27 = LANES128_OF(vextq_s8(v26, v26, 8u)).n128_u32[0];
        LANES128(v26).n128_u64[0] =
            LANES64_OF(vadd_f32(vmul_f32(COERCE_AS(float32x2_t, v27),
                                         COERCE_AS(float32x2_t, v27)),
                                vmul_f32(COERCE_AS(float32x2_t,
                                                   LANES128(v26).n128_u32[0]),
                                         COERCE_AS(float32x2_t,
                                                   LANES128(v26).n128_u32[0]))))
                .n64_u64[0];
        if (LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v26).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v26).n128_u64[0])))
                .n64_f32[0] >= 0x1.0c6f7c0000000p-20f) {
          *(_QWORD*)&v28 =
              __PAIR64__(LANES128(v45).n128_f32[1] + -0x1.99999a0000000p-4f,
                         LANES128(v45).n128_u32[0]);
          LANES128(v29).n128_u64[0] = LANES128(v9).n128_u64[0];
          *((_QWORD*)&v28 + 1) = LANES128(v45).n128_u32[2];
          LANES128(v29).n128_u64[1] = LANES128(v9).n128_u32[2];
          v58_.v69 = v28;
          v58_.v70 = v29;
          if (v58_.v72 == 1) {
            v58_.v72 = 0;
          }
          if (v58_.v74 == 1) {
            v58_.v74 = 0;
          }
          BYTE1(v58_.v68) = 1;
        }
        v46 = v9;
        GameRoutine_10bfee0((__int64)&v58_.v58, a1, 0);
        HIBYTE(v58_.v68) = 1;
        if (game_10bfbf0(&v58_.v58)) {
          v57 = COERCE_AS(float32x4_t, v58_.v62);
          v53 = v58_.v60;
          v50 = v58_.v61;
          if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6190,
                                    memory_order_acquire) &
               1) == 0 &&
              __cxa_guard_acquire((__int64)&GameData_21a6190) != 0) {
            v37 = *((_QWORD*)GameData_212c558 + 1);
            *(_QWORD*)&GameData_21a6180 = *(_QWORD*)GameData_212c558;
            *((_QWORD*)&GameData_21a6180 + 1) = v37;
            __cxa_guard_release((__int64)&GameData_21a6190);
          }
          v81 = vaddq_f32(
              vmulq_f32(COERCE_AS(float32x4_t, GameData_21a6180), v44), v57);
          collision_670c60((void*)((__int64)v78_.v78), &v81, &v57, 515);
          v31 = v78_.v79;
          if ((v78_.v79 & 1) != 0) {
            LANES128(v30).n128_u64[0] = v78_.v78[0];
            LANES128(v30).n128_u64[1] = LODWORD(v78_.v78[1]);
            v57 = v30;
          }
          else {
            v30 = v57;
          }
          LANES128(v34).n128_u32[0] = v53;
          v32 = 0x1.0000000000000p+0f;
          v33 = 0;
          v51 = v30;
          LANES128(v34).n128_f32[1] =
              *((float*)&v53 + 1) + -0x1.3333340000000p-2f;
          LANES128(v34).n128_u64[1] = v50;
          while (2) {
            ++v33;
            v54 = vsubq_f32(v34, v30);
            while (1) {
              v32 = v32 * 0x1.5555560000000p-1f;
              v35 = vmlaq_n_f32(v30, v54, 0x1.0000000000000p+0f - v32);
              v36 = LANES128_OF(vextq_s8(v35, v35, 8u)).n128_u32[0];
              v81 = v35;
              LANES128(v35).n128_f32[1] =
                  LANES128(v35).n128_f32[1] + 0x1.4000000000000p+3f;
              LANES128(v35).n128_u64[1] = v36;
              v80 = v35;
              collision_670c60((void*)((__int64)v78_.v78), &v80, &v81,
                               0x100000203LL);
              if ((v78_.v79 & 1) != 0) {
                break;
              }
              v30 = v51;
              if (++v33 == 13) {
                if ((v31 & 1) == 0) {
                  goto LABEL_30;
                }
                goto LABEL_9;
              }
            }
            v30 = v51;
            v31 = 1;
            LANES128(v81).n128_u32[1] =
                DWORDn(v78_.v78[0], sizeof(v78_.v78[0]) / 4 - 1);
            v34 = vaddq_f32(
                v51, vmulq_n_f32(vsubq_f32(v81, v51),
                                 0x1.0000000000000p+0f /
                                     (float)(0x1.0000000000000p+0f - v32)));
            LANES128(v34).n128_u32[3] = 0;
            if (v33 != 12) {
              continue;
            }
            break;
          }
        }
      LABEL_9:
        v25 = vsubq_f32(v46, v49);
        LANES128(v30).n128_f32[0] = vmuls_lane_f32(v22, v25, 2) +
                                    (float)(LANES128(v25).n128_f32[0] * v23);
        LANES128(v30).n128_f32[2] = vmuls_lane_f32(v23, v25, 2) -
                                    (float)(v22 * LANES128(v25).n128_f32[0]);
        v52 = v30;
        v10 = GameRoutine_1a0a6a0(v10 + 0x1.3332200000000p+1f,
                                  0x1.921fb60000000p+2f);
        ++v21;
        v9 = vaddq_f32(v49, v52);
        LANES128(v9).n128_f32[1] =
            LANES128(v45).n128_f32[1] + -0x1.99999a0000000p-4f;
        LANES128(v9).n128_u32[3] = 0;
      } while (v21 != 16);
    LABEL_30:
      v38 = v58_.v77;
      v58_.v77 = 0;
      if (v38 != 0) {
        (*(void (**)(__int64))(*(_QWORD*)v38 + 8LL))(v38);
      }
    }
  }
  return v10;
}

#pragma GCC visibility pop
