#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_14d2660(_QWORD, _QWORD);
__int64 GameRoutine_1515810(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1517ac0(_QWORD, _QWORD);
__int64 GameRoutine_65f240(_QWORD, _QWORD);
__int64 GameRoutine_65f710(_QWORD);
__attribute__((swiftcall)) void GameRoutine_70e880(PSEUDO_X8, _QWORD, _QWORD);
__attribute__((swiftcall)) void GameRoutine_70ea50(PSEUDO_X8, _QWORD, _QWORD);
__int64 GameRoutine_714b20(_QWORD*);
__int64 GameRoutine_889be0(_QWORD);
__int64 GameRoutine_ae07e0(_QWORD, _QWORD);
__int64 GmapExploreInfo_135d3c0(_QWORD, _QWORD, _QWORD);
__int64 Impl_13261c0(__int64);
__int64 Impl_1326560(__int64);
__int64 Impl_14def00(_QWORD);
__int64 Impl_1514580(_QWORD, _QWORD);
__int64 Impl_1521320(_QWORD, _QWORD);
__int64 SpotMgr_132ffa0(_QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_VariableManager_SetFlag(void);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 GameData_212cf80[5];
extern __int64 GameData_2131858[2];
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_gmap_GmapClock_instance_;
extern __int64 game_gmap_GmapClock_kDefaultTime_ptr;
extern __int64* GameData_212c780;
extern __int64* GameData_212c790;
extern __int64* GameData_21316e0[15];
extern __int64* GameData_2131820[5];
extern __int64* GameData_2131828[4];
extern __int64* GameData_2131830[3];
extern __int64* GameData_2131838[2];
extern char GameData_1a9f09e;
__int64 Spot_132abc0(__int64 a1);
__int64 Spot_132ac40(__int64 a1, char a2);
__int64 Spot_132ad00(__int64 a1, __int64 a2);
__int64 Spot_132adf0(__int64 a1);
__int64 Spot_132b0a0(__int64 a1);
__int64 Spot_132b100(__int64 a1, char a2);
__int64 Spot_132b230(__int64 a1, __int64 a2);
__int64 Spot_132b480_alt1(__int64 a1, __int64* a2,
                          int a3) __asm__("Spot_132b480");
__int64 Spot_132c920_alt1(__int64 result) __asm__("Spot_132c920");
__int64 game_gmap_Spot_CanPopTroop_lambda0_Invoke(__int64 a1, __int64* a2);
__int64 GameRoutine_132c1c0_alt1(_QWORD, _QWORD) __asm__("GameRoutine_132c1c0");
__int64 GameRoutine_14b92e0(_QWORD, _QWORD);
__int64 GameRoutine_adfd80(_QWORD, _QWORD);
__int64 GameRoutine_ae0060(__int64 result, __int64);
__int64 Impl_13261c0_alt1(_QWORD) __asm__("Impl_13261c0");
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 fw_text_String_CopyTerminated_alt1(_QWORD, _QWORD, _QWORD) __asm__(
    "fw_text_String_CopyTerminated");
__int64 game_gmap_TroopMgr_CountTroop_134e600(__int64, __int64);
__int64 memcmp(_QWORD, _QWORD, _QWORD);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 memmove(_QWORD, _QWORD, _QWORD);
__int64 std___1___hash_memory(_QWORD, _QWORD);
__int64 std___1___next_prime(_QWORD);
__int64 strlen(_QWORD);
__n128 nn_mem_StandardAllocator_Free_alt1(_QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
extern __int64 (*GameData_202b938[])();
extern __int64 (*GameData_202b9c8[])();
extern __int64 (*GameData_202ba48[])();
extern __int64 (*GameData_202bac8[])();
extern __int64 (*GameData_202bbc8[])();
extern __int64 fw_memory_g_heap_manager;
void GameRoutine_132c1c0(__int64*, unsigned __int64);
void __attribute__((noreturn)) GameRoutine_60a210();
void __attribute__((noreturn)) GameRoutine_60a310();
void __attribute__((noreturn)) GameRoutine_8875e0();
void __attribute__((noreturn)) String_60a1d0();
__attribute__((swiftcall)) void game_gmap_Spot_GetEnemies(PSEUDO_X8 x8_,
                                                          __int64 a1);
__attribute__((swiftcall)) void game_gmap_Spot_GetCaravans(PSEUDO_X8 x8_,
                                                           __int64 a1);
bool game_gmap_Spot_CanPopTroop(__int64 a1, char a2);
bool Spot_132ba80(__int64 a1, __int64 a2);
unsigned __int64 Spot_132c460(unsigned __int64 result, __int64 a2);
__attribute__((swiftcall)) void Dir_70e880(PSEUDO_X8, __int64 result, int);
__attribute__((swiftcall)) void Dir_70ea50(PSEUDO_X8, __int16* result, __int64);
__int64* GameRoutine_ae07e0_alt1(__int64) __asm__("GameRoutine_ae07e0");
__int64 GameHr_14d2660(__int64, __int64);
__int64 GameHr_adfd80(__int64 result, int, __int64);
__int64 GameRoutine_14b92e0_alt1(__int64 result,
                                 __int64) __asm__("GameRoutine_14b92e0");
__int64 GmapExploreInfo_135d3c0_alt1(_QWORD*, __int64,
                                     int) __asm__("GmapExploreInfo_135d3c0");
__int64 Impl_14def00_alt1(__int64 result) __asm__("Impl_14def00");
__int64 Impl_1514580_alt1(__int64 result, __int64*) __asm__("Impl_1514580");
__int64 Impl_1521320_alt1(__int64, __int64*) __asm__("Impl_1521320");
__int64 SpotMgr_132ffa0_alt1(unsigned int*) __asm__("SpotMgr_132ffa0");
__int64
game_VariableManager_SetFlag_alt1(__int64 result,
                                  int) __asm__("game_VariableManager_SetFlag");
__int64 game_gmap_1517ac0(__int64, __int64);
unsigned __int64 GameRoutine_65f710_alt1(__int64) __asm__("GameRoutine_65f710");
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 Spot_132b480(__int64 a1, __int64 a2, int a3);
__int64 GameHr_ae0060(__int64 result, __int64);
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
__int64 memmove_alt1(__int64, __int64, unsigned __int64) __asm__("memmove");
__int64
std___1___hash_memory_alt1(__int64,
                           unsigned __int64) __asm__("std___1___hash_memory");
__int64
std___1___next_prime_alt1(unsigned __int64) __asm__("std___1___next_prime");
int memcmp_alt1(__int64, __int64, unsigned __int64) __asm__("memcmp");
unsigned __int64 strlen_alt1(const char*) __asm__("strlen");
void Spot_132c920(__int64* a1);
__attribute__((swiftcall)) void Manager_66c4e0(PSEUDO_X8, unsigned __int8*);
__int64 GameRoutine_14ce840(__int64*, const char*);
__int64 GameRoutine_1a0a690(const char*, int);
__int64 GameRoutine_1a0b940(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 fw_memory_HeapManager_Allocate_alt2(__int64, __int64, __int64,
                                            unsigned int);
__int64 game_HashString(__int64 result);
__int64 game_gmap_1327670(float32x4_t*, float32x4_t*);
__int64 game_gmap_13278a0(float32x4_t*, int, float32x4_t*);
extern _UNKNOWN GameData_1a86d1f;
extern _UNKNOWN GameData_1ab9636;
extern __int128 GameData_1a82f20;
extern __int64* GameData_212c978[152];
extern __int64* GameData_212ca10[133];
extern __int64* GameData_212ca80[119];
extern __int64* snd_g_fileIndex_ptr[2];
float game_gmap_135bbf0(float32x4_t*, float32x4_t*, float32x4_t*);
unsigned __int64 GameRoutine_1325100(__int64, __int64*, _DWORD*);
unsigned __int64 GameRoutine_1a09c70(const char*);
unsigned __int64 fs_6360e0(__int64, __int64, unsigned __int64, char, int);
void GameRoutine_1325de0(__int64);
void SpotMgr_13381e0(__int64*);
void SpotMgr_1338320(__int64, unsigned int*, int*, _QWORD*);
void __attribute__((noreturn)) GameRoutine_1338190();
void __attribute__((noreturn)) GameRoutine_13381b0();
void __attribute__((noreturn)) GameRoutine_1338870();
void __attribute__((noreturn)) GameRoutine_a78a90();
void game_gmap_1329500(__int64, char*, char, char);
void nn_mem_StandardAllocator_Free_alt3(__int64, __int64);
void Spot_132d640(_QWORD* a1);

__attribute__((swiftcall)) void game_gmap_Spot_GetEnemies(PSEUDO_X8 x8_,
                                                          __int64 a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v3;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  _WORD* v10;
  _WORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  struct {
    _QWORD v18[4];
    _QWORD* v19;
  } v18_;
  struct {
    __int64 v20;
    __int64 v21;
    __int64 v22;
  } v20_;

  v6 = COERCE_AS(__typeof__(v6),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v3 = *(_QWORD*)(a1 + 120);
  v20_.v21 = 0;
  v20_.v22 = 0;
  v20_.v20 = 0;
  if (v3 == 0) {
    goto LABEL_11;
  }
  v18_.v18[0] = GameData_202b938;
  v18_.v18[1] = &v20_.v20;
  v18_.v19 = v18_.v18;
  if (game_GameModeData_instance_ != 0) {
    v5 = *(_DWORD*)(game_GameModeData_instance_ + 60);
  }
  else {
    v5 = 0;
  }
  GameHr_adfd80(v3, v5, (__int64)v18_.v18),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if (v18_.v19 == v18_.v18) {
    v7 = 32;
  }
  else {
    if (v18_.v19 == nullptr) {
      goto LABEL_10;
    }
    v7 = 40;
  }
  (*(void (**)(_QWORD*, __int64))(*v18_.v19 + v7))(v18_.v19, v6),
      v6 = COERCE_AS(__typeof__(v6),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_10:
  v8 = v20_.v20;
  if (v20_.v21 != v20_.v20) {
  LABEL_28:
    v16 = v20_.v21;
    v17 = v20_.v22;
    *a2 = v8;
    a2[1] = v16;
    a2[2] = v17;
    return;
  }
LABEL_11:
  if ((unsigned __int8)Impl_13261c0(a1) != 4 && *(_QWORD*)(a1 + 136) != 0) {
    Impl_13261c0(a1),
        v6 = COERCE_AS(__typeof__(v6),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v9 = *(_QWORD*)(a1 + 136);
    if (game_GameModeData_instance_ != 0) {
      v10 = (_WORD*)(v9 + 96);
      v11 = (_WORD*)(v9 + 80);
      if (*(_DWORD*)(game_GameModeData_instance_ + 60) == 3) {
        v11 = v10;
      }
      if (*v11 != 0) {
      LABEL_17:
        Impl_13261c0(a1),
            v6 = COERCE_AS(__typeof__(v6),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v12 = *(_QWORD*)(a1 + 136);
        v18_.v18[0] = GameData_202b9c8;
        v18_.v18[1] = &v20_.v20;
        v18_.v19 = v18_.v18;
        GameRoutine_14b92e0_alt1(v12, (__int64)v18_.v18),
            v6 = COERCE_AS(__typeof__(v6),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        if (v18_.v19 == v18_.v18) {
          v13 = 32;
        }
        else {
          if (v18_.v19 == nullptr) {
          LABEL_27:
            v8 = v20_.v20;
            goto LABEL_28;
          }
          v13 = 40;
        }
        (*(void (**)(__int64))(*v18_.v19 + v13))((__int64)v18_.v19),
            v6 = COERCE_AS(__typeof__(v6),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        goto LABEL_27;
      }
    }
    else if (*(_WORD*)(v9 + 80) != 0) {
      goto LABEL_17;
    }
  }
  v14 = v20_.v20;
  a2[1] = 0;
  a2[2] = 0;
  *a2 = 0;
  if (v14 != 0) {
    v20_.v21 = v14;
    v15 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v15 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v15, v14),
        v6 = COERCE_AS(__typeof__(v6),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
}

__attribute__((swiftcall)) void game_gmap_Spot_GetCaravans(PSEUDO_X8 x8_,
                                                           __int64 a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  __int64 v3;
  __int64* v4;
  __int64 v5;
  char v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  struct {
    __int64 v21;
    __int64 v22;
    __int64 v23;
  } v21_;
  __int64 v24;

  v13 = COERCE_AS(__typeof__(v13),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v21_.v22 = 0;
  v21_.v23 = 0;
  v21_.v21 = 0;
  if (game_GameModeData_instance_ == 0) {
    goto LABEL_13;
  }
  if (*(_DWORD*)(game_GameModeData_instance_ + 60) != 1) {
    goto LABEL_13;
  }
  v3 = *(_QWORD*)(a1 + 120);
  if (v3 == 0) {
    goto LABEL_13;
  }
  v4 = a2;
  if (*(_WORD*)(v3 + 240) == 0) {
    v6 = Impl_13261c0(a1),
    v13 = COERCE_AS(__typeof__(v13),
                    PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    a2 = v4;
    if (v6 == 4 || (v7 = *(_QWORD*)(a1 + 136)) == 0 ||
        *(_WORD*)(v7 + 112) == 0) {
    LABEL_13:
      a2[1] = 0;
      a2[2] = 0;
      *a2 = 0;
      return;
    }
    v3 = *(_QWORD*)(a1 + 120);
    if (v3 == 0) {
      goto LABEL_19;
    }
  }
  v19_.v19[0] = GameData_202ba48;
  v19_.v19[1] = &v21_.v21;
  v19_.v20 = v19_.v19;
  GameHr_ae0060(v3, (__int64)v19_.v19),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  if (v19_.v20 == v19_.v19) {
    v5 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      goto LABEL_17;
    }
    v5 = 40;
  }
  (*(void (**)(__int64))(*v19_.v20 + v5))((__int64)v19_.v20),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_17:
  v8 = v21_.v21;
  if (v21_.v22 != v21_.v21) {
  LABEL_18:
    v9 = v21_.v22;
    v10 = v21_.v23;
    *v4 = v8;
    v4[1] = v9;
    v4[2] = v10;
    return;
  }
LABEL_19:
  if ((unsigned __int8)Impl_13261c0(a1) != 4 && *(_QWORD*)(a1 + 136) != 0) {
    Impl_13261c0(a1),
        v13 = COERCE_AS(__typeof__(v13),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    if (*(_WORD*)(*(_QWORD*)(a1 + 136) + 112LL) == 0) {
      Impl_13261c0(a1),
          v13 = COERCE_AS(__typeof__(v13),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v14 = *(_QWORD*)(a1 + 136);
      v15 = v19_.v19;
      v19_.v19[0] = GameData_202bac8;
      v19_.v19[1] = &v21_.v21;
      v19_.v20 = v19_.v19;
      v16 = *(unsigned __int16*)(v14 + 112);
      if (*(_WORD*)(v14 + 112) == 0) {
        goto LABEL_33;
      }
      v17 = 8;
      do {
        v24 = *(_QWORD*)(*(_QWORD*)(v14 + 120) + v17);
        if (v19_.v20 == nullptr) {
          GameRoutine_60a310(),
              v13 = COERCE_AS(__typeof__(v13),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
        (*(void (**)(_QWORD*, __int64*))(*v19_.v20 + 48LL))(v19_.v20, &v24),
            v13 = COERCE_AS(__typeof__(v13),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        --v16;
        v17 += 16;
      } while (v16 != 0);
      v15 = v19_.v20;
      if (v19_.v20 == v19_.v19) {
      LABEL_33:
        v18 = 32;
      }
      else {
        if (v19_.v20 == nullptr) {
        LABEL_35:
          v8 = v21_.v21;
          goto LABEL_18;
        }
        v18 = 40;
      }
      (*(void (**)(_QWORD*, __int64))(*v15 + v18))(v15, v13),
          v13 = COERCE_AS(__typeof__(v13),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      goto LABEL_35;
    }
  }
  v11 = v21_.v21;
  v4[1] = 0;
  v4[2] = 0;
  *v4 = 0;
  if (v11 != 0) {
    v21_.v22 = v11;
    v12 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v12 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v12, v11),
        v13 = COERCE_AS(__typeof__(v13),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
}

bool game_gmap_Spot_CanPopTroop(__int64 a1, char a2)
{
  int v4;
  _BOOL8 result;
  int v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  __int64 v11;
  struct {
    __int64 (**v12)();
    char v13;
    char gap9_[23];
    __int64 (***v14)();
  } v12_;

  if ((unsigned __int8)Impl_13261c0(a1) != 5 &&
      (unsigned __int8)Impl_13261c0(a1) != 6 &&
      (unsigned __int8)Impl_13261c0(a1) != 7 &&
      (unsigned __int8)Impl_13261c0(a1) != 10 &&
      (unsigned __int8)Impl_13261c0(a1) != 11) {
    return false;
  }
  v4 = (unsigned __int8)Impl_13261c0(a1);
  result = false;
  if (v4 != 4 && *(_QWORD*)(a1 + 136) != 0) {
    v12_.v12 = GameData_202bbc8;
    v12_.v13 = a2 & 1;
    v12_.v14 = &v12_.v12;
    v6 = game_gmap_TroopMgr_CountTroop_134e600(a1, (__int64)&v12_.v12);
    if (v12_.v14 == &v12_.v12) {
      v7 = 4;
    }
    else {
      if (v12_.v14 == nullptr) {
        goto LABEL_13;
      }
      v7 = 5;
    }
    ((__int64 (*)(__int64))(*v12_.v14)[v7])((__int64)v12_.v14);
  LABEL_13:
    if (v6 > 0) {
      return false;
    }
    v8 = *(_QWORD*)(a1 + 280);
    if (v8 != 0) {
      v9 = (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v8 + 24LL))(v8);
      v10 = *(_QWORD*)(a1 + 280);
      if (v9 == 1) {
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v10 + 112LL))(v10) & 1) == 0 &&
            *(_QWORD*)(a1 + 280) != 0) {
          return false;
        }
      }
      else if (v10 != 0) {
        return false;
      }
    }
    if (game_GameModeData_instance_ == 0) {
      goto LABEL_30;
    }
    v11 = *(_QWORD*)(game_GameModeData_instance_ + 24);
    if (v11 == 0) {
      goto LABEL_30;
    }
    if (*(_BYTE*)(v11 + 152) == 4 &&
        *(_QWORD*)(v11 + 168) == *(_QWORD*)(a1 + 120)) {
      return false;
    }
    if (*(_BYTE*)(v11 + 152) == 6) {
      result = false;
      if (*(_QWORD*)(v11 + 168) == *(_QWORD*)(a1 + 120) ||
          (*(_BYTE*)(a1 + 112) & 1) != 0) {
        return result;
      }
    }
    else {
    LABEL_30:
      if ((*(_BYTE*)(a1 + 112) & 1) != 0) {
        return false;
      }
    }
    return *(_BYTE*)(a1 + 176) != 2;
  }
  return result;
}

__int64 Spot_132abc0(__int64 a1)
{
  __int64 result;

  result = *(_QWORD*)(a1 + 280);
  if (result != 0) {
    return ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)result + 24LL))(
                result) != 1 ||
            ((*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 280) + 112LL))(
                 *(_QWORD*)(a1 + 280)) &
             1) == 0) &&
           *(_QWORD*)(a1 + 280) != 0;
  }
  return result;
}

__int64 Spot_132ac40(__int64 a1, char a2)
{
  __int64 result;
  __int64 v4;
  __int64 v5;

  if ((a2 & 1) != 0) {
    result = game_GameModeData_instance_;
    if (game_GameModeData_instance_ == 0) {
      return result;
    }
    result = GameRoutine_714b20((_QWORD*)game_GameModeData_instance_);
    if (result == 0) {
      return result;
    }
    v4 = result;
    while (*(_BYTE*)(v4 + 33) != 18) {
      if ((GameRoutine_889be0(v4) & 1) != 0 || *(_BYTE*)(v4 + 32) != 0) {
        v4 = *(_QWORD*)(*(_QWORD*)(v4 + 24) + 16LL);
        if (v4 != 0) {
          continue;
        }
      }
      return 0;
    }
  }
  return game_GameModeData_instance_ != 0 &&
         (v5 = *(_QWORD*)(game_GameModeData_instance_ + 24)) != 0 &&
         *(_BYTE*)(v5 + 152) == 4 &&
         *(_QWORD*)(v5 + 168) == *(_QWORD*)(a1 + 120);
}

__int64 Spot_132ad00(__int64 a1, __int64 a2)
{
  __int64 v4;
  __int64 v5;
  __int64 result;
  __int64* v7;
  __int64 v8;
  __int64* v9;
  _BYTE v10[12];

  v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      96, 16, 0);
  v5 = v4;
  if (a2 != 0) {
    result = GameRoutine_1515810(v4, a1, a2);
  }
  else {
    v7 = GameData_21316e0[0];
    *(_DWORD*)(v4 + 16) = 0;
    *(_QWORD*)v4 = v7 + 2;
    *(_QWORD*)(v4 + 8) = 0;
    if (game_gmap_GmapClock_instance_ != 0) {
      v8 = game_gmap_GmapClock_instance_ + 8;
    }
    else {
      v8 = game_gmap_GmapClock_kDefaultTime_ptr;
    }
    GameRoutine_70e880((void*)v10, v8, 6);
    result = X8CALL_X0(__int64, GameRoutine_70ea50((void*)(v5 + 20), v8, v10));
    *(_QWORD*)(v5 + 32) = a1;
    *(_BYTE*)(v5 + 42) = 0;
    *(_WORD*)(v5 + 40) = 256;
    v9 = GameData_2131820[0];
    *(_DWORD*)(v5 + 44) = 0;
    *(_DWORD*)(v5 + 48) = 0;
    *(_QWORD*)(v5 + 56) = 0;
    *(_QWORD*)(v5 + 64) = 0;
    *(_QWORD*)(v5 + 72) = 0;
    *(_QWORD*)(v5 + 80) = 0;
    *(_BYTE*)(v5 + 88) = 0;
    *(_QWORD*)v5 = v9 + 2;
  }
  *(_QWORD*)(a1 + 280) = v5;
  return result;
}

__int64 Spot_132adf0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 result;
  __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64* v8;
  __int64* v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  _BYTE v13[12];

  v2 = *(_QWORD*)(a1 + 280);
  if (v2 == 0 ||
      (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v2 + 24LL))(v2) == 1 &&
          ((*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 280) + 112LL))(
               *(_QWORD*)(a1 + 280)) &
           1) != 0 ||
      (v3 = *(_QWORD*)(a1 + 280)) == 0) {
    result = Impl_13261c0(a1);
    switch ((unsigned __int8)result) {
    case 9u:
      v5 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 80, 16, 0);
      v11 = GameData_21316e0[0];
      *(_DWORD*)(v5 + 16) = 0;
      *(_QWORD*)v5 = v11 + 2;
      *(_QWORD*)(v5 + 8) = 0;
      if (game_gmap_GmapClock_instance_ != 0) {
        v12 = game_gmap_GmapClock_instance_ + 8;
      }
      else {
        v12 = game_gmap_GmapClock_kDefaultTime_ptr;
      }
      GameRoutine_70e880((void*)v13, v12, 6);
      result =
          X8CALL_X0(__int64, GameRoutine_70ea50((void*)(v5 + 20), v12, v13));
      *(_QWORD*)(v5 + 32) = a1;
      *(_BYTE*)(v5 + 42) = 0;
      *(_QWORD*)(v5 + 48) = 0;
      *(_QWORD*)(v5 + 56) = 0;
      *(_QWORD*)(v5 + 64) = 0;
      *(_DWORD*)(v5 + 72) = 0;
      *(_WORD*)(v5 + 40) = 256;
      v8 = GameData_2131830[0];
      break;
    case 8u:
      v5 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 80, 16, 0);
      v9 = GameData_21316e0[0];
      *(_DWORD*)(v5 + 16) = 0;
      *(_QWORD*)v5 = v9 + 2;
      *(_QWORD*)(v5 + 8) = 0;
      if (game_gmap_GmapClock_instance_ != 0) {
        v10 = game_gmap_GmapClock_instance_ + 8;
      }
      else {
        v10 = game_gmap_GmapClock_kDefaultTime_ptr;
      }
      GameRoutine_70e880((void*)v13, v10, 6);
      result =
          X8CALL_X0(__int64, GameRoutine_70ea50((void*)(v5 + 20), v10, v13));
      *(_QWORD*)(v5 + 32) = a1;
      *(_BYTE*)(v5 + 42) = 0;
      *(_QWORD*)(v5 + 48) = 0;
      *(_QWORD*)(v5 + 56) = 0;
      *(_QWORD*)(v5 + 64) = 0;
      *(_DWORD*)(v5 + 72) = 0;
      *(_WORD*)(v5 + 40) = 256;
      v8 = GameData_2131838[0];
      break;
    case 5u:
      v5 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 80, 16, 0);
      v6 = GameData_21316e0[0];
      *(_DWORD*)(v5 + 16) = 0;
      *(_QWORD*)v5 = v6 + 2;
      *(_QWORD*)(v5 + 8) = 0;
      if (game_gmap_GmapClock_instance_ != 0) {
        v7 = game_gmap_GmapClock_instance_ + 8;
      }
      else {
        v7 = game_gmap_GmapClock_kDefaultTime_ptr;
      }
      GameRoutine_70e880((void*)v13, v7, 6);
      result =
          X8CALL_X0(__int64, GameRoutine_70ea50((void*)(v5 + 20), v7, v13));
      *(_QWORD*)(v5 + 32) = a1;
      *(_BYTE*)(v5 + 42) = 0;
      *(_QWORD*)(v5 + 48) = 0;
      *(_QWORD*)(v5 + 56) = 0;
      *(_QWORD*)(v5 + 64) = 0;
      *(_DWORD*)(v5 + 72) = 0;
      *(_WORD*)(v5 + 40) = 256;
      v8 = GameData_2131828[0];
      break;
    default:
      return result;
    }
    *(_QWORD*)(a1 + 280) = v5;
    *(_QWORD*)v5 = v8 + 2;
  }
  else {
    result =
        (*(__int64 (**)(_QWORD))(*(_QWORD*)v3 + 24LL))(*(_QWORD*)(a1 + 280));
    if ((unsigned __int8)result == 5) {
      return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v3 + 160LL))(v3, 0);
    }
  }
  return result;
}

