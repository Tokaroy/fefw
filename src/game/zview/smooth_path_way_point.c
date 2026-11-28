#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_zview_WayPointBase_vtable[])();
extern __int64* GameData_212f038[3];
extern __int64 fw_memory_g_heap_manager_ptr;
__n128 SmoothPathWayPoint_Destructor(_QWORD* a1);
__int64 SmoothPathWayPoint_DeletingDestructor_alt1(_QWORD* a1) __asm__(
    "SmoothPathWayPoint_DeletingDestructor");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void SmoothPathWayPoint_DeletingDestructor(_QWORD* a1);
__attribute__((swiftcall)) void Quat_624bc0(PSEUDO_X8, __int64);
__attribute__((swiftcall)) void math_6222e0(PSEUDO_X8, float32x4_t*,
                                            float32x4_t*, int8x16_t*);
__attribute__((swiftcall)) void math_Quat_FromYawPitchRoll(PSEUDO_X8, float,
                                                           float, float);
extern _UNKNOWN* GameData_212c188;
extern _UNKNOWN* GameData_212c190;
extern _UNKNOWN* GameData_212c2f8;
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN GameData_21a5680;
extern _UNKNOWN GameData_21a6130;
extern __int128 GameData_1a83090;
extern __int128 GameData_1a83610;
extern __int128 GameData_1a83800;
extern __int128 GameData_21a5670;
extern __int128 GameData_21a6120;
float GameRoutine_1a0a6a0(float, float);
int __cxa_guard_acquire(__int64);
void __cxa_guard_release(__int64);
__attribute__((swiftcall)) void game_zview_d91670(PSEUDO_X8 x8_, __int64 a1,
                                                  float a3);
__attribute__((swiftcall)) void game_zview_d91e00(PSEUDO_X8 x8_, __int64 a1,
                                                  float a3);

__n128 SmoothPathWayPoint_Destructor(_QWORD* a1)
{
  __int64 v1;
  __n128 result;

  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  v1 = a1[7];
  *a1 = game_zview_WayPointBase_vtable;
  if (v1 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v1 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v1 + 16LL))(v1),
        result =
            COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
    return std___1___shared_weak_count___release_weak(v1);
  }
  return result;
}

void SmoothPathWayPoint_DeletingDestructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;

  v2 = a1[7];
  *a1 = GameData_212f038[0] + 2;
  if (v2 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v2 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v2 + 16LL))(v2);
    std___1___shared_weak_count___release_weak_alt1(v2);
  }
  v3 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v3 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, (__int64)a1);
}

