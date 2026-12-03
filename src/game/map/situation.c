#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void GameRoutine_134b980(PSEUDO_X8, _QWORD);
__int64 GameRoutine_60a020(_QWORD, _QWORD);
__int64 GameRoutine_718280();
__int64 GameRoutine_7657c0(_QWORD);
__int64 GameRoutine_767580(_QWORD, _QWORD);
__int64 GameRoutine_820d50(_QWORD);
__int64 GameRoutine_826e40(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                           _QWORD, _QWORD);
__int64 GameRoutine_9b11a0(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_a4dbe0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_b86fb0(_QWORD, _QWORD, float);
__int64 GameRoutine_c44560(_QWORD, _QWORD);
__int64 GameRoutine_c72b30(__int64, char);
__int64 Situation_763690(__int64);
__int64 game_GameVariableTable_Find(_QWORD, _QWORD);
__int64 game_HashString(_QWORD);
__int64 game_RandomSeed_RollPercent(_QWORD, float);
__int64 game_UnitPool_Count(_QWORD);
__int64 game_UnitPool_Find_6ead60(_QWORD, _QWORD);
__int64 game_UnitPool_Get(_QWORD);
__int64 game_UnitPool_GetFirst(_QWORD);
__int64 game_VariableManager_SetFlag(_QWORD, _QWORD);
__int64 game_gmap_SpotMgr_GetCurrentSpot(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern _UNKNOWN GameData_1a98a9f;
extern _UNKNOWN GameData_1a9c715;
extern _UNKNOWN GameData_1af1205;
extern char GameData_1aa4582[];
extern char GameData_1ae1ca8[];
extern __int64 (*GameData_1f95ed8[])();
extern __int64 (*GameData_1f95f68[])();
extern __int64 (*msg_TagSelector_vtable[])();
extern __int64 GameData_212c638;
extern __int64 GameData_21c99b0;
extern __int64 GameData_21c9b48;
extern __int64 GameData_21c9b50;
extern __int64 GameData_21ca300;
extern __int64 GameData_21ca310;
extern __int64 GameData_21cd108;
extern __int64 GameData_21cd130;
extern __int64 GameData_21d1e40;
extern __int64 GameData_21d1e50;
extern __int64 GameData_21d1e60;
extern __int64 GameData_21d1e70;
extern __int64 GameData_21d1e80;
extern __int64 GameData_21d1e90;
extern __int64 GameData_21d1ea0;
extern __int64 GameData_21d1eb0;
extern __int64 GameData_21d1ec0;
extern __int64 GameData_21d1ed0;
extern __int64 GameData_21d1f10;
extern __int64 GameData_21d1f40;
extern __int64 GameData_21d1f50;
extern __int64 GameData_21d1f60;
extern __int64 GameData_21d1f70;
extern __int64 GameData_21d1f90;
extern __int64 GameData_21d1fa0;
extern __int64 GameData_21d1fb8;
extern __int64 GameData_21d1fd0;
extern __int64 GameData_21f61c0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_map_g_gimmick_argument;
extern __int64 game_map_kVariableEnemyScore;
extern __int64 game_map_kVariablePlayerScore;
extern __int64 game_map_kVariableSituation1000;
extern __int64 game_map_kVariableSituation200;
extern __int64 game_map_kVariableSituation800;
extern __int64* GameData_212c790;
extern __int64* GameData_212ce90[3];
extern __int64* GameData_212dea8;
extern __int64* msg_MessageManager_instance__ptr[2];
extern char* GameData_1f96158[3];
extern int GameData_21d87f8;
void __attribute__((noreturn)) GameRoutine_60a310(_QWORD, _QWORD, _QWORD,
                                                  _QWORD);
__int64 Situation_763930(unsigned int a1, float a2);
bool Situation_763a00(__int64 a1);
__int64 Situation_764060(__int64 a1, __int64 a2);
__int64 Situation_7641b0(__int64 a1);
__int64 Situation_7642e0();
__int64 Situation_7645e0(__int64 a1);
__int64 Situation_7646c0();
__int64 Situation_7650b0(__int64 a1);
__int64 Situation_7651e0(__int64 a1, char a2);
bool Situation_7652c0();
__int64 Situation_7653d0();
__int64 Situation_7654a0(__int64 a1);
__int64 Situation_7656c0(__int64 a1);
__int64 Situation_765b20(__int64 a1);
__int64 Situation_7671b0(__int64 a1, __int64 a2, __int64 a3, __int64 a4);
__int64 BonusExpList_7ffec0(_QWORD, _QWORD);
__int64 GameRoutine_67ed20(_QWORD);
__int64 GameRoutine_97b2f0(_QWORD);
extern char** msg_MessageManager_empty_text__ptr;
__int64 game_map_Situation_GetWinRuleName_lambda0_Invoke(__int64 a1,
                                                         __int64* a2,
                                                         unsigned int* a3);
__int64 game_map_Situation_GetLoseRuleName_lambda0_Invoke(__int64 a1,
                                                          __int64* a2,
                                                          unsigned int* a3);
__int64 game_map_Situation_EachBonusExpUnit_lambda0_Invoke_alt1(
    __int64 result,
    _QWORD* a2) __asm__("game_map_Situation_EachBonusExpUnit_lambda0_Invoke");
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 game_GameVariableTable_Find_alt1(_QWORD*, unsigned __int64*) __asm__(
    "game_GameVariableTable_Find");
__int64 game_HasSkill(_QWORD, _QWORD);
__int64 game_HasSkill_alt1(_QWORD*, unsigned int*) __asm__("game_HasSkill");
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN GameData_1abb945;
extern _UNKNOWN GameData_21d1ff8;
extern __int64 GameData_21d1fe8;
extern __int64 GameData_21d1ff0;
extern __int64 game_ProcFadeView_instance_;
extern int GameData_21d9728;
void __attribute__((noreturn))
GameRoutine_60a310_alt1(_QWORD) __asm__("GameRoutine_60a310");
__int64 Situation_763a80(__int64 a1, __int64 a2);
__int64 Situation_763c20(__int64 a1, __int64 a2);
float Situation_764490();
__int64 Situation_7657c0(__int64 a1);
__int64 Situation_7659e0(__int64 a1, __int64 a2);
__int64 game_map_Situation_EachBonusUnit_lambda0_Invoke(__int64 result,
                                                        __int64* a2);
__int64* GameRecord_99d840(__int64* result, unsigned __int8*);
__int64 BonusExpList_7ffec0_alt1(__int64*,
                                 __int64) __asm__("BonusExpList_7ffec0");
__int64 GameHr_99c360(__int64);
__int64 GameRoutine_9b11a0_alt1(_QWORD*, unsigned __int64*,
                                int) __asm__("GameRoutine_9b11a0");
char* GameHr_7626c0(unsigned __int8*);
char* GameRoutine_a4dbe0_alt1(__int64, _BYTE*, char,
                              void*) __asm__("GameRoutine_a4dbe0");
void __attribute__((noreturn))
GameRoutine_60a310_alt2() __asm__("GameRoutine_60a310");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
char* Situation_763df0(__int64 a1);
char* Situation_763f30(__int64 a1);
void Situation_764fc0(__int64 a1);
__int64 game_map_Situation_EachBonusExpUnit_lambda0_Invoke(__int64 result,
                                                           __int64* a2);
__int64 game_map_Situation_GetMvpUnit_lambda0_Invoke(__int64 result,
                                                     __int64* a2);
_QWORD* GameVariable_826e40(__int64, unsigned int, unsigned __int64*, int, int,
                            int, int, char);
_QWORD* GameVariable_827070(__int64, unsigned int, unsigned __int64*, __int64*,
                            int, char);
__attribute__((swiftcall)) void
GameRoutine_134b980_alt1(PSEUDO_X8,
                         __int64(__fastcall*)()) __asm__("GameRoutine_134b980");
__attribute__((swiftcall)) void game_gmap_13288f0(PSEUDO_X8, __int64, __int16*);
__int64* game_820d50(int);
__int64 GameHr_1327400(_QWORD*);
__int64
game_VariableManager_SetFlag_alt1(__int64 result,
                                  int) __asm__("game_VariableManager_SetFlag");
bool game_RandomSeed_RollPercent_alt1(_DWORD*, float) __asm__(
    "game_RandomSeed_RollPercent");
extern __int64 game_gmap_GmapClock_instance_;
extern __int64 game_gmap_GmapClock_kDefaultTime_ptr;
unsigned int* TroopMgr_134c680();
unsigned int* game_gmap_SpotMgr_GetCurrentSpot_alt1() __asm__(
    "game_gmap_SpotMgr_GetCurrentSpot");
void Situation_763690_alt1(__int64) __asm__("Situation_763690");
void Situation_7647e0(__int64 a1, char a2);

__int64 Situation_763930(unsigned int a1, float a2)
{
  __int64 v2;
  __int64 v4;
  float v5;
  __int64 result;
  __int64 v7;
  __int64 v8;

  v2 = GameData_212c638;
  if (a2 <= 0.0) {
    a1 = 0;
  }
  v4 = *(_QWORD*)GameData_212c638;
  v5 = *(
      float*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)
                                                              GameData_212c638 +
                                                          32LL) -
                                               8LL) +
                                    40LL) +
                         360LL) +
              76LL);
  GameRoutine_b86fb0(
      *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212c638 + 32LL) -
                            8LL) +
                 40LL),
      a1, a2);
  result = GameRoutine_c44560(
      *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v4 + 32) - 8LL) + 56LL), a1);
  v7 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v4 + 32) - 8LL) + 64LL);
  if (v7 != 0) {
    result = *(_QWORD*)(*(_QWORD*)(v7 + 96) + 296LL);
    if (result != 0) {
      result = GameRoutine_c72b30(result, a1 > 1);
    }
  }
  v8 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)v2 + 32LL) - 8LL) + 40LL);
  if (v5 != *(float*)(*(_QWORD*)(v8 + 360) + 76LL)) {
    *(_BYTE*)(v8 + 225) = 1;
  }
  return result;
}