__int64 Spot_132b0a0(__int64 a1)
{
  __int64 result;

  result = *(_QWORD*)(a1 + 280);
  if (result != 0) {
    if ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)result + 24LL))(result) ==
            1 &&
        ((*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 280) + 112LL))(
             *(_QWORD*)(a1 + 280)) &
         1) != 0) {
      return 0;
    }
    else {
      return *(_QWORD*)(a1 + 280);
    }
  }
  return result;
}

__int64 Spot_132b100(__int64 a1, char a2)
{
  __int64 result;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  unsigned int v9;
  __int64 v11;
  unsigned int v12;
  struct {
    unsigned int v14[2];
    char* v15;
  } v14_;

  result = *(_QWORD*)(a1 + 280);
  if (result != 0) {
    (*(void (**)(__int64, _QWORD))(*(_QWORD*)result + 280LL))(result, a2 & 1);
    result = *(_QWORD*)(a1 + 280);
    if (result != 0) {
      result = (*(__int64 (**)(__int64))(*(_QWORD*)result + 8LL))(result);
      *(_QWORD*)(a1 + 280) = 0;
    }
  }
  else {
    v4 = 0;
    v5 = GameData_212cf80[0];
    v6 = *(_QWORD*)(*(_QWORD*)GameData_212cf80[0] + 8LL);
    v7 = GameData_212c780;
    while (1) {
      v8 = *(_QWORD*)(v6 + 48);
      if (*(_BYTE*)(v8 + v4) != 0) {
        v9 = *(_DWORD*)(v8 + v4 + 4);
        if (v9 != 0 && *v7 != 0) {
          v14_.v15 = &GameData_1a9f09e;
          v14_.v14[0] = v9;
          v14_.v14[1] = 0;
          result = SpotMgr_132ffa0_alt1(v14_.v14);
          if (result == a1) {
            break;
          }
        }
      }
      v4 += 8;
      if (v4 == 2400) {
        return result;
      }
    }
    v11 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)v5 + 8LL) + 48LL) + v4;
    v12 = *(_DWORD*)(v11 + 4);
    if (v12 != 0 && *v7 != 0) {
      v14_.v15 = &GameData_1a9f09e;
      v14_.v14[0] = v12;
      v14_.v14[1] = 0;
      result = SpotMgr_132ffa0_alt1(v14_.v14);
      if (result != 0) {
        *(_DWORD*)(v11 + 4) = 0;
      }
    }
  }
  return result;
}

__int64 Spot_132b230(__int64 a1, __int64 a2)
{
  __int64 (**v2)(__int64, int*);
  __int64 v5;
  char v6;
  __int64 v7;
  char v8;
  __int64 v9;
  char v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  char v19;
  __int64* v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64* v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  char v33;
  int v35;
  int v36;
  int v37;

  v2 = *(__int64 (***)(__int64, int*))a2;
  v35 = 0;
  if (((*v2)(a2, &v35) & 1) != 0) {
    v5 = *(int*)(a2 + 20);
    v6 = *(_BYTE*)(a1 + 176);
    *(_DWORD*)(a2 + 20) = v5 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v5) = v6;
    v7 = *(int*)(a2 + 20);
    v8 = *(_BYTE*)(a1 + 177);
    *(_DWORD*)(a2 + 20) = v7 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v7) = v8;
    v9 = *(int*)(a2 + 20);
    v10 = *(_BYTE*)(a1 + 178);
    *(_DWORD*)(a2 + 20) = v9 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v9) = v10;
    v11 = *(int*)(a2 + 20);
    v12 = *(_QWORD*)(a1 + 152);
    *(_DWORD*)(a2 + 20) = v11 + 1;
    v13 = *(_QWORD*)(a2 + 8);
    if (v12 != 0) {
      *(_BYTE*)(v13 + v11) = 1;
      v14 = *(int*)(a2 + 20);
      v15 = *(_QWORD*)(a1 + 152);
      *(_DWORD*)(a2 + 20) = v14 + 1;
      *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14) = 4;
      v36 = 0;
      if (((**(__int64 (***)(__int64, int*))a2)(a2, &v36) & 1) != 0) {
        v16 = *(__int64**)(v15 + 80);
        if (v16 != nullptr) {
          v17 = *v16;
        }
        else {
          v17 = 0;
        }
        GameRoutine_65f240(a2, v17);
        v18 = *(int*)(a2 + 20);
        v19 = *(_DWORD*)(v15 + 64);
        *(_DWORD*)(a2 + 20) = v18 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v18) = v19;
        v20 = *(__int64**)(v15 + 72);
        if (v20 != nullptr) {
          v21 = *v20;
        }
        else {
          v21 = 0;
        }
        GameRoutine_65f240(a2, v21);
      }
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
    else {
      *(_BYTE*)(v13 + v11) = 0;
    }
    v22 = *(int*)(a2 + 20);
    v23 = *(_QWORD*)(a1 + 160);
    *(_DWORD*)(a2 + 20) = v22 + 1;
    v24 = *(_QWORD*)(a2 + 8);
    if (v23 != 0) {
      *(_BYTE*)(v24 + v22) = 1;
      v37 = 0;
      v25 = *(_QWORD*)(a1 + 160);
      if (((**(__int64 (***)(__int64, int*))a2)(a2, &v37) & 1) != 0) {
        v26 = *(int*)(a2 + 20);
        *(_DWORD*)(a2 + 20) = v26 + 1;
        *(_BYTE*)(*(_QWORD*)(a2 + 8) + v26) = 1;
        v27 = *(__int64**)(v25 + 8);
        if (v27 != nullptr) {
          v28 = *v27;
        }
        else {
          v28 = 0;
        }
        GameRoutine_65f240(a2, v28);
      }
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
    }
    else {
      *(_BYTE*)(v24 + v22) = 0;
    }
    v29 = *(int*)(a2 + 20);
    v30 = *(_QWORD*)(a1 + 280);
    *(_DWORD*)(a2 + 20) = v29 + 1;
    v31 = *(_QWORD*)(a2 + 8);
    if (v30 != 0) {
      *(_BYTE*)(v31 + v29) = 1;
      (*(void (**)(_QWORD, __int64))(**(_QWORD**)(a1 + 280) + 288LL))(
          *(_QWORD*)(a1 + 280), a2);
    }
    else {
      *(_BYTE*)(v31 + v29) = 0;
    }
    v32 = *(int*)(a2 + 20);
    v33 = *(_BYTE*)(a1 + 116);
    *(_DWORD*)(a2 + 20) = v32 + 1;
    *(_BYTE*)(*(_QWORD*)(a2 + 8) + v32) = v33;
  }
  return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 8LL))(a2, 0);
}