__attribute__((swiftcall)) void game_zview_d91670(PSEUDO_X8 x8_, __int64 a1,
                                                  float a3)
{
  int8x16_t* a2 = (int8x16_t*)PSEUDO_X8_VALUE(x8_);
  int v6;
  int v7;
  __int64* v8;
  int v9;
  float v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned __int64 v17;
  int v18;
  int v19;
  int v20;
  __int64 v22;
  float32x4_t v23;
  float32x4_t v24;
  float v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  float32x4_t v29;
  float32x4_t v30;
  float32x4_t v31;
  float32x4_t v32;
  float v33;
  float32x4_t v34;
  float32x4_t v35;
  float v36;
  float32x4_t v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float32x4_t v44;
  float32x4_t v45;
  float32x4_t v46;
  float32x4_t v47;
  float32x4_t v48;
  int8x16_t v49;
  int8x16_t v50;
  float32x4_t v51;
  float v52;
  float v53;
  int8x16_t v54;
  float32x4_t v55;
  float32x4_t v56;
  float32x4_t v57;
  float32x4_t v58;
  float32x4_t v59;
  float32x4_t v60;
  float32x4_t v61;
  float32x4_t v62;
  float32x4_t v63;
  int32x4_t v64;
  int32x4_t v65;
  int8x16_t v66;
  int8x16_t v67;
  int8x16_t v68;
  float32x4_t v69;
  float32x4_t v70;
  float32x4_t v71;
  unsigned __int64 v72;
  int8x16_t v73;
  float32x4_t v74;
  int8x16_t v75;
  int8x16_t v76;
  int8x16_t v77;
  unsigned __int64 v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float32x4_t v84;
  float32x4_t v85;
  float32x4_t v86;
  float32x4_t v87;
  int8x16_t v88;
  int8x16_t v89;
  float32x4_t v90;
  float32x4_t v91;
  float32x4_t v92;
  float32x4_t v93;
  float32x4_t v94;
  float32x4_t v95;
  float32x4_t v96;
  int8x16_t v97;
  float32x4_t v98;
  float32x4_t v99;
  int8x16_t result;
  __int64 v101;
  int v102;
  __int64 v103;
  __int64 v104;
  float32x4_t v105;
  __int128 v106;
  float32x4_t v107;
  __int128 v108;
  float32x4_t v109;
  int8x16_t v110;
  struct {
    int32x4_t v111;
    int8x16_t v112;
    int8x16_t v113;
    float32x4_t v114;
  } v111_;
  int8x16_t v115;

  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
    v101 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v101;
    __cxa_guard_release((__int64)&GameData_21a6130);
  }
  v106 = GameData_21a6120;
  v6 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  v7 = v6 - 2;
  if (v6 < 2) {
    v8 = *(__int64**)(a1 + 56);
    if (*(__int64**)(a1 + 64) == v8) {
    LABEL_30:
      v23 = COERCE_AS(float32x4_t, GameData_1a83090);
      v24 = COERCE_AS(float32x4_t, v106);
      v25 = 0x0.0p+0f;
      goto LABEL_42;
    }
  LABEL_27:
    LANES128(v24).n128_u64[0] = *(_QWORD*)(*v8 + 16);
    v23 = COERCE_AS(float32x4_t, GameData_1a83090);
    LANES128(v24).n128_u64[1] = *(unsigned int*)(*v8 + 24);
    if (*(_BYTE*)(*(_QWORD*)(*v8 + 8) + 13LL) != 0) {
      v25 = *(float*)(*v8 + 36);
    }
    else {
      v25 = 0x0.0p+0f;
    }
    goto LABEL_42;
  }
  v9 = v6;
  v10 = GameRoutine_1a0a6a0(a3, 0x1.0000000000000p+0f);
  v11 = (int)a3;
  v12 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  if (*(_BYTE*)(a1 + 12) == 1) {
    v13 = v11 % v12;
  }
  else {
    v14 = v12 - 1;
    if (v12 - 1 >= v11) {
      v14 = (int)a3;
    }
    if (v11 >= 0) {
      v13 = v14;
    }
    else {
      v13 = 0;
    }
  }
  v15 = v13 + 1;
  v16 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  if (*(_BYTE*)(a1 + 12) == 1) {
    v18 = v15 % v16;
  }
  else {
    v19 = v16 - 1;
    v20 = v9 - 1;
    if (v16 - 1 >= v15) {
      v19 = v13 + 1;
    }
    if (v13 >= -1) {
      v18 = v19;
    }
    else {
      v18 = 0;
    }
    if (v13 == v20 & v18 == v20) {
      v10 = 0x1.0000000000000p+0f;
      v18 = v19;
      v13 = v7;
    }
  }
  v22 = *(_QWORD*)(a1 + 56);
  if (*(_QWORD*)(a1 + 64) == v22) {
    goto LABEL_30;
  }
  v8 = (__int64*)(v22 + 16LL * v13);
  if (v13 == v18) {
    goto LABEL_27;
  }
  v26 = 16LL * v18;
  v27 = *v8;
  v28 = *(_QWORD*)(v22 + v26);
  LANES128(v29).n128_u64[0] = 0x4110000041100000LL;
  LANES128(v29).n128_u64[1] = 0x4110000041100000LL;
  LANES128(v30).n128_u64[0] = *(_QWORD*)(*v8 + 16);
  LANES128(v31).n128_u64[0] = *(_QWORD*)(*v8 + 64);
  LANES128(v32).n128_u64[0] = *(_QWORD*)(*v8 + 88);
  if (v10 <= 0x1.0000000000000p+0f) {
    v33 = v10;
  }
  else {
    v33 = 0x1.0000000000000p+0f;
  }
  LANES128(v35).n128_u64[0] = *(_QWORD*)(v28 + 16);
  {
    __typeof__(v17) z_ = (__typeof__(v17)){0};
    LODWORD(z_) = *(_DWORD*)(*v8 + 24);
    v17 = z_;
  }
  LANES128(v30).n128_u64[1] = v17;
  {
    __typeof__(v17) z_ = (__typeof__(v17)){0};
    LODWORD(z_) = *(_DWORD*)(v27 + 72);
    v17 = z_;
  }
  LANES128(v31).n128_u64[1] = v17;
  {
    __typeof__(v17) z_ = (__typeof__(v17)){0};
    LODWORD(z_) = *(_DWORD*)(v27 + 96);
    v17 = z_;
  }
  LANES128(v32).n128_u64[1] = v17;
  {
    __typeof__(v17) z_ = (__typeof__(v17)){0};
    LODWORD(z_) = *(_DWORD*)(v28 + 24);
    v17 = z_;
  }
  v34 = vmulq_f32(v31, v29);
  LANES128(v35).n128_u64[1] = v17;
  v36 = 0x0.0p+0f;
  v37 = vmulq_f32(v32, v29);
  if (v10 >= 0x0.0p+0f) {
    v38 = v33;
  }
  else {
    v38 = 0x0.0p+0f;
  }
  v39 = (float)(0x1.0000000000000p+0f - v38) * 0x1.8000000000000p+1f;
  v40 = (float)(0x1.0000000000000p+0f - v38) *
        (float)((float)(0x1.0000000000000p+0f - v38) *
                (float)(0x1.0000000000000p+0f - v38));
  v41 = v38 * (float)((float)(0x1.0000000000000p+0f - v38) * v39);
  v42 = v38 * (float)(v38 * v39);
  v43 = v38 * (float)(v38 * v38);
  v24 = vaddq_f32(
      vaddq_f32(vaddq_f32(vmulq_n_f32(v30, v40), vmulq_n_f32(v31, v41)),
                vmulq_n_f32(v32, v42)),
      vmulq_n_f32(v35, v43));
  LANES128(v44).n128_u64[0] = 0x4040000040400000LL;
  LANES128(v44).n128_u64[1] = 0x4040000040400000LL;
  v45 = vmulq_f32(v30, v44);
  LANES128(v24).n128_u32[3] = 0;
  v46 = vaddq_f32(vsubq_f32(vsubq_f32(v34, v45), v37), vmulq_f32(v35, v44));
  LANES128(v47).n128_u64[0] = 0xC1400000C1400000LL;
  LANES128(v47).n128_u64[1] = 0xC1400000C1400000LL;
  LANES128(v48).n128_u64[0] = 0x40C0000040C00000LL;
  LANES128(v48).n128_u64[1] = 0x40C0000040C00000LL;
  v49 = vaddq_f32(
      vmulq_f32(v31, v44),
      vsubq_f32(vaddq_f32(vmulq_n_f32(vaddq_f32(vaddq_f32(vmulq_f32(v30, v48),
                                                          vmulq_f32(v31, v47)),
                                                vmulq_f32(v32, v48)),
                                      v38),
                          vmulq_n_f32(v46, v38 * v38)),
                v45));
  LANES128(v49).n128_u32[3] = 0;
  v50 = vmulq_f32(v49, v49);
  v51 = vextq_s8(v50, v50, 8u);
  LANES128(v50).n128_u64[0] =
      LANES64_OF(vadd_f32(COERCE_AS(float32x2_t, LANES128(v51).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v50).n128_u64[0])))
          .n64_u64[0];
  LANES128(v51).n128_u64[0] = 0x3400000034000000LL;
  LANES128(v50).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v50).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v50).n128_u64[0])))
          .n64_u64[0];
  v23 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(int32x2_t, LANES128_OF(vcgtq_f32(v51, v50)).n128_u64[0]),
          0),
      COERCE_AS(int8x16_t, GameData_1a83090), v49);
  v52 = *(float*)(v27 + 36);
  if (*(_BYTE*)(*(_QWORD*)(v27 + 8) + 13LL) == 0) {
    v52 = 0x0.0p+0f;
  }
  v53 = (float)(PSEUDO_UNFUSED(v41 * *(float*)(v27 + 84))) + (float)(v40 * v52);
  if (*(_BYTE*)(*(_QWORD*)(v28 + 8) + 13LL) != 0) {
    v36 = *(float*)(v28 + 36);
  }
  v25 = (float)(v53 + (float)(v42 * *(float*)(v27 + 108))) + (float)(v43 * v36);
