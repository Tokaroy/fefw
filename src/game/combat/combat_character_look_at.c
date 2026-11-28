#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_combat_CombatCharacterLookAt_vtable[])();
extern __int64 (*game_combat_CombatCharacterSubsystem_vtable[])();
extern __int64 GameData_21ec7b0;
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 CombatCharacterLookAt_Destructor(_QWORD* a1);
__int64 CombatCharacterLookAt_DeletingDestructor(_QWORD* a1);
__int64 CharacterBuilder_1084a50(__int64, _BYTE*);
__int64 GameHr_1068130(__int64);
__int64 GameHr_10682a0(__int64);
float GameRoutine_1a0a550(float, float);
__int128* Vector_650e00();
void CombatCharacterLookAt_11029a0(float32x4_t* a1);

__int64 CombatCharacterLookAt_Destructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 result;

  *a1 = game_combat_CombatCharacterLookAt_vtable;
  if (GameData_21ec7b0 == 0 || (v1 = *(_QWORD*)(GameData_21ec7b0 + 8)) == 0 ||
      (*(_BYTE*)(v1 + 112) & 0x40) == 0) {
    v2 = a1[1];
    v3 = *(_QWORD*)(v2 + 80);
    if (v3 != 0) {
      v4 = *(_QWORD*)(v2 + 88);
      if (*(_QWORD*)(v3 + 8) != -1 && v4 != 0) {
        *(_DWORD*)(*(_QWORD*)(v4 + 112) + 160LL) = 0;
      }
    }
  }
  *a1 = game_combat_CombatCharacterSubsystem_vtable;
  result = a1[3];
  if (result != 0) {
    return std___1___shared_weak_count___release_weak(result);
  }
  return result;
}

__int64 CombatCharacterLookAt_DeletingDestructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v7;
  __int64 v8;

  *a1 = game_combat_CombatCharacterLookAt_vtable;
  if (GameData_21ec7b0 == 0 || (v2 = *(_QWORD*)(GameData_21ec7b0 + 8)) == 0 ||
      (*(_BYTE*)(v2 + 112) & 0x40) == 0) {
    v3 = a1[1];
    v4 = *(_QWORD*)(v3 + 80);
    if (v4 != 0) {
      v5 = *(_QWORD*)(v3 + 88);
      if (*(_QWORD*)(v4 + 8) != -1 && v5 != 0) {
        *(_DWORD*)(*(_QWORD*)(v5 + 112) + 160LL) = 0;
      }
    }
  }
  v7 = a1[3];
  *a1 = game_combat_CombatCharacterSubsystem_vtable;
  if (v7 != 0) {
    std___1___shared_weak_count___release_weak(v7);
  }
  v8 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v8 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v8, a1);
}

void CombatCharacterLookAt_11029a0(float32x4_t* a1)
{

#pragma clang fp contract(off)
  unsigned __int64 v2;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v9;
  __int64 v11;
  unsigned __int32 v12;
  float32x4_t* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  float32x4_t v17;
  float32x4_t v18;
  int8x16_t v19;
  float32x4_t v20;
  float32x4_t v21;
  __int128* v22;
  float32x4_t v23;
  float32x4_t* v24;
  int16x4_t v25;
  float v26;
  unsigned __int64 v27;
  __int64 v28;
  float v29;
  __int64 v30;
  float v31;
  float32x4_t v32;
  float32x4_t v33;
  int8x16_t v34;
  float32x4_t v35;
  float32x4_t v36;
  float32x4_t v37;
  __int128 v38;
  int8x16_t v39;
  float32x4_t v40;
  float32x4_t v41;

  if (LANES128(a1[2]).n128_u32[2] == 0) {
    return;
  }
  v2 = LANES128(a1[1]).n128_u64[1];
  if (v2 == 0 ||
      !(*(_QWORD*)(v2 + 8) != -1 & LANES128(a1[2]).n128_u64[0] != 0)) {
    return;
  }
  if (GameData_21ec7b0 != 0 && (v4 = *(_QWORD*)(GameData_21ec7b0 + 8)) != 0 &&
      (*(_WORD*)(v4 + 112) & 0x1020) != 0) {
    return;
  }
  v5 = LANES128(*a1).n128_u64[1];
  v6 = *(_QWORD*)(v5 + 80);
  if (v6 == 0) {
    return;
  }
  v7 = *(_QWORD*)(v5 + 88);
  if (!(*(_QWORD*)(v6 + 8) != -1 & v7 != 0)) {
    return;
  }
  v9 = *(_QWORD*)(v7 + 112);
  if (*(_DWORD*)(v9 + 96) != 0) {
    return;
  }
  v11 = CharacterBuilder_1084a50(v7, "-Jnt_C_Head");
  if (v11 == 0) {
    return;
  }
  v12 = LANES128(a1[2]).n128_u32[2];
  v13 = a1;
  v40 = *(float32x4_t*)(v11 + 48);
  if (v12 == 2) {
    v14 = GameHr_10682a0(LANES128(*a1).n128_i64[1]);
  }
  else {
    if (v12 != 1) {
      goto LABEL_24;
    }
    v14 = GameHr_1068130(LANES128(*a1).n128_i64[1]);
  }
  v15 = v14;
  v13 = a1;
  if (v14 == 0) {
    goto LABEL_24;
  }
  (void)*(volatile __int64*)(*(_QWORD*)(v14 + 80) + 8);
  v16 = CharacterBuilder_1084a50(*(_QWORD*)(v14 + 88), "-Jnt_C_Head");
  v13 = a1;
  if (v16 == 0) {
    goto LABEL_24;
  }
  LANES128(v17).n128_u64[0] = *(_QWORD*)(v15 + 40);
  LANES128(v17).n128_u32[1] = *(_DWORD*)(v16 + 52);
  LANES128(v17).n128_u64[1] = (unsigned int)HIDWORD(*(_QWORD*)(v15 + 40));
  goto LABEL_25;

LABEL_24:
  (void)*(volatile __int64*)(*(_QWORD*)(LANES128(*v13).n128_u64[1] + 80) + 8);
  v17 = vaddq_f32(
      *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(LANES128(*v13).n128_u64[1] + 88) +
                                 112LL) +
                      336LL),
      *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(LANES128(*v13).n128_u64[1] + 88) +
                                 112LL) +
                      352LL));

