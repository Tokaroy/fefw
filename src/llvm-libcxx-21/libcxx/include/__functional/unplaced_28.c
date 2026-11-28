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

#pragma GCC visibility pop