bool Situation_763a00(__int64 a1)
{
  _BOOL4 v2;
  __int64 v3;
  __int64 v4;

  v2 = true;
  v3 = GameRoutine_820d50(1);
  if (game_GameModeData_instance_ != 0) {
    v4 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), v3);
    if (v4 != 0) {
      v2 = *(_DWORD*)(v4 + 32) == 0;
    }
  }
  return *(char*)(a1 + 28) < 0 && v2;
}

__int64 Situation_763a80(__int64 a1, __int64 a2)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v15;
  unsigned int v16;
  __int64 v17;

  LODWORD(v17) = 6;
  v3 = game_UnitPool_GetFirst(&v17);
  if (v3 != 0) {
    v4 = *(_QWORD*)(v3 + 432);
    v5 = v3;
    if (v4 == 0) {
      v4 = *(_QWORD*)(v3 + 440);
      if (v4 != 0) {
        v6 = *(unsigned __int8*)(v4 + 16);
        if (v6 <= 8) {
          v15 = 24LL * *(unsigned __int8*)(v4 + 16) + 556024;
          while (1) {
            if (v6 <= 1) {
              v4 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v15);
              if (v4 != 0) {
                break;
              }
            }
            ++v6;
            v15 += 24;
            if (v6 == 9) {
              goto LABEL_5;
            }
          }
        }
        else {
        LABEL_5:
          v4 = 0;
        }
      }
    }
    v7 = 0;
    v8 = game_g_shared_system_skills_ptr;
    while (1) {
    LABEL_8:
      v9 = v4;
      LODWORD(v17) = *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) + v8) & 0xFFF;
      if ((game_HasSkill(v5 + 1744, &v17) & 1) != 0) {
        v10 = *(_QWORD*)(a2 + 32);
        v17 = v5;
        v16 = v7;
        if (v10 == 0) {
          GameRoutine_60a310_alt1(0);
        }
        (*(void (**)(__int64, __int64*, unsigned int*))(*(_QWORD*)v10 + 48LL))(
            v10, &v17, &v16);
        ++v7;
      }
      if (v9 == 0) {
        break;
      }
      v4 = *(_QWORD*)(v9 + 432);
      v5 = v9;
      if (v4 == 0) {
        v11 = *(_QWORD*)(v9 + 440);
        v5 = v9;
        if (v11 != 0) {
          v12 = *(unsigned __int8*)(v11 + 16);
          v4 = 0;
          v5 = v9;
          if (v12 <= 8) {
            v13 = 24LL * (unsigned int)v12 + 556024;
            while (1) {
              if (v12 <= 1) {
                v4 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v13);
                if (v4 != 0) {
                  break;
                }
              }
              ++v12;
              v13 += 24;
              if (v12 == 9) {
                v4 = 0;
                v5 = v9;
                goto LABEL_8;
              }
            }
            v5 = v9;
          }
        }
      }
    }
  }
  else {
    return 0;
  }
  return v7;
}

__int64 Situation_763c20(__int64 a1, __int64 a2)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  unsigned int v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v16;
  unsigned int v17;
  __int64 v18;

  LODWORD(v18) = 9;
  v3 = game_UnitPool_GetFirst(&v18);
  if (v3 != 0) {
    v4 = *(_QWORD*)(v3 + 432);
    v5 = v3;
    if (v4 == 0) {
      v4 = *(_QWORD*)(v3 + 440);
      if (v4 != 0) {
        v6 = *(unsigned __int8*)(v4 + 16);
        if (v6 <= 8) {
          v16 = v6 - 2;
          while (1) {
            if (v16 == 0) {
              v4 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 556072LL);
              if (v4 != 0) {
                break;
              }
            }
            if (++v16 == 7) {
              goto LABEL_5;
            }
          }
        }
        else {
        LABEL_5:
          v4 = 0;
        }
      }
    }
    v7 = 0;
    v8 = game_g_shared_system_skills_ptr;
    while (1) {
    LABEL_8:
      v9 = v4;
      LODWORD(v18) = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x144LL) + v8) & 0xFFF;
      if ((game_HasSkill(v5 + 1744, &v18) & 1) != 0) {
        goto LABEL_16;
      }
      LODWORD(v18) =
          *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) + v8 + 4) & 0xFFF;
      if ((game_HasSkill(v5 + 1744, &v18) & 1) != 0) {
        goto LABEL_14;
      }
      v10 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ != 0) {
        if ((*(_BYTE*)(game_GameModeData_instance_ + 92) & 0x80) != 0) {
          goto LABEL_16;
        }
        v10 = *(_QWORD*)(game_GameModeData_instance_ + 96);
      }
      if (*(_QWORD*)(v5 + 392) == v10) {
      LABEL_14:
        v11 = *(_QWORD*)(a2 + 32);
        v18 = v5;
        v17 = v7;
        if (v11 == 0) {
          GameRoutine_60a310_alt1(0);
        }
        (*(void (**)(__int64, __int64*, unsigned int*))(*(_QWORD*)v11 + 48LL))(
            v11, &v18, &v17);
        ++v7;
      }
    LABEL_16:
      if (v9 == 0) {
        return v7;
      }
      v4 = *(_QWORD*)(v9 + 432);
      v5 = v9;
      if (v4 == 0) {
        v12 = *(_QWORD*)(v9 + 440);
        v5 = v9;
        if (v12 != 0) {
          v13 = *(unsigned __int8*)(v12 + 16);
          v4 = 0;
          v5 = v9;
          if (v13 <= 8) {
            v14 = v13 - 2;
            while (1) {
              if (v14 == 0) {
                v4 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 556072LL);
                if (v4 != 0) {
                  break;
                }
              }
              if (++v14 == 7) {
                v4 = 0;
                v5 = v9;
                goto LABEL_8;
              }
            }
            v5 = v9;
          }
        }
      }
    }
  }
  return 0;
}

char* Situation_763df0(__int64 a1)
{
  char* result;
  int v2;
  __int64 v3;
  char* v4;
  __int64 v5;
  struct {
    _QWORD v6[4];
    _QWORD* v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
  } v6_;

  result = GameHr_7626c0((unsigned __int8*)(a1 + 40));
  if (result != nullptr) {
    return result;
  }
  v4 = "MID_WINRULE_Annihilate";
  if ((*(_BYTE*)(a1 + 20) & 4) != 0) {
    v6_.v6[0] = GameData_1f95ed8;
    v6_.v7 = v6_.v6;
    v2 = Situation_763a80(0, (__int64)v6_.v6);
    if (v6_.v7 == v6_.v6) {
      v3 = 32;
    }
    else {
      if (v6_.v7 == nullptr) {
        goto LABEL_8;
      }
      v3 = 40;
    }
    (*(void (**)(__int64))(*v6_.v7 + v3))((__int64)v6_.v7);
  LABEL_8:
    if (v2 == 1) {
      if (*GameData_1aa4582 != 0) {
        v4 = GameData_1aa4582;
      }
    }
    else if (v2 == 2) {
      if (*GameData_1ae1ca8 != 0) {
        v4 = GameData_1ae1ca8;
      }
    }
  }
  v6_.v8 = -1;
  v6_.v9 = -1;
  v6_.v10 = -1;
  v6_.v11 = -1;
  v5 = *msg_MessageManager_instance__ptr[0];
  v6_.v12 = -1;
  v6_.v13 = -1;
  v6_.v14 = -1;
  v6_.v15 = -1;
  v6_.v16 = -1;
  v6_.v17 = -1;
  v6_.v18 = -1;
  v6_.v19 = -1;
  v6_.v6[0] = msg_TagSelector_vtable;
  v6_.v6[1] = 0xFFFF0001FFFF0000LL;
  v6_.v6[2] = 0xFFFF0004FFFF0002LL;
  v6_.v6[3] = 0xFFFF0006FFFF0005LL;
  v6_.v20 = 8;
  v6_.v7 = (_QWORD*)0xFFFF0008FFFF0007LL;
  return GameRoutine_a4dbe0_alt1(v5, v4, 0, v6_.v6);
}

