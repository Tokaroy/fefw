#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_128ce70(_QWORD);
__int64 GameRoutine_128df90(_QWORD, _QWORD);
__int64 GameRoutine_128e230(_QWORD, _QWORD);
__int64 AIInterferenceSimulator_Destructor(__int64 a1, __int64 a2);
__int64 AiBattleSimulator_11fc090(_QWORD, _QWORD);
__int64 AiInterferenceSimulator_128e230(__int64, __int64);
__int64 BattleInfo_790800(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 BattleInfo_790970(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_11fbb20(_QWORD);
__int64 GameRoutine_11fbe50(_QWORD, _QWORD);
__int64 GameRoutine_11fc220(_QWORD);
__int64 GameRoutine_11fd9e0(_QWORD, __int64);
__int64 GameRoutine_790ba0(_QWORD);
__int64 GameRoutine_7992e0(_QWORD);
__int64 GameRoutine_799aa0(_QWORD, _QWORD);
__int64 GameRoutine_799b90(_QWORD, _QWORD);
__int64 GameRoutine_8b9d00(_QWORD);
__int64 game_Unit_GetParam(_QWORD, _QWORD, _QWORD);
extern __int64* GameData_212c878[6];
extern __int64* GameData_212c880[5];
__int64 AiInterferenceSimulator_128e230(__int64 a1, __int64 a2);
__int64 AiInterferenceSimulator_129b480(__int64 a1, __int64 a2, int a3, int a4);
__int64 GameRoutine_6fc510(__int64);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 game_Unit_GetMaxPollution(_QWORD*);
__int64 game_Unit_GetParam_alt1(__int64, __int64, int);
__int64 game_Unit_GetUnknown6cba30(__int64);
bool GameRoutine_6fc7a0(__int64, _QWORD*);
bool game_Unit_CanPollute(_QWORD*);
extern _UNKNOWN GameData_1ae3451;
extern __int64 GameData_21ca2f8;
extern __int64 GameData_21d9188;
extern __int64 GameData_22407e8;
extern __int64 game_GameModeData_instance_;
extern char GameData_1bb7384[2];
extern int GameData_21d9864;
__int64 AiInterferenceSimulator_128e990(__int64 result, _DWORD* a2);

__int64 AIInterferenceSimulator_Destructor(__int64 a1, __int64 a2)
{
  GameRoutine_128df90(a1, a2);
  *(_DWORD*)(a1 + 15788) = *(__int16*)(*(_QWORD*)(a2 + 40) + 490LL);
  GameRoutine_128e230(a1, a2);
  return GameRoutine_128ce70(a1);
}

__int64 AiInterferenceSimulator_128e230(__int64 a1, __int64 a2)
{
  __int64 v3;
  _QWORD* v5;
  int v6;
  int v7;
  __int64 v8;
  __int64 v9;
  int v10;
  int v11;
  __int64 v12;
  __int64 v13;
  int v14;
  int v15;
  int v16;
  __int64 result;
  unsigned int v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  int v22;

  v3 = a1 + 12288;
  GameRoutine_7992e0(a1 + 4488);
  GameRoutine_7992e0(a1 + 5248);
  GameRoutine_7992e0(a1 + 6008);
  GameRoutine_7992e0(a1 + 6768);
  *(_DWORD*)(a1 + 15728) = 0;
  *(_WORD*)(v3 + 3456) = 0;
  v5 = (_QWORD*)(a1 + 15748);
  *(_QWORD*)(a1 + 15748) = 0;
  *(_QWORD*)(a1 + 15754) = 0;
  GameRoutine_8b9d00(a1 + 15768);
  v6 = *(_DWORD*)(a2 + 8);
  v7 = *(_DWORD*)(a2 + 16);
  v8 = *(_QWORD*)(a2 + 64);
  if (v8 != 0 && *(_BYTE*)(v8 + 104) == 3) {
    v7 = -1;
  }
  v18 = *(_DWORD*)(a2 + 60);
  v19 = *(_DWORD*)(a2 + 56);
  v9 = *(_QWORD*)(a2 + 40);
  if (v6 < 0) {
    v6 = *(char*)(a1 + 600);
    v10 = *(char*)(a1 + 601);
    if (*(int*)(a2 + 72) >= 1) {
      v11 = 9;
    }
    else {
      v11 = 13;
    }
  }
  else {
    v10 = *(_DWORD*)(a2 + 12);
    v11 = 1;
  }
  v22 = v11;
  if (v9 != 0) {
    v12 = 0;
  }
  else {
    v12 = *(_QWORD*)(a1 + 4464);
  }
  if (v9 != 0) {
    v13 = a1 + 2240;
  }
  else {
    v13 = 0;
  }
  v20 = *(_QWORD*)(a2 + 24);
  v21 = *(_QWORD*)(a2 + 64);
  if (*(_BYTE*)(v3 + 3457) != 0) {
    GameRoutine_7992e0(a1 + 4488);
    GameRoutine_7992e0(a1 + 5248);
    GameRoutine_7992e0(a1 + 6008);
    GameRoutine_7992e0(a1 + 6768);
    *(_DWORD*)(a1 + 15728) = 0;
    *(_WORD*)(v3 + 3456) = 0;
    *v5 = 0;
    *(_QWORD*)(a1 + 15754) = 0;
    GameRoutine_8b9d00(a1 + 15768);
  }
  *(_DWORD*)(a1 + 4564) = v10;
  *(_DWORD*)(a1 + 4572) = v10;
  v14 = *(_DWORD*)(a1 + 608);
  *(_DWORD*)(a1 + 4528) = v7;
  *(_DWORD*)(a1 + 4560) = v6;
  *(_DWORD*)(a1 + 4568) = v6;
  *(_QWORD*)(a1 + 4512) = a1 + 16;
  *(_DWORD*)(a1 + 4576) = v14;
  BattleInfo_790800(a1 + 4472, v13, v19, v18);
  BattleInfo_790970(a1 + 4472, v12, v19, v18);
  if (*(_BYTE*)(v3 + 3457) != 0) {
    GameRoutine_7992e0(a1 + 4488);
    GameRoutine_7992e0(a1 + 5248);
    GameRoutine_7992e0(a1 + 6008);
    GameRoutine_7992e0(a1 + 6768);
    *(_DWORD*)(a1 + 15728) = 0;
    *(_WORD*)(v3 + 3456) = 0;
    *v5 = 0;
    *(_QWORD*)(a1 + 15754) = 0;
    GameRoutine_8b9d00(a1 + 15768);
  }
  GameRoutine_799aa0(a1 + 4488, v21);
  if (*(_BYTE*)(v3 + 3457) != 0) {
    GameRoutine_7992e0(a1 + 4488);
    GameRoutine_7992e0(a1 + 5248);
    GameRoutine_7992e0(a1 + 6008);
    GameRoutine_7992e0(a1 + 6768);
    *(_DWORD*)(a1 + 15728) = 0;
    *(_WORD*)(v3 + 3456) = 0;
    *v5 = 0;
    *(_QWORD*)(a1 + 15754) = 0;
    GameRoutine_8b9d00(a1 + 15768);
  }
  GameRoutine_799b90(a1 + 4488, v20);
  v15 = *(_DWORD*)(a2 + 72);
  if (*(_BYTE*)(v3 + 3457) != 0) {
    GameRoutine_7992e0(a1 + 4488);
    GameRoutine_7992e0(a1 + 5248);
    GameRoutine_7992e0(a1 + 6008);
    GameRoutine_7992e0(a1 + 6768);
    *(_DWORD*)(a1 + 15728) = 0;
    *(_WORD*)(v3 + 3456) = 0;
    *v5 = 0;
    *(_QWORD*)(a1 + 15754) = 0;
    GameRoutine_8b9d00(a1 + 15768);
  }
  v16 = *(_DWORD*)(a1 + 15748);
  *(_DWORD*)(a1 + 4580) = v15;
  *(_DWORD*)(a1 + 5340) = v15;
  *(_DWORD*)(a1 + 15748) = v16 | v22;
  result = GameRoutine_790ba0(a1 + 4472);
  *(_BYTE*)(v3 + 3457) |= 1u;
  return result;
}

__int64 AiInterferenceSimulator_128e990(__int64 result, _DWORD* a2)
{

#pragma clang fp contract(on)

  __int64 v2;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  int v7;
  int v8;
  int v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;
  char v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  int v18;
  _DWORD* v19;
  __int64 v20;
  __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  char v24;
  __int64 v25;
  int v26;
  __int64 v27;
  __int16 v28;
  signed int v29;
  __int64 v30;
  signed int v31;
  __int64 v32;
  unsigned __int64 v33;
  __int64 v34;
  char v35;
  int v36;
  __int64 v37;
  int v38;
  __int16 v39;
  int v40;
  int v41;
  __int64 v42;
  unsigned int v43;
  __int64 v44;
  unsigned __int64 v45;
  __int64 v46;
  char v47;
  int v48;
  int v49;
  unsigned __int64 v50[2];

  v49 = COERCE_AS(__typeof__(v49),
                  PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  if (result != 0) {
    if ((*(_DWORD*)a2 & 0xFFF) == 0) {
      return 0;
    }
    v2 = result;
    v4 = GameData_212c880[0];
    v5 = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) +
                    8LL * (*(_DWORD*)a2 & 0xFFF));
    if ((GameRoutine_6fc510(v5) & 1) != 0) {
      return 0;
    }
    if (*(_BYTE*)(v5 + 273) != 0) {
      v6 = *(_QWORD*)(*(_QWORD*)(*v4 + 64) + 8 * (*(_DWORD*)a2 & 0xFFFLL));
      v7 = *(unsigned __int8*)(v6 + 104);
      v8 = *(unsigned __int8*)(v6 + 273);
      v9 = (unsigned int)(v7 - 5) >= 2 ? 0 : (*(_DWORD*)a2 >> 19) & 0x1F;
      if ((signed __int32)(v9 - ((*(_DWORD*)a2 >> 12) & 0x7F) + v8) < 1) {
        return 0;
      }
    }
    if (!GameRoutine_6fc7a0(v5, (_QWORD*)(v2 + 1744))) {
      return 0;
    }
    if (*(_BYTE*)(GameData_21ca2f8 +
                  *(unsigned __int8*)(GameData_21ca2f8 + 24) + 16) != 1) {
      return 1;
    }
    if (GameData_21d9188 != 0 && (*(_BYTE*)(GameData_21d9188 + 30) & 1) != 0) {
      v10 = *(_QWORD*)(*(_QWORD*)(*v4 + 64) + 8LL * (*(_DWORD*)a2 & 0xFFF));
      if (*(_BYTE*)(v10 + 275) != 0) {
        v11 = *(_QWORD*)(v2 + 1744);
        v12 = ((unsigned __int64)(unsigned int)GameData_21d9864 >> 5) & 0x7F;
        if (v12 + 1 > (signed __int64)(*(_QWORD*)(v2 + 1752) - v11) >> 2 ||
            ((*(_DWORD*)(v11 + 4LL * (unsigned int)v12) >> GameData_21d9864) &
             1) == 0) {
          v13 = *(_QWORD*)(v2 + 440);
          v14 = v13 != 0 ? *(_BYTE*)(v13 + 16) : 9;
          if (((1 << v14) & 6) == 0) {
            LOBYTE(v50[0]) = 0;
            if ((int)game_Unit_GetParam_alt1(v2, (__int64)v50, 0) >= 1 &&
                *(_BYTE*)(v10 + 275) != 0) {
              v36 = game_Unit_GetParam_alt1(v2, (__int64)v50, 1),
              v49 = COERCE_AS(__typeof__(v49),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
              v50[1] = (unsigned __int64)&GameData_1ae3451;
              v50[0] = game_HashString((__int64)&GameData_1ae3451),
              v49 = COERCE_AS(__typeof__(v49),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
              if (game_GameModeData_instance_ != 0 &&
                  (v37 = game_GameVariableTable_Find(
                       *(_QWORD**)(game_GameModeData_instance_ + 48), v50)) !=
                      0) {
                v38 = *(_DWORD*)(v37 + 32);
              }
              else {
                v38 = 0;
              }
              v39 = *(_DWORD*)a2;
              v40 = *(__int16*)(v2 + 492);
              v41 = v38 * v36 / 100;
              v42 = *(_QWORD*)(*(_QWORD*)(*v4 + 64) + 8LL * (v39 & 0xFFF));
              v43 = *(unsigned __int8*)(v42 + 275);
              if (*(_BYTE*)(v42 + 275) != 0) {
                v44 = *(_QWORD*)(v2 + 1744);
                v45 = ((unsigned __int64)(unsigned int)GameData_21d9864 >> 5) &
                      0x7F;
                if (v45 + 1 <= (signed __int64)(*(_QWORD*)(v2 + 1752) - v44) >>
                            2 &&
                        ((*(_DWORD*)(v44 + 4LL * (unsigned int)v45) >>
                          GameData_21d9864) &
                         1) != 0 ||
                    ((v46 = *(_QWORD*)(v2 + 440)) == 0
                         ? (v47 = 9)
                         : (v47 = *(_BYTE*)(v46 + 16)),
                     ((1 << v47) & 6) != 0 ||
                         (LOBYTE(v50[0]) = 0,
                          (v49 = game_Unit_GetParam_alt1(v2, (__int64)v50, 0)) <
                              1))) {
                  v43 = 0;
                }
                else {
                  v43 = (v49 * (unsigned int)*(unsigned __int8*)(v42 + 275) +
                         99) /
                        0x64;
                }
              }
              if ((int)(v40 - v43) < v41) {
                return 0;
              }
            }
          }
        }
      }
      return 1;
    }
    v15 = *v4;
    if (*(char*)(*(_QWORD*)(*(_QWORD*)(*v4 + 64) +
                            8LL * (*(_DWORD*)a2 & 0xFFF)) +
                 276LL) >= 1) {
      if (game_Unit_CanPollute((_QWORD*)v2)) {
        v15 = *v4;
        if (*(_BYTE*)(v2 + 500) != 0) {
          v16 = *(_QWORD*)(*(_QWORD*)(v15 + 64) + 8LL * (int)GameData_22407e8);
          if (v16 != 0) {
            LODWORD(v16) = *(_WORD*)(v16 + 16) & 0xFFF;
          }
          v17 = *(_QWORD*)(v2 + 1744);
          if (((unsigned int)v16 >> 5) + 1 <=
                  (unsigned __int64)((signed __int64)(*(_QWORD*)(v2 + 1752) -
                                                      v17) >>
                                     2) &&
              ((*(_DWORD*)(v17 + 4LL * ((unsigned int)v16 >> 5)) >> v16) & 1) !=
                  0) {
            if ((unsigned __int8)game_Unit_GetUnknown6cba30(v2) == 3) {
              v18 = 1;
            }
            else {
              v18 = 6;
            }
          }
          else {
            v18 = game_Unit_GetMaxPollution((_QWORD*)v2),
            v49 = COERCE_AS(__typeof__(v49),
                            PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
          }
          v15 = *v4;
          v19 = a2;
          if (*(char*)(*(_QWORD*)(*(_QWORD*)(*v4 + 64) +
                                  8LL * (*(_DWORD*)a2 & 0xFFF)) +
                       276LL) +
                  *(unsigned __int8*)(v2 + 499) >=
              v18) {
            return 0;
          }
        LABEL_32:
          v20 =
              *(_QWORD*)(*(_QWORD*)(v15 + 64) + 8LL * (*(_DWORD*)v19 & 0xFFF));
          if (*(_BYTE*)(v20 + 275) == 0 ||
              (v21 = *(_QWORD*)(v2 + 1744),
               (v22 = ((unsigned __int64)(unsigned int)GameData_21d9864 >> 5) &
                      0x7F) +
                       1 <=
                   (signed __int64)(*(_QWORD*)(v2 + 1752) - v21) >> 2) &&
                  ((*(_DWORD*)(v21 + 4LL * (unsigned int)v22) >>
                    GameData_21d9864) &
                   1) != 0 ||
              ((v23 = *(_QWORD*)(v2 + 440)) == 0 ? (v24 = 9)
                                                 : (v24 = *(_BYTE*)(v23 + 16)),
               ((1 << v24) & 6) != 0 ||
                   (LOBYTE(v50[0]) = 0,
                    (int)game_Unit_GetParam_alt1(v2, (__int64)v50, 0) < 1) ||
                   *(_BYTE*)(v20 + 275) == 0)) {
          LABEL_39:
            v25 = *(_QWORD*)(v2 + 440);
            if (v25 != 0 && *(_BYTE*)(v25 + 16) == 0) {
              v26 = *(__int16*)(v2 + 492);
              LOBYTE(v50[0]) = 0;
              v27 = *(unsigned __int8*)(GameData_21ca2f8 + 25);
              if (100 * v26 /
                      (int)game_Unit_GetParam_alt1(v2, (__int64)v50, 1) >=
                  (signed __int32)*(_DWORD*)&GameData_1bb7384[4 * v27]) {
                return 1;
              }
            }
            else if ((*(_BYTE*)(v2 + 1978) & 1) == 0) {
              return 1;
            }
            return 0;
          }
          v28 = *(_DWORD*)a2;
          v29 = *(__int16*)(v2 + 492);
          v30 = *(_QWORD*)(*(_QWORD*)(*v4 + 64) + 8LL * (v28 & 0xFFF));
          v31 = *(unsigned __int8*)(v30 + 275);
          if (*(_BYTE*)(v30 + 275) != 0) {
            v32 = *(_QWORD*)(v2 + 1744);
            v33 =
                ((unsigned __int64)(unsigned int)GameData_21d9864 >> 5) & 0x7F;
            if (v33 + 1 > (signed __int64)(*(_QWORD*)(v2 + 1752) - v32) >> 2 ||
                ((*(_DWORD*)(v32 + 4LL * (unsigned int)v33) >>
                  GameData_21d9864) &
                 1) == 0) {
              v34 = *(_QWORD*)(v2 + 440);
              v35 = v34 != 0 ? *(_BYTE*)(v34 + 16) : 9;
              if (((1 << v35) & 6) == 0) {
                LOBYTE(v50[0]) = 0;
                v48 = game_Unit_GetParam_alt1(v2, (__int64)v50, 0),
                v49 =
                    COERCE_AS(__typeof__(v49),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
                if (v48 >= 1) {
                  if ((int)((v48 *
                                 (unsigned int)*(unsigned __int8*)(v30 + 275) +
                             99) /
                            0x64) >= v29) {
                    return 0;
                  }
                LABEL_73:
                  if (*(__int16*)(v2 + 492) < 11) {
                    return 0;
                  }
                  goto LABEL_39;
                }
              }
            }
            v31 = 0;
          }
          if (v31 >= v29) {
            return 0;
          }
          goto LABEL_73;
        }
      }
      else {
        v15 = *v4;
      }
    }
    v19 = a2;
    goto LABEL_32;
  }
  return result;
}

__int64 AiInterferenceSimulator_129b480(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4;
  int v5;
  int v7;
  unsigned int v12;
  __int64 v13;
  int v14;
  int v15;
  _DWORD** v16;
  __int64 v17;
  _BYTE* v18;
  __int64 v19;
  float v20;
  float v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  int v25;
  float v26;
  float v27;
  bool v28;
  float v29;
  float v30;
  _BYTE v31[4];

  if (a2 == 0) {
    return 0;
  }
  v4 = *(_QWORD*)(a2 + 440);
  if (v4 != 0) {
    v5 = *(unsigned __int8*)(v4 + 16);
  }
  else {
    v5 = 9;
  }
  v7 = *(unsigned __int8*)(*(_QWORD*)(**(_QWORD**)(a1 + 8) + 440LL) + 16LL);
  if (v7 == v5) {
    return 0;
  }
  if (*(_BYTE*)(*(_QWORD*)(**(_QWORD**)(a1 + 8) + 440LL) + 16LL) != 0) {
    if (v5 == 0 && v7 == 3) {
      return 0;
    }
  }
  else if (v5 == 3) {
    return 0;
  }
  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 8LL))(a1) & 1) == 0) {
    return 0;
  }
  if ((unsigned int)(a3 + 32 * a4) >= 0x400) {
    v12 = 0;
  }
  else {
    v12 = a3 + 32 * a4;
  }
  v13 = *(_QWORD*)(*(_QWORD*)(a1 + 40) + 8LL * v12);
  if ((v13 & 0x10000000000LL) != 0) {
    if ((v13 & 0x20000000000LL) != 0) {
      v20 = (float)BYTE4(v13) / 200.0;
      v21 = *(float*)(a1 + 16696);
      *(_QWORD*)(a1 + 16688) += (unsigned int)v13;
      if (v21 < v20) {
        *(float*)(a1 + 16696) = v20;
      }
      ++*(_DWORD*)(a1 + 16680);
    }
  }
  else if ((GameRoutine_11fd9e0(**(_QWORD**)(a1 + 8), a2) & 1) != 0) {
    *(_QWORD*)(a1 + 16592) = 0;
    *(_QWORD*)(a1 + 16616) = 0;
    v14 = *(_DWORD*)(a1 + 16672);
    v15 = *(_DWORD*)(a1 + 16676);
    *(_QWORD*)(a1 + 16624) = 0;
    *(_QWORD*)(a1 + 16632) = 0;
    *(_QWORD*)(a1 + 16640) = 0;
    *(_QWORD*)(a1 + 16600) = -1;
    *(_QWORD*)(a1 + 16648) = -1;
    v16 = *(_DWORD***)(a1 + 8);
    *(_DWORD*)(a1 + 16608) = -1;
    *(_QWORD*)(a1 + 16656) = 0;
    *(_DWORD*)(a1 + 16664) = -1;
    v17 = *GameData_212c878[0];
    v18 = (char*)*v16 + 847;
    v19 = 2;
    while (1) {
      if (*(_WORD*)(v18 - 19) != 0 && (*(v18 - 16) & 1) != 0 &&
          *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v17 + 64) +
                                         8LL * *(unsigned __int16*)(v18 - 19)) +
                              72LL) < 8u) {
        LODWORD(v19) = v19 - 2;
        goto LABEL_39;
      }
      if (*(_WORD*)(v18 - 11) != 0 && (*(v18 - 8) & 1) != 0 &&
          *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v17 + 64) +
                                         8LL * *(unsigned __int16*)(v18 - 11)) +
                              72LL) < 8u) {
        break;
      }
      if (*(_WORD*)(v18 - 3) != 0 && (*v18 & 1) != 0 &&
          *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v17 + 64) +
                                         8LL * *(unsigned __int16*)(v18 - 3)) +
                              72LL) < 8u) {
        goto LABEL_39;
      }
      v19 += 3;
      v18 += 24;
      if (v19 == 32) {
        LODWORD(v19) = -1;
        goto LABEL_39;
      }
    }
    LODWORD(v19) = v19 - 1;
  LABEL_39:
    *(_QWORD*)(a1 + 16592) = *v16;
    *(_DWORD*)(a1 + 16600) = v14;
    *(_DWORD*)(a1 + 16604) = v15;
    *(_DWORD*)(a1 + 16608) = v19;
    *(_QWORD*)(a1 + 16632) = a2;
    *(_DWORD*)(a1 + 16648) = a3;
    *(_DWORD*)(a1 + 16652) = a4;
    *(_QWORD*)(a1 + 16656) = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) +
                                        8LL * (*v16[2] & 0xFFF));
    GameRoutine_128df90(a1 + 48, (_QWORD*)(a1 + 16592));
    AiInterferenceSimulator_128e230(a1 + 48, a1 + 16592);
    GameRoutine_11fbb20(a1 + 48);
    GameRoutine_11fbe50(a1 + 48, 0);
    GameRoutine_11fbe50(a1 + 48, 1);
    AiBattleSimulator_11fc090(a1 + 48, 0);
    AiBattleSimulator_11fc090(a1 + 48, 1);
    GameRoutine_11fc220(a1 + 48);
    v22 = a1;
    if (*(_BYTE*)(a1 + 28) != 1 ||
        *(int*)(a1 + 16320) >= 1 && *(float*)(a1 + 16328) > 0.0) {
      v23 = *(unsigned int*)(a1 + 15832);
      v24 = *(_QWORD*)(a1 + 4512);
      if (v24 != 0) {
        v25 = (*(__int64 (**)(__int64))(*(_QWORD*)v24 + 160LL))(v24);
      }
      else {
        v31[0] = 0;
        v25 = game_Unit_GetParam(a1 + 2288, v31, 1);
      }
      if (v25 < 1) {
        v29 = 0.0;
      }
      else {
        v26 = *(float*)(a1 + 16576) / (float)(unsigned int)v25;
        v27 = 1.0;
        if (v26 <= 1.0) {
          v27 = *(float*)(a1 + 16576) / (float)(unsigned int)v25;
        }
        v28 = v26 < 0.0;
        v29 = 0.0;
        if (!v28) {
          v29 = v27;
        }
      }
      v30 = *(float*)(a1 + 16696);
      v22 = a1;
      *(_QWORD*)(a1 + 16688) += v23;
      if (v30 < v29) {
        *(float*)(a1 + 16696) = v29;
      }
      ++*(_DWORD*)(a1 + 16680);
      *(_QWORD*)(*(_QWORD*)(a1 + 40) + 8LL * v12) =
          *(unsigned int*)(a1 + 15832) |
          ((unsigned __int64)(float)(v29 * 200.0) << 32) | 0x20000000000LL;
    }
    *(_QWORD*)(*(_QWORD*)(v22 + 40) + 8LL * v12) |= 0x10000000000uLL;
  }
  return 1;
}

#pragma GCC visibility pop
