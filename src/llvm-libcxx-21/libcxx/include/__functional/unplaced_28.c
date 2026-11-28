#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void
Layout_1363e00(PSEUDO_X8, unsigned __int64 result, __int64);
__int64* Util_1580bf0(__int64* result, __int64, unsigned __int8, char, char,
                      char, char, char);
__int64 AIThink_11eff60(__int64);
__int64 AIThink_120b090(__int64);
__int64 AIThink_1281f00(__int64, int, unsigned int, unsigned int);
__int64 CharacterAnimator_1079d90(__int64);
__int64 GameRoutine_12169e0(__int64, int);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 GameRoutine_e41bc0(__int64);
__int64 Unit_6ca760(__int64, _DWORD*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_AIThink_RageCore(__int64);
__int64 game_combat_e414c0(__int64, unsigned int*);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
bool GameRoutine_e412a0(__int64, int);
bool game_HasActiveSkill_843420(_DWORD*, __int64);
char* game_util_Format(const char*, ...);
extern _DWORD* game_g_shared_system_skills_ptr_alt1;
extern _QWORD game_g_shared_system_skills_ptr;
extern __int64* GameData_212dfc0[2];
extern __int64 GameData_2131978[6];
extern __int64 GameData_21cd108;
extern __int64 GameData_21d99a8;
extern __int64 GameData_21d99b0;
extern __int64 fw_memory_g_heap_manager_ptr;
unsigned __int64 GameRoutine_1a09c70(const char*);
void Unit_6d8180(__int64, __int64, int);
void __attribute__((noreturn)) GameRoutine_a78a90();
void game_combat_e3f8b0(_QWORD*);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 llvm_libcxx_21_libcxx_include___functional_894930(__int64 a1,
                                                          __int64* a2,
                                                          __int64* a3);
void llvm_libcxx_21_libcxx_include___functional_e552a0(__int64 a1, __int64* a2,
                                                       int* a3);
void llvm_libcxx_21_libcxx_include___functional_e555e0(__int64 a1, __int64* a2,
                                                       int* a3, double a4,
                                                       double a5, double a6,
                                                       double a7);
__int64 llvm_libcxx_21_libcxx_include___functional_12004c0(__int64 a1, int a2);
__int64 llvm_libcxx_21_libcxx_include___functional_120b080(__int64 a1);
__int64 llvm_libcxx_21_libcxx_include___functional_120b2b0(__int64 a1);
__int64 llvm_libcxx_21_libcxx_include___functional_12169c0(__int64 a1, int a2);
__int64 llvm_libcxx_21_libcxx_include___functional_1277180(__int64 a1);
__int64 llvm_libcxx_21_libcxx_include___functional_1281e60(__int64 a1, int a2,
                                                           __int64 a3);
void __attribute__((noreturn))
llvm_libcxx_21_libcxx_include___functional_1518fc0();
__int64 llvm_libcxx_21_libcxx_include___functional_15af2c0(_QWORD** a1,
                                                           unsigned __int8* a2,
                                                           _DWORD* a3);

__int64 llvm_libcxx_21_libcxx_include___functional_894930(__int64 a1,
                                                          __int64* a2,
                                                          __int64* a3)
{
  __int64 v3;
  int v5;

  v3 = *a2;
  Unit_6d8180(*a2, *a3, 0);
  v5 = *(_DWORD*)(game_g_shared_system_skills_ptr + 0x1AC) & 0xFFF;
  return Unit_6ca760(v3, &v5);
}

void llvm_libcxx_21_libcxx_include___functional_e552a0(__int64 a1, __int64* a2,
                                                       int* a3)
{

#pragma clang fp contract(off)
  unsigned __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  float v7;
  float v8;
  __int64 v9;
  __int64 v10;
  float v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  char v17;
  __int64 v18;
  char v19;
  float v20;
  __int64 v21;

  v3 = *a3;
  v4 = *a2;
  v5 = v3 + 1;
  v6 = *(_QWORD*)(*a2 + 104);
  LODWORD(v3) = 1812433253 * ((v3 >> 30) ^ v3) + 1;
  v7 = vcvts_n_f32_u64(
           (unsigned __int16)(((1812433253 * (v5 ^ (v5 >> 30)) + 2) >> 19) ^
                              (((unsigned int)v3 ^ ((_DWORD)v3 << 11)) >> 8) ^
                              (-30363 * (v5 ^ (v5 >> 30)) + 2) ^ v3 ^
                              ((_WORD)v3 << 11)),
           0x10u) /
       0x1.99999a0000000p-1f;
  if (v7 <= 0x1.0000000000000p+0f) {
    v8 = v7;
  }
  else {
    v8 = 0x1.0000000000000p+0f;
  }
  if (v8 >= 0x1.0000000000000p+0f) {
    if (GameRoutine_e412a0(*(_QWORD*)(*a2 + 104), -574916402)) {
      *(_DWORD*)(v6 + 48) = -574916402;
      v17 = *(_BYTE*)(v6 + 80);
      *(_BYTE*)(v6 + 52) = 1;
      *(_DWORD*)(v6 + 53) = 0;
      *(_DWORD*)(v6 + 60) = 0;
      *(_BYTE*)(v6 + 64) = 0;
      *(_DWORD*)(v6 + 68) = 0;
      *(_BYTE*)(v6 + 72) = 0;
      *(_DWORD*)(v6 + 76) = 0;
      if ((v17 & 1) == 0) {
        *(_BYTE*)(v6 + 80) = 1;
      }
      if ((*(_BYTE*)(v6 + 44) & 1) == 0 &&
          (game_combat_e414c0(v6, (unsigned int*)(v6 + 48)) & 1) != 0 &&
          (*(_BYTE*)(v6 + 80) & 1) != 0) {
        *(_BYTE*)(v6 + 80) = 0;
      }
    }
  }
  else {
    v9 = GameRoutine_e41bc0(*(_QWORD*)(*a2 + 104));
    v10 = CharacterAnimator_1079d90(v9);
    v11 = *(float*)(v10 + 12);
    v13 = *(_QWORD*)(v10 + 40);
    v12 = *(_QWORD*)(v10 + 48);
    v14 = v12 - v13;
    v15 = fw_memory_g_heap_manager_ptr;
    if (v12 == v13) {
      v16 = 0;
    }
    else {
      if ((v14 & 0x8000000000000000LL) != 0) {
        GameRoutine_a78a90();
      }
      v16 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v12 - v13, 16, 0);
      GameRoutine_1a0b950(v16, v13, v14);
    }
    v18 = *(_QWORD*)(v4 + 104);
    if (GameRoutine_e412a0(v18, -574916402)) {
      *(_DWORD*)(v18 + 48) = -574916402;
      v19 = *(_BYTE*)(v18 + 80);
      *(_DWORD*)(v18 + 52) = 0;
      *(_BYTE*)(v18 + 56) = 0;
      *(_DWORD*)(v18 + 60) = 0;
      v20 = v8 * v11;
      *(_DWORD*)(v18 + 69) = 0;
      *(_DWORD*)(v18 + 76) = 0;
      *(_BYTE*)(v18 + 64) = LOBYTE(v20);
      *(_BYTE*)(v18 + 67) = (_BYTE)(COERCE_UNSIGNED_INT(v8 * v11) >> 24);
      *(_WORD*)(v18 + 65) = COERCE_UNSIGNED_INT(v8 * v11) >> 8;
      *(_BYTE*)(v18 + 68) = 1;
      if ((v19 & 1) == 0) {
        *(_BYTE*)(v18 + 80) = 1;
      }
      if ((*(_BYTE*)(v18 + 44) & 1) == 0 &&
          (game_combat_e414c0(v18, (unsigned int*)(v18 + 48)) & 1) != 0 &&
          (*(_BYTE*)(v18 + 80) & 1) != 0) {
        *(_BYTE*)(v18 + 80) = 0;
      }
    }
    if (v16 != 0) {
      v21 = 128;
      if (*(_QWORD*)(*(_QWORD*)v15 + 200LL) == 0) {
        v21 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v15 + v21, v16);
    }
  }
}