char* Situation_763f30(__int64 a1)
{
  char* result;
  int v2;
  __int64 v3;
  char* v4;
  __int64 v5;
  struct {
    _QWORD v6[4];
    _QWORD* v7;
    __int64 v8;
    __int64 v9;
    __int64 v10;
    __int64 v11;
    __int64 v12;
    __int64 v13;
    __int64 v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
  } v6_;

  result = GameHr_7626c0((unsigned __int8*)(a1 + 168));
  if (result != nullptr) {
    return result;
  }
  v6_.v6[0] = GameData_1f95f68;
  v6_.v7 = v6_.v6;
  v2 = Situation_763c20(0, (__int64)v6_.v6);
  if (v6_.v7 == v6_.v6) {
    v3 = 32;
  }
  else {
    if (v6_.v7 == nullptr) {
      goto LABEL_7;
    }
    v3 = 40;
  }
  (*(void (**)(__int64))(*v6_.v7 + v3))((__int64)v6_.v7);
LABEL_7:
  if ((unsigned int)(v2 - 1) > 2 || *(v4 = GameData_1f96158[v2 - 1]) == 0) {
    v4 = "MID_LOSERULE_Annihilate";
  }
  v6_.v8 = -1;
  v6_.v9 = -1;
  v6_.v10 = -1;
  v6_.v11 = -1;
  v5 = *msg_MessageManager_instance__ptr[0];
  v6_.v12 = -1;
  v6_.v13 = -1;
  v6_.v14 = -1;
  v6_.v15 = -1;
  v6_.v16 = -1;
  v6_.v17 = -1;
  v6_.v18 = -1;
  v6_.v19 = -1;
  v6_.v6[0] = msg_TagSelector_vtable;
  v6_.v6[1] = 0xFFFF0001FFFF0000LL;
  v6_.v6[2] = 0xFFFF0004FFFF0002LL;
  v6_.v6[3] = 0xFFFF0006FFFF0005LL;
  v6_.v20 = 8;
  v6_.v7 = (_QWORD*)0xFFFF0008FFFF0007LL;
  return GameRoutine_a4dbe0_alt1(v5, v4, 0, v6_.v6);
}

__int64 Situation_764060(__int64 a1, __int64 a2)
{
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;

  v3 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v3 = *(_QWORD*)(game_GameModeData_instance_ + 96);
  }
  v16 = v3;
  v15 = 241;
  v4 = game_UnitPool_Find_6ead60(&v16, &v15);
  if (v4 != 0) {
    v5 = *(_QWORD*)(a2 + 32);
    if (v5 != 0) {
      v16 = v4;
      (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(v5, &v16);
    }
    v6 = 1;
  }
  else {
    v6 = 0;
  }
  v7 = *(_QWORD*)(GameData_21ca310 + 56);
  v8 = *(_QWORD*)(v7 + 556000);
  if (v8 != 0) {
    do {
      v9 = *(_QWORD*)(v8 + 432);
      if (v8 != v4) {
        v10 = *(_QWORD*)(a2 + 32);
        if (v10 != 0) {
          v16 = v8;
          (*(void (**)(__int64, __int64*))(*(_QWORD*)v10 + 48LL))(v10, &v16);
        }
        ++v6;
      }
      v8 = v9;
    } while (v9 != 0);
    v7 = *(_QWORD*)(GameData_21ca310 + 56);
  }
  v11 = *(_QWORD*)(v7 + 556096);
  while (v11 != 0) {
    v13 = v11;
    v11 = *(_QWORD*)(v11 + 432);
    if (v13 != v4 && (*(_BYTE*)(v13 + 416) & 0x30) != 0) {
      v14 = *(_QWORD*)(a2 + 32);
      if (v14 != 0) {
        v16 = v13;
        (*(void (**)(__int64, __int64*))(*(_QWORD*)v14 + 48LL))(v14, &v16);
      }
      ++v6;
    }
  }
  return v6;
}

__int64 Situation_7641b0(__int64 a1)
{
  __int64 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  int v6;
  int v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  bool v11;

  if (*(_BYTE*)(a1 + *(unsigned __int8*)(a1 + 24) + 16) != 1 ||
      *(_BYTE*)(a1 + 25) != 0) {
    return 0;
  }
  result = GameData_21cd108;
  if (GameData_21cd108 != 0) {
    v3 = GameData_21cd130;
    if (GameData_21cd130 == 0) {
      return 0;
    }
    v4 = GameData_21ca300;
    if (GameData_21ca300 == 0) {
      return 0;
    }
    if (*(_BYTE*)(GameData_21cd108 + 8) == 0 ||
        (result = game_UnitPool_Get(GameData_21cd108 + 8)) == 0) {
      if (*(_BYTE*)(v3 + 24) != 1) {
        return 0;
      }
      v5 = *(_QWORD*)(v3 + 48);
      result = 0;
      v6 = *(_DWORD*)(v5 + 8);
      if (*(unsigned __int8*)(v4 + 18) >
          (unsigned int)(unsigned __int8)(v6 - *(_BYTE*)(v4 + 16))) {
        v7 = *(_DWORD*)(v5 + 12);
        if (*(unsigned __int8*)(v4 + 19) >
            (unsigned int)(unsigned __int8)(v7 - *(_BYTE*)(v4 + 17))) {
          LODWORD(v8) = v6 + 32 * v7;
          v8 = (unsigned int)v8 >= 0x400 ? 0LL : (unsigned int)v8;
          v9 = *(unsigned __int8*)(*(_QWORD*)(v4 + 96) + v8 + 8);
          if (v9 == 0) {
            return 0;
          }
          v10 = *(_QWORD*)(GameData_21ca310 + 56) + 2224LL * v9;
          result = v10 - 2224;
          v11 = v9 > 0xFA || v10 == 2224;
          if (v11 || *(_QWORD*)(v10 - 1832) == 0) {
            return 0;
          }
        }
      }
    }
  }
  return result;
}

__int64 Situation_7642e0()
{
  __int64 result;
  __int64 v1;
  __int64 v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;

  game_VariableManager_SetFlag(&GameData_21d1ea0, 0);
  game_VariableManager_SetFlag(&GameData_21d1eb0, 0);
  v9 = 6;
  result = game_UnitPool_GetFirst(&v9);
  if (result != 0) {
    v1 = *(_QWORD*)(result + 432);
    v2 = result;
    if (v1 == 0) {
      v1 = *(_QWORD*)(result + 440);
      if (v1 != 0) {
        v3 = *(unsigned __int8*)(v1 + 16);
        if (v3 < 9) {
          v8 = 24LL * *(unsigned __int8*)(v1 + 16) + 556024;
          while (1) {
            if (v3 <= 1) {
              v1 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v8);
              if (v1 != 0) {
                break;
              }
            }
            ++v3;
            v8 += 24;
            if (v3 == 9) {
              goto LABEL_5;
            }
          }
        }
        else {
        LABEL_5:
          v1 = 0;
        }
      }
    }
    while (1) {
    LABEL_8:
      v4 = v1;
      if (*(int*)(v2 + 592) >= 2) {
        result = game_VariableManager_SetFlag(&GameData_21d1ea0, 1);
      }
      if ((*(_WORD*)(v2 + 1872) & 0xFFF) != 0) {
        result = game_VariableManager_SetFlag(&GameData_21d1eb0, 1);
      }
      if (v4 == 0) {
        break;
      }
      v1 = *(_QWORD*)(v4 + 432);
      v2 = v4;
      if (v1 == 0) {
        v5 = *(_QWORD*)(v4 + 440);
        v2 = v4;
        if (v5 != 0) {
          v6 = *(unsigned __int8*)(v5 + 16);
          v1 = 0;
          v2 = v4;
          if (v6 <= 8) {
            v7 = 24LL * (unsigned int)v6 + 556024;
            while (1) {
              if (v6 <= 1) {
                v1 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v7);
                if (v1 != 0) {
                  break;
                }
              }
              ++v6;
              v7 += 24;
              if (v6 == 9) {
                v1 = 0;
                v2 = v4;
                goto LABEL_8;
              }
            }
            v2 = v4;
          }
        }
      }
    }
  }
  return result;
}