__int64 Spot_132b480(__int64 a1, __int64 a2, int a3)
{
  __int64 v3;
  __int64 v7;
  int v8;
  __int64 v9;
  bool v10;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  _QWORD* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64* v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  unsigned int v34;
  __int64 v35;
  __int64* v36;
  __int16* v37;
  __int64 v38;
  __int64 v39;
  __int64* v40;
  __int16* v41;
  __int64* v42;
  __int64 v43;
  int v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  int v49;
  int v50;
  int v51;
  _DWORD v52[3];

  v3 = *(_QWORD*)a2;
  v52[0] = 0;
  if (((*(__int64 (**)(__int64, _DWORD*))(v3 + 16))(a2, v52) & 1) == 0) {
    return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
  }
  v7 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v7 + 1;
  v8 = *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v7);
  if (*(unsigned __int8*)(a1 + 176) != v8) {
    v9 = *(_QWORD*)(a1 + 120);
    v10 = v8 == 1 || v9 == 0;
    if (v10 || (*(_WORD*)(v9 + 258) & 0x80) == 0) {
      *(_BYTE*)(a1 + 176) = v8;
      if (v8 == 2) {
        *(_BYTE*)(a1 + 177) = 3;
      }
      if (v8 != 1 && v9 != 0) {
        v12 = GameRoutine_ae07e0_alt1(v9);
        if (*v12 != 0) {
          game_VariableManager_SetFlag_alt1((__int64)v12, 1);
        }
      }
    }
  }
  v13 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v13 + 1;
  *(_BYTE*)(a1 + 177) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v13);
  v14 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v14 + 1;
  *(_BYTE*)(a1 + 178) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v14);
  v15 = *(_DWORD*)(a2 + 20);
  v16 = *(_QWORD*)(a2 + 8);
  if (a3 <= 19) {
    *(_DWORD*)(a2 + 20) = v15 + 1;
    if (*(_BYTE*)(v16 + v15) != 0) {
      v17 = *(_QWORD**)(a1 + 144);
      if (v17 == nullptr) {
        v24 = *(_QWORD*)a2;
        v52[0] = 0;
        (*(void (**)(__int64, _DWORD*))(v24 + 16))(a2, v52);
        (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
        if (a3 < 15) {
          goto LABEL_34;
        }
        goto LABEL_21;
      }
      GmapExploreInfo_135d3c0_alt1(v17, a2, a3);
    }
    if (a3 < 15) {
      goto LABEL_34;
    }
  LABEL_21:
    v15 = *(_DWORD*)(a2 + 20);
    v16 = *(_QWORD*)(a2 + 8);
  }
  v18 = v15 + 1LL;
  *(_DWORD*)(a2 + 20) = v18;
  if (*(_BYTE*)(v16 + v15) != 1) {
    goto LABEL_25;
  }
  v19 = *(_QWORD*)(a1 + 152);
  if (v19 != 0) {
    Impl_1514580_alt1(v19, (__int64*)a2);
    goto LABEL_25;
  }
  v22 = v15 + 2LL;
  *(_DWORD*)(a2 + 20) = v15 + 2;
  if ((unsigned int)a3 < 0x13) {
    v49 = v15 + 3;
    v50 = *(unsigned __int8*)(v16 + v18);
    *(_DWORD*)(a2 + 20) = v49;
    v51 = *(unsigned __int8*)(v16 + v22);
    if (v51 != 0) {
      v49 += 4 * v51;
      *(_DWORD*)(a2 + 20) = v49;
    }
    if (v50 != 0) {
      *(_DWORD*)(a2 + 20) = v49 + 8;
      if (v50 != 1) {
        *(_DWORD*)(a2 + 20) = v49 + 9;
        GameRoutine_65f710_alt1(a2);
      }
    }
  LABEL_25:
    if ((unsigned int)a3 < 0x10) {
      goto LABEL_44;
    }
    goto LABEL_26;
  }
  v23 = *(_QWORD*)a2;
  v52[0] = 0;
  (*(void (**)(__int64, _DWORD*))(v23 + 16))(a2, v52);
  (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
LABEL_26:
  v20 = *(int*)(a2 + 20);
  *(_DWORD*)(a2 + 20) = v20 + 1;
  if (*(_BYTE*)(*(_QWORD*)(a2 + 8) + v20) == 1) {
    v21 = *(_QWORD*)(a1 + 160);
    if (v21 != 0) {
      Impl_1521320_alt1(v21, (__int64*)a2);
    }
    else {
      v25 = *(_QWORD*)a2;
      v52[0] = 0;
      (*(void (**)(__int64, _DWORD*))(v25 + 16))(a2, v52);
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
    }
  }
LABEL_34:
  if ((a3 & 0xFFFFFFFE) == 0x12) {
    v26 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v26 + 1;
    if (*(_BYTE*)(*(_QWORD*)(a2 + 8) + v26) != 0) {
      v27 = *(__int64**)(a1 + 168);
      if (v27 != nullptr) {
        v28 = *(_QWORD*)a2;
        v52[0] = 0;
        if (((*(__int64 (**)(__int64, _DWORD*))(v28 + 16))(a2, v52) & 1) != 0) {
          v29 = *(int*)(a2 + 20);
          v30 = *(_QWORD*)(a2 + 8);
          *(_DWORD*)(a2 + 20) = v29 + 2;
          if (*(_BYTE*)(v30 + v29 + 1) != 0) {
            Impl_14def00_alt1(*v27);
          }
        }
      }
      else {
        v31 = *(_QWORD*)a2;
        v52[0] = 0;
        (*(void (**)(__int64, _DWORD*))(v31 + 16))(a2, v52);
      }
      (*(void (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
    }
  }
  else if (a3 <= 12) {
    return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
  }
LABEL_44:
  v32 = *(int*)(a2 + 20);
  v33 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v32 + 1;
  if (*(_BYTE*)(v33 + v32) == 0) {
    goto LABEL_69;
  }
  *(_DWORD*)(a2 + 20) = v32 + 2;
  v34 = *(unsigned __int8*)(v33 + v32 + 1);
  if (v34 > 2) {
    switch (v34) {
    case 3u:
      v35 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 64, 16, 0);
      game_gmap_1517ac0(v35, a1);
      break;
    case 4u:
      Spot_132adf0(a1);
      goto LABEL_63;
    case 5u:
      v35 = fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 56, 16, 0);
      v36 = GameData_21316e0[0];
      *(_DWORD*)(v35 + 16) = 0;
      *(_QWORD*)v35 = v36 + 2;
      *(_QWORD*)(v35 + 8) = 0;
      if (game_gmap_GmapClock_instance_ != 0) {
        v37 = (__int16*)(game_gmap_GmapClock_instance_ + 8);
      }
      else {
        v37 = (__int16*)game_gmap_GmapClock_kDefaultTime_ptr;
      }
      Dir_70e880((void*)((__int64)v52), (__int64)v37, 6);
      Dir_70ea50((void*)(v35 + 20), v37, (__int64)v52);
      *(_QWORD*)(v35 + 32) = a1;
      *(_BYTE*)(v35 + 42) = 0;
      *(_WORD*)(v35 + 40) = 256;
      v38 = GameData_2131858[0];
      *(_DWORD*)(v35 + 44) = 0;
      *(_QWORD*)v35 = v38 + 16;
      *(_QWORD*)(v35 + 48) = Impl_1326560(a1);
      break;
    default:
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  if (*(_BYTE*)(v33 + v32 + 1) == 0) {
    v35 = fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 56, 16, 0);
    GameHr_14d2660(v35, a1);
  LABEL_62:
    *(_QWORD*)(a1 + 280) = v35;
    goto LABEL_63;
  }
  if (v34 == 1) {
    v39 = fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 96, 16, 0);
    v40 = GameData_21316e0[0];
    *(_DWORD*)(v39 + 16) = 0;
    *(_QWORD*)v39 = v40 + 2;
    *(_QWORD*)(v39 + 8) = 0;
    if (game_gmap_GmapClock_instance_ != 0) {
      v41 = (__int16*)(game_gmap_GmapClock_instance_ + 8);
    }
    else {
      v41 = (__int16*)game_gmap_GmapClock_kDefaultTime_ptr;
    }
    Dir_70e880((void*)((__int64)v52), (__int64)v41, 6);
    Dir_70ea50((void*)(v39 + 20), v41, (__int64)v52);
    *(_QWORD*)(v39 + 32) = a1;
    *(_BYTE*)(v39 + 42) = 0;
    *(_WORD*)(v39 + 40) = 256;
    v42 = GameData_2131820[0];
    *(_DWORD*)(v39 + 44) = 0;
    *(_DWORD*)(v39 + 48) = 0;
    *(_QWORD*)(v39 + 56) = 0;
    *(_QWORD*)(v39 + 64) = 0;
    *(_QWORD*)(v39 + 72) = 0;
    *(_QWORD*)(v39 + 80) = 0;
    *(_BYTE*)(v39 + 88) = 0;
    *(_QWORD*)(a1 + 280) = v39;
    *(_QWORD*)v39 = v42 + 2;
  }
LABEL_63:
  v43 = *(_QWORD*)(a1 + 280);
  if (v43 != 0) {
    v44 = (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v43 + 24LL))(v43);
    v45 = *(_QWORD*)(a1 + 280);
    if (v44 != 1) {
      goto LABEL_67;
    }
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v45 + 112LL))(v45) & 1) == 0) {
      v45 = *(_QWORD*)(a1 + 280);
    LABEL_67:
      if (v45 != 0) {
        v46 = *(int*)(a2 + 20);
        *(_DWORD*)(a2 + 20) = v46 + 1;
        (*(void (**)(__int64, __int64, _QWORD))(*(_QWORD*)v45 + 296LL))(
            v45, a2, *(unsigned __int8*)(*(_QWORD*)(a2 + 8) + v46));
      }
    }
  }
LABEL_69:
  if ((unsigned int)a3 >= 0x11) {
    v47 = *(int*)(a2 + 20);
    *(_DWORD*)(a2 + 20) = v47 + 1;
    *(_BYTE*)(a1 + 116) = *(_BYTE*)(*(_QWORD*)(a2 + 8) + v47) != 0;
  }
  return (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)a2 + 24LL))(a2, 0);
}

bool Spot_132ba80(__int64 a1, __int64 a2)
{

#pragma clang fp contract(off)
  unsigned __int64 v2;
  const char* v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  char* v8;
  __int64 v9;
  unsigned __int64 v10;
  int v11;
  unsigned __int64 v12;
  char* v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  __int64** v20;
  __int64* v21;
  unsigned __int64 v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  __int64 v25;
  __int64 v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64* v30;
  char* v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  _QWORD* v35;
  _QWORD* v36;
  unsigned __int64 v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  unsigned __int64 v43;
  __int64 v44;
  _QWORD* v45;
  unsigned __int64 v46;
  __int64 v47;
  float v48;
  float v49;
  __int64 v50;
  _BOOL8 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  unsigned __int64 primeEm;
  unsigned __int64 v55;
  unsigned __int64 v56;
  __int64 v57;
  __int64 v58;
  _QWORD* v59;
  __int64 v60;
  unsigned __int64 v61;
  unsigned __int64 v62;
  _QWORD* v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  char* v67;
  __int64 v68;
  unsigned __int64 v69;
  __int64 v70;
  unsigned __int64 v71;
  __int64 v72;
  unsigned __int64 v73;
  unsigned __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64* v77;
  __int64* v78;
  __int64 v79;
  __int64 v80;
  __int64 v82;
  unsigned __int64 v83;
  unsigned __int64 v84;
  int v85;
  struct {
    __int64 v86;
    unsigned __int64 v87;
    char* v88;
  } v86_;

  if (a2 == 0) {
    return *(_QWORD*)(a1 + 48) != *(_QWORD*)(a1 + 40);
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    v5 = *(const char**)(a2 + 16);
  }
  else {
    v5 = (const char*)(a2 + 1);
  }
  v6 = strlen_alt1(v5);
  if (v6 >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v7 = v6;
  if (v6 >= 0x17) {
    if ((v6 | 7) == 0x17) {
      v9 = 26;
    }
    else {
      v9 = (v6 | 7) + 1;
    }
    v8 = (char*)fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v9, 16, 0);
    v86_.v87 = v7;
    v86_.v88 = v8;
    v86_.v86 = v9 | 1;
  }
  else {
    LOBYTE(v86_.v86) = 2 * v6;
    v8 = (char*)&v86_.v86 + 1;
    if (v6 == 0) {
      goto LABEL_14;
    }
  }
  memmove_alt1((__int64)v8, (__int64)v5, v7);
LABEL_14:
  v8[v7] = 0;
  v10 = *(_QWORD*)(a1 + 8);
  if (v10 == 0 || *(_QWORD*)(a1 + 24) == 0) {
    v19 = v86_.v87;
    v18 = (__int64)v86_.v88;
    v11 = v86_.v86 & 1;
    v12 = (unsigned __int64)(unsigned __int8)v86_.v86 >> 1;
    goto LABEL_59;
  }
  v11 = v86_.v86 & 1;
  v12 = (unsigned __int64)(unsigned __int8)v86_.v86 >> 1;
  if (v11 != 0) {
    v13 = v86_.v88;
  }
  else {
    v13 = (char*)&v86_.v86 + 1;
  }
  if ((v86_.v86 & 1) != 0) {
    v14 = v86_.v87;
  }
  else {
    v14 = (unsigned __int64)(unsigned __int8)v86_.v86 >> 1;
  }
  v82 = (__int64)v86_.v88;
  v83 = v86_.v87;
  v15 = std___1___hash_memory_alt1((__int64)v13, v14);
  v16 = v10 - 1;
  v17 = v15;
  if ((v10 & (v10 - 1)) != 0) {
    v2 = v15;
    if (v15 >= v10) {
      v2 = v15 % v10;
    }
  }
  else {
    v2 = v15 & v16;
  }
  v20 = *(__int64***)(*(_QWORD*)a1 + 8 * v2);
  if (v20 == nullptr) {
    v18 = v82;
    v19 = v83;
    goto LABEL_59;
  }
  v21 = *v20;
  if (*v20 == nullptr) {
  LABEL_57:
    v18 = v82;
  LABEL_58:
    v11 = v86_.v86 & 1;
    v19 = v83;
  LABEL_59:
    if (v11 != 0) {
      v31 = (char*)v18;
    }
    else {
      v31 = (char*)&v86_.v86 + 1;
    }
    if (v11 != 0) {
      v12 = v19;
    }
    v32 = std___1___hash_memory_alt1((__int64)v31, v12);
    v33 = v32;
    v85 = v11;
    v84 = v19;
    if (v10 != 0) {
      v34 = v10 - 1;
      if ((v10 & (v10 - 1)) != 0) {
        v2 = v32;
        if (v32 >= v10) {
          v2 = v32 % v10;
        }
      }
      else {
        v2 = v32 & v34;
      }
      v35 = *(_QWORD**)(*(_QWORD*)a1 + 8 * v2);
      if (v35 != nullptr) {
        v36 = (_QWORD*)*v35;
        if (*v35 != 0) {
          if ((v10 & v34) != 0) {
            v11 = v85;
            while (1) {
              v37 = v36[1];
              if (v37 == v33) {
                v38 = *((unsigned __int8*)v36 + 16);
                v39 = v36[3];
                if ((v38 & 1) == 0) {
                  v39 = v38 >> 1;
                }
                if (v39 == v12) {
                  v40 = (v38 & 1) != 0 ? v36[4] : (__int64)v36 + 17;
                  if (memcmp_alt1(v40, (__int64)v31, v12) == 0) {
                    goto LABEL_97;
                  }
                }
              }
              else {
                if (v37 >= v10) {
                  v37 %= v10;
                }
                if (v37 != v2) {
                  goto LABEL_99;
                }
              }
              v36 = (_QWORD*)*v36;
              if (v36 == nullptr) {
                goto LABEL_99;
              }
            }
          }
          do {
            v41 = v36[1];
            if (v41 == v33) {
              v42 = *((unsigned __int8*)v36 + 16);
              v43 = v36[3];
              if ((v42 & 1) == 0) {
                v43 = v42 >> 1;
              }
              if (v43 == v12) {
                v44 = (v42 & 1) != 0 ? v36[4] : (__int64)v36 + 17;
                if (memcmp_alt1(v44, (__int64)v31, v12) == 0) {
                LABEL_97:
                  v30 = &fw_memory_g_heap_manager;
                  goto LABEL_140;
                }
              }
            }
            else if ((v41 & v34) != v2) {
              break;
            }
            v36 = (_QWORD*)*v36;
          } while (v36 != nullptr);
        }
      }
      v11 = v85;
    }
  LABEL_99:
    v30 = (__int64*)fw_memory_g_heap_manager_ptr;
    v45 = (_QWORD*)fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
    v36 = v45;
    *v45 = 0;
    v45[1] = v33;
    if (v11 != 0) {
      fw_text_String_CopyTerminated(v45 + 2, v18, v84);
    }
    else {
      v46 = v86_.v87;
      v45[2] = v86_.v86;
      v45[3] = v46;
      v45[4] = v86_.v88;
    }
    v47 = *(_QWORD*)(a1 + 24);
    v48 = *(float*)(a1 + 32);
    v36[5] = 0;
    v49 = (float)(unsigned __int64)(v47 + 1);
    if (v10 == 0 || (float)(v48 * (float)v10) < v49) {
      v50 = v18;
      v51 = v10 < 3 || (v10 & (v10 - 1)) != 0;
      v52 = v51 | (2 * v10);
      v53 = vcvtps_u64_f32(v49 / v48);
      if (v52 <= v53) {
        primeEm = v53;
      }
      else {
        primeEm = v52;
      }
      if (primeEm == 1) {
        primeEm = 2;
      }
      else if ((primeEm & (primeEm - 1)) != 0) {
        primeEm = std___1___next_prime_alt1(primeEm);
      }
      v55 = *(_QWORD*)(a1 + 8);
      if (primeEm > v55) {
        goto LABEL_115;
      }
      if (primeEm < v55) {
        v56 = vcvtps_u64_f32((float)*(unsigned __int64*)(a1 + 24) /
                             *(float*)(a1 + 32));
        if (v55 < 3 || (v55 & (v55 - 1)) != 0) {
          v56 = std___1___next_prime_alt1(v56);
        }
        else {
          v57 = 1LL << (-(char)__clz(v56 - 1) & 63);
          if (v56 >= 2) {
            v56 = v57;
          }
        }
        if (primeEm <= v56) {
          primeEm = v56;
        }
        if (primeEm < v55) {
        LABEL_115:
          GameRoutine_132c1c0((__int64*)a1, primeEm);
        }
      }
      v10 = *(_QWORD*)(a1 + 8);
      if ((v10 & (v10 - 1)) != 0) {
        v18 = v50;
        if (v33 >= v10) {
          v2 = v33 % v10;
        }
        else {
          v2 = v33;
        }
      }
      else {
        v2 = (v10 - 1) & v33;
        v18 = v50;
      }
    }
    v58 = *(_QWORD*)a1;
    v59 = *(_QWORD**)(*(_QWORD*)a1 + 8 * v2);
    if (v59 != nullptr) {
      *v36 = *v59;
      *v59 = v36;
    }
    else {
      v60 = *(_QWORD*)(a1 + 16);
      *(_QWORD*)(a1 + 16) = v36;
      *v36 = v60;
      *(_QWORD*)(v58 + 8 * v2) = a1 + 16;
      if (*v36 != 0) {
        v61 = *(_QWORD*)(*v36 + 8LL);
        if ((v10 & (v10 - 1)) != 0) {
          if (v61 >= v10) {
            v61 %= v10;
          }
        }
        else {
          v61 &= v10 - 1;
        }
        *(_QWORD*)(*(_QWORD*)a1 + 8 * v61) = v36;
      }
    }
    ++*(_QWORD*)(a1 + 24);
  LABEL_140:
    v36[5] = a2;
    v63 = *(_QWORD**)(a1 + 48);
    v62 = *(_QWORD*)(a1 + 56);
    if ((unsigned __int64)v63 >= v62) {
      v65 = v18;
      v66 = *(_QWORD*)(a1 + 40);
      v67 = (char*)v63 - v66;
      v68 = ((__int64)v63 - v66) >> 3;
      v69 = v68 + 1;
      if ((unsigned __int64)(v68 + 1) >> 61 != 0) {
        GameRoutine_8875e0();
      }
      v70 = v62 - v66;
      if (v70 >> 2 > v69) {
        v69 = v70 >> 2;
      }
      if ((unsigned __int64)v70 >= 0x7FFFFFFFFFFFFFF8LL) {
        v71 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v71 = v69;
      }
      if (v71 != 0) {
        if (v71 >> 61 != 0) {
          GameRoutine_60a210();
        }
        v72 = fw_memory_HeapManager_Allocate_alt1(*v30, 8 * v71, 16, 0);
      }
      else {
        v72 = 0;
      }
      v73 = v72 + 8 * v71;
      v74 = (unsigned __int64)v63 - v66;
      v75 = (__int64)&v67[v72 + -8 * v68];
      *(_QWORD*)&v67[v72] = a2;
      v64 = (__int64)&v67[v72 + 8];
      memcpy_alt1(v75, v66, v74);
      *(_QWORD*)(a1 + 40) = v75;
      *(_QWORD*)(a1 + 48) = v64;
      *(_QWORD*)(a1 + 56) = v73;
      if (v66 != 0) {
        v76 = 128;
        if (*(_QWORD*)(*v30 + 200) == 0) {
          v76 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*v30 + v76, v66);
      }
      v18 = v65;
    }
    else {
      *v63 = a2;
      v64 = (__int64)(v63 + 1);
    }
    *(_QWORD*)(a1 + 48) = v64;
    if (*(_QWORD*)(a2 + 120) == 0) {
      v78 = *(__int64**)(a2 + 48);
      v77 = *(__int64**)(a2 + 56);
      while (v78 != v77) {
        v79 = *v78++;
        Spot_132ba80(a1, *(_QWORD*)(v79 + 8));
      }
    }
    if (v85 != 0) {
      goto LABEL_161;
    }
    return *(_QWORD*)(a1 + 48) != *(_QWORD*)(a1 + 40);
  }
  if ((v10 & v16) == 0) {
    do {
      v26 = v21[1];
      if (v26 == v17) {
        v27 = *((unsigned __int8*)v21 + 16);
        v28 = v21[3];
        if ((v27 & 1) == 0) {
          v28 = v27 >> 1;
        }
        if (v28 == v14) {
          v29 = (v27 & 1) != 0 ? v21[4] : (__int64)v21 + 17;
          if (memcmp_alt1(v29, (__int64)v13, v14) == 0) {
            v30 = &fw_memory_g_heap_manager;
            v18 = v82;
            if ((v86_.v86 & 1) != 0) {
              goto LABEL_161;
            }
            return *(_QWORD*)(a1 + 48) != *(_QWORD*)(a1 + 40);
          }
        }
      }
      else if ((v26 & v16) != v2) {
        goto LABEL_57;
      }
      v21 = (__int64*)*v21;
    } while (v21 != nullptr);
    goto LABEL_57;
  }
  v18 = v82;
  while (1) {
    v22 = v21[1];
    if (v22 == v17) {
      break;
    }
    if (v22 >= v10) {
      v22 %= v10;
    }
    if (v22 != v2) {
      goto LABEL_58;
    }
  LABEL_32:
    v21 = (__int64*)*v21;
    if (v21 == nullptr) {
      goto LABEL_58;
    }
  }
  v23 = *((unsigned __int8*)v21 + 16);
  v24 = v21[3];
  if ((v23 & 1) == 0) {
    v24 = v23 >> 1;
  }
  if (v24 != v14) {
    goto LABEL_32;
  }
  v25 = (v23 & 1) != 0 ? v21[4] : (__int64)v21 + 17;
  if (memcmp_alt1(v25, (__int64)v13, v14) != 0) {
    goto LABEL_32;
  }
  v30 = &fw_memory_g_heap_manager;
  if ((v86_.v86 & 1) == 0) {
    return *(_QWORD*)(a1 + 48) != *(_QWORD*)(a1 + 40);
  }
LABEL_161:
  if (v18 != 0) {
    v80 = 128;
    if (*(_QWORD*)(*v30 + 200) == 0) {
      v80 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*v30 + v80, v18);
  }
  return *(_QWORD*)(a1 + 48) != *(_QWORD*)(a1 + 40);
}

