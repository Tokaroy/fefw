#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_11f25a0(__int64, __int64);
__int64 GameRoutine_747df0(__int64, int, int, unsigned __int8);
__int64 Unit_6c9cf0(__int64, __int64);
__int64 game_Unit_GetParam(__int64, __int64, int);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
bool AIThink_1287870(_QWORD*, __int64);
bool MapUtil_7536a0(_BOOL8 result);
bool game_4762b0(__int64, __int64, float*, float*, float*, __int64, __int64);
bool game_HasSkill(_QWORD*, _DWORD*);
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN GameData_1ac6c8b;
extern __int64 (*GameData_2017e78[])();
extern __int64* GameData_212c9f8[136];
extern __int64* GameData_212ce90[3];
extern __int64* GameData_21309c8[5];
extern __int64 GameData_212d290;
extern __int64 GameData_21306a0[7];
extern __int64 GameData_21ca310;
extern __int64 game_GameModeData_instance_;
extern __int64 game_map_UnitFlags_instance_;
extern char GameData_1bb7384[2];
void AIDeploy_1274f90(_QWORD*, __int64, unsigned int, _DWORD*);
void __attribute__((noreturn)) GameRoutine_11f1220();
void __attribute__((noreturn)) GameRoutine_60a310();
void __attribute__((noreturn)) game_14a150();
void __attribute__((noreturn)) game_14a170();
void __attribute__((noreturn)) game_27bd20();
__int64 game_2847d0(int* a1, unsigned int a2);
__int64 game_2848f0(__int64 a1, unsigned int a2);
bool game_3b11a0(__int64 a1, __int64 a2, float* a3, float* a4, float* a5,
                 __int64 a6, __int64 a7);
void game_11f1960(__int64 a1, __int64 a2);
__int64 game_1660b90(__int64 result, char a2);
void __attribute__((noreturn)) game_14a150() { __udf(0x8002u); }

void __attribute__((noreturn)) game_14a170() { __udf(0x8002u); }

void __attribute__((noreturn)) game_27bd20() { __udf(0x8002u); }

__int64 game_2847d0(int* a1, unsigned int a2)
{
  unsigned int v3;
  __int64 result;
  unsigned int v5;
  unsigned int* v6;
  unsigned int* v7;
  unsigned int v8;

  v3 = HIBYTE(a2);
  result = 0xFFFFFFFFLL;
  if (HIBYTE(a2) <= 2u) {
    if (v3 != 1) {
      if (v3 == 2) {
        v7 = (unsigned int*)((char*)a1 + a1[3]);
        if ((a2 & 0xFFFFFF) < *v7) {
          v8 = *(unsigned int*)((char*)v7 + (int)v7[2 * (a2 & 0xFFFFFF) + 2]);
          if (HIBYTE(v8) == 1) {
            v5 = v8 & 0xFFFFFF;
            v6 = (unsigned int*)((char*)a1 + a1[1]);
            if (v5 < *v6) {
              return *(unsigned int*)((char*)v6 + (int)v6[2 * v5 + 2]);
            }
          }
        }
      }
      return result;
    }
    v5 = a2 & 0xFFFFFF;
    v6 = (unsigned int*)((char*)a1 + a1[1]);
    if ((a2 & 0xFFFFFF) >= *v6) {
      return result;
    }
    return *(unsigned int*)((char*)v6 + (int)v6[2 * v5 + 2]);
  }
  switch (v3) {
  case 3u:
    v5 = a2 & 0xFFFFFF;
    v6 = (unsigned int*)((char*)a1 + a1[5]);
    if ((a2 & 0xFFFFFF) >= *v6) {
      return result;
    }
    return *(unsigned int*)((char*)v6 + (int)v6[2 * v5 + 2]);
  case 5u:
    v5 = a2 & 0xFFFFFF;
    v6 = (unsigned int*)((char*)a1 + a1[7]);
    if ((a2 & 0xFFFFFF) >= *v6) {
      return result;
    }
    return *(unsigned int*)((char*)v6 + (int)v6[2 * v5 + 2]);
  case 6u:
    v5 = a2 & 0xFFFFFF;
    v6 = (unsigned int*)((char*)a1 + a1[9]);
    if ((a2 & 0xFFFFFF) < *v6) {
      return *(unsigned int*)((char*)v6 + (int)v6[2 * v5 + 2]);
    }
    break;
  default:
    break;
  }
  return result;
}