float Situation_764490()
{

#pragma clang fp contract(off)
  int v0;
  int v1;
  unsigned __int64 v2;
  __int128 v3;
  __int64 v4;
  float v5;

  if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21d1ff8,
                            memory_order_acquire) &
       1) == 0 &&
      (unsigned int)__cxa_guard_acquire(&GameData_21d1ff8) != 0) {
    GameData_21d1ff0 = (__int64)&GameData_1abb945;
    GameData_21d1fe8 = game_HashString_alt1((__int64)&GameData_1abb945);
    __cxa_guard_release(&GameData_21d1ff8);
  }
  if (game_ProcGameSkipView_instance_ == 0 ||
      *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3 ||
      (((v0 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
           ? (v1 = 2)
           : (v1 = 3),
       (v1 & v0) != 0)) {
    if (game_ProcFadeView_instance_ == 0) {
      goto LABEL_14;
    }
    v2 = game_ProcFadeView_instance_ +
         ((unsigned __int64)*(unsigned __int8*)(game_ProcFadeView_instance_ +
                                                480)
          << 6);
    if (*(float*)(v2 + 172) == *(float*)(v2 + 168)) {
      v3 = COERCE_AS(__typeof__(v3),
                     (*(__n128(**)(unsigned __int64))(*(_QWORD*)(v2 + 160) +
                                                      16LL))(v2 + 160));
    }
    else {
      v3 = *(_OWORD*)(v2 + 208);
    }
    if (*((float*)&v3 + 3) != 0x1.0000000000000p+0f ||
        LANES128_OF(((__n128 (*)(unsigned __int64, float)) *
                     (_QWORD*)(*(_QWORD*)(v2 + 160) + 16LL))(
                        v2 + 160, *((float*)&v3 + 3)))
                .n128_f32[3] != 0x1.0000000000000p+0f) {
    LABEL_14:
      v5 = 0x0.0p+0f;
      if (game_GameModeData_instance_ != 0) {
        v4 = game_GameVariableTable_Find_alt1(
            *(_QWORD**)(game_GameModeData_instance_ + 48),
            (unsigned __int64*)&GameData_21d1fe8);
        if (v4 != 0) {
          v5 = (float)*(int*)(v4 + 32);
        }
      }
      return v5 / 0x1.f400000000000p+9f;
    }
  }
  return 0x0.0p+0f;
}

__int64 Situation_7645e0(__int64 a1)
{
  int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;

  v1 = *(unsigned __int16*)(a1 + 30);
  v2 = *(unsigned __int8*)(a1 + 32);
  v3 = *(unsigned __int8*)(a1 + 33);
  if (3600 * v1 + 60 * v2 + v3 >=
      3600 * *(unsigned __int16*)(a1 + 34) + 60 * *(unsigned __int8*)(a1 + 36) +
          (unsigned int)*(unsigned __int8*)(a1 + 37)) {
    v5 = -v3;
    v4 = GameData_21d87f8;
  }
  else {
    v4 = *(_DWORD*)(a1 + 34);
    v5 = -v3;
  }
  v6 = v5 + 3600 * ((unsigned __int16)v4 - v1) + HIBYTE(v4) +
       60 * (BYTE2(v4) - v2);
  if ((int)v6 < 1) {
    return 0;
  }
  else {
    return ((v6 / 0x3C -
             60 * ((unsigned int)((143165577 * (unsigned __int64)(v6 / 0x3C)) >>
                                  32) >>
                   1))
            << 16) |
           ((v6 % 0x3C) << 24) | (unsigned __int16)(v6 / 0xE10);
  }
}

__int64 Situation_7646c0()
{
  __int64 v0;
  unsigned __int64 v1;
  unsigned __int64 v2;
  unsigned __int64 v4;
  __int64 v5;
  __int64** v6;
  __int64* v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 result;

  if (game_GameModeData_instance_ == 0) {
    return 0;
  }
  v0 = game_GameVariableTable_Find(*(_QWORD*)(game_GameModeData_instance_ + 48),
                                   &GameData_21d1f70);
  if (v0 == 0) {
    return 0;
  }
  v1 = *(unsigned int*)(v0 + 32);
  if ((_DWORD)v1 == 0) {
    return 0;
  }
  v2 = *(_QWORD*)(GameData_21c99b0 + 136);
  if (v2 == 0 || *(_QWORD*)(GameData_21c99b0 + 152) == 0) {
    return 0;
  }
  v4 = v2 - 1;
  if ((v2 & (v2 - 1)) != 0) {
    v5 = *(unsigned int*)(v0 + 32);
    if (v2 <= v1) {
      v5 = (unsigned int)v1 % (unsigned int)v2;
    }
  }
  else {
    v5 = ((_DWORD)v2 - 1) & (unsigned int)v1;
  }
  v6 = *(__int64***)(*(_QWORD*)(GameData_21c99b0 + 128) + 8 * v5);
  if (v6 == nullptr) {
    return 0;
  }
  v7 = *v6;
  if (v7 == nullptr) {
    return 0;
  }
  if ((v2 & v4) == 0) {
    while (1) {
      v9 = v7[1];
      if (v9 == v1) {
        if (*((_DWORD*)v7 + 4) == (_DWORD)v1) {
          goto LABEL_28;
        }
      }
      else if ((v9 & v4) != v5) {
        return 0;
      }
      v7 = (__int64*)*v7;
      if (v7 == nullptr) {
        return 0;
      }
    }
  }
  while (1) {
    v8 = v7[1];
    if (v8 == v1) {
      break;
    }
    if (v8 >= v2) {
      v8 %= v2;
    }
    if (v8 != v5) {
      return 0;
    }
  LABEL_17:
    v7 = (__int64*)*v7;
    if (v7 == nullptr) {
      return 0;
    }
  }
  if (*((_DWORD*)v7 + 4) != (_DWORD)v1) {
    goto LABEL_17;
  }

LABEL_28:
  result = v7[3];
  if (result == 0) {
    return 0;
  }
  return result;
}

void Situation_7647e0(__int64 a1, char a2)
{

#pragma clang fp contract(off)
  unsigned __int64* v4;
  __int64 i;
  __int64 v6;
  __int64 v7;
  int v8;
  int v9;
  char v10;
  int v11;
  __int64* v12;
  int* v13;
  __int64 v14;
  unsigned int* v15;
  char v16;
  __int64* v17;
  __int64 v18;
  unsigned int v19;
  __int64 v20;
  int v21;
  __int64* v22;
  __int64* v23;
  __int64 v24;
  __int64 v25;
  unsigned int* v26;
  __int16* v27;
  int v28;
  unsigned int v29;
  __int64* v30;
  __int64 v31;
  unsigned int v32;
  __int64 v33;
  int v34;
  __int64* v35;
  __int64* v36;
  __int64 v37;
  __int64 v38;
  unsigned int* v39;
  __int16* v40;
  _BOOL4 v41;
  int v42;
  unsigned int v43;
  int v44;
  int v45;
  int v46;
  __int64 v47;
  int v48;
  __int64* v49;
  __int64* v50;
  __int64 v51;
  __int64 v52;
  unsigned int* v53;
  __int64 (*v54)();
  __int64 (*v55)();
  int v56;
  __int64 v57;
  __int64 (*v58)();
  int v59;
  __int64 v60;
  __int64 v61;
  struct {
    __int64 (*v62)();
    __int64 (*v63)();
  } v62_;

  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1e40, &GameData_21d1fa0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1e50, &GameData_21d1fa0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1e60, &GameData_21d1fb8,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1ec0, &GameData_21d1fa0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1ed0, &GameData_21d1fa0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1f10, &GameData_21d1fd0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1f40, &GameData_21d1fa0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1f50, &GameData_21d1fa0,
                      0, 1);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1f60, &GameData_21d1fa0,
                      0, 1);
  GameVariable_826e40(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&game_map_kVariablePlayerScore, 0, 0,
                      0, 99999, 0);
  GameVariable_826e40(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&game_map_kVariableEnemyScore, 0, 0, 0,
                      99999, 0);
  GameVariable_826e40(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1f70, 0, 0, 0, 99999, 0);
  GameVariable_826e40(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&game_map_g_gimmick_argument, 0, 0, 0,
                      99999, 0);
  GameVariable_827070(game_GameModeData_instance_ + 40, 1u,
                      (unsigned __int64*)&GameData_21d1f90, &GameData_21d1fa0,
                      0, 1);
  v4 = (unsigned __int64*)GameData_21c9b48;
  for (i = GameData_21c9b50; v4 != (unsigned __int64*)i; v4 += 2) {
    GameVariable_826e40(game_GameModeData_instance_ + 40, 1u, v4, 0, 0, 0,
                        99999, 0);
  }
  if ((a2 & 1) == 0) {
    v6 = game_GameModeData_instance_;
    if (game_GameModeData_instance_ == 0) {
      *(_DWORD*)(a1 + 320) = 0;
      return;
    }
    v7 = *(_QWORD*)(game_GameModeData_instance_ + 16);
    if (v7 == 0) {
      v13 = (int*)(a1 + 320);
      *(_DWORD*)(a1 + 320) = 0;
      v14 = *(_QWORD*)(v6 + 16);
      if (v14 != 0) {
      LABEL_74:
        *v13 = *(unsigned __int16*)(v14 + 136);
      }
    LABEL_75:
      if ((*(_BYTE*)(v6 + 92) & 2) == 0) {
        return;
      }
      v47 = *(_QWORD*)(*GameData_212c790 + 8);
      v48 = *(_DWORD*)(v47 + 56);
      v49 = *(__int64**)(v47 + 8);
      v50 = *(__int64**)(v47 + 16);
      if (v48 < 0) {
        if (v49 != v50) {
          while (1) {
            v51 = *v49;
            if (*(_QWORD*)(*v49 + 96) == 0 && *(_QWORD*)(v51 + 552) == 0) {
              break;
            }
            if (++v49 == v50) {
              goto LABEL_82;
            }
          }
        LABEL_87:
          v53 = *(unsigned int**)v51;
          if (*(_QWORD*)v51 == 0) {
            return;
          }
        LABEL_88:
          GameRoutine_134b980_alt1((void*)(&v62_.v62), (__int64 (*)())v53);
          v54 = v62_.v62;
          v55 = v62_.v63;
          if (v62_.v62 != v62_.v63) {
            v56 = *v13;
            v57 = game_GameModeData_instance_;
            v58 = v62_.v62;
            do {
              v60 = *(_QWORD*)(*(_QWORD*)v58 + 96LL);
              if (v60 != 0) {
                if (v57 != 0) {
                  v59 = *(unsigned __int16*)(v60 + 134);
                  LODWORD(v60) = *(unsigned __int8*)(v60 + 133);
                  if (*(_DWORD*)(v57 + 60) == 3) {
                    LODWORD(v60) = v59;
                  }
                }
                else {
                  LODWORD(v60) = *(unsigned __int8*)(v60 + 133);
                }
              }
              v56 += v60;
              v58 = (__int64 (*)())((char*)v58 + 8);
              *v13 = v56;
            } while (v58 != v55);
          }
          if (v54 != nullptr) {
            v62_.v63 = v54;
            v61 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v61 = 56;
            }
            nn_mem_StandardAllocator_Free_alt1(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v61, (__int64)v54);
          }
          return;
        }
      }
      else {
        while (v49 != v50) {
          v52 = *v49++;
          v51 = v52;
          if (*(_DWORD*)(v52 + 84) == v48) {
            goto LABEL_87;
          }
        }
      }
    LABEL_82:
      v53 = game_gmap_SpotMgr_GetCurrentSpot_alt1();
      if (v53 == nullptr) {
        return;
      }
      goto LABEL_88;
    }
    v8 = *(_DWORD*)(v7 + 184);
    v9 = *(_DWORD*)(game_GameModeData_instance_ + 92);
    v10 = (v8 & 8) != 0;
    v11 = (v8 & 2) != 0;
    if ((v9 & 2) == 0) {
      if ((v9 & 0x40) != 0) {
        v12 = &GameData_21d1e80;
      }
      else {
        v12 = &GameData_21d1e70;
      }
    LABEL_63:
      game_VariableManager_SetFlag_alt1((__int64)v12, 1);
      v28 = *(_DWORD*)(a1 + 20);
      v29 = v28 & 0xFFFFF7FF;
      if ((v8 & 4) == 0) {
        v42 = 0;
        goto LABEL_66;
      }
    LABEL_65:
      v42 = 2048;
    LABEL_66:
      *(_DWORD*)(a1 + 20) = v42 | v29;
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation1000, (v28 & 0x1000) != 0);
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation800,
          (*(_DWORD*)(a1 + 20) & 0x800) != 0);
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation200,
          (*(_DWORD*)(a1 + 20) & 0x200) != 0);
      Situation_763690_alt1(a1);
      if ((v10 & 1) != 0) {
        v43 = 4096;
      }
      else {
        v43 = 0;
      }
      *(_DWORD*)(a1 + 20) = *(_DWORD*)(a1 + 20) & 0xFFFFEFFF | v43;
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation1000, v43 >> 12);
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation800,
          (*(_DWORD*)(a1 + 20) & 0x800) != 0);
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation200,
          (*(_DWORD*)(a1 + 20) & 0x200) != 0);
      Situation_763690_alt1(a1);
      v44 = *(_DWORD*)(a1 + 20);
      if (v11 != 0) {
        v45 = 512;
      }
      else {
        v45 = 0;
      }
      *(_DWORD*)(a1 + 20) = v44 & 0xFFFFFDFF | v45;
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation1000, (v44 & 0x1000) != 0);
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation800,
          (*(_DWORD*)(a1 + 20) & 0x800) != 0);
      game_VariableManager_SetFlag_alt1(
          (__int64)&game_map_kVariableSituation200,
          (*(_DWORD*)(a1 + 20) & 0x200) != 0);
      Situation_763690_alt1(a1);
      v46 = *(_DWORD*)(a1 + 20);
      *(_DWORD*)(a1 + 320) = 0;
      *(_DWORD*)(a1 + 20) = ((_WORD)v8 << 8) & 0x2000 |
                            (((v8 & 0x100) != 0) << 10) | v46 & 0xFFFFDBFF;
      v6 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ == 0) {
        return;
      }
      v13 = (int*)(a1 + 320);
      v14 = *(_QWORD*)(game_GameModeData_instance_ + 16);
      if (v14 != 0) {
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    v15 = TroopMgr_134c680();
    if (v15 != nullptr) {
      v16 = GameHr_1327400(v15);
      v10 = v16 | ((v8 & 8) != 0);
      if ((v8 & 6) != 0 || (v16 & 1) != 0) {
        goto LABEL_62;
      }
    }
    else if ((v8 & 6) != 0) {
    LABEL_62:
      v12 = &GameData_21d1e90;
      goto LABEL_63;
    }
    v17 = game_820d50(19);
    if (game_GameModeData_instance_ != 0 &&
            (v18 = game_GameVariableTable_Find_alt1(
                 *(_QWORD**)(game_GameModeData_instance_ + 48),
                 (unsigned __int64*)v17)) != 0 &&
            *(_DWORD*)(v18 + 32) != 0 ||
        (game_HashString_alt1((__int64)&GameData_1a9c715),
         v19 = *(unsigned __int8*)(v7 + 188), *(_BYTE*)(v7 + 188) == 0)) {
    LABEL_39:
      v30 = game_820d50(18);
      if (game_GameModeData_instance_ != 0) {
        v31 = game_GameVariableTable_Find_alt1(
            *(_QWORD**)(game_GameModeData_instance_ + 48),
            (unsigned __int64*)v30);
        if (v31 != 0 && *(_DWORD*)(v31 + 32) != 0) {
          goto LABEL_62;
        }
      }
      game_HashString_alt1((__int64)&GameData_1af1205);
      v32 = *(unsigned __int8*)(v7 + 189);
      if (v32 == 0) {
        goto LABEL_62;
      }
      v33 = *(_QWORD*)(*GameData_212c790 + 8);
      v34 = *(_DWORD*)(v33 + 56);
      v35 = *(__int64**)(v33 + 8);
      v36 = *(__int64**)(v33 + 16);
      if (v34 < 0) {
        for (; v35 != v36; ++v35) {
          v37 = *v35;
          if (*(_QWORD*)(*v35 + 96) == 0 && *(_QWORD*)(v37 + 552) == 0) {
            goto LABEL_53;
          }
        }
      }
      else if (v35 != v36) {
        while (1) {
          v38 = *v35++;
          v37 = v38;
          if (*(_DWORD*)(v38 + 84) == v34) {
            break;
          }
          if (v35 == v36) {
            goto LABEL_49;
          }
        }
      LABEL_53:
        v39 = *(unsigned int**)v37;
      LABEL_54:
        v41 = false;
        if (v39 != nullptr) {
          v40 = (__int16*)(game_gmap_GmapClock_instance_ != 0
                               ? game_gmap_GmapClock_instance_ + 8
                               : game_gmap_GmapClock_kDefaultTime_ptr);
          game_gmap_13288f0((void*)((unsigned int*)&v62_.v62), (__int64)v39,
                            v40);
          if (game_RandomSeed_RollPercent_alt1(&v62_.v62, (float)v32)) {
            v41 = true;
          }
        }
        v11 = v41 || (v8 & 2) != 0;
        goto LABEL_62;
      }
    LABEL_49:
      v39 = game_gmap_SpotMgr_GetCurrentSpot_alt1();
      goto LABEL_54;
    }
    v20 = *(_QWORD*)(*GameData_212c790 + 8);
    v21 = *(_DWORD*)(v20 + 56);
    v22 = *(__int64**)(v20 + 8);
    v23 = *(__int64**)(v20 + 16);
    if (v21 < 0) {
      for (; v22 != v23; ++v22) {
        v24 = *v22;
        if (*(_QWORD*)(*v22 + 96) == 0 && *(_QWORD*)(v24 + 552) == 0) {
          goto LABEL_32;
        }
      }
    }
    else if (v22 != v23) {
      while (1) {
        v25 = *v22++;
        v24 = v25;
        if (*(_DWORD*)(v25 + 84) == v21) {
          break;
        }
        if (v22 == v23) {
          goto LABEL_28;
        }
      }
    LABEL_32:
      v26 = *(unsigned int**)v24;
      goto LABEL_33;
    }
  LABEL_28:
    v26 = game_gmap_SpotMgr_GetCurrentSpot_alt1();
  LABEL_33:
    if (v26 != nullptr) {
      v27 = (__int16*)(game_gmap_GmapClock_instance_ != 0
                           ? game_gmap_GmapClock_instance_ + 8
                           : game_gmap_GmapClock_kDefaultTime_ptr);
      game_gmap_13288f0((void*)((unsigned int*)&v62_.v62), (__int64)v26, v27);
      if (game_RandomSeed_RollPercent_alt1(&v62_.v62, (float)v19)) {
        game_VariableManager_SetFlag_alt1((__int64)&GameData_21d1e90, 1);
        v28 = *(_DWORD*)(a1 + 20);
        v29 = v28 & 0xFFFFF7FF;
        goto LABEL_65;
      }
    }
    goto LABEL_39;
  }
}