unsigned __int64 Spot_132c460(unsigned __int64 result, __int64 a2)
{
  unsigned __int64 v2;
  unsigned __int64 v4;
  unsigned __int64 v5;
  unsigned __int64 v6;
  bool v7;
  __int64 v8;
  unsigned __int64 v9;
  _QWORD* v10;
  unsigned __int64 v11;
  __int64* v12;
  bool v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64** v21;
  __int64* v22;
  unsigned __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  __int64* v26;
  __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  __int64* v30;
  _QWORD* v31;
  __int64 v32;
  __int64 v33;
  float v34;
  float v35;
  float v36;
  _BOOL8 v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  __int64 v42;
  __int64 v43;
  _QWORD* v44;
  __int64 v45;
  unsigned __int64 v46;
  __int64* v47;

  *(_QWORD*)(result + 16) = 0;
  *(_QWORD*)(result + 24) = 0;
  *(_QWORD*)result = 0;
  *(_QWORD*)(result + 8) = 0;
  v4 = result;
  *(_DWORD*)(result + 32) = *(_DWORD*)(a2 + 32);
  v5 = *(_QWORD*)(a2 + 8);
  if (v5 != 1) {
    if ((v5 & (v5 - 1)) != 0) {
      result = std___1___next_prime(v5);
      v6 = *(_QWORD*)(v4 + 8);
      v5 = result;
      v7 = result >= v6;
      if (result > v6) {
        goto LABEL_17;
      }
    }
    else {
      v6 = 0;
      v7 = true;
      if (v5 != 0) {
        goto LABEL_17;
      }
    }
    if (v7) {
      goto LABEL_18;
    }
    result = vcvtps_u64_f32((float)*(unsigned __int64*)(v4 + 24) /
                            *(float*)(v4 + 32));
    if (v6 < 3 || (v6 & (v6 - 1)) != 0) {
      v9 = v5;
      result = std___1___next_prime(result);
      v5 = v9;
    }
    else {
      v8 = 1LL << (-(char)__clz(result - 1) & 63);
      if (result >= 2) {
        result = v8;
      }
    }
    if (v5 <= result) {
      v5 = result;
    }
    if (v5 >= v6) {
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  v5 = 2;
LABEL_17:
  result = GameRoutine_132c1c0_alt1(v4, v5);
LABEL_18:
  v10 = *(_QWORD**)(a2 + 16);
  if (v10 == nullptr) {
    return result;
  }
  v47 = (__int64*)(v4 + 16);
  while (2) {
    while (1) {
      v12 = v10 + 2;
      v11 = *((unsigned __int8*)v10 + 16);
      v13 = (v11 & 1) == 0;
      v14 = v11 >> 1;
      v15 = v13 ? (__int64)v10 + 17 : v10[4];
      v16 = v13 ? v14 : v10[3];
      v17 = std___1___hash_memory(v15, v16);
      v18 = *(_QWORD*)(v4 + 8);
      v19 = v17;
      if (v18 == 0) {
        break;
      }
      v20 = v18 - 1;
      if ((v18 & (v18 - 1)) != 0) {
        v2 = v17;
        if (v17 >= v18) {
          v2 = v17 % v18;
        }
      }
      else {
        v2 = v20 & v17;
      }
      v21 = *(__int64***)(*(_QWORD*)v4 + 8 * v2);
      if (v21 == nullptr) {
        break;
      }
      v22 = *v21;
      if (*v21 == nullptr) {
        break;
      }
      if ((v18 & v20) == 0) {
        while (1) {
          v27 = v22[1];
          if (v27 == v19) {
            v28 = *((unsigned __int8*)v22 + 16);
            v29 = v22[3];
            if ((v28 & 1) == 0) {
              v29 = v28 >> 1;
            }
            if (v29 == v16) {
              v30 = (v28 & 1) != 0 ? (__int64*)v22[4]
                                   : (__int64*)((char*)v22 + 17);
              result = memcmp(v30, v15, v16);
              if ((_DWORD)result == 0) {
                goto LABEL_58;
              }
            }
          }
          else if ((v27 & v20) != v2) {
            goto LABEL_60;
          }
          v22 = (__int64*)*v22;
          if (v22 == nullptr) {
            goto LABEL_60;
          }
        }
      }
      while (1) {
        v23 = v22[1];
        if (v23 == v19) {
          break;
        }
        if (v23 >= v18) {
          v23 %= v18;
        }
        if (v23 != v2) {
          goto LABEL_60;
        }
      LABEL_36:
        v22 = (__int64*)*v22;
        if (v22 == nullptr) {
          goto LABEL_60;
        }
      }
      v24 = *((unsigned __int8*)v22 + 16);
      v25 = v22[3];
      if ((v24 & 1) == 0) {
        v25 = v24 >> 1;
      }
      if (v25 != v16) {
        goto LABEL_36;
      }
      v26 = (v24 & 1) != 0 ? (__int64*)v22[4] : (__int64*)((char*)v22 + 17);
      result = memcmp(v26, v15, v16);
      if ((_DWORD)result != 0) {
        goto LABEL_36;
      }
    LABEL_58:
      v10 = (_QWORD*)*v10;
      if (v10 == nullptr) {
        return result;
      }
    }
  LABEL_60:
    result = fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
    *(_QWORD*)result = 0;
    *(_QWORD*)(result + 8) = v19;
    v31 = (_QWORD*)result;
    if ((*(_BYTE*)v12 & 1) != 0) {
      result = fw_text_String_CopyTerminated_alt1(result + 16, v10[4], v10[3]);
    }
    else {
      v32 = *v12;
      v33 = v10[4];
      *(_QWORD*)(result + 24) = v10[3];
      *(_QWORD*)(result + 32) = v33;
      *(_QWORD*)(result + 16) = v32;
    }
    v34 = *(float*)(v4 + 32);
    v31[5] = v10[5];
    v35 = (float)(unsigned __int64)(*(_QWORD*)(v4 + 24) + 1LL);
    if (v18 == 0 || (float)(v34 * (float)v18) < v35) {
      v36 = v35 / v34;
      v37 = (v18 & (v18 - 1)) != 0;
      if (v18 < 3) {
        v37 = true;
      }
      v38 = v37 | (2 * v18);
      v39 = vcvtps_u64_f32(v36);
      if (v38 <= v39) {
        v40 = v39;
      }
      else {
        v40 = v38;
      }
      if (v40 == 1) {
        v40 = 2;
      }
      else if ((v40 & (v40 - 1)) != 0) {
        result = std___1___next_prime(v40);
        v40 = result;
      }
      v41 = *(_QWORD*)(v4 + 8);
      if (v40 > v41) {
        goto LABEL_75;
      }
      if (v40 < v41) {
        result = vcvtps_u64_f32((float)*(unsigned __int64*)(v4 + 24) /
                                *(float*)(v4 + 32));
        if (v41 < 3 || (v41 & (v41 - 1)) != 0) {
          result = std___1___next_prime(result);
        }
        else {
          v42 = 1LL << (-(char)__clz(result - 1) & 63);
          if (result >= 2) {
            result = v42;
          }
        }
        if (v40 <= result) {
          v40 = result;
        }
        if (v40 < v41) {
        LABEL_75:
          result = GameRoutine_132c1c0_alt1(v4, v40);
        }
      }
      v18 = *(_QWORD*)(v4 + 8);
      if ((v18 & (v18 - 1)) != 0) {
        if (v19 >= v18) {
          v2 = v19 % v18;
        }
        else {
          v2 = v19;
        }
      }
      else {
        v2 = (v18 - 1) & v19;
      }
    }
    v43 = *(_QWORD*)v4;
    v44 = *(_QWORD**)(*(_QWORD*)v4 + 8 * v2);
    if (v44 != nullptr) {
      *v31 = *v44;
      *v44 = v31;
    }
    else {
      v45 = *v47;
      *v47 = (__int64)v31;
      *v31 = v45;
      *(_QWORD*)(v43 + 8 * v2) = v47;
      if (*v31 != 0) {
        v46 = *(_QWORD*)(*v31 + 8LL);
        if ((v18 & (v18 - 1)) != 0) {
          if (v46 >= v18) {
            v46 %= v18;
          }
        }
        else {
          v46 &= v18 - 1;
        }
        *(_QWORD*)(*(_QWORD*)v4 + 8 * v46) = v31;
      }
    }
    ++*(_QWORD*)(v4 + 24);
    v10 = (_QWORD*)*v10;
    if (v10 != nullptr) {
      continue;
    }
    return result;
  }
}

void Spot_132c920(__int64* a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v1 = a1[5];
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    a1[6] = v1;
    v5 = 128;
    if (*(_QWORD*)(v4 + 200) == 0) {
      v5 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(v4 + v5, v1);
  }
  v6 = (_QWORD*)a1[2];
  while (v6 != nullptr) {
    v8 = (__int64)v6;
    v6 = (_QWORD*)*v6;
    if ((*(_BYTE*)(v8 + 16) & 1) != 0 && *(_QWORD*)(v8 + 32) != 0) {
      v9 = v8;
      v10 = *(_QWORD*)(v8 + 32);
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
        v11 = 128;
      }
      else {
        v11 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v11, v10);
      v8 = v9;
    }
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
      v7 = 128;
    }
    else {
      v7 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v7, v8);
  }
  v12 = *a1;
  *a1 = 0;
  if (v12 != 0) {
    v13 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v13 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v13, v12);
  }
}

__int64 game_gmap_Spot_CanPopTroop_lambda0_Invoke(__int64 a1, __int64* a2)
{
  __int64 v2;
  __int64 v3;
  int v4;
  __int64* v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;

  if (*(_BYTE*)(a1 + 8) != 1) {
    return 1;
  }
  v2 = *a2;
  v3 = *(_QWORD*)(*GameData_212c790 + 8);
  v4 = *(_DWORD*)(v3 + 56);
  v5 = *(__int64**)(v3 + 8);
  v6 = *(__int64**)(v3 + 16);
  if ((v4 & 0x80000000) == 0) {
    if (v5 == v6) {
      v7 = 0;
    }
    else {
      while (1) {
        v8 = *v5++;
        v7 = v8;
        if (*(_DWORD*)(v8 + 84) == v4) {
          break;
        }
        if (v5 == v6) {
          return v2 != 0;
        }
      }
    }
    return v7 != v2;
  }
  if (v5 != v6) {
    while (1) {
      v7 = *v5;
      if (*(_QWORD*)(*v5 + 96) == 0 && *(_QWORD*)(v7 + 552) == 0) {
        break;
      }
      if (++v5 == v6) {
        return v2 != 0;
      }
    }
    return v7 != v2;
  }
  return v2 != 0;
}