void llvm_libcxx_21_libcxx_include___functional_e555e0(__int64 a1, __int64* a2,
                                                       int* a3, double a4,
                                                       double a5, double a6,
                                                       double a7)
{

#pragma clang fp contract(off)
  __int64 v7;
  __int64 v8;
  int v9;
  double v10;
  double v11;
  __int64 v12;
  _QWORD* v13;
  __int64 v14;
  int v15;
  __int64 v16;

  v7 = *a2;
  v8 = *(_QWORD*)(*(_QWORD*)(a1 + 8) + 96LL);
  if (v8 != 0) {
    v9 = *a3;
    v16 = *a2;
    v15 = v9;
    (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64, __int64*,
                                            int*))(*(_QWORD*)v8 + 48LL))(
        (void*)(&v14), v8, &v16, &v15);
    {
      __typeof__(v10) z_ = (__typeof__(v10)){0};
      LODWORD(z_) = DWORDn(v14, sizeof(v14) / 4 - 1);
      v10 = z_;
    }
    {
      __typeof__(v11) z_ = (__typeof__(v11)){0};
      LODWORD(z_) = v14;
      v11 = z_;
    }
  }
  else {
    v10 = 0x0.0p+0;
    v11 = 0x0.0p+0;
  }
  v12 = *(_QWORD*)(v7 + 120);
  v13 = *(_QWORD**)(v12 + 8);
  *(_QWORD*)(v12 + 120) = 0;
  *(_DWORD*)(v12 + 116) = 0;
  *(_QWORD*)(v12 + 40) = 0;
  *(_QWORD*)(v12 + 80) = 0;
  *(_QWORD*)(v12 + 88) = 0;
  *(_DWORD*)(v12 + 24) = LODWORD(v11);
  *(_DWORD*)(v12 + 28) = LODWORD(v10);
  *(_DWORD*)(v12 + 16) = LODWORD(v11);
  *(_DWORD*)(v12 + 20) = LODWORD(v10);
  game_combat_e3f8b0(v13);
}