LABEL_42:
  LANES128(*(a2)).n128_u64[0] = 0;
  LANES128(*(a2)).n128_u64[1] = 0;
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a5680,
                            memory_order_acquire) &
       1) == 0) {
    v105 = v23;
    v107 = v24;
    v102 = __cxa_guard_acquire((__int64)&GameData_21a5680);
    v23 = v105;
    v24 = v107;
    if (v102 != 0) {
      v103 = *((_QWORD*)GameData_212c2f8 + 1);
      *(_QWORD*)&GameData_21a5670 = *(_QWORD*)GameData_212c2f8;
      *((_QWORD*)&GameData_21a5670 + 1) = v103;
      __cxa_guard_release((__int64)&GameData_21a5680);
      v23 = v105;
      v24 = v107;
    }
  }
  LANES128(*(a2)).n128_u64[0] = LANES128(v24).n128_u64[0];
  v54 = *a2;
  LANES128(v54).n128_u64[1] = LANES128(v24).n128_u32[2];
  *a2 = v54;
  v108 = GameData_1a83610;
  v109 = vsubq_f32(COERCE_AS(float32x4_t, 0), v23);
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
    v104 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v104;
    __cxa_guard_release((__int64)&GameData_21a6130);
  }
  math_6222e0((void*)(&v111_.v111), (float32x4_t*)&GameData_21a6120, &v109,
              (int8x16_t*)&v108);
  LANES128(v55).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v111_.v112, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v56).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v111_.v113, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v55).n128_i8[8] =
      vqtbl1_s8(v111_.v112, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  *(int8x8_t*)&LANES128(v56).n128_i8[8] =
      vqtbl1_s8(v111_.v113, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  v57 = vmulq_f32(vmulq_f32(v111_.v111, v55), v56);
  LANES128(v56).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v111_.v112, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v56).n128_i8[8] =
      vqtbl1_s8(v111_.v112, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  LANES128(v58).n128_u64[0] =
      LANES64_OF(
          vqtbl1_s8(v111_.v113, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v58).n128_i8[8] =
      vqtbl1_s8(v111_.v113, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  v59 = vsubq_f32(v57, vmulq_f32(vmulq_f32(v111_.v111, v56), v58));
  LANES128(v59).n128_u64[0] = LANES128_OF(vpaddq_f32(v59, v59)).n128_u64[0];
  v60 = vaddq_f32(
      vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v59).n128_u64[0]), 0),
      vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v59).n128_u64[0]), 1));
  v61 = vrecpeq_f32(v60);
  v62 = vmulq_f32(v61, vrecpsq_f32(v61, v60));
  v63 = vmulq_f32(v62, vrecpsq_f32(v62, v60));
  v64 = vzip1q_s32(v111_.v111, v111_.v113);
  v65 = vzip1q_s32(v111_.v112, COERCE_AS(int32x4_t, 0));
  v66 = vzip2q_s32(v64, v65);
  v67 = vzip1q_s32(vzip2q_s32(v111_.v111, v111_.v113),
                   vzip2q_s32(v111_.v112, COERCE_AS(int32x4_t, 0)));
  v68 = vzip1q_s32(v64, v65);
  LANES128(v69).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v66, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v70).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v67, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  LANES128(v71).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v67, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v64).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v68, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v69).n128_i8[8] =
      vqtbl1_s8(v66, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  v72 = LANES64_OF(vqtbl1_s8(v67, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL)))
            .n64_u64[0];
  *(int8x8_t*)&LANES128(v71).n128_i8[8] =
      vqtbl1_s8(v67, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  LANES128(v67).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v66, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  LANES128(v70).n128_u64[1] = v72;
  *(int8x8_t*)&LANES128(v67).n128_i8[8] =
      vqtbl1_s8(v66, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  *(int8x8_t*)&LANES128(v64).n128_i8[8] =
      vqtbl1_s8(v68, COERCE_AS(int8x8_t, 0xF0E0D0C07060504LL));
  v73 = vmulq_f32(v63, vmlsq_f32(vmulq_f32(v69, v70), v67, v71));
  LANES128(v74).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v68, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v74).n128_i8[8] =
      vqtbl1_s8(v68, COERCE_AS(int8x8_t, 0xF0E0D0C03020100LL));
  v75 = vmulq_f32(v63, vmlsq_f32(vmulq_f32(v71, v64), v70, v74));
  v76 = vmulq_f32(v63, vmlsq_f32(vmulq_f32(v67, v74), v64, v69));
  v77 = vceqzq_f32(v60);
  v111_.v111 = vbicq_s8(v73, v77);
  v111_.v112 = vbicq_s8(v75, v77);
  v111_.v113 = vbicq_s8(v76, v77);
  v111_.v114 = vbicq_s8(
      vmlsq_laneq_f32(
          vmlsq_lane_f32(
              vmulq_n_f32(vnegq_f32(v73), LANES128(v111_.v114).n128_f32[0]),
              v75, COERCE_AS(float32x2_t, LANES128(v111_.v114).n128_u64[0]), 1),
          v76, v111_.v114, 2),
      v77);
  Quat_624bc0((void*)(&v110), (__int64)&v111_.v111);
  v78 = LANES128_OF(vextq_s8(v110, v110, 8u)).n128_u64[0];
  LANES128(a2[1]).n128_u64[0] = LANES128(v110).n128_u64[0];
  LANES128(a2[1]).n128_u64[1] = v78;
  v79 = (float)(PSEUDO_UNFUSED((float)(v25 * 0x1.1df46a0000000p-6f) *
                               0x1.0000000000000p-1f)) +
        (float)(roundf((float)((float)(v25 * 0x1.1df46a0000000p-6f) *
                               0x1.0000000000000p-1f) *
                       0x1.45f3060000000p-3f) *
                -0x1.921fb60000000p+2f);
  if (v79 < -0x1.921fb60000000p+0f) {
    v80 = -0x1.0000000000000p+0f;
  }
  else {
    v80 = 0x1.0000000000000p+0f;
  }
  v81 = -0x1.921fb60000000p+1f - v79;
  if (v79 >= -0x1.921fb60000000p+0f) {
    v81 = v79;
  }
  if (v79 > 0x1.921fb60000000p+0f) {
    v82 = 0x1.921fb60000000p+1f - v79;
  }
  else {
    v82 = v81;
  }
  if (v79 > 0x1.921fb60000000p+0f) {
    v83 = -0x1.0000000000000p+0f;
  }
  else {
    v83 = v80;
  }
  LANES128(v84).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, 1065353216LL),
                           COERCE_AS(float32x2_t, 1065353216LL)))
          .n64_u64[0];
  LANES128(v84).n128_u64[1] = LANES128(v84).n128_u64[0];
  v85 = vrsqrteq_f32(v84);
  v86 = vmulq_f32(v85, vrsqrtsq_f32(v85, vmulq_f32(v84, v85)));
  v87 =
      vbicq_s8(vmulq_f32(vmulq_f32(v86, vrsqrtsq_f32(v86, vmulq_f32(v84, v86))),
                         COERCE_AS(float32x4_t, GameData_1a83090)),
               vceqzq_f32(v84));
  PSEUDO_LOW_LANE128(v86, n128_f32, v82 * v82);
  v88 = vmulq_n_f32(
      v87,
      v82 *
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
                                                                                                (float)(v82 *
                                                                                                        v82))) *
                                                                                (float)(v82 *
                                                                                        v82))) *
                                                             (float)(v82 *
                                                                     v82))) *
                                             (float)(v82 * v82))) *
                          (float)(v82 * v82)) +
                  0x1.0000000000000p+0f));
  LANES128(v87).n128_u64[0] =
      LANES64_OF(
          vdup_lane_s32(COERCE_AS(int32x2_t, LANES128(v88).n128_u64[0]), 1))
          .n64_u64[0];
  LANES128(v88).n128_f32[3] =
      v83 *
      (float)((float)((float)-(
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
                                                                                            LANES128(
                                                                                                v86)
                                                                                                .n128_f32
                                                                                                    [0])) *
                                                                            LANES128(
                                                                                v86)
                                                                                .n128_f32
                                                                                    [0])) *
                                                         LANES128(v86)
                                                             .n128_f32[0])) *
                                         LANES128(v86).n128_f32[0])) *
                      LANES128(v86).n128_f32[0]) +
              0x1.0000000000000p+0f);
  v89 = a2[1];
  LANES128(v90).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v89, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
          .n64_u64[0];
  v115 = v88;
  LANES128(v91).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v89, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  LANES128(v92).n128_u64[0] = LANES128(a2[1]).n128_u64[0];
  LANES128(v90).n128_u64[1] = LANES128(v90).n128_u64[0];
  LANES128(v92).n128_u64[1] = LANES128(v91).n128_u64[0];
  v93 = vmulq_f32(v88, v90);
  LANES128(v88).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v88, COERCE_AS(int8x8_t, 0xF0E0D0C0F0E0D0CLL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v88).n128_i8[8] =
      vqtbl1_s8(v115, COERCE_AS(int8x8_t, 0x30201000F0E0D0CLL));
  v94 = vmulq_f32(v92, v88);
  LANES128(v92).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v115, COERCE_AS(int8x8_t, 0x30201000B0A0908LL)))
          .n64_u64[0];
  v95 = vmlaq_f32(v93, COERCE_AS(float32x4_t, GameData_1a83800), v94);
  LANES128(v94).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v89, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v92).n128_u64[1] = LANES128(v87).n128_u64[0];
  LANES128(v91).n128_u64[1] = LANES128(v94).n128_u64[0];
  LANES128(v94).n128_u64[1] = LANES128(a2[1]).n128_u64[0];
  LANES128(v89).n128_u64[0] =
      LANES64_OF(vqtbl1_s8(v115, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v89).n128_i8[8] =
      vqtbl1_s8(v115, COERCE_AS(int8x8_t, 0xB0A090803020100LL));
  v96 = vmlsq_f32(vmlaq_f32(v95, COERCE_AS(float32x4_t, GameData_1a83800),
                            vmulq_f32(v94, v92)),
                  v89, v91);
  v97 = vmulq_f32(v96, v96);
  LANES128(v97).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v97, v97, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v97).n128_u64[0])))
          .n64_u64[0];
  LANES128(v97).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v97).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v97).n128_u64[0])))
          .n64_u64[0];
  LANES128(v97).n128_u64[1] = LANES128(v97).n128_u64[0];
  v98 = vrsqrteq_f32(v97);
  v99 = vmulq_f32(v98, vrsqrtsq_f32(v98, vmulq_f32(v97, v98)));
  result = vbicq_s8(
      vmulq_f32(v96, vmulq_f32(v99, vrsqrtsq_f32(v99, vmulq_f32(v97, v99)))),
      vcgtq_f32(vdupq_n_s32(0x3727C5ACu), v97));
  a2[1] = result;
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void game_zview_d91e00(PSEUDO_X8 x8_, __int64 a1,
                                                  float a3)
{

#pragma clang fp contract(off)
  int8x16_t* a2 = (int8x16_t*)PSEUDO_X8_VALUE(x8_);
  int v6;
  int v7;
  float32x4_t v8;
  float32x4_t v9;
  __int64* v10;
  __int64 v11;
  int v12;
  float v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  int v22;
  int v23;
  float v24;
  int v25;
  int v27;
  int v28;
  __int64 v29;
  __int64 v30;
  __int64* v31;
  __int64 v32;
  __int64 v33;
  float32x4_t v34;
  float32x4_t v35;
  float32x4_t v36;
  float32x4_t v37;
  float v38;
  bool v39;
  unsigned __int64 v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float32x4_t v45;
  float v46;
  float32x4_t v47;
  float32x4_t v48;
  float32x4_t v49;
  float32x4_t v50;
  float32x4_t v51;
  float32x4_t v52;
  int8x16_t v53;
  int8x16_t v54;
  float32x4_t v55;
  int8x16_t v56;
  float32x4_t v57;
  float32x4_t v58;
  int8x16_t result;
  __int64 v60;
  __int64 v61;
  int v62;
  __int64 v63;
  int v64;
  __int64 v65;
  int v66;
  __int64 v67;
  int v68;
  __int64 v69;
  float32x4_t v70;
  float32x4_t v71;
  float32x4_t v72;
  float32x4_t v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  __int128 v80;
  float32x4_t v81;
  float v82;
  float v83;
  __int128 v84;
  float32x4_t v85;
  float32x4_t v86;
  float32x4_t v87;
  float32x4_t v88;
  int8x16_t v89;

  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
    v60 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v60;
    __cxa_guard_release((__int64)&GameData_21a6130);
  }
  v84 = GameData_21a6120;
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                            memory_order_acquire) &
       1) == 0 &&
      __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
    v61 = *((_QWORD*)GameData_212c540 + 1);
    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
    *((_QWORD*)&GameData_21a6120 + 1) = v61;
    __cxa_guard_release((__int64)&GameData_21a6130);
  }
  v80 = GameData_21a6120;
  v6 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  v7 = v6 - 2;
  if (v6 < 2) {
    v8 = COERCE_AS(float32x4_t, v80);
    v9 = COERCE_AS(float32x4_t, v84);
    v11 = a1 + 56;
    v10 = *(__int64**)(a1 + 56);
    if (*(__int64**)(v11 + 8) == v10) {
      goto LABEL_48;
    }
    goto LABEL_29;
  }
  v12 = v6;
  v13 = GameRoutine_1a0a6a0(a3, 0x1.0000000000000p+0f);
  v14 = (int)a3;
  v15 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  if (*(_BYTE*)(a1 + 12) == 1) {
    v16 = v14 % v15;
  }
  else {
    v17 = v15 - 1;
    if (v15 - 1 >= v14) {
      v17 = (int)a3;
    }
    if (v14 >= 0) {
      v16 = v17;
    }
    else {
      v16 = 0;
    }
  }
  v18 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  v22 = v18 - 1;
  v23 = v12 - 1;
  v24 = 0x1.0000000000000p+0f;
  v8 = COERCE_AS(float32x4_t, v80);
  v9 = COERCE_AS(float32x4_t, v84);
  if (v18 - 1 >= v16 + 1) {
    v22 = v16 + 1;
  }
  if (v16 >= -1) {
    v25 = v22;
  }
  else {
    v25 = 0;
  }
  if (v16 == v23 & v25 == v23) {
    v27 = v7;
  }
  else {
    v24 = v13;
    v22 = v25;
    v27 = v16;
  }
  if (*(_BYTE*)(a1 + 12) == 1) {
    v27 = v16;
    v24 = v13;
    v28 = (v16 + 1) % v18;
  }
  else {
    v28 = v22;
  }
  v29 = *(_QWORD*)(a1 + 56);
  if (*(_QWORD*)(a1 + 64) != v29) {
    v10 = (__int64*)(v29 + 16LL * v27);
    if (v27 != v28) {
      v31 = (__int64*)(v29 + 16LL * v28);
      v32 = *v10;
      v33 = *v31;
      LANES128(v34).n128_u64[0] = *(_QWORD*)(*v10 + 16);
      {
        __typeof__(v19) z_ = (__typeof__(v19)){0};
        LODWORD(z_) = *(_DWORD*)(*v10 + 24);
        v19 = z_;
      }
      LANES128(v9).n128_u32[0] = *(_DWORD*)(*v10 + 72);
      {
        __typeof__(v20) z_ = (__typeof__(v20)){0};
        LODWORD(z_) = *(_DWORD*)(*v10 + 96);
        v20 = z_;
      }
      {
        __typeof__(v21) z_ = (__typeof__(v21)){0};
        LODWORD(z_) = *(_DWORD*)(*v31 + 24);
        v21 = z_;
      }
      LANES128(v34).n128_u64[1] = v19;
      LANES128(v35).n128_u64[0] = *(_QWORD*)(*v10 + 64);
      LANES128(v35).n128_u64[1] = LANES128(v9).n128_u64[0];
      LANES128(v36).n128_u64[0] = *(_QWORD*)(*v10 + 88);
      LANES128(v36).n128_u64[1] = v20;
      LANES128(v37).n128_u64[0] = *(_QWORD*)(*v31 + 16);
      LANES128(v37).n128_u64[1] = v21;
      if (v24 <= 0x1.0000000000000p+0f) {
        v38 = v24;
      }
      else {
        v38 = 0x1.0000000000000p+0f;
      }
      v39 = v24 < 0x0.0p+0f;
      v40 = 0;
      if (!v39) {
        *(float*)&v40 = v38;
      }
      v41 = 0x1.0000000000000p+0f - *(float*)&v40;
      v42 = v41 * (float)(v41 * v41);
      v43 = *(float*)&v40 * (float)(v41 * (float)(v41 * 0x1.8000000000000p+1f));
      v44 = *(float*)&v40 *
            (float)(*(float*)&v40 *
                    (float)((float)(0x1.0000000000000p+0f - *(float*)&v40) *
                            0x1.8000000000000p+1f));
      v45 = vaddq_f32(vaddq_f32(vmulq_n_f32(v34, v42), vmulq_n_f32(v35, v43)),
                      vmulq_n_f32(v36, v44));
      v46 = *(float*)&v40 * (float)(*(float*)&v40 * *(float*)&v40);
      v47 = vmulq_n_f32(v37, v46);
      if (*(_BYTE*)(*(_QWORD*)(*v10 + 8) + 13LL) == 1) {
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                                  memory_order_acquire) &
             1) == 0) {
          v82 = v42;
          v76 = *(float*)&v40 *
                (float)(*(float*)&v40 *
                        (float)((float)(0x1.0000000000000p+0f - *(float*)&v40) *
                                0x1.8000000000000p+1f));
          v78 = v43;
          v74 = *(float*)&v40 * (float)(*(float*)&v40 * *(float*)&v40);
          v87 = v45;
          v72 = v47;
          v66 = __cxa_guard_acquire((__int64)&GameData_21a6130);
          v47 = v72;
          v46 = v74;
          v42 = v82;
          v45 = v87;
          v44 = v76;
          v43 = v78;
          if (v66 != 0) {
            v67 = *((_QWORD*)GameData_212c540 + 1);
            *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
            *((_QWORD*)&GameData_21a6120 + 1) = v67;
            __cxa_guard_release((__int64)&GameData_21a6130);
            v47 = v72;
            v46 = v74;
            v42 = v82;
            v45 = v87;
            v44 = v76;
            v43 = v78;
          }
        }
        v48 = COERCE_AS(float32x4_t, GameData_21a6120);
        v32 = *v10;
        v33 = *v31;
      }
      else {
        LANES128(v48).n128_u64[0] = *(_QWORD*)(v32 + 28);
        {
          __typeof__(v40) z_ = (__typeof__(v40)){0};
          LODWORD(z_) = *(_DWORD*)(v32 + 36);
          v40 = z_;
        }
        LANES128(v48).n128_u64[1] = v40;
      }
      LANES128(v49).n128_u64[0] = *(_QWORD*)(v32 + 76);
      {
        __typeof__(v40) z_ = (__typeof__(v40)){0};
        LODWORD(z_) = *(_DWORD*)(v32 + 84);
        v40 = z_;
      }
      LANES128(v50).n128_u64[0] = *(_QWORD*)(v32 + 100);
      v9 = vaddq_f32(v45, v47);
      LANES128(v49).n128_u64[1] = v40;
      {
        __typeof__(v40) z_ = (__typeof__(v40)){0};
        LODWORD(z_) = *(_DWORD*)(v32 + 108);
        v40 = z_;
      }
      LANES128(v50).n128_u64[1] = v40;
      if (*(_BYTE*)(*(_QWORD*)(v33 + 8) + 13LL) == 1) {
        if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                                  memory_order_acquire) &
             1) == 0) {
          v83 = v42;
          v88 = v9;
          v70 = v50;
          v71 = v49;
          v73 = v48;
          v75 = v46;
          v77 = v44;
          v79 = v43;
          v68 = __cxa_guard_acquire((__int64)&GameData_21a6130);
          v50 = v70;
          v49 = v71;
          v48 = v73;
          v46 = v75;
          v44 = v77;
          v43 = v79;
          v42 = v83;
          v9 = v88;
          if (v68 != 0) {
            v69 = *((_QWORD*)GameData_212c540 + 1);
            *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
            *((_QWORD*)&GameData_21a6120 + 1) = v69;
            __cxa_guard_release((__int64)&GameData_21a6130);
            v50 = v70;
            v49 = v71;
            v48 = v73;
            v46 = v75;
            v44 = v77;
            v43 = v79;
            v42 = v83;
            v9 = v88;
          }
        }
        v51 = COERCE_AS(float32x4_t, GameData_21a6120);
      }
      else {
        LANES128(v51).n128_u64[0] = *(_QWORD*)(v33 + 28);
        PSEUDO_LOW_LANE128(v47, n128_u32, *(_DWORD*)(v33 + 36));
        LANES128(v51).n128_u64[1] = LANES128(v47).n128_u64[0];
      }
      LANES128(v9).n128_u32[3] = 0;
      v8 = vaddq_f32(
          vaddq_f32(vaddq_f32(vmulq_n_f32(v48, v42), vmulq_n_f32(v49, v43)),
                    vmulq_n_f32(v50, v44)),
          vmulq_n_f32(v51, v46));
      goto LABEL_47;
    }
  LABEL_29:
    v30 = *v10;
    LANES128(v9).n128_u64[0] = *(_QWORD*)(*v10 + 16);
    LANES128(v9).n128_u64[1] = *(unsigned int*)(*v10 + 24);
    if (*(_BYTE*)(*(_QWORD*)(*v10 + 8) + 13LL) == 1) {
      if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                                memory_order_acquire) &
           1) == 0) {
        v86 = v9;
        v64 = __cxa_guard_acquire((__int64)&GameData_21a6130);
        v9 = v86;
        if (v64 != 0) {
          v65 = *((_QWORD*)GameData_212c540 + 1);
          *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
          *((_QWORD*)&GameData_21a6120 + 1) = v65;
          __cxa_guard_release((__int64)&GameData_21a6130);
          v9 = v86;
        }
      }
      v8 = COERCE_AS(float32x4_t, GameData_21a6120);
    }
    else {
      LANES128(v8).n128_u64[0] = *(_QWORD*)(v30 + 28);
      LANES128(v8).n128_u32[2] = *(_DWORD*)(v30 + 36);
    }
  LABEL_47:
    LANES128(v8).n128_u32[3] = 0;
  }