void Spot_132d640(_QWORD* a1)
{

#pragma clang fp contract(off)
  char* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  char v7;
  char* v8;
  char* v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64* v18;
  __int64 v19;
  __int64 v20;
  char* v21;
  __int64 v22;
  unsigned __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  unsigned __int64 v29;
  __int64 v30;
  __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  __int64** v35;
  __int64* v36;
  unsigned __int64 v37;
  __int64 v38;
  unsigned __int64 v39;
  unsigned __int64* v40;
  __int64 v41;
  char* v42;
  __int64 v43;
  unsigned __int64 v44;
  __int64 v45;
  unsigned __int64 v46;
  __int64 v47;
  unsigned __int64 v48;
  unsigned __int64* v49;
  __int64 v50;
  __int64 v51;
  char* v52;
  __int64 v53;
  unsigned __int64 v54;
  __int64 v55;
  unsigned __int64 v56;
  __int64 v57;
  unsigned __int64 v58;
  unsigned __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  unsigned __int64 v63;
  unsigned __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64* v67;
  __int64 v68;
  __int64* v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  unsigned __int64 v73;
  unsigned __int64 v74;
  __int64 v75;
  unsigned int v76;
  unsigned __int64 v77;
  unsigned __int64 v79;
  _QWORD* v80;
  __int64 v81;
  __int64** v82;
  __int64* v83;
  unsigned __int64 v84;
  __int64 v85;
  __int64 v86;
  char* v87;
  char* v88;
  __int64 v89;
  unsigned __int64 v90;
  unsigned __int64 v91;
  __int64 v92;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  float32x4_t** v101;
  float32x4_t* v102;
  float32x4_t* v103;
  __int64 v104;
  _DWORD* v105;
  float32x4_t v106;
  float32x4_t v107;
  _DWORD* v108;
  __int128 v109;
  __int128 v110;
  __int64 v111;
  float32x4_t v112;
  float32x4_t v113;
  float v114;
  float32x4_t v115;
  float32x4_t v116;
  float v117;
  float v118;
  unsigned int v119;
  unsigned __int64 v120;
  float* v121;
  __int64 v122;
  float v123;
  float v124;
  float32x4_t v125;
  float32x4_t v126;
  float v127;
  float v128;
  float32x4_t v129;
  float32x4_t* v130;
  float32x4_t v131;
  float v132;
  float32x4_t v133;
  float v134;
  float v135;
  float32x4_t v136;
  float32x4_t v137;
  float v138;
  float v139;
  float32x4_t v140;
  float32x4_t* v141;
  float32x4_t v142;
  float32x4_t v143;
  float32x4_t v144;
  int8x16_t v145;
  char* v146;
  __int64 v147;
  unsigned __int64 v148;
  unsigned __int64 v149;
  __int64 v150;
  unsigned __int64 v151;
  __int64 v152;
  __int64 v153;
  float32x4_t v154;
  __int64 v155;
  float v156;
  float v157;
  float32x4_t v158;
  float32x4_t v159;
  float v160;
  float v161;
  float32x4_t v162;
  float32x4_t* v163;
  int v164;
  int v165;
  float32x4_t* v166;
  _QWORD* v167;
  unsigned __int64 v168;
  float32x4_t*** v169;
  __int64 v170;
  __int64 v171;
  char* v172;
  __int64 v173;
  unsigned __int64 v174;
  __int64 v175;
  unsigned __int64 v176;
  __int64 v177;
  unsigned __int64 v178;
  unsigned __int64 v179;
  __int64 v180;
  __int64 v181;
  _QWORD* v182;
  __int128 v183;
  __int128 v184;
  _QWORD* v185;
  __int128 v186;
  __int128 v187;
  __int64 v188;
  __int128 v189;
  __int128 v190;
  __int128 v191;
  __int128 v192;
  __int128 v193;
  __int128 v194;
  __int128 v195;
  __int128 v196;
  __int128 v197;
  __int128 v198;
  __int128 v199;
  __int128 v200;
  __int128 v201;
  __int128 v202;
  __int128 v203;
  __int128 v204;
  float32x4_t* v205;
  int v206;
  int v207;
  float32x4_t* v208;
  _QWORD* v209;
  unsigned __int64 v210;
  _QWORD* v211;
  __int64 v212;
  char* v213;
  __int64 v214;
  unsigned __int64 v215;
  __int64 v216;
  unsigned __int64 v217;
  __int64 v218;
  unsigned __int64 v219;
  unsigned __int64 v220;
  __int64 v221;
  __int64 v222;
  __int64 v223;
  _QWORD* v224;
  unsigned __int64 v225;
  __int64 v226;
  unsigned __int64 v227;
  char* v228;
  __int64 v229;
  __int64 v230;
  unsigned int v231;
  unsigned __int64 v232;
  unsigned __int64 v234;
  __int64 v235;
  __int64** v236;
  __int64* v237;
  unsigned __int64 v238;
  __int64 v239;
  __int64 v240;
  _QWORD* v241;
  char* v242;
  char* v243;
  unsigned __int64 v244;
  __int64 v245;
  signed __int64 v246;
  unsigned __int64 v247;
  unsigned __int64 v248;
  unsigned __int64 v249;
  __int64 v250;
  char* v251;
  __int64 v252;
  __int64* v253;
  __int64 v254;
  unsigned __int64 v255;
  __int64 v256;
  __int64* v257;
  __int64* v258;
  unsigned __int64 v259;
  unsigned __int64 v260;
  __int64 v261;
  unsigned __int64 v262;
  __int64 v263;
  char* v264;
  char* v265;
  unsigned __int64 v266;
  __int64 v267;
  signed __int64 v268;
  char* v269;
  __int64 v270;
  __int64 v271;
  __int64 v272;
  __int64* v273;
  __int64* v274;
  __int64 v275;
  __int64 v276;
  unsigned __int64 v277;
  _QWORD* v278;
  __int64 v279;
  char* v280;
  __int64 v281;
  unsigned __int64 v282;
  __int64 v283;
  unsigned __int64 v284;
  __int64 v285;
  unsigned __int64 v286;
  unsigned __int64 v287;
  __int64 v288;
  __int64 v289;
  _QWORD* v290;
  unsigned __int64 v291;
  _QWORD* v292;
  __int64 v293;
  __int64 v294;
  char* v295;
  __int64 v296;
  unsigned __int64 v297;
  __int64 v298;
  unsigned __int64 v299;
  __int64 v300;
  unsigned __int64 v301;
  unsigned __int64 v302;
  __int64 v303;
  __int64 v304;
  char* v305;
  unsigned __int64 v306;
  __int64 v307;
  bool v308;
  _QWORD* v309;
  __int64 v310;
  unsigned __int64 v311;
  __int64 v312;
  __int64 v313;
  __int64 v314;
  __int64* v315;
  __int64* v316;
  __int64 v317;
  __int64 v318;
  unsigned __int64 v319;
  _QWORD* v320;
  __int64 v321;
  char* v322;
  __int64 v323;
  unsigned __int64 v324;
  __int64 v325;
  unsigned __int64 v326;
  __int64 v327;
  unsigned __int64 v328;
  unsigned __int64 v329;
  __int64 v330;
  __int64 v331;
  _QWORD* v332;
  unsigned __int64 v333;
  _QWORD* v334;
  __int64 v335;
  char* v336;
  __int64 v337;
  unsigned __int64 v338;
  __int64 v339;
  unsigned __int64 v340;
  __int64 v341;
  unsigned __int64 v342;
  unsigned __int64 v343;
  __int64 v344;
  __int64 v345;
  __int64* v346;
  __int64 v347;
  __int64 v348;
  __int64 v349;
  char v350;
  __int64 v351;
  __int64 v352;
  unsigned int** v353;
  unsigned int** v354;
  __int64* v355;
  unsigned int* v356;
  _QWORD* v357;
  unsigned __int64 v358;
  unsigned __int64 v360;
  unsigned __int64 v361;
  __int64 v362;
  __int64** v363;
  __int64* v364;
  unsigned __int64 v365;
  __int64 v366;
  __int64 v367;
  char* v368;
  __int64 v369;
  __int64 v370;
  unsigned __int64 v371;
  unsigned __int64 v372;
  char* v373;
  __int64 v374;
  __int64 v375;
  unsigned __int64 v376;
  __int64* v377;
  __int64 v378;
  __int64 v379;
  char* v380;
  __int64 v381;
  unsigned __int64 v382;
  __int64 v383;
  unsigned __int64 v384;
  __int64 v385;
  unsigned __int64 v386;
  unsigned __int64 v387;
  __int64 v388;
  __int64 v389;
  unsigned __int64 v390;
  unsigned __int64 v391;
  unsigned __int64 v392;
  unsigned __int64 v393;
  __int64** v394;
  __int64* v395;
  unsigned __int64 v396;
  __int64 v397;
  __int64* v398;
  __int64* v399;
  char v400;
  __int64 v401;
  __int64* v402;
  __int64* v403;
  __int64 v404;
  __int64 v406;
  bool v407;
  __int64 v408;
  __int64 v409;
  char v410;
  __int64 v411;
  __int64 v412;
  __int64 v413;
  __int64 v414;
  __int64 v415;
  __int64 v416;
  __int64* v417;
  __int64* v418;
  __int64 v419;
  bool v420;
  unsigned __int64 v421;
  unsigned __int64 v422;
  unsigned __int64 v424;
  unsigned __int64 v425;
  _QWORD* v426;
  _QWORD* v427;
  unsigned __int64 v428;
  __int64 v429;
  __int64 v430;
  unsigned __int64 v431;
  unsigned __int64 v432;
  unsigned __int64 v434;
  unsigned __int64 v435;
  _QWORD* v436;
  _QWORD* v437;
  unsigned __int64 v438;
  __int64 v439;
  __int64 v440;
  __int64 v441;
  __int64 v442;
  __int64 v443;
  __int64 v444;
  char v445;
  __int64 v446;
  __int64 v447;
  __int64 v448;
  __int64* v449;
  __int64 v450;
  __int64 v451;
  __int64* v452;
  char* v453;
  _QWORD* v454;
  __int64* v455;
  __int64 v456;
  unsigned __int64 v457;
  __int64 v458;
  float32x4_t v459;
  __int64 v460;
  struct {
    __int64 v461;
    __int64 v462;
  } v461_;
  float32x4_t v463;
  float32x4_t v464;
  float32x4_t v465;
  float32x4_t v466;
  struct {
    __int64 v467;
    __int64 v468;
    char* v469;
    __int64* v470;
    __int64* v471;
    __int64 v472;
  } v467_;
  float32x4_t v473;
  float32x4_t v474;
  float32x4_t v475[2];

  v2 = (char*)fw_memory_HeapManager_Allocate_alt2(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 40, 16, 0);
  v467_.v467 = 41;
  v467_.v468 = 32;
  v467_.v469 = v2;
  strcpy(v2, "Contents:/GameData/Gmap/Data.bin");
  Manager_66c4e0((void*)((__int64)&v461_.v461), (unsigned __int8*)&v467_.v467);
  if ((v467_.v467 & 1) != 0 && v467_.v469 != nullptr) {
    v3 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v3 = 56;
    }
    nn_mem_StandardAllocator_Free_alt3(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, (__int64)v467_.v469);
  }
  v4 = v461_.v461;
  v454 = a1;
  v450 = v461_.v462;
  if (v461_.v461 == v461_.v462) {
    goto LABEL_467;
  }
  v449 = a1 + 3;
  while (2) {
    v7 = *(_BYTE*)v4;
    v8 = *(const char**)(v4 + 16);
    v467_.v471 = nullptr;
    v467_.v472 = 0;
    v467_.v469 = nullptr;
    v467_.v470 = nullptr;
    v467_.v467 = 0;
    v467_.v468 = 0;
    if ((v7 & 1) != 0) {
      v9 = v8;
    }
    else {
      v9 = (const char*)(v4 + 1);
    }
    if (v9 == nullptr) {
      goto LABEL_12;
    }
    v451 = v4;
    v10 = *snd_g_fileIndex_ptr[0];
    v11 = GameRoutine_1a09c70(v9);
    if ((fs_6360e0(v10, (__int64)v9, v11, 1, 0) & 1) == 0) {
      goto LABEL_458;
    }
    GameRoutine_14ce840(&v467_.v467, v9);
    v12 = v467_.v467;
    v13 = v467_.v468;
    while (v12 != v13) {
      v14 = fw_memory_HeapManager_Allocate_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 304, 16, 0);
      GameRoutine_1325100(v14, (__int64*)v12, (_DWORD*)(v12 + 32));
      v15 = *(unsigned int*)(v14 + 96);
      v16 = *(_QWORD*)(v14 + 120);
      LANES128(v475[0]).n128_u64[0] = v14;
      LANES128(v474).n128_u32[0] = v15;
      if (v16 != 0 || *(_DWORD*)(v12 + 52) == 13) {
        v18 = (unsigned __int64*)a1[7];
        v17 = a1[8];
        if ((unsigned __int64)v18 >= v17) {
          v20 = a1[6];
          v21 = (char*)v18 - v20;
          v22 = ((__int64)v18 - v20) >> 3;
          v23 = v22 + 1;
          if ((unsigned __int64)(v22 + 1) >> 61 != 0) {
            goto LABEL_676;
          }
          v24 = v17 - v20;
          if (v24 >> 2 > v23) {
            v23 = v24 >> 2;
          }
          if ((unsigned __int64)v24 >= 0x7FFFFFFFFFFFFFF8LL) {
            v25 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else {
            v25 = v23;
          }
          if (v25 != 0) {
            if (v25 >> 61 != 0) {
              goto LABEL_673;
            }
            v26 = fw_memory_HeapManager_Allocate_alt2(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v25, 16, 0);
          }
          else {
            v26 = 0;
          }
          v28 = v26 + 8 * v25;
          v29 = (unsigned __int64)v18 - v20;
          v30 = (__int64)&v21[v26 + -8 * v22];
          *(_QWORD*)&v21[v26] = v14;
          v19 = (__int64)&v21[v26 + 8];
          GameRoutine_1a0b950(v30, v20, v29);
          a1 = v454;
          v454[6] = v30;
          v454[7] = v19;
          v454[8] = v28;
          if (v20 != 0) {
            v31 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v31 = 56;
            }
            nn_mem_StandardAllocator_Free_alt3(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v31, v20);
          }
        }
        else {
          *v18 = v14;
          v19 = (__int64)(v18 + 1);
        }
        v32 = a1[2];
        a1[7] = v19;
        if (v32 != 0 && a1[4] != 0) {
          v33 = v32 - 1;
          if ((v32 & (v32 - 1)) != 0) {
            v34 = v15;
            if (v32 <= v15) {
              v34 = (unsigned int)v15 % (unsigned int)v32;
            }
          }
          else {
            v34 = ((int)v32 - 1) & (unsigned int)v15;
          }
          v35 = *(__int64***)(a1[1] + 8 * v34);
          if (v35 != nullptr) {
            v36 = *v35;
            if (v36 != nullptr) {
              if ((v32 & v33) == 0) {
                while (1) {
                  v38 = v36[1];
                  if (v38 == v15) {
                    if (*((_DWORD*)v36 + 4) == (_DWORD)v15) {
                      goto LABEL_64;
                    }
                  }
                  else if ((v38 & v33) != v34) {
                    goto LABEL_63;
                  }
                  v36 = (__int64*)*v36;
                  if (v36 == nullptr) {
                    goto LABEL_63;
                  }
                }
              }
              do {
                v37 = v36[1];
                if (v37 == v15) {
                  if (*((_DWORD*)v36 + 4) == (_DWORD)v15) {
                    goto LABEL_64;
                  }
                }
                else {
                  if (v37 >= v32) {
                    v37 %= v32;
                  }
                  if (v37 != v34) {
                    break;
                  }
                }
                v36 = (__int64*)*v36;
              } while (v36 != nullptr);
            }
          }
        }
      LABEL_63:
        SpotMgr_1338320((__int64)(a1 + 1), (unsigned int*)&v474, (int*)&v474,
                        v475);
      LABEL_64:
        if (*(_QWORD*)(v14 + 120) != 0) {
          v40 = (unsigned __int64*)a1[10];
          v39 = a1[11];
          if ((unsigned __int64)v40 < v39) {
            *v40 = v14;
            v12 += 64;
            a1[10] = v40 + 1;
          }
          else {
            v41 = a1[9];
            v42 = (char*)v40 - v41;
            v43 = ((__int64)v40 - v41) >> 3;
            v44 = v43 + 1;
            if ((unsigned __int64)(v43 + 1) >> 61 != 0) {
              goto LABEL_676;
            }
            v45 = v39 - v41;
            if (v45 >> 2 > v44) {
              v44 = v45 >> 2;
            }
            if ((unsigned __int64)v45 >= 0x7FFFFFFFFFFFFFF8LL) {
              v46 = 0x1FFFFFFFFFFFFFFFLL;
            }
            else {
              v46 = v44;
            }
            if (v46 != 0) {
              if (v46 >> 61 != 0) {
                goto LABEL_673;
              }
              v47 = fw_memory_HeapManager_Allocate_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v46, 16, 0);
            }
            else {
              v47 = 0;
            }
            v58 = v47 + 8 * v46;
            v59 = (unsigned __int64)v40 - v41;
            v60 = (__int64)&v42[v47 + -8 * v43];
            *(_QWORD*)&v42[v47] = v14;
            v61 = (__int64)&v42[v47 + 8];
            GameRoutine_1a0b950(v60, v41, v59);
            a1 = v454;
            v454[9] = v60;
            v454[10] = v61;
            v454[11] = v58;
            if (v41 != 0) {
              v62 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v62 = 56;
              }
              nn_mem_StandardAllocator_Free_alt3(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v62, v41);
            }
            v454[10] = v61;
            v12 += 64;
          }
        }
        else {
          v49 = (unsigned __int64*)a1[13];
          v48 = a1[14];
          if ((unsigned __int64)v49 >= v48) {
            v51 = a1[12];
            v52 = (char*)v49 - v51;
            v53 = ((__int64)v49 - v51) >> 3;
            v54 = v53 + 1;
            if ((unsigned __int64)(v53 + 1) >> 61 != 0) {
              goto LABEL_676;
            }
            v55 = v48 - v51;
            if (v55 >> 2 > v54) {
              v54 = v55 >> 2;
            }
            if ((unsigned __int64)v55 >= 0x7FFFFFFFFFFFFFF8LL) {
              v56 = 0x1FFFFFFFFFFFFFFFLL;
            }
            else {
              v56 = v54;
            }
            if (v56 != 0) {
              if (v56 >> 61 != 0) {
                goto LABEL_673;
              }
              v57 = fw_memory_HeapManager_Allocate_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v56, 16, 0);
            }
            else {
              v57 = 0;
            }
            v63 = v57 + 8 * v56;
            v64 = (unsigned __int64)v49 - v51;
            v65 = (__int64)&v52[v57 + -8 * v53];
            *(_QWORD*)&v52[v57] = v14;
            v50 = (__int64)&v52[v57 + 8];
            GameRoutine_1a0b950(v65, v51, v64);
            a1 = v454;
            v454[12] = v65;
            v454[13] = v50;
            v454[14] = v63;
            if (v51 != 0) {
              v66 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v66 = 56;
              }
              nn_mem_StandardAllocator_Free_alt3(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v66, v51);
            }
          }
          else {
            *v49 = v14;
            v50 = (__int64)(v49 + 1);
          }
          a1[13] = v50;
          v12 += 64;
        }
      }
      else {
        GameRoutine_1325de0(v14);
        v27 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v27 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v27, v14);
        v12 += 64;
      }
    }
    v67 = v467_.v470;
    v452 = v467_.v471;
    if (v467_.v470 == v467_.v471) {
      if (v467_.v470 != nullptr) {
        goto LABEL_452;
      }
      goto LABEL_458;
    }
    while (2) {
      v71 = *v67;
      v72 = v67[1];
      v455 = v67;
      if (*v67 == v72) {
        v453 = nullptr;
        v73 = 0;
        goto LABEL_160;
      }
      v73 = 0;
      v453 = nullptr;
      v74 = 0;
      while (1) {
        v75 = (*(_BYTE*)v71 & 1) != 0 ? *(_QWORD*)(v71 + 16) : v71 + 1;
        v76 = game_HashString(v75);
        v77 = a1[2];
        if (v77 == 0 | a1[4] == 0) {
          break;
        }
        v79 = v77 - 1;
        if ((v77 & (v77 - 1)) != 0) {
          v80 = v454;
          v81 = v76;
          if (v77 <= v76) {
            v81 = v76 % (unsigned int)v77;
          }
        }
        else {
          v80 = v454;
          v81 = ((int)v77 - 1) & v76;
        }
        v82 = *(__int64***)(v80[1] + 8 * v81);
        if (v82 == nullptr) {
          break;
        }
        v83 = *v82;
        if (v83 == nullptr) {
          break;
        }
        if ((v77 & v79) == 0) {
          while (1) {
            v85 = v83[1];
            if (v85 == v76) {
              if (*((_DWORD*)v83 + 4) == v76) {
                goto LABEL_136;
              }
            }
            else if ((v85 & v79) != v81) {
              goto LABEL_156;
            }
            v83 = (__int64*)*v83;
            if (v83 == nullptr) {
              goto LABEL_156;
            }
          }
        }
        while (1) {
          v84 = v83[1];
          if (v84 == v76) {
            break;
          }
          if (v84 >= v77) {
            v84 %= v77;
          }
          if (v84 != v81) {
            goto LABEL_156;
          }
        LABEL_125:
          v83 = (__int64*)*v83;
          if (v83 == nullptr) {
            goto LABEL_156;
          }
        }
        if (*((_DWORD*)v83 + 4) != v76) {
          goto LABEL_125;
        }
      LABEL_136:
        v86 = v83[3];
        if (v86 == 0) {
          break;
        }
        v87 = v453;
        if ((unsigned __int64)v453 < v74) {
          *(_QWORD*)v453 = v86;
          goto LABEL_154;
        }
        v88 = &v453[-v73];
        v89 = (__int64)&v453[-v73] >> 3;
        v90 = v89 + 1;
        if ((unsigned __int64)(v89 + 1) >> 61 != 0) {
          goto LABEL_676;
        }
        if ((__int64)(v74 - v73) >> 2 > v90) {
          v90 = (__int64)(v74 - v73) >> 2;
        }
        if (v74 - v73 >= 0x7FFFFFFFFFFFFFF8LL) {
          v91 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v91 = v90;
        }
        if (v91 == 0) {
          v92 = 0;
          goto LABEL_149;
        }
        if (v91 >> 61 != 0) {
          goto LABEL_673;
        }
        v92 = fw_memory_HeapManager_Allocate_alt2(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v91, 16, 0);
      LABEL_149:
        v74 = v92 + 8 * v91;
        *(_QWORD*)&v88[v92] = v86;
        v93 = (__int64)&v88[v92 + -8 * v89];
        v87 = &v88[v92];
        GameRoutine_1a0b950(v93, v73, (unsigned __int64)&v453[-v73]);
        if (v73 != 0) {
          v94 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v94 = 56;
          }
          nn_mem_StandardAllocator_Free_alt3(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v94, v73);
        }
        v67 = v455;
        v73 = v93;
      LABEL_154:
        a1 = v454;
        v71 += 24;
        v453 = v87 + 8;
        if (v71 == v72) {
        LABEL_160:
          v457 = v73;
          v458 = ((__int64)&v453[-v73] >> 3) - 1;
          if ((__int64)&v453[-v73] >> 3 != 1) {
            v97 = 0;
            do {
              v99 = v97;
              v100 = fw_memory_HeapManager_Allocate_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 128, 16, 0);
              *(_QWORD*)v100 = 0;
              *(_QWORD*)(v100 + 8) = 0;
              *(_QWORD*)(v100 + 16) = 0;
              *(_QWORD*)(v100 + 24) = 0;
              v101 = (float32x4_t**)v100;
              *(_QWORD*)(v100 + 32) = 0;
              *(_QWORD*)(v100 + 40) = 0;
              *(_QWORD*)(v100 + 48) = 0;
              *(_QWORD*)(v100 + 56) = 0;
              *(_QWORD*)(v100 + 64) = 0;
              *(_QWORD*)(v100 + 72) = 0;
              *(_QWORD*)(v100 + 80) = 0;
              *(_QWORD*)(v100 + 88) = 0;
              *(_QWORD*)(v100 + 104) = 0;
              *(_QWORD*)(v100 + 112) = 0;
              *(_QWORD*)(v100 + 120) = 0;
              *(_QWORD*)(v100 + 96) = 0;
              v102 = (float32x4_t*)(v100 + 96);
              v103 = *(float32x4_t**)(v73 + 8 * v97);
              v456 = v97 + 1;
              *(_QWORD*)v100 = v103;
              v104 = *(_QWORD*)(v73 + 8 * (v97 + 1));
              *(_BYTE*)(v100 + 16) = 0;
              *(_QWORD*)(v100 + 8) = v104;
              v105 = (_DWORD*)(v455[6] + (v97 << 6));
              *(_DWORD*)(v100 + 32) = *(_DWORD*)v105;
              *(_DWORD*)(v100 + 36) = v105[1];
              v106 = *(float32x4_t*)(v100 + 32);
              LANES128(v106).n128_u64[1] = (unsigned int)v105[2];
              *(float32x4_t*)(v100 + 32) = v106;
              *(_DWORD*)(v100 + 48) = v105[4];
              *(_DWORD*)(v100 + 52) = v105[5];
              v107 = *(float32x4_t*)(v100 + 48);
              LANES128(v107).n128_u64[1] = (unsigned int)v105[6];
              *(float32x4_t*)(v100 + 48) = v107;
              v108 = (_DWORD*)(v455[6] + (v97 << 6));
              *(_DWORD*)(v100 + 64) = v108[8];
              *(_DWORD*)(v100 + 68) = v108[9];
              v109 = *(_OWORD*)(v100 + 64);
              *((_QWORD*)&v109 + 1) = (unsigned int)v108[10];
              *(_OWORD*)(v100 + 64) = v109;
              *(_DWORD*)(v100 + 80) = v108[12];
              *(_DWORD*)(v100 + 84) = v108[13];
              v110 = *(_OWORD*)(v100 + 80);
              *((_QWORD*)&v110 + 1) = (unsigned int)v108[14];
              *(_OWORD*)(v100 + 80) = v110;
              v111 = v455[3] + 16 * v97;
              *(_DWORD*)(v100 + 96) = *(_OWORD*)v111;
              *(_DWORD*)(v100 + 100) = *(_DWORD*)(v111 + 4);
              v112 = *(float32x4_t*)(v100 + 96);
              LANES128(v112).n128_u64[1] = *(unsigned int*)(v111 + 8);
              *(float32x4_t*)(v100 + 96) = v112;
              v113 = v103[2];
              v474 = vsubq_f32(v106, v113);
              v475[0] = vsubq_f32(v112, v113);
              v473 = vsubq_f32(v107, v113);
              v114 = game_gmap_135bbf0(v475, &v474, &v473);
              v115 = vsubq_f32(v101[1][2], *v102);
              v116 = vsubq_f32(*((float32x4_t*)v101 + 5), *v102);
              v474 = vsubq_f32(*((float32x4_t*)v101 + 4), *v102);
              v475[0] = v115;
              v473 = v116;
              v117 = v114 + game_gmap_135bbf0(v475, &v474, &v473);
              v118 = 0x0.0p+0f;
              v119 = 1;
              v120 = 0;
              v121 = nullptr;
              v122 = 0;
              *((float*)v101 + 28) = v117;
              do {
                v123 = (float)(v119 - 1) / 0x1.e000000000000p+5f;
                if (v123 >= 0x1.0000000000000p-1f) {
                  v126 = *((float32x4_t*)v101 + 5);
                  v129 = *((float32x4_t*)v101 + 6);
                  v125 = *((float32x4_t*)v101 + 4);
                  v124 = (float)(v123 + -0x1.0000000000000p-1f) +
                         (float)(v123 + -0x1.0000000000000p-1f);
                  v127 = 0x1.0000000000000p+0f - v124;
                  v130 = v101[1] + 2;
                  v128 = v127 * v127;
                }
                else {
                  v124 = v123 + v123;
                  v125 = *((float32x4_t*)v101 + 2);
                  v126 = *((float32x4_t*)v101 + 3);
                  v127 = 0x1.0000000000000p+0f - (float)(v123 + v123);
                  v128 = v127 * v127;
                  v129 = (*v101)[2];
                  v130 = v102;
                }
                v131 = vaddq_f32(
                    vaddq_f32(
                        vmulq_n_f32(v129, v127 * v128),
                        vmulq_n_f32(
                            v125,
                            v124 * (float)(v127 *
                                           (float)(v127 *
                                                   0x1.8000000000000p+1f)))),
                    vmulq_n_f32(
                        v126,
                        v124 * (float)(v124 *
                                       (float)(v127 * 0x1.8000000000000p+1f))));
                v132 = v124 * (float)(v124 * v124);
                v133 = *v130;
                v134 = (float)v119 / 0x1.e000000000000p+5f;
                if (v134 >= 0x1.0000000000000p-1f) {
                  v137 = *((float32x4_t*)v101 + 5);
                  v140 = *((float32x4_t*)v101 + 6);
                  v136 = *((float32x4_t*)v101 + 4);
                  v135 = (float)(v134 + -0x1.0000000000000p-1f) +
                         (float)(v134 + -0x1.0000000000000p-1f);
                  v138 = 0x1.0000000000000p+0f - v135;
                  v141 = v101[1] + 2;
                  v139 = v138 * v138;
                }
                else {
                  v135 = v134 + v134;
                  v136 = *((float32x4_t*)v101 + 2);
                  v137 = *((float32x4_t*)v101 + 3);
                  v138 = 0x1.0000000000000p+0f - (float)(v134 + v134);
                  v139 = v138 * v138;
                  v140 = (*v101)[2];
                  v141 = v102;
                }
                v142 = vaddq_f32(v131, vmulq_n_f32(v133, v132));
                LANES128(v142).n128_u32[3] = 0;
                v143 = vaddq_f32(
                    vaddq_f32(
                        vaddq_f32(
                            vmulq_n_f32(v140, v138 * v139),
                            vmulq_n_f32(
                                v136,
                                v135 *
                                    (float)(v138 *
                                            (float)(v138 *
                                                    0x1.8000000000000p+1f)))),
                        vmulq_n_f32(
                            v137,
                            v135 * (float)(v135 *
                                           (float)(v138 *
                                                   0x1.8000000000000p+1f)))),
                    vmulq_n_f32(*v141, v135 * (float)(v135 * v135)));
                LANES128(v143).n128_u32[3] = 0;
                v144 = vsubq_f32(v142, v143);
                v145 = vmulq_f32(v144, v144);
                LANES128(v145).n128_u64[0] =
                    LANES64_OF(
                        vadd_f32(
                            COERCE_AS(float32x2_t,
                                      LANES128_OF(vextq_s8(v145, v145, 8u))
                                          .n128_u64[0]),
                            COERCE_AS(float32x2_t, LANES128(v145).n128_u64[0])))
                        .n64_u64[0];
                v118 =
                    v118 +
                    LANES64_OF(
                        vsqrt_f32(vpadd_f32(
                            COERCE_AS(float32x2_t, LANES128(v145).n128_u64[0]),
                            COERCE_AS(float32x2_t,
                                      LANES128(v145).n128_u64[0]))))
                        .n64_f32[0];
                if ((unsigned __int64)v121 < v120) {
                  *v121++ = v118;
                }
                else {
                  v146 = (char*)v121 - v122;
                  v147 = ((__int64)v121 - v122) >> 2;
                  v148 = v147 + 1;
                  if ((unsigned __int64)(v147 + 1) >> 62 != 0) {
                    GameRoutine_a78a90();
                  }
                  if ((__int64)(v120 - v122) >> 1 > v148) {
                    v148 = (__int64)(v120 - v122) >> 1;
                  }
                  if (v120 - v122 >= 0x7FFFFFFFFFFFFFFCLL) {
                    v149 = 0x3FFFFFFFFFFFFFFFLL;
                  }
                  else {
                    v149 = v148;
                  }
                  if (v149 != 0) {
                    if (v149 >> 62 != 0) {
                      goto LABEL_673;
                    }
                    v150 = fw_memory_HeapManager_Allocate_alt2(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr, 4 * v149, 16,
                        0);
                  }
                  else {
                    v150 = 0;
                  }
                  v120 = v150 + 4 * v149;
                  v151 = (unsigned __int64)v121 - v122;
                  v152 = (__int64)&v146[v150 + -4 * v147];
                  *(float*)&v146[v150] = v118;
                  v121 = (float*)&v146[v150 + 4];
                  GameRoutine_1a0b950(v152, v122, v151);
                  if (v122 != 0) {
                    v153 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v153 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt3(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v153, v122);
                  }
                  v122 = v152;
                }
                ++v119;
              } while (v119 != 60);
              v154 = (__typeof__(v154)){0};
              if (v121 == (float*)v122) {
                v73 = v457;
              }
              else {
                v73 = v457;
                v155 = 0;
                while (*(float*)(v122 + 4 * v155) <
                       (float)(v118 * 0x1.0000000000000p-1f)) {
                  if (((__int64)v121 - v122) >> 2 == ++v155) {
                    goto LABEL_202;
                  }
                }
                v156 =
                    (float)((float)(unsigned int)v155 + 0x1.0000000000000p-1f) /
                    0x1.e000000000000p+5f;
                if (v156 >= 0x1.0000000000000p-1f) {
                  v159 = *((float32x4_t*)v101 + 5);
                  v162 = *((float32x4_t*)v101 + 6);
                  v158 = *((float32x4_t*)v101 + 4);
                  v157 = (float)(v156 + -0x1.0000000000000p-1f) +
                         (float)(v156 + -0x1.0000000000000p-1f);
                  v160 = 0x1.0000000000000p+0f - v157;
                  v102 = v101[1] + 2;
                  v161 = v160 * v160;
                }
                else {
                  v157 = v156 + v156;
                  v158 = *((float32x4_t*)v101 + 2);
                  v159 = *((float32x4_t*)v101 + 3);
                  v160 = 0x1.0000000000000p+0f - (float)(v156 + v156);
                  v161 = v160 * v160;
                  v162 = (*v101)[2];
                }
                v154 = vaddq_f32(
                    vaddq_f32(
                        vaddq_f32(
                            vmulq_n_f32(v162, v160 * v161),
                            vmulq_n_f32(
                                v158,
                                v157 *
                                    (float)(v160 *
                                            (float)(v160 *
                                                    0x1.8000000000000p+1f)))),
                        vmulq_n_f32(
                            v159,
                            v157 * (float)(v157 *
                                           (float)(v160 *
                                                   0x1.8000000000000p+1f)))),
                    vmulq_n_f32(*v102, v157 * (float)(v157 * v157)));
                LANES128(v154).n128_u32[3] = 0;
              }
            LABEL_202:
              v163 = *(float32x4_t**)(v73 + 8 * v99);
              v459 = v154;
              v466 = v154;
              v164 = game_gmap_1327670(v163, &v466);
              *((_DWORD*)v101 + 29) = v164;
              v165 = v164;
              v166 = *(float32x4_t**)(v73 + 8 * v99);
              v465 = v459;
              *((_DWORD*)v101 + 30) = game_gmap_13278a0(v166, v165, &v465);
              v167 = *(_QWORD**)(v73 + 8 * v99);
              v169 = (float32x4_t***)v167[7];
              v168 = v167[8];
              if ((unsigned __int64)v169 >= v168) {
                v171 = v167[6];
                v172 = (char*)v169 - v171;
                v173 = ((__int64)v169 - v171) >> 3;
                v174 = v173 + 1;
                if ((unsigned __int64)(v173 + 1) >> 61 != 0) {
                  goto LABEL_675;
                }
                v175 = v168 - v171;
                if (v175 >> 2 > v174) {
                  v174 = v175 >> 2;
                }
                if ((unsigned __int64)v175 >= 0x7FFFFFFFFFFFFFF8LL) {
                  v176 = 0x1FFFFFFFFFFFFFFFLL;
                }
                else {
                  v176 = v174;
                }
                if (v176 != 0) {
                  if (v176 >> 61 != 0) {
                    goto LABEL_673;
                  }
                  v177 = fw_memory_HeapManager_Allocate_alt2(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v176, 16, 0);
                }
                else {
                  v177 = 0;
                }
                v178 = v177 + 8 * v176;
                v179 = (unsigned __int64)v169 - v171;
                v180 = (__int64)&v172[v177 + -8 * v173];
                *(_QWORD*)&v172[v177] = v101;
                v170 = (__int64)&v172[v177 + 8];
                GameRoutine_1a0b950(v180, v171, v179);
                v167[6] = v180;
                v167[7] = v170;
                v167[8] = v178;
                if (v171 != 0) {
                  v181 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v181 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt3(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v181, v171);
                }
                v73 = v457;
              }
              else {
                *v169 = v101;
                v170 = (__int64)(v169 + 1);
              }
              v167[7] = v170;
              v97 = v456;
              v182 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 128, 16, 0);
              *v182 = 0;
              v182[1] = 0;
              v182[2] = 0;
              v182[3] = 0;
              v183 = *((_OWORD*)v101 + 4);
              v184 = *((_OWORD*)v101 + 5);
              v185 = v182;
              v182[4] = 0;
              v182[5] = 0;
              v182[6] = 0;
              v182[7] = 0;
              v186 = *((_OWORD*)v101 + 2);
              v187 = *((_OWORD*)v101 + 3);
              v182[8] = 0;
              v182[9] = 0;
              v182[10] = 0;
              v182[11] = 0;
              v182[12] = 0;
              v182[13] = 0;
              v182[14] = 0;
              v182[15] = 0;
              *v182 = *(_QWORD*)(v73 + 8 * v456);
              v188 = *(_QWORD*)(v73 + 8 * v99);
              v182[8] = v183;
              v182[10] = v184;
              v182[4] = v186;
              v182[6] = v187;
              *((_BYTE*)v182 + 16) = 0;
              v190 = *((_OWORD*)v182 + 4);
              v189 = *((_OWORD*)v182 + 5);
              v182[1] = v188;
              *(_QWORD*)&v191 = v190;
              *(_QWORD*)&v192 = v189;
              *((_QWORD*)&v191 + 1) = DWORD2(v183);
              *((_QWORD*)&v192 + 1) = DWORD2(v184);
              *((_OWORD*)v182 + 4) = v191;
              *((_OWORD*)v182 + 5) = v192;
              v193 = *((_OWORD*)v182 + 2);
              v194 = *((_OWORD*)v182 + 3);
              v182[8] = v193;
              *((_QWORD*)&v193 + 1) = DWORD2(v186);
              v182[10] = v194;
              *((_QWORD*)&v194 + 1) = DWORD2(v187);
              *((_OWORD*)v182 + 2) = v193;
              *((_OWORD*)v182 + 3) = v194;
              v182[4] = v190;
              v195 = *((_OWORD*)v182 + 4);
              v196 = *((_OWORD*)v182 + 5);
              v182[6] = v189;
              *(_QWORD*)&v192 = v196;
              *((_QWORD*)&v192 + 1) = DWORD2(v187);
              *((_OWORD*)v182 + 5) = v192;
              v197 = *((_OWORD*)v182 + 2);
              v198 = *((_OWORD*)v182 + 3);
              v182[10] = v195;
              *((_QWORD*)&v195 + 1) = DWORD2(v186);
              *(_QWORD*)&v194 = v198;
              *((_QWORD*)&v194 + 1) = DWORD2(v184);
              *((_OWORD*)v182 + 3) = v194;
              *((_OWORD*)v182 + 4) = v195;
              v182[6] = v197;
              *((_QWORD*)&v197 + 1) = DWORD2(v183);
              v182[8] = v196;
              *((_OWORD*)v182 + 2) = v197;
              v182[4] = v198;
              v199 = *((_OWORD*)v182 + 2);
              v200 = *((_OWORD*)v182 + 3);
              *((_QWORD*)&v199 + 1) = DWORD2(v184);
              *((_QWORD*)&v200 + 1) = DWORD2(v183);
              v201 = *((_OWORD*)v182 + 4);
              v202 = *((_OWORD*)v182 + 5);
              *((_QWORD*)&v202 + 1) = DWORD2(v186);
              v203 = *((_OWORD*)v101 + 6);
              *((_QWORD*)&v201 + 1) = DWORD2(v187);
              v182[12] = v203;
              *((_OWORD*)v182 + 2) = v199;
              *((_OWORD*)v182 + 3) = v200;
              v204 = *((_OWORD*)v182 + 6);
              *((_OWORD*)v182 + 4) = v201;
              *((_OWORD*)v182 + 5) = v202;
              *((_QWORD*)&v204 + 1) = DWORD2(v203);
              *((_DWORD*)v182 + 28) = *((_DWORD*)v101 + 28);
              *((_OWORD*)v182 + 6) = v204;
              v205 = *(float32x4_t**)(v73 + 8 * v456);
              v464 = v459;
              v206 = game_gmap_1327670(v205, &v464);
              *((_DWORD*)v185 + 29) = v206;
              v207 = v206;
              v208 = *(float32x4_t**)(v73 + 8 * v456);
              v463 = v459;
              *((_DWORD*)v185 + 30) = game_gmap_13278a0(v208, v207, &v463);
              v209 = *(_QWORD**)(v73 + 8 * v456);
              v211 = (_QWORD*)v209[7];
              v210 = v209[8];
              if ((unsigned __int64)v211 < v210) {
                *v211 = v185;
                v209[7] = v211 + 1;
                if (v122 != 0) {
                  goto LABEL_163;
                }
              }
              else {
                v212 = v209[6];
                v213 = (char*)v211 - v212;
                v214 = ((__int64)v211 - v212) >> 3;
                v215 = v214 + 1;
                if ((unsigned __int64)(v214 + 1) >> 61 != 0) {
                LABEL_675:
                  GameRoutine_1338190();
                }
                v216 = v210 - v212;
                if (v216 >> 2 > v215) {
                  v215 = v216 >> 2;
                }
                if ((unsigned __int64)v216 >= 0x7FFFFFFFFFFFFFF8LL) {
                  v217 = 0x1FFFFFFFFFFFFFFFLL;
                }
                else {
                  v217 = v215;
                }
                if (v217 != 0) {
                  if (v217 >> 61 != 0) {
                    goto LABEL_673;
                  }
                  v218 = fw_memory_HeapManager_Allocate_alt2(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v217, 16, 0);
                }
                else {
                  v218 = 0;
                }
                v219 = v218 + 8 * v217;
                v220 = (unsigned __int64)v211 - v212;
                v221 = (__int64)&v213[v218 + -8 * v214];
                *(_QWORD*)&v213[v218] = v185;
                v222 = (__int64)&v213[v218 + 8];
                GameRoutine_1a0b950(v221, v212, v220);
                v209[6] = v221;
                v209[7] = v222;
                v209[8] = v219;
                if (v212 != 0) {
                  v223 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v223 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt3(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v223, v212);
                }
                v97 = v456;
                v209[7] = v222;
                if (v122 != 0) {
                LABEL_163:
                  v98 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v98 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt3(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v98, v122);
                }
              }
            } while (v97 != v458);
          }
          v224 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
          *v224 = 0;
          v224[1] = 0;
          v224[2] = 0;
          v224[3] = 0;
          v225 = (unsigned __int64)&v453[-v73 - 8];
          v460 = v73 + 8;
          v224[4] = 0;
          v224[5] = 0;
          if (v453 != (char*)(v73 + 8)) {
            if ((v225 & 0x8000000000000000LL) == 0) {
              v226 = fw_memory_HeapManager_Allocate_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr,
                  (__int64)&v453[-v73 - 8], 16, 0);
              v227 = v226 + v225;
              GameRoutine_1a0b950(v226, v460, v225);
              goto LABEL_365;
            }
          LABEL_676:
            GameRoutine_8875e0();
          }
          v226 = 0;
          v227 = 0;
        LABEL_365:
          *v224 = v226;
          v224[1] = v227;
          v224[2] = v227;
          if (v458 != 0) {
            v270 = 0;
            do {
              v272 = *(_QWORD*)(v73 + 8 * v270++);
              v273 = *(__int64**)(v272 + 48);
              v274 = *(__int64**)(v272 + 56);
              if (v273 == v274) {
              LABEL_372:
                v275 = 0;
              }
              else {
                while (1) {
                  v276 = *v273++;
                  v275 = v276;
                  if (*(_QWORD*)(v276 + 8) == *(_QWORD*)(v73 + 8 * v270)) {
                    break;
                  }
                  if (v273 == v274) {
                    goto LABEL_372;
                  }
                }
              }
              v278 = (_QWORD*)v224[4];
              v277 = v224[5];
              if ((unsigned __int64)v278 < v277) {
                *v278 = v275;
                v271 = (__int64)(v278 + 1);
              }
              else {
                v279 = v224[3];
                v280 = (char*)v278 - v279;
                v281 = ((__int64)v278 - v279) >> 3;
                v282 = v281 + 1;
                if ((unsigned __int64)(v281 + 1) >> 61 != 0) {
                LABEL_674:
                  GameRoutine_1338870();
                }
                v283 = v277 - v279;
                if (v283 >> 2 > v282) {
                  v282 = v283 >> 2;
                }
                if ((unsigned __int64)v283 >= 0x7FFFFFFFFFFFFFF8LL) {
                  v284 = 0x1FFFFFFFFFFFFFFFLL;
                }
                else {
                  v284 = v282;
                }
                if (v284 != 0) {
                  if (v284 >> 61 != 0) {
                    goto LABEL_673;
                  }
                  v285 = fw_memory_HeapManager_Allocate_alt2(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v284, 16, 0);
                }
                else {
                  v285 = 0;
                }
                v286 = v285 + 8 * v284;
                v287 = (unsigned __int64)v278 - v279;
                v288 = (__int64)&v280[v285 + -8 * v281];
                *(_QWORD*)&v280[v285] = v275;
                v271 = (__int64)&v280[v285 + 8];
                GameRoutine_1a0b950(v288, v279, v287);
                v224[3] = v288;
                v224[4] = v271;
                v224[5] = v286;
                if (v279 != 0) {
                  v289 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v289 = 56;
                  }
                  nn_mem_StandardAllocator_Free_alt3(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v289, v279);
                }
              }
              v224[4] = v271;
              v73 = v457;
            } while (v270 != v458);
          }
          v290 = *(_QWORD**)v73;
          v292 = *(_QWORD**)(*(_QWORD*)v73 + 80LL);
          v291 = *(_QWORD*)(*(_QWORD*)v73 + 88LL);
          if ((unsigned __int64)v292 < v291) {
            *v292 = v224;
            v293 = (__int64)(v292 + 1);
            goto LABEL_404;
          }
          v294 = v290[9];
          v295 = (char*)v292 - v294;
          v296 = ((__int64)v292 - v294) >> 3;
          v297 = v296 + 1;
          if ((unsigned __int64)(v296 + 1) >> 61 == 0) {
            v298 = v291 - v294;
            if (v298 >> 2 > v297) {
              v297 = v298 >> 2;
            }
            if ((unsigned __int64)v298 >= 0x7FFFFFFFFFFFFFF8LL) {
              v299 = 0x1FFFFFFFFFFFFFFFLL;
            }
            else {
              v299 = v297;
            }
            if (v299 != 0) {
              if (v299 >> 61 == 0) {
                v300 = fw_memory_HeapManager_Allocate_alt2(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v299, 16, 0);
                goto LABEL_400;
              }
            LABEL_673:
              GameRoutine_60a210();
            }
            v300 = 0;
          LABEL_400:
            v301 = v300 + 8 * v299;
            v302 = (unsigned __int64)v292 - v294;
            v303 = (__int64)&v295[v300 + -8 * v296];
            *(_QWORD*)&v295[v300] = v224;
            v293 = (__int64)&v295[v300 + 8];
            GameRoutine_1a0b950(v303, v294, v302);
            v290[9] = v303;
            v290[10] = v293;
            v290[11] = v301;
            if (v294 != 0) {
              v304 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v304 = 56;
              }
              nn_mem_StandardAllocator_Free_alt3(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v304, v294);
            }
          LABEL_404:
            v290[10] = v293;
            if ((char*)v73 != v453) {
              v305 = v453 - 8;
              if (v73 < (unsigned __int64)(v453 - 8)) {
                v306 = v73 + 8;
                do {
                  v307 = *(_QWORD*)(v306 - 8);
                  *(_QWORD*)(v306 - 8) = *(_QWORD*)v305;
                  *(_QWORD*)v305 = v307;
                  v305 -= 8;
                  v308 = v306 >= (unsigned __int64)v305;
                  v306 += 8LL;
                } while (!v308);
              }
            }
            v309 = (_QWORD*)fw_memory_HeapManager_Allocate_alt2(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
            *v309 = 0;
            v309[1] = 0;
            v309[2] = 0;
            v309[3] = 0;
            v309[4] = 0;
            v309[5] = 0;
            if (v453 == (char*)v460) {
              v310 = 0;
              v311 = 0;
            }
            else {
              if ((v225 & 0x8000000000000000LL) != 0) {
                goto LABEL_676;
              }
              v310 = fw_memory_HeapManager_Allocate_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, v225, 16, 0);
              v311 = v310 + v225;
              GameRoutine_1a0b950(v310, v460, v225);
            }
            *v309 = v310;
            v309[1] = v311;
            v309[2] = v311;
            if (v458 != 0) {
              v312 = 0;
              do {
                v314 = *(_QWORD*)(v73 + 8 * v312++);
                v315 = *(__int64**)(v314 + 48);
                v316 = *(__int64**)(v314 + 56);
                if (v315 == v316) {
                LABEL_420:
                  v317 = 0;
                }
                else {
                  while (1) {
                    v318 = *v315++;
                    v317 = v318;
                    if (*(_QWORD*)(v318 + 8) == *(_QWORD*)(v73 + 8 * v312)) {
                      break;
                    }
                    if (v315 == v316) {
                      goto LABEL_420;
                    }
                  }
                }
                v320 = (_QWORD*)v309[4];
                v319 = v309[5];
                if ((unsigned __int64)v320 < v319) {
                  *v320 = v317;
                  v313 = (__int64)(v320 + 1);
                }
                else {
                  v321 = v309[3];
                  v322 = (char*)v320 - v321;
                  v323 = ((__int64)v320 - v321) >> 3;
                  v324 = v323 + 1;
                  if ((unsigned __int64)(v323 + 1) >> 61 != 0) {
                    goto LABEL_674;
                  }
                  v325 = v319 - v321;
                  if (v325 >> 2 > v324) {
                    v324 = v325 >> 2;
                  }
                  if ((unsigned __int64)v325 >= 0x7FFFFFFFFFFFFFF8LL) {
                    v326 = 0x1FFFFFFFFFFFFFFFLL;
                  }
                  else {
                    v326 = v324;
                  }
                  if (v326 != 0) {
                    if (v326 >> 61 != 0) {
                      goto LABEL_673;
                    }
                    v327 = fw_memory_HeapManager_Allocate_alt2(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v326, 16,
                        0);
                  }
                  else {
                    v327 = 0;
                  }
                  v328 = v327 + 8 * v326;
                  v329 = (unsigned __int64)v320 - v321;
                  v330 = (__int64)&v322[v327 + -8 * v323];
                  *(_QWORD*)&v322[v327] = v317;
                  v313 = (__int64)&v322[v327 + 8];
                  GameRoutine_1a0b950(v330, v321, v329);
                  v309[3] = v330;
                  v309[4] = v313;
                  v309[5] = v328;
                  if (v321 != 0) {
                    v331 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v331 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt3(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v331, v321);
                  }
                }
                v309[4] = v313;
              } while (v312 != v458);
            }
            v332 = *(_QWORD**)v73;
            v334 = *(_QWORD**)(*(_QWORD*)v73 + 80LL);
            v333 = *(_QWORD*)(*(_QWORD*)v73 + 88LL);
            if ((unsigned __int64)v334 < v333) {
              *v334 = v309;
              v68 = (__int64)(v334 + 1);
              goto LABEL_102;
            }
            v335 = v332[9];
            v336 = (char*)v334 - v335;
            v337 = ((__int64)v334 - v335) >> 3;
            v338 = v337 + 1;
            if ((unsigned __int64)(v337 + 1) >> 61 == 0) {
              v339 = v333 - v335;
              if (v339 >> 2 > v338) {
                v338 = v339 >> 2;
              }
              if ((unsigned __int64)v339 >= 0x7FFFFFFFFFFFFFF8LL) {
                v340 = 0x1FFFFFFFFFFFFFFFLL;
              }
              else {
                v340 = v338;
              }
              if (v340 != 0) {
                if (v340 >> 61 != 0) {
                  goto LABEL_673;
                }
                v341 = fw_memory_HeapManager_Allocate_alt2(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v340, 16, 0);
              }
              else {
                v341 = 0;
              }
              v342 = v341 + 8 * v340;
              v343 = (unsigned __int64)v334 - v335;
              v344 = (__int64)&v336[v341 + -8 * v337];
              *(_QWORD*)&v336[v341] = v309;
              v68 = (__int64)&v336[v341 + 8];
              GameRoutine_1a0b950(v344, v335, v343);
              v332[9] = v344;
              v332[10] = v68;
              v332[11] = v342;
              if (v335 != 0) {
                v345 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v345 = 56;
                }
                nn_mem_StandardAllocator_Free_alt3(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v345, v335);
              }
            LABEL_102:
              a1 = v454;
              v69 = v455;
              v332[10] = v68;
            LABEL_103:
              v70 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v70 = 56;
              }
              nn_mem_StandardAllocator_Free_alt3(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v70, v73);
              goto LABEL_106;
            }
          }
          GameRoutine_13381b0();
        }
      }
    LABEL_156:
      v95 = *v67;
      v96 = v67[1];
      a1 = v454;
      if (*v67 == v96) {
        goto LABEL_157;
      }
      while (2) {
        if ((*(_BYTE*)v95 & 1) != 0) {
          v230 = *(_QWORD*)(v95 + 16);
        }
        else {
          v230 = v95 + 1;
        }
        v231 = game_HashString(v230);
        v232 = a1[2];
        if (v232 == 0 | a1[4] == 0) {
          goto LABEL_242;
        }
        v234 = v232 - 1;
        if ((v232 & (v232 - 1)) != 0) {
          v235 = v231;
          if (v232 <= v231) {
            v235 = v231 % (unsigned int)v232;
          }
        }
        else {
          v235 = ((int)v232 - 1) & v231;
        }
        v236 = *(__int64***)(a1[1] + 8 * v235);
        if (v236 == nullptr) {
          goto LABEL_242;
        }
        v237 = *v236;
        if (v237 == nullptr) {
          goto LABEL_242;
        }
        if ((v232 & v234) == 0) {
          while (1) {
            v239 = v237[1];
            if (v239 == v231) {
              if (*((_DWORD*)v237 + 4) == v231) {
                goto LABEL_270;
              }
            }
            else if ((v239 & v234) != v235) {
              goto LABEL_242;
            }
            v237 = (__int64*)*v237;
            if (v237 == nullptr) {
              goto LABEL_242;
            }
          }
        }
        while (1) {
          v238 = v237[1];
          if (v238 == v231) {
            break;
          }
          if (v238 >= v232) {
            v238 %= v232;
          }
          if (v238 != v235) {
            goto LABEL_242;
          }
        LABEL_259:
          v237 = (__int64*)*v237;
          if (v237 == nullptr) {
            goto LABEL_242;
          }
        }
        if (*((_DWORD*)v237 + 4) != v231) {
          goto LABEL_259;
        }
      LABEL_270:
        v240 = v237[3];
        if (v240 == 0 || (unsigned __int8)Impl_13261c0(v237[3]) != 13) {
          goto LABEL_242;
        }
        v241 = a1;
        v242 = (char*)a1[6];
        v243 = (char*)v241[7];
        if (v242 != v243) {
          v244 = v243 - v242 - 8;
          if ((~(_BYTE)v244 & 0x18) != 0) {
            v245 = ((unsigned __int8)((unsigned int)v244 >> 3) + 1) & 3;
            while (*(_QWORD*)v242 != v240) {
              v242 += 8;
              if (--v245 == 0) {
                goto LABEL_277;
              }
            }
          }
          else {
          LABEL_277:
            if (v244 >= 0x18) {
              v242 += 16;
              while (1) {
                if (*((_QWORD*)v242 - 2) == v240) {
                  v242 -= 16;
                  goto LABEL_279;
                }
                if (*((_QWORD*)v242 - 1) == v240) {
                  v242 -= 8;
                  goto LABEL_279;
                }
                if (*(_QWORD*)v242 == v240) {
                  goto LABEL_279;
                }
                if (*((_QWORD*)v242 + 1) == v240) {
                  break;
                }
                v251 = v242 + 16;
                v242 += 32;
                if (v251 == v243) {
                  goto LABEL_278;
                }
              }
              v242 += 8;
            }
            else {
            LABEL_278:
              v242 = v243;
            }
          }
        }
      LABEL_279:
        v246 = v243 - (v242 + 8);
        if (v243 != v242 + 8) {
          GameRoutine_1a0b940((__int64)v242, (__int64)(v242 + 8),
                              v243 - (v242 + 8));
        }
        v247 = v454[2];
        v454[7] = &v242[v246];
        if (v247 == 0 || v454[4] == 0) {
          goto LABEL_341;
        }
        v248 = *(unsigned int*)(v240 + 96);
        v249 = v247 - 1;
        if ((v247 & (v247 - 1)) != 0) {
          v250 = *(unsigned int*)(v240 + 96);
          if (v247 <= v248) {
            v250 = (unsigned int)v248 % (unsigned int)v247;
          }
        }
        else {
          v250 = ((int)v247 - 1) & (unsigned int)v248;
        }
        v252 = v454[1];
        v253 = *(__int64**)(v252 + 8 * v250);
        if (v253 == nullptr) {
          goto LABEL_341;
        }
        v254 = *v253;
        if (*v253 == 0) {
          goto LABEL_341;
        }
        if ((v247 & v249) == 0) {
          while (1) {
            v256 = *(_QWORD*)(v254 + 8);
            if (v256 == v248) {
              if (*(_DWORD*)(v254 + 16) == (_DWORD)v248) {
                goto LABEL_311;
              }
            }
            else if ((v256 & v249) != v250) {
              goto LABEL_341;
            }
            v254 = *(_QWORD*)v254;
            if (v254 == 0) {
              goto LABEL_341;
            }
          }
        }
        while (2) {
          v255 = *(_QWORD*)(v254 + 8);
          if (v255 != v248) {
            if (v255 >= v247) {
              v255 %= v247;
            }
            if (v255 != v250) {
              goto LABEL_341;
            }
          }
          else if (*(_DWORD*)(v254 + 16) == (_DWORD)v248) {
            break;
          }
          v254 = *(_QWORD*)v254;
          if (v254 == 0) {
            goto LABEL_341;
          }
          continue;
        }
      LABEL_311:
        if ((v247 & v249) != 0) {
          if (v247 <= v248) {
            v248 %= v247;
          }
        }
        else {
          v248 &= v249;
        }
        v257 = *(__int64**)(v252 + 8 * v248);
        do {
          v258 = v257;
          v257 = (__int64*)*v257;
        } while (v257 != (__int64*)v254);
        if (v258 == v449) {
          goto LABEL_326;
        }
        v259 = v258[1];
        if ((v247 & v249) == 0) {
          if ((v259 & v249) == v248) {
            goto LABEL_332;
          }
        LABEL_326:
          if (*(_QWORD*)v254 != 0) {
            v260 = *(_QWORD*)(*(_QWORD*)v254 + 8LL);
            if ((v247 & v249) != 0) {
              if (v260 >= v247) {
                v260 %= v247;
              }
              if (v260 == v248) {
                goto LABEL_332;
              }
            }
            else if ((v260 & v249) == v248) {
              goto LABEL_332;
            }
          }
          *(_QWORD*)(v252 + 8 * v248) = 0;
          goto LABEL_332;
        }
        if (v259 >= v247) {
          v259 %= v247;
        }
        if (v259 != v248) {
          goto LABEL_326;
        }
      LABEL_332:
        v261 = *(_QWORD*)v254;
        if (*(_QWORD*)v254 != 0) {
          v262 = *(_QWORD*)(v261 + 8);
          if ((v247 & v249) != 0) {
            if (v262 >= v247) {
              v262 %= v247;
            }
            if (v262 != v248) {
            LABEL_337:
              *(_QWORD*)(v454[1] + 8 * v262) = v258;
              v261 = *(_QWORD*)v254;
            }
          }
          else {
            v262 &= v249;
            if (v262 != v248) {
              goto LABEL_337;
            }
          }
        }
        *v258 = v261;
        *(_QWORD*)v254 = 0;
        --v454[4];
        v263 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v263 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v263, v254);
      LABEL_341:
        v265 = (char*)v454[12];
        v264 = (char*)v454[13];
        if (v265 != v264) {
          v266 = v264 - v265 - 8;
          if ((~(_BYTE)v266 & 0x18) != 0) {
            v267 = ((unsigned __int8)((unsigned int)v266 >> 3) + 1) & 3;
            while (*(_QWORD*)v265 != v240) {
              v265 += 8;
              if (--v267 == 0) {
                goto LABEL_346;
              }
            }
          }
          else {
          LABEL_346:
            if (v266 >= 0x18) {
              v265 += 16;
              while (1) {
                if (*((_QWORD*)v265 - 2) == v240) {
                  v265 -= 16;
                  goto LABEL_348;
                }
                if (*((_QWORD*)v265 - 1) == v240) {
                  v265 -= 8;
                  goto LABEL_348;
                }
                if (*(_QWORD*)v265 == v240) {
                  goto LABEL_348;
                }
                if (*((_QWORD*)v265 + 1) == v240) {
                  break;
                }
                v269 = v265 + 16;
                v265 += 32;
                if (v269 == v264) {
                  goto LABEL_347;
                }
              }
              v265 += 8;
            }
            else {
            LABEL_347:
              v265 = (char*)v454[13];
            }
          }
        }
      LABEL_348:
        v268 = v264 - (v265 + 8);
        if (v264 != v265 + 8) {
          GameRoutine_1a0b940((__int64)v265, (__int64)(v265 + 8),
                              v264 - (v265 + 8));
        }
        v228 = &v265[v268];
        a1 = v454;
        v454[13] = v228;
        GameRoutine_1325de0(v240);
        v229 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v229 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v229, v240);
      LABEL_242:
        v95 += 24;
        if (v95 != v96) {
          continue;
        }
        break;
      }
    LABEL_157:
      v69 = v455;
      if (v73 != 0) {
        goto LABEL_103;
      }
    LABEL_106:
      v67 = v69 + 9;
      if (v67 != v452) {
        continue;
      }
      break;
    }
    v67 = v467_.v470;
    if (v467_.v470 != nullptr) {
    LABEL_452:
      v346 = v467_.v471;
      if (v67 == v467_.v471) {
        goto LABEL_455;
      }
      do {
        v346 -= 9;
        SpotMgr_13381e0(v346);
      } while (v346 != v67);
      v467_.v471 = v67;
      v67 = v467_.v470;
      if (v467_.v470 != nullptr) {
      LABEL_455:
        v347 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v347 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v347, (__int64)v67);
      }
    }
  LABEL_458:
    v5 = v467_.v467;
    v4 = v451;
    if (v467_.v467 != 0) {
      v348 = v467_.v468;
      if (v467_.v467 == v467_.v468) {
        goto LABEL_9;
      }
      v349 = v467_.v468;
      do {
        v350 = *(_BYTE*)(v349 - 64);
        v349 -= 64;
        if ((v350 & 1) != 0) {
          v351 = *(_QWORD*)(v348 - 48);
          if (v351 != 0) {
            v352 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v352 = 56;
            }
            nn_mem_StandardAllocator_Free_alt3(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v352, v351);
          }
        }
        v348 = v349;
      } while (v349 != v5);
      v4 = v451;
      v467_.v468 = v5;
      v5 = v467_.v467;
      if (v467_.v467 != 0) {
      LABEL_9:
        v6 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v6 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v6, v5);
      }
    }
  LABEL_12:
    v4 += 24;
    if (v4 != v450) {
      continue;
    }
    break;
  }