__int64 game_2848f0(__int64 a1, unsigned int a2)
{
  unsigned int* v2;
  char* v3;

  if (HIBYTE(a2) == 1 &&
      (v2 = (unsigned int*)(a1 + *(int*)(a1 + 4)), (a2 & 0xFFFFFF) < *v2) &&
      *((_WORD*)(v3 = (char*)v2 + (int)v2[2 * (a2 & 0xFFFFFF) + 2]) + 6) ==
          8705) {
    return *(unsigned int*)&v3[*((int*)v3 + 4) + 32];
  }
  else {
    return 0xFFFFFFFFLL;
  }
}

bool game_3b11a0(__int64 a1, __int64 a2, float* a3, float* a4, float* a5,
                 __int64 a6, __int64 a7)
{

#pragma clang fp contract(off)
  return game_4762b0(a1, a2, a3, a4, a5, a6, a7);
}

void game_11f1960(__int64 a1, __int64 a2)
{
  int v2;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  int v14;
  int v15;
  bool v16;
  int v19;
  __int64 v20;
  int v21;
  __int64 v22;
  __int16 v23;
  __int64 v24;
  int v25;
  __int16 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  int v30;
  __int64* v31;
  int v32;
  int v33;
  __int64* v34;
  __int64 v35;
  __int64* v36;
  __int64 v37;
  int v38;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  int v43;
  __int64 v44;
  int v45;
  _BOOL4 v46;
  char* v47;
  char* v48;
  _QWORD* v49;
  __int64 v50;
  __int64 v51;
  int v52;
  int v53;
  int v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  int v61;
  __int64 v62;
  int v63;
  _BOOL4 v64;
  char* v65;
  char* v66;
  _QWORD* v67;
  int v68;
  int v69;
  int v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  int v77;
  __int64 v78;
  int v79;
  _BOOL4 v80;
  char* v81;
  char* v82;
  _QWORD* v83;
  int v84;
  int v85;
  int v86;
  __int64 v87;
  unsigned __int8 v88;
  __int64 v89;
  __int64 v90;
  int v91;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  int v97;
  int v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  int v107;
  __int64 v108;
  int v109;
  _BOOL4 v110;
  __int64 v111;
  __int64 v112;
  char* v113;
  char* v114;
  _QWORD* v115;
  int v116;
  int v117;
  int v118;
  __int64 v119;
  __int64 v120;
  int v121;
  __int64 v122;
  __int64 v123;
  struct {
    _QWORD v124[4];
    _QWORD* v125;
  } v124_;
  struct {
    _BYTE v126[4];
    int v127;
  } v126_;
  struct {
    int v128;
    int v129;
  } v128_;

  v2 = *(_DWORD*)(a2 + 1976);
  *(_DWORD*)(a2 + 1976) = v2 & 0xFFF3FFFF;
  if ((*(_BYTE*)(a2 + 416) & 0x31) == 0) {
    v5 = game_g_shared_system_skills_ptr;
    LODWORD(v124_.v124[0]) = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x44LL) +
                                        game_g_shared_system_skills_ptr) &
                             0xFFF;
    if (!game_HasSkill((_QWORD*)(a2 + 1744), v124_.v124)) {
      if (*(_WORD*)(a2 + 492) != 0 || *(_BYTE*)(a2 + 496) != 0 ||
          (LODWORD(v124_.v124[0]) =
               *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x144LL) + v5) & 0xFFF,
           !game_HasSkill((_QWORD*)(a2 + 1744), v124_.v124))) {
        v6 = *(_QWORD*)(*(_QWORD*)(*GameData_212c9f8[0] + 64) +
                        8LL * *(unsigned __int8*)(a2 + 2020));
        v7 = *(_QWORD*)(*(_QWORD*)(v6 + 40) + 8LL) - **(_QWORD**)(v6 + 40);
        if ((int)(v7 >> 3) >= 1) {
          v8 = (v7 >> 3) & 0x7FFFFFFF;
          v9 = a2 + 2022;
          v10 = 0;
          v11 = GameData_212ce90[0];
          while (1) {
            v12 = **(_QWORD**)(v6 + 40);
            if (v10 >=
                (signed __int64)(*(_QWORD*)(*(_QWORD*)(v6 + 40) + 8LL) - v12) >>
                3) {
              GameRoutine_11f1220();
            }
            v13 = *(_QWORD*)(v12 + 8 * v10);
            v14 = *(unsigned __int8*)(v13 + 33);
            if (*(_BYTE*)(v13 + 33) == 0) {
              goto LABEL_168;
            }
            v15 = *(unsigned __int8*)(v13 + 32);
            if (*(_BYTE*)(v13 + 32) != 0) {
              if (v15 == 255) {
                if (v14 != 3) {
                  goto LABEL_8;
                }
              }
              else if (v15 == 254) {
                v16 = v14 == 3 & *(_BYTE*)(a2 + 1982) == 0;
                if (!v16) {
                  goto LABEL_8;
                }
              }
              else {
                v15 = (char)v15;
                if (v14 != 3 | *(unsigned __int8*)(a2 + 1982) != v15) {
                  goto LABEL_8;
                }
              }
            }
            else if (v14 != 3 | *(_BYTE*)(a2 + 1982) == 0) {
              goto LABEL_8;
            }
            v19 = *(unsigned __int8*)(v13 + 34);
            if ((unsigned int)(v19 - 50) < 2) {
              break;
            }
            if (v19 != 201) {
              goto LABEL_38;
            }
          LABEL_8:
            if (v8 == ++v10) {
              goto LABEL_168;
            }
          }
          v20 = *(_QWORD*)(a2 + 440);
          if (v20 == 0 || *(_BYTE*)(v20 + 16) != 0) {
            if ((*(_BYTE*)(a2 + 1978) & 1) != 0) {
              goto LABEL_38;
            }
            goto LABEL_8;
          }
          v28 = *v11;
          v121 = v2;
          v29 = v5;
          v30 = *(__int16*)(a2 + 492);
          v123 = a1;
          v31 = v11;
          LOBYTE(v124_.v124[0]) = 0;
          v120 = *(unsigned __int8*)(v28 + 25);
          v32 = game_Unit_GetParam(a2, (__int64)&(unsigned char){0}, 1);
          v11 = v31;
          a1 = v123;
          v33 = 100 * v30;
          v5 = v29;
          v2 = v121;
          if (v33 / v32 >=
              (signed __int32)*(_DWORD*)&GameData_1bb7384[4 * v120]) {
            goto LABEL_8;
          }
        LABEL_38:
          v21 = *(__int16*)(v13 + 42);
          v22 = v13 + 40;
          v23 = v21 + 7;
          v24 = v9 + 4LL * (unsigned int)(4 - v21);
          if ((v23 & 0xFFFC) == 0) {
            v22 = v24;
          }
          if (*(__int16*)(v22 + 2) == -3) {
            goto LABEL_8;
          }
          v25 = *(__int16*)(v13 + 50);
          v26 = v25 + 7;
          v27 = v9 + 4LL * (unsigned int)(4 - v25);
          if ((v26 & 0xFFFC) != 0) {
            v27 = v13 + 48;
          }
          if (*(__int16*)(v27 + 2) == -3) {
            goto LABEL_8;
          }
          LODWORD(v124_.v124[0]) =
              *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x44LL) + v5) & 0xFFF;
          if (!game_HasSkill((_QWORD*)(a2 + 1744), v124_.v124)) {
            if (*(_WORD*)(a2 + 492) != 0 || *(_BYTE*)(a2 + 496) != 0 ||
                (LODWORD(v124_.v124[0]) =
                     *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x144LL) + v5) & 0xFFF,
                 !game_HasSkill((_QWORD*)(a2 + 1744), v124_.v124))) {
              LODWORD(v124_.v124[0]) =
                  *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x4CLL) + v5) & 0xFFF;
              if (!game_HasSkill((_QWORD*)(a2 + 1744), v124_.v124)) {
                v126_.v127 = 1081360;
                v34 = (__int64*)GameData_21306a0[0];
                AIDeploy_1274f90(*(_QWORD**)GameData_21306a0[0], a2, 0xFFFFFFFF,
                                 &v126_.v127);
                v122 = a1 + 22656;
                v35 = *(_QWORD*)(a2 + 440);
                v36 = (__int64*)(*(_QWORD*)(GameData_21ca310 + 56) + 556000LL);
                if (v35 != 0) {
                  v37 = (__int64)&v36[3 * *(unsigned __int8*)(v35 + 16)];
                }
                else {
                  v37 = *(_QWORD*)(GameData_21ca310 + 56) + 556216LL;
                }
                v38 = *(unsigned __int8*)(v37 + 16);
                if (v38 != 0 & v38 != 3) {
                  v40 = *v36;
                  if (*v36 != 0) {
                    while (1) {
                      if (!MapUtil_7536a0(v40) ||
                          (Unit_6c9cf0(a2, v40) & 1) == 0) {
                        goto LABEL_61;
                      }
                      v41 = *(_QWORD*)(a2 + 440);
                      if (v41 != 0 && *(_BYTE*)(v41 + 16) == 0 &&
                          (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)GameData_212d290 +
                                                16LL) +
                                     2250LL) &
                           0x20) != 0) {
                        v42 = game_GameModeData_instance_;
                        if (game_GameModeData_instance_ != 0) {
                          v42 = *(_QWORD*)(game_GameModeData_instance_ + 96);
                        }
                        v43 = v2;
                        v44 = v5;
                        v16 = *(_QWORD*)(a2 + 392) == v42;
                        v45 = *(_DWORD*)((char*)(*(__int64 (*)[2])0x28LL) + v5);
                        v46 = !v16;
                        LODWORD(v124_.v124[0]) = v45 & 0xFFF;
                        v16 = v46 ==
                              game_HasSkill((_QWORD*)(v40 + 1744), v124_.v124);
                        v5 = v44;
                        v2 = v43;
                        if (v16) {
                          goto LABEL_61;
                        }
                      }
                      v47 = *(char**)(v40 + 600);
                      v48 = *(char**)(v40 + 608);
                      v49 = v124_.v124;
                      v126_.v126[0] = 0;
                      v124_.v124[0] = GameData_2017e78;
                      v124_.v124[1] = v126_.v126;
                      v124_.v125 = v124_.v124;
                      if (v47 == v48) {
                        v55 = 32;
                        goto LABEL_82;
                      }
                      v50 = v5;
                      v51 = a1;
                      v52 = *(char*)(v40 + 584);
                      v53 = *(char*)(v40 + 585);
                      do {
                        v54 = *v47 + v52;
                        v128_.v128 = v47[1] + v53;
                        v128_.v129 = v54;
                        if (v124_.v125 == nullptr) {
                        LABEL_205:
                          GameRoutine_60a310();
                        }
                        (*(void (**)(_QWORD*, int*, int*))(*v124_.v125 + 48LL))(
                            v124_.v125, &v128_.v129, &v128_.v128);
                        v47 += 4;
                      } while (v47 != v48);
                      v49 = v124_.v125;
                      if (v124_.v125 == v124_.v124) {
                        break;
                      }
                      a1 = v51;
                      v5 = v50;
                      v34 = (__int64*)GameData_21306a0[0];
                      if (v124_.v125 != nullptr) {
                        v55 = 40;
                        goto LABEL_83;
                      }
                    LABEL_84:
                      if (v126_.v126[0] == 1 &&
                          (GameRoutine_11f25a0(a2, v40) & 1) != 0) {
                        *(_DWORD*)(a2 + 1976) |= 0x40000u;
                        ++*(_BYTE*)(v122 + *(__int16*)(v40 + 490));
                      }
                    LABEL_61:
                      v40 = *(_QWORD*)(v40 + 432);
                      if (v40 == 0) {
                        v35 = *(_QWORD*)(a2 + 440);
                        goto LABEL_88;
                      }
                    }
                    v55 = 32;
                    a1 = v51;
                    v5 = v50;
                  LABEL_82:
                    v34 = (__int64*)GameData_21306a0[0];
                  LABEL_83:
                    (*(void (**)(__int64))(*v49 + v55))((__int64)v49);
                    goto LABEL_84;
                  }
                }
              LABEL_88:
                v56 = *(_QWORD*)(GameData_21ca310 + 56);
                if (v35 != 0) {
                  v57 = v56 + 24LL * *(unsigned __int8*)(v35 + 16) + 556000;
                }
                else {
                  v57 = v56 + 556216;
                }
                if (*(_BYTE*)(v57 + 16) != 1) {
                  v58 = *(_QWORD*)(v56 + 556024);
                  if (v58 != 0) {
                    while (1) {
                      if (!MapUtil_7536a0(v58) ||
                          (Unit_6c9cf0(a2, v58) & 1) == 0) {
                        goto LABEL_94;
                      }
                      v59 = *(_QWORD*)(a2 + 440);
                      if (v59 != 0 && *(_BYTE*)(v59 + 16) == 0 &&
                          (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)GameData_212d290 +
                                                16LL) +
                                     2250LL) &
                           0x20) != 0) {
                        v60 = game_GameModeData_instance_;
                        if (game_GameModeData_instance_ != 0) {
                          v60 = *(_QWORD*)(game_GameModeData_instance_ + 96);
                        }
                        v61 = v2;
                        v62 = v5;
                        v16 = *(_QWORD*)(a2 + 392) == v60;
                        v63 = *(_DWORD*)((char*)(*(__int64 (*)[2])0x28LL) + v5);
                        v64 = !v16;
                        LODWORD(v124_.v124[0]) = v63 & 0xFFF;
                        v16 = v64 ==
                              game_HasSkill((_QWORD*)(v58 + 1744), v124_.v124);
                        v5 = v62;
                        v2 = v61;
                        if (v16) {
                          goto LABEL_94;
                        }
                      }
                      v65 = *(char**)(v58 + 600);
                      v66 = *(char**)(v58 + 608);
                      v67 = v124_.v124;
                      v126_.v126[0] = 0;
                      v124_.v124[0] = GameData_2017e78;
                      v124_.v124[1] = v126_.v126;
                      v124_.v125 = v124_.v124;
                      if (v65 == v66) {
                        break;
                      }
                      v68 = *(char*)(v58 + 584);
                      v69 = *(char*)(v58 + 585);
                      do {
                        v70 = *v65 + v68;
                        v128_.v128 = v65[1] + v69;
                        v128_.v129 = v70;
                        if (v124_.v125 == nullptr) {
                          goto LABEL_205;
                        }
                        (*(void (**)(_QWORD*, int*, int*))(*v124_.v125 + 48LL))(
                            v124_.v125, &v128_.v129, &v128_.v128);
                        v65 += 4;
                      } while (v65 != v66);
                      v67 = v124_.v125;
                      if (v124_.v125 == v124_.v124) {
                        break;
                      }
                      if (v124_.v125 != nullptr) {
                        v71 = 40;
                      LABEL_114:
                        (*(void (**)(__int64))(*v67 + v71))((__int64)v67);
                      }
                      if (v126_.v126[0] == 1 &&
                          (GameRoutine_11f25a0(a2, v58) & 1) != 0) {
                        *(_DWORD*)(a2 + 1976) |= 0x40000u;
                        ++*(_BYTE*)(v122 + *(__int16*)(v58 + 490));
                      }
                    LABEL_94:
                      v58 = *(_QWORD*)(v58 + 432);
                      if (v58 == 0) {
                        v35 = *(_QWORD*)(a2 + 440);
                        v34 = (__int64*)GameData_21306a0[0];
                        goto LABEL_119;
                      }
                    }
                    v71 = 32;
                    goto LABEL_114;
                  }
                }
              LABEL_119:
                v72 = *(_QWORD*)(GameData_21ca310 + 56);
                if (v35 != 0) {
                  v73 = v72 + 24LL * *(unsigned __int8*)(v35 + 16) + 556000;
                }
                else {
                  v73 = v72 + 556216;
                }
                if (*(_BYTE*)(v73 + 16) != 2) {
                  v74 = *(_QWORD*)(v72 + 556048);
                  if (v74 != 0) {
                    while (1) {
                      if (!MapUtil_7536a0(v74) ||
                          (Unit_6c9cf0(a2, v74) & 1) == 0) {
                        goto LABEL_125;
                      }
                      v75 = *(_QWORD*)(a2 + 440);
                      if (v75 != 0 && *(_BYTE*)(v75 + 16) == 0 &&
                          (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)GameData_212d290 +
                                                16LL) +
                                     2250LL) &
                           0x20) != 0) {
                        v76 = game_GameModeData_instance_;
                        if (game_GameModeData_instance_ != 0) {
                          v76 = *(_QWORD*)(game_GameModeData_instance_ + 96);
                        }
                        v77 = v2;
                        v78 = v5;
                        v16 = *(_QWORD*)(a2 + 392) == v76;
                        v79 = *(_DWORD*)((char*)(*(__int64 (*)[2])0x28LL) + v5);
                        v80 = !v16;
                        LODWORD(v124_.v124[0]) = v79 & 0xFFF;
                        v16 = v80 ==
                              game_HasSkill((_QWORD*)(v74 + 1744), v124_.v124);
                        v5 = v78;
                        v2 = v77;
                        if (v16) {
                          goto LABEL_125;
                        }
                      }
                      v81 = *(char**)(v74 + 600);
                      v82 = *(char**)(v74 + 608);
                      v83 = v124_.v124;
                      v126_.v126[0] = 0;
                      v124_.v124[0] = GameData_2017e78;
                      v124_.v124[1] = v126_.v126;
                      v124_.v125 = v124_.v124;
                      if (v81 == v82) {
                        break;
                      }
                      v84 = *(char*)(v74 + 584);
                      v85 = *(char*)(v74 + 585);
                      do {
                        v86 = *v81 + v84;
                        v128_.v128 = v81[1] + v85;
                        v128_.v129 = v86;
                        if (v124_.v125 == nullptr) {
                          goto LABEL_205;
                        }
                        (*(void (**)(_QWORD*, int*, int*))(*v124_.v125 + 48LL))(
                            v124_.v125, &v128_.v129, &v128_.v128);
                        v81 += 4;
                      } while (v81 != v82);
                      v83 = v124_.v125;
                      if (v124_.v125 == v124_.v124) {
                        break;
                      }
                      if (v124_.v125 != nullptr) {
                        v87 = 40;
                      LABEL_145:
                        (*(void (**)(__int64))(*v83 + v87))((__int64)v83);
                      }
                      if (v126_.v126[0] == 1 &&
                          (GameRoutine_11f25a0(a2, v74) & 1) != 0) {
                        *(_DWORD*)(a2 + 1976) |= 0x40000u;
                        ++*(_BYTE*)(v122 + *(__int16*)(v74 + 490));
                      }
                    LABEL_125:
                      v74 = *(_QWORD*)(v74 + 432);
                      if (v74 == 0) {
                        v35 = *(_QWORD*)(a2 + 440);
                        v34 = (__int64*)GameData_21306a0[0];
                        goto LABEL_150;
                      }
                    }
                    v87 = 32;
                    goto LABEL_145;
                  }
                }
              LABEL_150:
                if (v35 != 0) {
                  v88 = *(_BYTE*)(v35 + 16);
                  v89 = *(_QWORD*)(GameData_21ca310 + 56);
                  v90 = v89 + 24LL * v88 + 556000;
                }
                else {
                  v89 = *(_QWORD*)(GameData_21ca310 + 56);
                  v90 = v89 + 556216;
                }
                v91 = *(unsigned __int8*)(v90 + 16);
                if (v91 != 0 & v91 != 3) {
                  v104 = *(_QWORD*)(v89 + 556072);
                  if (v104 != 0) {
                    while (1) {
                      if (!MapUtil_7536a0(v104) ||
                          (Unit_6c9cf0(a2, v104) & 1) == 0) {
                        goto LABEL_180;
                      }
                      v105 = *(_QWORD*)(a2 + 440);
                      if (v105 != 0 && *(_BYTE*)(v105 + 16) == 0 &&
                          (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)GameData_212d290 +
                                                16LL) +
                                     2250LL) &
                           0x20) != 0) {
                        v106 = game_GameModeData_instance_;
                        if (game_GameModeData_instance_ != 0) {
                          v106 = *(_QWORD*)(game_GameModeData_instance_ + 96);
                        }
                        v107 = v2;
                        v108 = v5;
                        v16 = *(_QWORD*)(a2 + 392) == v106;
                        v109 =
                            *(_DWORD*)((char*)(*(__int64 (*)[2])0x28LL) + v5);
                        v110 = !v16;
                        LODWORD(v124_.v124[0]) = v109 & 0xFFF;
                        v16 = v110 ==
                              game_HasSkill((_QWORD*)(v104 + 1744), v124_.v124);
                        v5 = v108;
                        v2 = v107;
                        if (v16) {
                          goto LABEL_180;
                        }
                      }
                      v111 = v5;
                      v112 = a1;
                      v113 = *(char**)(v104 + 600);
                      v114 = *(char**)(v104 + 608);
                      v115 = v124_.v124;
                      v126_.v126[0] = 0;
                      v124_.v124[0] = GameData_2017e78;
                      v124_.v124[1] = v126_.v126;
                      v124_.v125 = v124_.v124;
                      if (v113 == v114) {
                        break;
                      }
                      v116 = *(char*)(v104 + 584);
                      v117 = *(char*)(v104 + 585);
                      do {
                        v118 = *v113 + v116;
                        v128_.v128 = v113[1] + v117;
                        v128_.v129 = v118;
                        if (v124_.v125 == nullptr) {
                          goto LABEL_205;
                        }
                        (*(void (**)(_QWORD*, int*, int*))(*v124_.v125 + 48LL))(
                            v124_.v125, &v128_.v129, &v128_.v128);
                        v113 += 4;
                      } while (v113 != v114);
                      v115 = v124_.v125;
                      if (v124_.v125 == v124_.v124) {
                        break;
                      }
                      a1 = v112;
                      v5 = v111;
                      v34 = (__int64*)GameData_21306a0[0];
                      if (v124_.v125 != nullptr) {
                        v119 = 40;
                      LABEL_200:
                        (*(void (**)(__int64))(*v115 + v119))((__int64)v115);
                      }
                      if (v126_.v126[0] == 1 &&
                          (GameRoutine_11f25a0(a2, v104) & 1) != 0) {
                        *(_DWORD*)(a2 + 1976) |= 0x40000u;
                        ++*(_BYTE*)(v122 + *(__int16*)(v104 + 490));
                      }
                    LABEL_180:
                      v104 = *(_QWORD*)(v104 + 432);
                      if (v104 == 0) {
                        goto LABEL_158;
                      }
                    }
                    a1 = v112;
                    v5 = v111;
                    v119 = 32;
                    v34 = (__int64*)GameData_21306a0[0];
                    goto LABEL_200;
                  }
                }
              LABEL_158:
                v93 = **(unsigned int**)(a1 + 22640);
                if ((int)v93 > 0) {
                  v94 = 8;
                  do {
                    v95 = *(_QWORD*)(a1 + 22640);
                    if (AIThink_1287870((_QWORD*)(v95 + v94), a2)) {
                      v96 = *v34;
                      v97 = (*(__int64 (**)(_QWORD))(**(_QWORD**)(v95 + v94) +
                                                     56LL))(
                          *(_QWORD*)(v95 + v94));
                      v98 = (*(__int64 (**)(_QWORD))(**(_QWORD**)(v95 + v94) +
                                                     64LL))(
                          *(_QWORD*)(v95 + v94));
                      v99 = *(_QWORD*)(v96 + 8);
                      LODWORD(v100) = v97 + 32 * v98;
                      v100 = (unsigned int)v100 >= 0x400 ? 0LL
                                                         : (unsigned int)v100;
                      if (*(unsigned __int8*)(v99 + v100 + 64) != 255 &&
                          (unsigned int)GameRoutine_747df0(
                              v99, v97, v98, *(_BYTE*)(v99 + 5)) != 255) {
                        *(_DWORD*)(a2 + 1976) |= 0x80000u;
                      }
                    }
                    --v93;
                    v94 += 16;
                  } while (v93 != 0);
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_168:
  if (((*(_DWORD*)(a2 + 1976) ^ v2) & 0xC0000) != 0) {
    v101 = *GameData_21309c8[0];
    if (*GameData_21309c8[0] != 0 && *(_BYTE*)(v101 + 8) == 1 &&
        (*(_BYTE*)(v101 + 9) & 1) == 0) {
      v102 = *(_QWORD*)(a2 + 440);
      if (v102 != 0 && *(unsigned __int8*)(v102 + 16) <= 8u &&
          game_map_UnitFlags_instance_ != 0) {
        v103 = *(unsigned __int8*)(a2 + 2088);
        if ((*(_BYTE*)(game_map_UnitFlags_instance_ + 8 + v103) & 1) != 0) {
          *(_BYTE*)(game_map_UnitFlags_instance_ + 8 + v103) |= 2u;
        }
      }
    }
  }
}

__int64 game_1660b90(__int64 result, char a2)
{
  __int64* v2;

  *(_BYTE*)(result + 108) = a2;
  if ((a2 & 1) != 0) {
    v2 = (__int64*)result;
    ui_LayoutAccessor_SetPaneVisible(*(_QWORD*)result,
                                     (__int64)&GameData_1ac6c8b, 0);
    ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"T_Txt", 0);
    ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"L_IconPin", 0);
    ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"L_DagsionHp", 0);
    ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"L_SpotDispatch", 0);
    ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"L_HonorLv00", 0);
    ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"L_Cost", 0);
    return ui_LayoutAccessor_SetPaneVisible(*v2, (__int64)"L_DagsionHp", 1);
  }
  return result;
}

#pragma GCC visibility pop