LABEL_48:
  LANES128(*(a2)).n128_u64[0] = 0;
  LANES128(*(a2)).n128_u64[1] = 0;
  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a5680,
                            memory_order_acquire) &
       1) == 0) {
    v81 = v8;
    v85 = v9;
    v62 = __cxa_guard_acquire((__int64)&GameData_21a5680);
    v8 = v81;
    v9 = v85;
    if (v62 != 0) {
      v63 = *((_QWORD*)GameData_212c2f8 + 1);
      *(_QWORD*)&GameData_21a5670 = *(_QWORD*)GameData_212c2f8;
      *((_QWORD*)&GameData_21a5670 + 1) = v63;
      __cxa_guard_release((__int64)&GameData_21a5680);
      v8 = v81;
      v9 = v85;
    }
  }
  LANES128(*(a2)).n128_u64[0] = LANES128(v9).n128_u64[0];
  v52 = vmulq_f32(v8, vdupq_n_s32(0x3C8EFA35u));
  v53 = *a2;
  LANES128(v53).n128_u64[1] = LANES128(v9).n128_u32[2];
  *a2 = v53;
  math_Quat_FromYawPitchRoll((void*)(&v89), LANES128(v52).n128_f32[0],
                             LANES128(v52).n128_f32[1],
                             LANES128(v52).n128_f32[2]);
  v54 = v89;
  LANES128(a2[1]).n128_u64[0] = LANES128(v89).n128_u64[0];
  LANES128(a2[1]).n128_u64[1] = LANES128_OF(vextq_s8(v54, v54, 8u)).n128_u64[0];
  v55 = a2[1];
  v56 = vmulq_f32(v55, v55);
  LANES128(v56).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v56, v56, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v56).n128_u64[0])))
          .n64_u64[0];
  LANES128(v56).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v56).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v56).n128_u64[0])))
          .n64_u64[0];
  LANES128(v56).n128_u64[1] = LANES128(v56).n128_u64[0];
  v57 = vrsqrteq_f32(v56);
  v58 = vmulq_f32(v57, vrsqrtsq_f32(v57, vmulq_f32(v56, v57)));
  result = vbicq_s8(
      vmulq_f32(v55, vmulq_f32(v58, vrsqrtsq_f32(v58, vmulq_f32(v56, v58)))),
      vcgtq_f32(vdupq_n_s32(0x3727C5ACu), v56));
  a2[1] = result;
  {
    result;
    return;
  }
}

#pragma GCC visibility pop