LABEL_467:
  v475[0] = COERCE_AS(float32x4_t, GameData_1a82f20);
  v353 = *(unsigned int***)(*GameData_212ca10[0] + 64);
  v354 = *(unsigned int***)(*GameData_212ca10[0] + 72);
  if (v353 == v354) {
    goto LABEL_551;
  }
  v355 = GameData_212c780;
  while (2) {
    v356 = *v353;
    if (*v353 == nullptr) {
      goto LABEL_495;
    }
    v357 = *(_QWORD**)(*v355 + 8);
    v358 = v357[2];
    if (v358 == 0 | v357[4] == 0) {
      goto LABEL_495;
    }
    v360 = *v356;
    v361 = v358 - 1;
    if ((v358 & (v358 - 1)) != 0) {
      v362 = *v356;
      if (v358 <= v360) {
        v362 = (unsigned int)v360 % (unsigned int)v358;
      }
    }
    else {
      v362 = ((int)v358 - 1) & (unsigned int)v360;
    }
    v363 = *(__int64***)(v357[1] + 8 * v362);
    if (v363 == nullptr || (v364 = *v363) == nullptr) {
    LABEL_495:
      v367 = fw_memory_HeapManager_Allocate_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 304, 16, 0);
      v368 = *((const char**)v356 + 1);
      v369 = v367;
      if (v368 != nullptr) {
        v370 = GameRoutine_1a0a690(v368, 95);
        if (v370 != 0) {
          v368 = (const char*)(v370 + 1);
        }
      }
      v371 = GameRoutine_1a09c70(v368);
      if (v371 >= 0xFFFFFFFFFFFFFFF7LL) {
        String_60a1d0();
      }
      v372 = v371;
      if (v371 >= 0x17) {
        if ((v371 | 7) == 0x17) {
          v374 = 26;
        }
        else {
          v374 = (v371 | 7) + 1;
        }
        v373 = (char*)fw_memory_HeapManager_Allocate_alt2(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, v374, 16, 0);
        v467_.v468 = v372;
        v467_.v469 = v373;
        v467_.v467 = v374 | 1;
      }
      else {
        v373 = (char*)&v467_.v467 + 1;
        LOBYTE(v467_.v467) = 2 * v371;
        if (v371 == 0) {
          goto LABEL_507;
        }
      }
      GameRoutine_1a0b940((__int64)v373, (__int64)v368, v372);
    LABEL_507:
      v373[v372] = 0;
      GameRoutine_1325100(v369, &v467_.v467, v475);
      if ((v467_.v467 & 1) != 0 && v467_.v469 != nullptr) {
        v375 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v375 = 56;
        }
        nn_mem_StandardAllocator_Free_alt3(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v375, (__int64)v467_.v469);
      }
      a1 = v454;
      v467_.v467 = v369;
      v377 = (__int64*)v454[16];
      v376 = v454[17];
      if ((unsigned __int64)v377 >= v376) {
        v379 = v454[15];
        v380 = (char*)v377 - v379;
        v381 = ((__int64)v377 - v379) >> 3;
        v382 = v381 + 1;
        if ((unsigned __int64)(v381 + 1) >> 61 != 0) {
          goto LABEL_676;
        }
        v383 = v376 - v379;
        if (v383 >> 2 > v382) {
          v382 = v383 >> 2;
        }
        if ((unsigned __int64)v383 >= 0x7FFFFFFFFFFFFFF8LL) {
          v384 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v384 = v382;
        }
        if (v384 != 0) {
          if (v384 >> 61 != 0) {
            goto LABEL_673;
          }
          v385 = fw_memory_HeapManager_Allocate_alt2(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v384, 16, 0);
        }
        else {
          v385 = 0;
        }
        v386 = v385 + 8 * v384;
        v387 = (unsigned __int64)v377 - v379;
        v388 = (__int64)&v380[v385 + -8 * v381];
        *(_QWORD*)&v380[v385] = v369;
        v378 = (__int64)&v380[v385 + 8];
        GameRoutine_1a0b950(v388, v379, v387);
        v454[15] = v388;
        v454[16] = v378;
        a1 = v454;
        v454[17] = v386;
        if (v379 != 0) {
          v389 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v389 = 56;
          }
          nn_mem_StandardAllocator_Free_alt3(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v389, v379);
        }
      }
      else {
        *v377 = v369;
        v378 = (__int64)(v377 + 1);
      }
      v390 = *(unsigned int*)(v369 + 96);
      v391 = a1[2];
      a1[16] = v378;
      LANES128(v474).n128_u32[0] = v390;
      if (v391 != 0 && a1[4] != 0) {
        v392 = v391 - 1;
        if ((v391 & (v391 - 1)) != 0) {
          v393 = v390;
          if (v391 <= v390) {
            v393 = (unsigned int)v390 % (unsigned int)v391;
          }
        }
        else {
          v393 = ((int)v391 - 1) & (unsigned int)v390;
        }
        v394 = *(__int64***)(a1[1] + 8 * v393);
        if (v394 != nullptr) {
          v395 = *v394;
          if (v395 != nullptr) {
            if ((v391 & v392) == 0) {
              while (1) {
                v397 = v395[1];
                if (v397 == v390) {
                  if (*((_DWORD*)v395 + 4) == (_DWORD)v390) {
                    goto LABEL_550;
                  }
                }
                else if ((v397 & v392) != v393) {
                  goto LABEL_549;
                }
                v395 = (__int64*)*v395;
                if (v395 == nullptr) {
                  goto LABEL_549;
                }
              }
            }
            do {
              v396 = v395[1];
              if (v396 == v390) {
                if (*((_DWORD*)v395 + 4) == (_DWORD)v390) {
                  goto LABEL_550;
                }
              }
              else {
                if (v396 >= v391) {
                  v396 %= v391;
                }
                if (v396 != v393) {
                  break;
                }
              }
              v395 = (__int64*)*v395;
            } while (v395 != nullptr);
          }
        }
      }
    LABEL_549:
      SpotMgr_1338320((__int64)(a1 + 1), (unsigned int*)&v474, (int*)&v474,
                      &v467_.v467);
      goto LABEL_550;
    }
    if ((v358 & v361) == 0) {
      while (1) {
        v366 = v364[1];
        if (v366 == v360) {
          if (*((_DWORD*)v364 + 4) == (_DWORD)v360) {
            goto LABEL_494;
          }
        }
        else if ((v366 & v361) != v362) {
          goto LABEL_495;
        }
        v364 = (__int64*)*v364;
        if (v364 == nullptr) {
          goto LABEL_495;
        }
      }
    }
    while (1) {
      v365 = v364[1];
      if (v365 == v360) {
        break;
      }
      if (v365 >= v358) {
        v365 %= v358;
      }
      if (v365 != v362) {
        goto LABEL_495;
      }
    LABEL_483:
      v364 = (__int64*)*v364;
      if (v364 == nullptr) {
        goto LABEL_495;
      }
    }
    if (*((_DWORD*)v364 + 4) != (_DWORD)v360) {
      goto LABEL_483;
    }
  LABEL_494:
    if (v364[3] == 0) {
      goto LABEL_495;
    }
  LABEL_550:
    if (++v353 != v354) {
      continue;
    }
    break;
  }