LABEL_25:
  v18 = vsubq_f32(v17, v40);
  v19 = vmulq_f32(v18, v18);
  LANES128(v19).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v19, v19, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v19).n128_u64[0])))
          .n64_u64[0];
  LANES128(v19).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v19).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v19).n128_u64[0])))
          .n64_u64[0];
  LANES128(v19).n128_u64[1] = LANES128(v19).n128_u64[0];
  v20 = vrsqrteq_f32(v19);
  v21 = vmulq_f32(v20, vrsqrtsq_f32(v20, vmulq_f32(v19, v20)));
  v39 = vbicq_s8(
      vmulq_f32(v18, vmulq_f32(v21, vrsqrtsq_f32(v21, vmulq_f32(v19, v21)))),
      vceqzq_f32(v19));
  v22 = Vector_650e00();
  v23 = a1[3];
  v24 = a1;
  LANES64(v25).n64_u64[0] =
      LANES64_OF(vmovn_s32(vceqq_f32(v23, *(float32x4_t*)v22))).n64_u64[0];
  if ((LANES64(v25).n64_u8[0] & 1) != 0 && (LANES64(v25).n64_u8[2] & 1) != 0 &&
      (LANES64(v25).n64_u8[4] & 1) != 0) {
    v26 = 0x1.0000000000000p+0f;
    v27 = *(_QWORD*)(LANES128(*a1).n128_u64[1] + 80);
    if (v27 != 0) {
      (void)*(volatile __int64*)(v27 + 8);
    }
  }
  else {
    v27 = LANES128(*a1).n128_u64[1];
    v28 = *(_QWORD*)(v27 + 80);
    if (v28 != 0) {
      v29 = 0x1.11570c0000000p-5f;
      if (*(_QWORD*)(v28 + 8) != -1) {
        v30 = *(_QWORD*)(v27 + 88);
        if (v30 != 0) {
          v29 = (float)(*(float*)(*(_QWORD*)(v30 + 304) + 16LL) *
                        0x1.0aef000000000p+4f) *
                0x1.0624de0000000p-10f;
          v26 = 0x0.0p+0f;
          if (!(v29 > 0x0.0p+0f)) {
            goto LABEL_36;
          }
        }
      }
    }
    else {
      v29 = 0x1.11570c0000000p-5f;
    }
    v31 =
        GameRoutine_1a0a550(0x1.99999a0000000p-1f, v29 * 0x1.df851e0000000p+4f);
    v24 = a1;
    v26 = 0x1.0000000000000p+0f - v31;
    v23 = a1[3];
  }

LABEL_36:
  v32 = vaddq_f32(v23, vmulq_n_f32(vsubq_f32(v39, v23), v26));
  LANES128(v24[3]).n128_u64[0] = LANES128(v32).n128_u64[0];
  v33 = v24[3];
  LANES128(v33).n128_u64[1] = LANES128(v32).n128_u32[2];
  v34 = vmulq_f32(v33, v33);
  LANES128(v34).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v34, v34, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0])))
          .n64_u64[0];
  LANES128(v34).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0])))
          .n64_u64[0];
  LANES128(v34).n128_u64[1] = LANES128(v34).n128_u64[0];
  v35 = vrsqrteq_f32(v34);
  v36 = vmulq_f32(v35, vrsqrtsq_f32(v35, vmulq_f32(v34, v35)));
  v37 = vbicq_s8(
      vmulq_f32(v33, vmulq_f32(v36, vrsqrtsq_f32(v36, vmulq_f32(v34, v36)))),
      vceqzq_f32(v34));
  LANES128(v33).n128_u64[0] = 0x41A0000041A00000LL;
  LANES128(v33).n128_u64[1] = 0x41A0000041A00000LL;
  v24[3] = v37;
  *(_QWORD*)(v9 + 156) = 0x3F8000003F800000LL;
  *(_DWORD*)(v9 + 164) = 1065353216;
  v41 = vaddq_f32(v40, vmulq_f32(v37, v33));
  *(_QWORD*)(v9 + 128) = LANES128(v41).n128_u64[0];
  v38 = *(_OWORD*)(v9 + 128);
  *((_QWORD*)&v38 + 1) = LANES128(v41).n128_u32[2];
  *(_OWORD*)(v9 + 128) = v38;
}

#pragma GCC visibility pop