__int64 llvm_libcxx_21_libcxx_include___functional_12004c0(__int64 a1, int a2)
{
  __int64 v3;
  __int64 v4;
  int v5;
  unsigned int v6;

  if ((*(_BYTE*)(a1 + 2248) & 1) == 0) {
    return 0;
  }
  v3 = GameData_21cd108;
  if (a2 == 229 ||
      (v4 = a1,
       *(_DWORD*)(GameData_21cd108 + 12) = *(char*)(*(_QWORD*)(a1 + 8) + 584LL),
       *(_DWORD*)(v3 + 16) = *(char*)(*(_QWORD*)(a1 + 8) + 585LL),
       *(_BYTE*)(v3 + 20) = 1, v5 = AIThink_11eff60(a1), a1 = v4, v5 != 1) ||
      *(_BYTE*)(v3 + 20) == 1) {
    *(_BYTE*)(v3 + 20) = 0;
    v6 = 0;
    *(_DWORD*)(*(_QWORD*)(a1 + 8) + 1976LL) |= 0x20000u;
  }
  else {
    return 1;
  }
  return v6;
}

__int64 llvm_libcxx_21_libcxx_include___functional_120b080(__int64 a1)
{
  return AIThink_120b090(a1);
}

__int64 llvm_libcxx_21_libcxx_include___functional_120b2b0(__int64 a1)
{
  if (*(_BYTE*)(a1 + 2240) == 5) {
    return 0;
  }
  else {
    return AIThink_120b090(a1);
  }
}

__int64 llvm_libcxx_21_libcxx_include___functional_12169c0(__int64 a1, int a2)
{
  if (*(unsigned __int8*)(a1 + 2240) >= 5u) {
    return GameRoutine_12169e0(a1, a2);
  }
  else {
    return 0;
  }
}

__int64 llvm_libcxx_21_libcxx_include___functional_1277180(__int64 a1)
{
  __int64 result;
  int v3;

  if (*(unsigned __int8*)(a1 + 2240) < 5u) {
    return 0;
  }
  result = game_AIThink_RageCore(a1);
  if ((_DWORD)result != 0) {
    v3 = *(unsigned __int8*)(*(_QWORD*)(a1 + 8) + 2008LL);
    if (*(char*)(*(_QWORD*)(a1 + 8) + 2008LL) < 1) {
      if (*(_BYTE*)(*(_QWORD*)(a1 + 8) + 2008LL) != 0) {
        return 1;
      }
    }
    else {
      ++v3;
    }
    *(_DWORD*)(a1 + 23160) = v3;
    return 1;
  }
  return result;
}