void Situation_764fc0(__int64 a1)
{
  int v1;
  __int64* v2;
  __int64 v3;
  struct {
    unsigned __int64 v4[6];
    __int64* v5;
    __int64 v6;
    __int64 v7;
    __int64 v8[3];
  } v4_;

  *(_DWORD*)(a1 + 34) = GameData_21d87f8;
  if (game_GameModeData_instance_ != 0) {
    v1 = *(_DWORD*)(game_GameModeData_instance_ + 92);
    if ((v1 & 2) != 0) {
      v4_.v4[1] = (unsigned __int64)&GameData_1a98a9f;
      v4_.v4[0] = game_HashString_alt1((__int64)&GameData_1a98a9f);
      GameRoutine_9b11a0_alt1(&GameData_21f61c0, v4_.v4, 1);
      return;
    }
    if ((v1 & 0x40) != 0) {
      return;
    }
  }
  *(_DWORD*)((char*)v4_.v4 + 6) = 0;
  v4_.v7 = 0;
  memset(v4_.v8, 0, 13);
  v2 = GameData_212dea8 + 2;
  v4_.v5 = GameData_212dea8 + 2;
  v4_.v6 = 0;
  GameHr_99c360((__int64)v4_.v4);
  GameRecord_99d840(*(__int64**)(game_GameModeData_instance_ + 112),
                    (unsigned __int8*)v4_.v4);
  v4_.v5 = v2;
  if ((v4_.v6 & 1) != 0 && v4_.v8[0] != 0) {
    v3 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v3 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v3, v4_.v8[0]);
  }
}