LABEL_551:
  v398 = (__int64*)a1[6];
  v399 = (__int64*)a1[7];
  if (v398 != v399) {
    while (1) {
      v398 = (__int64*)v454[6];
      v399 = (__int64*)v454[7];
      if (v398 == v399) {
        break;
      }
      v400 = 0;
      do {
        v401 = *v398;
        v402 = *(__int64**)(*v398 + 48);
        v403 = *(__int64**)(*v398 + 56);
        while (v402 != v403) {
          v404 = *v402;
          if ((unsigned __int8)Impl_13261c0(v401) != 4 &
              *(_QWORD*)(v401 + 136) != 0) {
            v406 = *(_QWORD*)(v404 + 8);
            v407 = (unsigned __int8)Impl_13261c0(v406) == 4 |
                   *(_QWORD*)(v406 + 136) == 0;
            if (v407 &&
                (unsigned __int8)Impl_13261c0(*(_QWORD*)(v404 + 8)) != 4) {
              v408 = *(_QWORD*)(v404 + 8);
              v400 = 1;
              if ((unsigned __int8)Impl_13261c0(v401) == 4) {
                v409 = 0;
              }
              else {
                v409 = *(_QWORD*)(v401 + 136);
              }
              *(_QWORD*)(v408 + 136) = v409;
            }
          }
          ++v402;
        }
        ++v398;
      } while (v398 != v399);
      if ((v400 & 1) == 0) {
        v398 = (__int64*)v454[6];
        v399 = (__int64*)v454[7];
        break;
      }
    }
  }
  if (v398 != v399) {
    while (1) {
      v398 = (__int64*)v454[6];
      v399 = (__int64*)v454[7];
      if (v398 == v399) {
        break;
      }
      v410 = 0;
      do {
        v411 = *v398;
        v413 = *(_QWORD*)(*v398 + 48);
        v412 = *(_QWORD*)(*v398 + 56);
        if (v413 != v412) {
          v414 = *(_QWORD*)(v411 + 128);
          if (v414 != 0) {
            v415 = v413 + 8;
          LABEL_584:
            v416 = *(_QWORD*)(*(_QWORD*)(v415 - 8) + 8LL);
            if (*(_QWORD*)(v416 + 128) == 0) {
              v410 = 1;
              *(_QWORD*)(v416 + 128) = v414;
            }
            while (v415 != v412) {
              v414 = *(_QWORD*)(v411 + 128);
              v415 += 8;
              if (v414 != 0) {
                goto LABEL_584;
              }
            }
          }
        }
        ++v398;
      } while (v398 != v399);
      if ((v410 & 1) == 0) {
        v398 = (__int64*)v454[6];
        v399 = (__int64*)v454[7];
        break;
      }
    }
  }
  if (v398 != v399) {
    v417 = GameData_212ca80[0];
    v418 = GameData_212c978[0];
    do {
      v419 = *v398;
      v420 = (unsigned __int8)Impl_13261c0(*v398) == 4 |
             *(_QWORD*)(v419 + 136) == 0;
      if (!v420 || (unsigned __int8)Impl_13261c0(v419) == 4) {
        goto LABEL_625;
      }
      v421 = game_HashString((__int64)&GameData_1ab9636);
      if (v421 == 0) {
        goto LABEL_623;
      }
      v422 = *(_QWORD*)(*v417 + 96);
      if (v422 == 0 | *(_QWORD*)(*v417 + 112) == 0) {
        goto LABEL_623;
      }
      v424 = v422 - 1;
      if ((v422 & (v422 - 1)) != 0) {
        v425 = v421;
        if (v421 >= v422) {
          v425 = v421 % v422;
        }
      }
      else {
        v425 = v424 & v421;
      }
      v426 = *(_QWORD**)(*(_QWORD*)(*v417 + 88) + 8 * v425);
      if (v426 == nullptr || (v427 = (_QWORD*)*v426) == nullptr) {
      LABEL_623:
        v429 = 0;
        goto LABEL_624;
      }
      if ((v422 & v424) == 0) {
        while (1) {
          v430 = v427[1];
          if (v430 == v421) {
            if (v427[2] == v421) {
              goto LABEL_656;
            }
          }
          else if ((v430 & v424) != v425) {
            goto LABEL_623;
          }
          v427 = (_QWORD*)*v427;
          v429 = 0;
          if (v427 == nullptr) {
            goto LABEL_624;
          }
        }
      }
      while (1) {
        v428 = v427[1];
        if (v428 == v421) {
          break;
        }
        if (v428 >= v422) {
          v428 %= v422;
        }
        if (v428 != v425) {
          goto LABEL_623;
        }
      LABEL_613:
        v427 = (_QWORD*)*v427;
        if (v427 == nullptr) {
          goto LABEL_623;
        }
      }
      if (v427[2] != v421) {
        goto LABEL_613;
      }
    LABEL_656:
      v429 = v427[3];
    LABEL_624:
      *(_QWORD*)(v419 + 136) = v429;
    LABEL_625:
      if (*(_QWORD*)(v419 + 128) != 0) {
        if (*(_QWORD*)(v419 + 120) != 0) {
          goto LABEL_654;
        }
        goto LABEL_592;
      }
      v431 = game_HashString((__int64)&GameData_1a86d1f);
      if (v431 == 0) {
        goto LABEL_652;
      }
      v432 = *(_QWORD*)(*v418 + 96);
      if (v432 == 0 | *(_QWORD*)(*v418 + 112) == 0) {
        goto LABEL_652;
      }
      v434 = v432 - 1;
      if ((v432 & (v432 - 1)) != 0) {
        v435 = v431;
        if (v431 >= v432) {
          v435 = v431 % v432;
        }
      }
      else {
        v435 = v434 & v431;
      }
      v436 = *(_QWORD**)(*(_QWORD*)(*v418 + 88) + 8 * v435);
      if (v436 == nullptr || (v437 = (_QWORD*)*v436) == nullptr) {
      LABEL_652:
        v439 = 0;
        goto LABEL_653;
      }
      if ((v432 & v434) == 0) {
        while (1) {
          v440 = v437[1];
          if (v440 == v431) {
            if (v437[2] == v431) {
              goto LABEL_655;
            }
          }
          else if ((v440 & v434) != v435) {
            goto LABEL_652;
          }
          v437 = (_QWORD*)*v437;
          v439 = 0;
          if (v437 == nullptr) {
            goto LABEL_653;
          }
        }
      }
      while (2) {
        v438 = v437[1];
        if (v438 != v431) {
          if (v438 >= v432) {
            v438 %= v432;
          }
          if (v438 != v435) {
            goto LABEL_652;
          }
        }
        else if (v437[2] == v431) {
          break;
        }
        v437 = (_QWORD*)*v437;
        if (v437 == nullptr) {
          goto LABEL_652;
        }
        continue;
      }
    LABEL_655:
      v439 = v437[3];
    LABEL_653:
      *(_QWORD*)(v419 + 128) = v439;
      if (*(_QWORD*)(v419 + 120) != 0) {
      LABEL_654:
        game_gmap_1329500((__int64)&v467_.v467, (char*)v419, 1, 1);
      }
    LABEL_592:
      ++v398;
    } while (v398 != v399);
  }
  v441 = v461_.v461;
  v442 = v454[18];
  *((_BYTE*)v454 + 208) = 0;
  v454[25] = 0;
  v454[19] = v442;
  v454[22] = v454[21];
  if (v441 != 0) {
    v443 = v461_.v462;
    if (v441 == v461_.v462) {
      goto LABEL_668;
    }
    v444 = v461_.v462;
    do {
      v445 = *(_BYTE*)(v444 - 24);
      v444 -= 24;
      if ((v445 & 1) != 0) {
        v446 = *(_QWORD*)(v443 - 8);
        if (v446 != 0) {
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
            v447 = 128;
          }
          else {
            v447 = 56;
          }
          nn_mem_StandardAllocator_Free_alt3(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v447, v446);
        }
      }
      v443 = v444;
    } while (v444 != v441);
    v461_.v462 = v441;
    v441 = v461_.v461;
    if (v461_.v461 != 0) {
    LABEL_668:
      v448 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v448 = 56;
      }
      nn_mem_StandardAllocator_Free_alt3(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v448, v441);
    }
  }
}

#pragma GCC visibility pop