__int64 llvm_libcxx_21_libcxx_include___functional_1281e60(__int64 a1, int a2,
                                                           __int64 a3)
{
  __int64 result;
  int v4;
  __int64 v6;
  int v8;

  if (*(unsigned __int8*)(a1 + 2240) < 5u) {
    return 0;
  }
  v4 = *(__int16*)(a3 + 2);
  result = 0;
  if ((v4 & 0x80000000) == 0 && *(_BYTE*)a3 == 0) {
    v6 = a1;
    result = AIThink_1281f00(a1, a2, 0xFFFFFFFF, 0xFFFFFFFF);
    if ((_DWORD)result != 0) {
      result = 1;
      if ((_WORD)v4 != 0) {
        v8 = (unsigned __int16)v4 + 1;
      }
      else {
        v8 = 0;
      }
      *(_DWORD*)(v6 + 23160) = v8;
      *(_DWORD*)(v6 + 23164) |= a2 == 81;
    }
  }
  return result;
}

void __attribute__((noreturn))

llvm_libcxx_21_libcxx_include___functional_1518fc0()
{
  __udf(0x8002u);
}

__int64 llvm_libcxx_21_libcxx_include___functional_15af2c0(_QWORD** a1,
                                                           unsigned __int8* a2,
                                                           _DWORD* a3)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64* v7;
  __int64 result;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  int v23;
  __int64 v24;
  _QWORD* v25;
  unsigned __int64 v26;
  unsigned int v27;
  int v28;
  unsigned int v29;
  int v30;
  int v31;
  int v32;
  unsigned int v33;
  int v34;
  __int64 v35;
  unsigned __int64 v36;
  __int64 v37;
  __int64 v38;
  char v39;
  char v40;
  __int64 v41;
  __int64 v42;
  char* v43[2];
  struct {
    __int64 v44;
    __int64 v45;
  } v44_;
  struct {
    __int64 v46;
    __int64 v47;
  } v46_;
  struct {
    __int64 v48;
    __int64 v49;
  } v48_;

  v5 = *a2;
  v7 = (unsigned __int64*)*a1[1];
  v43[0] =
      game_util_Format("L_MasteryInfo/L_MasteryInfoItem%02d", *(_DWORD*)a3);
  v43[1] = (const char*)GameRoutine_1a09c70(v43[0]);
  result = v7[1];
  if (result != 0) {
    result = std___1___shared_weak_count_lock(result);
    if (result != 0) {
      v9 = *v7;
      v10 = result;
      if (v9 != 0) {
        Layout_1363e00((void*)(&v44_.v44), v9, (__int64)v43);
        v46_.v46 = 0;
        v46_.v47 = 0;
        if (v44_.v45 != 0 &&
            (v11 = std___1___shared_weak_count_lock(v44_.v45), v46_.v47 = v11,
             v11 != 0) &&
            (v46_.v46 = v44_.v44, v44_.v44 != 0) &&
            (v12 = v11, (v13 = __dynamic_cast(v44_.v44, GameData_212dfc0[0],
                                              GameData_2131978[0], 0)) != 0)) {
          v14 = &v46_.v46;
          v48_.v48 = v13;
          v48_.v49 = v12;
        }
        else {
          v14 = &v48_.v48;
        }
        *v14 = 0;
        v14[1] = 0;
        v4 = v48_.v48;
        v3 = v48_.v49;
        if (v48_.v49 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v48_.v49 + 16),
                                    1u, memory_order_relaxed);
          if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
            std___1___shared_weak_count___release_weak(v3);
          }
        }
        v15 = v46_.v47;
        if (v46_.v47 != 0 &&
            atomic_fetch_add((atomic_ullong* volatile)(v46_.v47 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
          std___1___shared_weak_count___release_weak(v15);
        }
        result = v44_.v45;
        if (v44_.v45 != 0) {
          result = std___1___shared_weak_count___release_weak(v44_.v45);
        }
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
        result = std___1___shared_weak_count___release_weak(v10);
      }
      if (v9 != 0 & v3 != 0) {
        v17 = std___1___shared_weak_count_lock(v3);
        result = std___1___shared_weak_count___release_weak(v3);
        if (v17 == 0 || v4 == 0) {
          if (v17 == 0) {
            return result;
          }
          goto LABEL_68;
        }
        v18 = *a1[2];
        v19 = *a1[3];
        if (v19 != 0 && (_DWORD)v5 == 10 &&
            (v20 = *(_QWORD*)(v19 + 1744),
             v21 =
                 *(unsigned int*)((char*)game_g_shared_system_skills_ptr_alt1 +
                                  0x22C),
             v22 = *(_QWORD*)(v19 + 1752) - v20,
             LODWORD(v48_.v48) =
                 *(_DWORD*)((_BYTE*)game_g_shared_system_skills_ptr_alt1 +
                            0x22C) &
                 0xFFF,
             ((v21 >> 5) & 0x7F) + 1 <= v22 >> 2) &&
            ((*(_DWORD*)(v20 + 4 * ((v21 >> 5) & 0x7F)) >> v21) & 1) != 0) {
          if (game_HasActiveSkill_843420(&v48_.v48, v19 + 1744)) {
            if (*(char*)(v18 + 408) <= 1) {
              v23 = 1;
            }
            else {
              v23 = *(char*)(v18 + 408);
            }
            goto LABEL_38;
          }
          v24 = v18 + 10;
        }
        else {
          v24 = v18 + v5;
        }
        v23 = *(char*)(v24 + 398);
      LABEL_38:
        v25 = (_QWORD*)*a1[3];
        v26 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
        v27 = *((unsigned __int8*)v25 + v5 + 540);
        if ((int)v26 < 1) {
        LABEL_58:
          v40 = 1;
        }
        else {
          v28 = 0;
          if ((unsigned int)v26 >= 0xC) {
            v29 = 12;
          }
          else {
            v29 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
          }
          v30 = *(_DWORD*)(GameData_21d99a8 + 4LL * (unsigned int)(v26 - 1));
          v31 = *(_DWORD*)(GameData_21d99a8 + 4LL * v29 - 4);
          if (v30 >= v31) {
            v30 = v31;
          }
          if (v31 >= (signed __int32)*(_DWORD*)GameData_21d99a8) {
            v32 = v30;
          }
          else {
            v32 = *(_DWORD*)GameData_21d99a8;
          }
          while (1) {
            v33 = (unsigned int)(v28 + v26) >> 1;
            v34 = *(_DWORD*)(GameData_21d99a8 + 4LL * v33);
            if (v32 == v34) {
              break;
            }
            if (v32 < v34) {
              LODWORD(v26) = (unsigned int)(v28 + v26) >> 1;
            }
            else {
              v28 = v33 + 1;
            }
            if (v28 >= (int)v26) {
              if (v27 >= (unsigned __int8)v28) {
                goto LABEL_58;
              }
              goto LABEL_53;
            }
          }
          if (v27 >= (unsigned __int8)(v33 + 1)) {
            goto LABEL_58;
          }
        LABEL_53:
          v35 = v25[218];
          v36 = (unsigned int)*game_g_shared_system_skills_ptr_alt1;
          v37 = v25[219] - v35;
          LODWORD(v48_.v48) = *game_g_shared_system_skills_ptr_alt1 & 0xFFF;
          if (((v36 >> 5) & 0x7F) + 1 > v37 >> 2 ||
              ((*(_DWORD*)(v35 + 4 * ((v36 >> 5) & 0x7F)) >> v36) & 1) == 0 ||
              !game_HasActiveSkill_843420(&v48_.v48, (__int64)(v25 + 218)) ||
              ((v38 = v25[55]) == 0 ? (v39 = 9) : (v39 = *(_BYTE*)(v38 + 16)),
               v40 = 1, ((1 << v39) & 0xF1) == 0)) {
            v41 = v25[55];
            v40 =
                v41 != 0 && (unsigned int)*(unsigned __int8*)(v41 + 16) - 1 < 3;
          }
        }
        v42 = *a1[3];
        *(_BYTE*)(v4 + 1073) = v5;
        result = (__int64)Util_1580bf0((__int64*)(v4 + 88), v42, v5, v23 >= 0,
                                       0, 0, 0, v40);
      LABEL_68:
        if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
          return std___1___shared_weak_count___release_weak(v17);
        }
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