__int64 Situation_7650b0(__int64 a1)
{
  __int64 result;
  int v3;
  __int64* v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int v11;
  int v12;

  *(_BYTE*)(a1 + 28) = -1;
  result = game_VariableManager_SetFlag(&GameData_21d1f70, 0);
  v3 = *(char*)(a1 + 39);
  if (*(_BYTE*)(a1 + 39) != 0) {
    if (v3 < 1 || *(unsigned __int16*)(a1 + 26) < v3) {
      if ((v3 & 0x80) == 0) {
        goto LABEL_16;
      }
    }
    else {
      v6 = *(unsigned __int8*)(a1 + 24);
      if (v6 == 2) {
        goto LABEL_25;
      }
      if (v6 != 1) {
        goto LABEL_16;
      }
      v11 = 4;
      result = game_UnitPool_Count(&v11);
      if ((_DWORD)result == 0) {
      LABEL_25:
        v5 = &GameData_21d1e40;
        return game_VariableManager_SetFlag(v5, 1);
      }
      LOBYTE(v3) = *(_BYTE*)(a1 + 39);
      if ((v3 & 0x80) == 0) {
        goto LABEL_16;
      }
    }
    if (*(unsigned __int16*)(a1 + 26) >= (unsigned int)-(char)v3) {
      if (*(_BYTE*)(a1 + 24) == 3 ||
          (v12 = 8, (_DWORD)(result = game_UnitPool_Count(&v12)) == 0)) {
        v5 = &GameData_21d1e50;
        return game_VariableManager_SetFlag(v5, 1);
      }
    }
  }

LABEL_16:
  v7 = (unsigned __int8)(*(_BYTE*)(a1 + 24))++ + 1;
  if (v7 == 4) {
    v8 = *(unsigned __int16*)(a1 + 26);
    if (v8 >= 0x3E7) {
      result = game_VariableManager_SetFlag(&GameData_21d1e50, 1);
      v8 = *(unsigned __int16*)(a1 + 26);
    }
    if (v8 >= 0x3E6) {
      v9 = 998;
    }
    else {
      v9 = v8;
    }
    v10 = v9 + 1;
    if (v10 != v8) {
      *(_WORD*)(a1 + 26) = v10;
    }
    *(_BYTE*)(a1 + 24) = 0;
  }
  return result;
}

__int64 Situation_7651e0(__int64 a1, char a2)
{
  __int64 v2;
  int v3;
  int v4;
  int v5;
  int v7;

  v2 = *GameData_212ce90[0];
  v3 = *(_DWORD*)(*GameData_212ce90[0] + 20);
  if ((a2 & 1) != ((v3 & 0x800) != 0)) {
    if (game_ProcGameSkipView_instance_ == 0 ||
        *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3) {
      return GameRoutine_767580(a1, a2 & 1);
    }
    v4 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    v5 = (v4 & 8) != 0 ? 2 : 3;
    if ((v5 & v4) != 0) {
      return GameRoutine_767580(a1, a2 & 1);
    }
    if ((a2 & 1) != 0) {
      v7 = 2048;
    }
    else {
      v7 = 0;
    }
    *(_DWORD*)(v2 + 20) = v3 & 0xFFFFF7FF | v7;
    game_VariableManager_SetFlag(&game_map_kVariableSituation1000,
                                 (v3 & 0x1000) != 0);
    game_VariableManager_SetFlag(&game_map_kVariableSituation800,
                                 (*(_DWORD*)(v2 + 20) & 0x800) != 0);
    game_VariableManager_SetFlag(&game_map_kVariableSituation200,
                                 (*(_DWORD*)(v2 + 20) & 0x200) != 0);
    Situation_763690(v2);
  }
  return 0;
}

bool Situation_7652c0()
{
  __int64 v0;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  _BOOL8 result;
  __int64 v5;
  __int64 v6;

  result = false;
  if (game_GameModeData_instance_ != 0 &&
      ((v0 = game_GameVariableTable_Find(
            *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e50)) !=
               0 &&
           *(_DWORD*)(v0 + 32) != 0 ||
       game_GameModeData_instance_ != 0 &&
           ((v5 = game_GameVariableTable_Find(
                 *(_QWORD*)(game_GameModeData_instance_ + 48),
                 &GameData_21d1e50)) == 0 ||
            *(_DWORD*)(v5 + 32) == 0) &&
           game_GameModeData_instance_ != 0 &&
           (v6 = game_GameVariableTable_Find(
                *(_QWORD*)(game_GameModeData_instance_ + 48),
                &GameData_21d1e40)) != 0 &&
           *(_DWORD*)(v6 + 32) != 0)) {
    if (game_GameModeData_instance_ == 0) {
      return true;
    }
    v1 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e50);
    if (v1 != 0 && *(_DWORD*)(v1 + 32) != 0) {
      return true;
    }
    if (game_GameModeData_instance_ == 0) {
      return true;
    }
    v2 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e40);
    if (v2 == 0) {
      return true;
    }
    if (*(_DWORD*)(v2 + 32) == 0) {
      return true;
    }
    if (game_GameModeData_instance_ == 0) {
      return true;
    }
    v3 = game_GameVariableTable_Find(
        *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e60);
    if (v3 == 0 || *(_DWORD*)(v3 + 32) == 0) {
      return true;
    }
  }
  return result;
}

__int64 Situation_7653d0()
{
  __int64 v0;
  __int64 result;

  if (game_GameModeData_instance_ == 0) {
    return 0;
  }
  v0 = game_GameVariableTable_Find(*(_QWORD*)(game_GameModeData_instance_ + 48),
                                   &GameData_21d1e50);
  if (v0 != 0 && *(_DWORD*)(v0 + 32) != 0) {
    return 0;
  }
  if (game_GameModeData_instance_ == 0) {
    return 0;
  }
  result = game_GameVariableTable_Find(
      *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e40);
  if (result == 0) {
    return result;
  }
  if (*(_DWORD*)(result + 32) == 0 || game_GameModeData_instance_ == 0) {
    return 0;
  }
  result = game_GameVariableTable_Find(
      *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e60);
  if (result == 0) {
    return result;
  }
  if (*(_DWORD*)(result + 32) == 0 || game_GameModeData_instance_ == 0) {
    return 0;
  }
  result = game_GameVariableTable_Find(
      *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e60);
  if (result != 0) {
    return *(int*)(result + 32) > 1;
  }
  return result;
}

__int64 Situation_7654a0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  int v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  unsigned int v8;
  __int64 v9;
  int v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  int v15;
  int v16;
  int v17;
  __int64 v18;

  LODWORD(v18) = 1;
  v2 = game_UnitPool_GetFirst(&v18);
  if (v2 == 0) {
    return 1;
  }
  v3 = *(_QWORD*)(v2 + 432);
  if (v3 == 0) {
    v9 = *(_QWORD*)(v2 + 440);
    if (v9 == 0 || (unsigned int)(v10 = *(unsigned __int8*)(v9 + 16)) > 8) {
    LABEL_17:
      if ((*(_DWORD*)(v2 + 416) & 8) != 0) {
        return 1;
      }
      goto LABEL_18;
    }
    while (1) {
      v16 = v10 + 1;
      if ((((unsigned int)v18 >> v10) & 2) != 0) {
        v3 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) +
                        24LL * (unsigned __int8)(v10 + 1) + 556000);
        if (v3 != 0) {
          break;
        }
      }
      v10 = v16;
      if (v16 == 9) {
        goto LABEL_17;
      }
    }
  }
  v4 = (*(_DWORD*)(v2 + 416) & 8) == 0;
  while (1) {
    v5 = *(_QWORD*)(v3 + 432);
    if (v5 == 0) {
      v6 = *(_QWORD*)(v3 + 440);
      if (v6 == 0) {
        break;
      }
      v7 = *(unsigned __int8*)(v6 + 16);
      if (v7 > 8) {
        break;
      }
      while (1) {
        v8 = v7 + 1;
        if ((((unsigned int)v18 >> v7) & 2) != 0) {
          v5 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) +
                          24LL * (unsigned __int8)(v7 + 1) + 556000);
          if (v5 != 0) {
            break;
          }
        }
        v7 = v8;
        if (v8 == 9) {
          goto LABEL_13;
        }
      }
    }
    v4 += (*(_DWORD*)(v3 + 416) & 8) == 0;
    v3 = v5;
  }

LABEL_13:
  if (((*(_DWORD*)(v3 + 416) & 8) == 0) + v4 == 0) {
    return 1;
  }

LABEL_18:
  v11 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v11 = *(_QWORD*)(game_GameModeData_instance_ + 96);
  }
  v18 = v11;
  v17 = 241;
  v12 = game_UnitPool_Find_6ead60(&v18, &v17);
  if (v12 != 0 && (game_GameModeData_instance_ == 0 ||
                   (*(_BYTE*)(game_GameModeData_instance_ + 92) & 0x80) == 0)) {
    if ((*(_BYTE*)(v12 + 416) & 8) != 0) {
      return 1;
    }
    v13 = *(_QWORD*)(v12 + 440);
    if (v13 != 0 && *(_BYTE*)(v13 + 16) == 5) {
      return 1;
    }
  }
  if ((GameRoutine_718280() & 1) != 0) {
    return 1;
  }
  v15 = *(char*)(a1 + 38);
  if ((v15 < 0 || (int)Situation_7656c0(0) > v15) &&
      ((*(_BYTE*)(a1 + 20) & 4) == 0 ||
       (unsigned int)GameRoutine_7657c0(0) != 0)) {
    return 0;
  }
  else {
    return 2;
  }
}

__int64 Situation_7656c0(__int64 a1)
{
  __int64 v1;
  _QWORD* v2;
  int v3;
  unsigned int v5;
  __int64 v6;
  bool v7;
  __int64 v8;
  bool v9;
  __int64 v10;
  bool v11;
  __int64 v12;
  bool v13;

  v1 = *(_QWORD*)(GameData_21ca310 + 56);
  v2 = (_QWORD*)(v1 + 552960);
  v3 = *(unsigned __int8*)(v1 + 556016);
  if (*(_BYTE*)(v1 + 556016) == 0 || v3 == 3) {
    v5 = 0;
  }
  else {
    v8 = *(_QWORD*)(v1 + 556000);
    if (v8 != 0) {
      v5 = 0;
      do {
        v9 = (*(_BYTE*)(v8 + 416) & 8) != 0 || v8 == a1;
        v8 = *(_QWORD*)(v8 + 432);
        if (!v9) {
          ++v5;
        }
      } while (v8 != 0);
      if (v3 == 1) {
        goto LABEL_27;
      }
    }
    else {
      v5 = 0;
      if (v3 == 1) {
        goto LABEL_27;
      }
    }
  }
  v6 = v2[383];
  while (v6 != 0) {
    v7 = (*(_BYTE*)(v6 + 416) & 8) != 0 || v6 == a1;
    v6 = *(_QWORD*)(v6 + 432);
    if (!v7) {
      ++v5;
    }
  }
  if (v3 == 2) {
    goto LABEL_36;
  }

LABEL_27:
  v10 = v2[386];
  while (v10 != 0) {
    v11 = (*(_BYTE*)(v10 + 416) & 8) != 0 || v10 == a1;
    v10 = *(_QWORD*)(v10 + 432);
    if (!v11) {
      ++v5;
    }
  }
  if (v3 != 0 && v3 != 3) {
  LABEL_36:
    v12 = v2[389];
    while (v12 != 0) {
      v13 = (*(_BYTE*)(v12 + 416) & 8) != 0 || v12 == a1;
      v12 = *(_QWORD*)(v12 + 432);
      if (!v13) {
        ++v5;
      }
    }
  }
  return v5;
}

__int64 Situation_7657c0(__int64 a1)
{
  __int64 v2;
  int v3;
  bool v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 i;
  int v13;

  v2 = *(_QWORD*)(GameData_21ca310 + 56);
  v3 = *(unsigned __int8*)(v2 + 556016);
  v4 = *(_BYTE*)(v2 + 556016) == 0 || v3 == 3;
  if (v4 || (v6 = *(_QWORD*)(v2 + 556000)) == 0) {
    v5 = 0;
    if (v3 == 1) {
      goto LABEL_21;
    }
  }
  else {
    v5 = 0;
    v7 = game_g_shared_system_skills_ptr;
    do {
      if ((*(_BYTE*)(v6 + 416) & 8) == 0) {
        v13 = *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) + v7) & 0xFFF;
        v5 += (v6 != a1) & (unsigned int)game_HasSkill_alt1(
                               (_QWORD*)(v6 + 1744), (unsigned int*)&v13);
      }
      v6 = *(_QWORD*)(v6 + 432);
    } while (v6 != 0);
    v2 = *(_QWORD*)(GameData_21ca310 + 56);
    v3 = *(unsigned __int8*)(v2 + 556016);
    if (v3 == 1) {
      goto LABEL_21;
    }
  }
  v8 = *(_QWORD*)(v2 + 556024);
  if (v8 != 0) {
    do {
      if ((*(_BYTE*)(v8 + 416) & 8) == 0) {
        v13 = GameData_21d9728 & 0xFFF;
        v5 += (v8 != a1) & (unsigned int)game_HasSkill_alt1(
                               (_QWORD*)(v8 + 1744), (unsigned int*)&v13);
      }
      v8 = *(_QWORD*)(v8 + 432);
    } while (v8 != 0);
    v2 = *(_QWORD*)(GameData_21ca310 + 56);
    v3 = *(unsigned __int8*)(v2 + 556016);
  }
  if (v3 == 2) {
    goto LABEL_31;
  }
LABEL_21:
  v9 = *(_QWORD*)(v2 + 556048);
  if (v9 != 0) {
    do {
      if ((*(_BYTE*)(v9 + 416) & 8) == 0) {
        v13 = GameData_21d9728 & 0xFFF;
        v5 += (v9 != a1) & (unsigned int)game_HasSkill_alt1(
                               (_QWORD*)(v9 + 1744), (unsigned int*)&v13);
      }
      v9 = *(_QWORD*)(v9 + 432);
    } while (v9 != 0);
    v2 = *(_QWORD*)(GameData_21ca310 + 56);
    v3 = *(unsigned __int8*)(v2 + 556016);
  }
  if (v3 != 0 && v3 != 3) {
  LABEL_31:
    for (i = *(_QWORD*)(v2 + 556072); i != 0; i = *(_QWORD*)(i + 432)) {
      if ((*(_BYTE*)(i + 416) & 8) == 0) {
        v13 = GameData_21d9728 & 0xFFF;
        v5 += (i != a1) & (unsigned int)game_HasSkill_alt1((_QWORD*)(i + 1744),
                                                           (unsigned int*)&v13);
      }
    }
  }
  return v5;
}

__int64 Situation_7659e0(__int64 a1, __int64 a2)
{
  __int64 v2;
  int v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;
  int v10;

  if (a2 == 0) {
    return 0;
  }
  v2 = *(_QWORD*)(a2 + 440);
  if (v2 != 0) {
    v4 = *(unsigned __int8*)(v2 + 16);
    if (v4 == 3) {
      goto LABEL_9;
    }
    if (v4 == 0) {
      v5 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 556000LL);
      if (v5 == 0) {
        return 1;
      }
      v6 = 1;
      do {
        v5 = *(_QWORD*)(v5 + 432);
        --v6;
      } while (v5 != 0);
      if (v6 == 0) {
        return 1;
      }
    LABEL_9:
      v7 = game_g_shared_system_skills_ptr;
      v10 = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x144LL) +
                       game_g_shared_system_skills_ptr) &
            0xFFF;
      if ((game_HasSkill_alt1((_QWORD*)(a2 + 1744), (unsigned int*)&v10) & 1) ==
          0) {
        v10 = *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) + v7 + 4) & 0xFFF;
        if ((game_HasSkill_alt1((_QWORD*)(a2 + 1744), (unsigned int*)&v10) &
             1) != 0) {
          return 1;
        }
        v8 = game_GameModeData_instance_;
        if (game_GameModeData_instance_ == 0) {
          goto LABEL_14;
        }
        if ((*(_BYTE*)(game_GameModeData_instance_ + 92) & 0x80) == 0) {
          v8 = *(_QWORD*)(game_GameModeData_instance_ + 96);
        LABEL_14:
          if (*(_QWORD*)(a2 + 392) == v8) {
            return 1;
          }
        }
      }
      return 0;
    }
  }
  if (*(_BYTE*)(a2 + 496) != 0) {
    return 0;
  }
  v10 = *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) +
                   game_g_shared_system_skills_ptr) &
        0xFFF;
  if ((game_HasSkill_alt1((_QWORD*)(a2 + 1744), (unsigned int*)&v10) & 1) !=
      0) {
    if ((unsigned int)Situation_7657c0(a2) != 0) {
      return 0;
    }
  }
  else if ((unsigned int)Situation_7656c0(a2) != 0) {
    return 0;
  }
  return 2;
}

__int64 Situation_765b20(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64* v6;
  __int64 v7;
  unsigned int v8;
  __int64 v9;
  __int64 v10;

  if (game_GameModeData_instance_ == 0 ||
      ((v2 = game_GameVariableTable_Find(
            *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e50)) ==
           0 ||
       *(_DWORD*)(v2 + 32) == 0) &&
          (game_GameModeData_instance_ == 0 ||
           (v3 = game_GameVariableTable_Find(
                *(_QWORD*)(game_GameModeData_instance_ + 48),
                &GameData_21d1e50)) != 0 &&
               *(_DWORD*)(v3 + 32) != 0 ||
           game_GameModeData_instance_ == 0 ||
           (v4 = game_GameVariableTable_Find(
                *(_QWORD*)(game_GameModeData_instance_ + 48),
                &GameData_21d1e40)) == 0 ||
           *(_DWORD*)(v4 + 32) == 0)) {
    v5 = (unsigned __int8)Situation_7654a0(a1);
    if (v5 == 1) {
      v6 = &GameData_21d1e50;
      goto LABEL_18;
    }
    if (v5 == 2) {
      v6 = &GameData_21d1e40;
    LABEL_18:
      v8 = 1;
      game_VariableManager_SetFlag(v6, 1);
      return v8;
    }
  }
  if (game_GameModeData_instance_ == 0) {
    return 0;
  }
  v7 = game_GameVariableTable_Find(*(_QWORD*)(game_GameModeData_instance_ + 48),
                                   &GameData_21d1e50);
  if (v7 == 0 || *(_DWORD*)(v7 + 32) == 0) {
    if (game_GameModeData_instance_ != 0) {
      v9 = game_GameVariableTable_Find(
          *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e50);
      if ((v9 == 0 || *(_DWORD*)(v9 + 32) == 0) &&
          game_GameModeData_instance_ != 0) {
        v10 = game_GameVariableTable_Find(
            *(_QWORD*)(game_GameModeData_instance_ + 48), &GameData_21d1e40);
        if (v10 != 0) {
          return *(_DWORD*)(v10 + 32) != 0;
        }
      }
    }
    return 0;
  }
  return 1;
}

__int64 Situation_7671b0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5;

  v5 = *(_QWORD*)(a1 + 32);
  if (v5 != 0) {
    (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(v5,
                                                           &GameData_21d1e70);
    v5 = *(_QWORD*)(a1 + 32);
    if (v5 != 0) {
      (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(v5,
                                                             &GameData_21d1e80);
      v5 = *(_QWORD*)(a1 + 32);
      if (v5 != 0) {
        (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(
            v5, &GameData_21d1e90);
        v5 = *(_QWORD*)(a1 + 32);
        if (v5 != 0) {
          (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(
              v5, &game_map_kVariableSituation800);
          v5 = *(_QWORD*)(a1 + 32);
          if (v5 != 0) {
            (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(
                v5, &game_map_kVariableSituation200);
            v5 = *(_QWORD*)(a1 + 32);
            if (v5 != 0) {
              (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(
                  v5, &game_map_kVariableSituation1000);
              v5 = *(_QWORD*)(a1 + 32);
              if (v5 != 0) {
                (*(void (**)(__int64, __int64*))(*(_QWORD*)v5 + 48LL))(
                    v5, &GameData_21d1ea0);
                v5 = *(_QWORD*)(a1 + 32);
                if (v5 != 0) {
                  return (*(__int64 (**)(__int64, __int64*))(
                      *(_QWORD*)v5 + 48LL))(v5, &GameData_21d1eb0);
                }
              }
            }
          }
        }
      }
    }
  }
  GameRoutine_60a310(v5, a2, a3, a4);
}

__int64 game_map_Situation_GetWinRuleName_lambda0_Invoke(__int64 a1,
                                                         __int64* a2,
                                                         unsigned int* a3)
{
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64 v8;

  v3 = *a2;
  v4 = *a3;
  v5 = *msg_MessageManager_instance__ptr[0];
  if (*(_BYTE*)(*a2 + 2136) != 0) {
    v6 = GameRoutine_97b2f0(v3 + 2104);
  }
  else {
    v6 = GameRoutine_67ed20(*(_QWORD*)(v3 + 392));
  }
  if (v4 <= 7) {
    v7 = v4;
  }
  else {
    v7 = 0;
  }
  if (v6 != 0) {
    v8 = v6;
  }
  else {
    v8 = (__int64)*msg_MessageManager_empty_text__ptr;
  }
  return GameRoutine_60a020(v5 + 24LL * v7 + 14704, v8);
}

__int64 game_map_Situation_GetLoseRuleName_lambda0_Invoke(__int64 a1,
                                                          __int64* a2,
                                                          unsigned int* a3)
{
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  unsigned int v7;
  __int64 v8;

  v3 = *a2;
  v4 = *a3;
  v5 = *msg_MessageManager_instance__ptr[0];
  if (*(_BYTE*)(*a2 + 2136) != 0) {
    v6 = GameRoutine_97b2f0(v3 + 2104);
  }
  else {
    v6 = GameRoutine_67ed20(*(_QWORD*)(v3 + 392));
  }
  if (v4 <= 7) {
    v7 = v4;
  }
  else {
    v7 = 0;
  }
  if (v6 != 0) {
    v8 = v6;
  }
  else {
    v8 = (__int64)*msg_MessageManager_empty_text__ptr;
  }
  return GameRoutine_60a020(v5 + 24LL * v7 + 14704, v8);
}

__int64 game_map_Situation_EachBonusUnit_lambda0_Invoke(__int64 result,
                                                        __int64* a2)
{
  __int64 v2;
  __int64 v3;
  _DWORD* v4;
  __int64 v5;
  __int64 v6;
  char v7;
  __int64 v8;

  v2 = *a2;
  if (*a2 != 0) {
    v3 = result;
    v4 = (_DWORD*)game_g_shared_system_skills_ptr;
    LODWORD(v8) = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x15CLL) +
                             game_g_shared_system_skills_ptr) &
                  0xFFF;
    result = game_HasSkill_alt1((_QWORD*)(v2 + 1744), (unsigned int*)&v8);
    if ((result & 1) == 0) {
      v5 = *(_QWORD*)(v2 + 440);
      if (v5 != 0 && ((1 << *(_BYTE*)(v5 + 16)) & 0xF1) != 0) {
        LODWORD(v8) = *v4 & 0xFFF;
        result = game_HasSkill_alt1((_QWORD*)(v2 + 1744), (unsigned int*)&v8);
        if ((result & 1) == 0 ||
            ((v6 = *(_QWORD*)(v2 + 440)) == 0 ? (v7 = 9)
                                              : (v7 = *(_BYTE*)(v6 + 16)),
             ((1 << v7) & 0xF1) == 0)) {
          result = *(_QWORD*)(*(_QWORD*)(v3 + 16) + 32LL);
          if (result != 0) {
            v8 = v2;
            result = (*(__int64 (**)(__int64, __int64*))(*(_QWORD*)result +
                                                         48LL))(result, &v8);
          }
          ++**(_DWORD**)(v3 + 8);
        }
      }
    }
  }
  return result;
}

__int64 game_map_Situation_EachBonusExpUnit_lambda0_Invoke(__int64 result,
                                                           __int64* a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;

  v2 = *(_QWORD*)(result + 16);
  if (*(_QWORD*)(v2 + 32) != 0) {
    v3 = *a2;
    v5 = BonusExpList_7ffec0_alt1((__int64*)(*(_QWORD*)(result + 8) + 296LL),
                                  *a2);
    v4 = *(_QWORD*)(v2 + 32);
    v6 = v3;
    if (v4 == 0) {
      GameRoutine_60a310_alt2();
    }
    return (*(__int64 (**)(__int64, __int64*, int*))(*(_QWORD*)v4 + 48LL))(
        v4, &v6, &v5);
  }
  return result;
}

__int64 game_map_Situation_GetMvpUnit_lambda0_Invoke(__int64 result,
                                                     __int64* a2)
{
  __int64 v2;
  _DWORD* v3;
  int v4;

  v2 = *a2;
  v3 = *(_DWORD**)(result + 8);
  v4 = *(unsigned __int16*)(*a2 + 2096);
  if ((signed __int32)*v3 < v4) {
    *v3 = v4;
    **(_QWORD**)(result + 16) = v2;
  }
  return result;
}

#pragma GCC visibility pop
