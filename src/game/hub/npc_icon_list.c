#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void GameRoutine_1560070(PSEUDO_X8, _QWORD, _QWORD);
__int64 GameRoutine_1038880(_QWORD, _QWORD);
__int64 GameRoutine_1560520(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_18438a0(_QWORD, _QWORD);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 sprintf(_QWORD, const char*, ...);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64 ui_LayoutAccessor_FindPane(_QWORD, _QWORD);
extern __int64 (*game_hub_MapIconList_vtable)();
extern __int64 (*game_hub_NpcIconList_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
__int64 NpcIconList_Unknown2_alt1(__int64 a1,
                                  _QWORD* a2) __asm__("NpcIconList_Unknown2");
__int64 NpcIconList_Unknown3(__int64 result, __int64 a2);
__int64 NpcIconList_Destructor(_QWORD* a1);
__n128 game_hub_1035650(__int64, __int64, __int64, float*, __n128 result);
extern __int64 GameData_212dc38[7];
float fmodf(float, float);
void NpcIconList_Unknown4(__int64 a1, __int64 a2, int* a3, float* a4,
                          __int64 a5);
_QWORD* GameRoutine_1038880_alt1(__int64*,
                                 _QWORD*) __asm__("GameRoutine_1038880");
_QWORD* LayoutAccessor_1560520(__int64*, __int64, __int64, _BYTE*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
__int64
ui_LayoutAccessor_FindPane_alt1(__int64*,
                                __int64) __asm__("ui_LayoutAccessor_FindPane");
int sprintf_alt1(__int64, const char*, ...) __asm__("sprintf");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 NpcIconList_Unknown2(__int64 a1, __int64 a2);
_QWORD* game_UnitPool_Find_6ead60(__int64*, int*);
_WORD* game_UnitItemList_EachItem(_WORD* result, __int64);
__int64 GameRoutine_6c3980(__int64, __int64);
__int64 GameRoutine_6c47b0(__int64, _BYTE*, char, char);
__int64 GameRoutine_6c6da0(__int64);
__int64 GameRoutine_dbc980(__int64, _QWORD*);
__int64 Unit_6ca760(__int64, _DWORD*);
__int64 Unit_930d50(__int64, __int64);
__int64 game_6c51e0(__int64 result);
__int64 game_6c6ec0(__int64);
__int64 game_6d7840(__int64);
__int64 game_UnitItemList_Add(_WORD*, _DWORD*, _WORD*, char);
__int64 game_Unit_GetJob(__int64);
__int64 game_Unit_GetParam(__int64, __int64, int);
__int64 game_Unit_Unknown6c7f10(__int64);
__int64 game_Unit_Unknown6c8630(__int64);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
bool game_HasSkill(_QWORD*, _DWORD*);
extern _DWORD* game_g_shared_system_skills_ptr;
extern _UNKNOWN game_g_random_mutex;
extern __int64 (*GameData_20031c8[])();
extern __int64* GameData_212c878[6];
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 GameData_212c6a0[3];
extern __int64 GameData_21ca310;
extern __int64 GameData_21d99a8;
extern __int64 GameData_21d99b0;
extern __int64 game_GameModeData_instance_;
extern char GameData_22167b4;
extern char GameData_2216858;
extern int* GameData_212f760;
extern int GameData_22167b0;
void GameRoutine_6d7010(__int64, __int64, int);
void __attribute__((noreturn)) GameRoutine_60a310();
void __attribute__((noreturn)) GameRoutine_8123d0();
__int64 game_hub_1033a80(int* a1, char a2);

__int64 game_hub_1033a80(int* a1, char a2)
{

#pragma clang fp contract(on)

  int* v3;
  _QWORD* v4;
  unsigned int v9;
  __int64 v10;
  unsigned int v11;
  __int64 v12;
  _BOOL4 v13;
  bool v14;
  int v15;
  __int64 v16;
  __int64 v17;
  int v18;
  int v19;
  int v20;
  unsigned int v21;
  unsigned int v22;
  __int64 v23;
  unsigned int v24;
  __int64 v25;
  _BOOL4 v26;
  bool v27;
  char v28;
  char v29;
  __int64 v30;
  _BOOL4 v31;
  bool v32;
  char v33;
  __int64* v34;
  __int64* v35;
  __int64* v36;
  __int64* v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  int v42;
  unsigned int v43;
  unsigned int v44;
  int v45;
  __int64* v46;
  __int64* i;
  char v48;
  int v49;
  int v50;
  __int64 v51;
  int v52;
  int v53;
  _QWORD* v54;
  unsigned __int8* v55;
  int v56;
  int* v57;
  unsigned __int64 v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  unsigned int v65;
  int v66;
  int v67;
  int* v68;
  unsigned __int64 v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  unsigned int v76;
  int v77;
  int v78;
  int* v79;
  unsigned __int64 v80;
  int v81;
  int v82;
  int v83;
  int v84;
  int v85;
  int v86;
  unsigned int v87;
  int v88;
  int v89;
  int* v90;
  unsigned __int64 v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  unsigned int v98;
  int v99;
  int v100;
  int* v101;
  unsigned __int64 v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  unsigned int v109;
  int v110;
  int v111;
  int* v112;
  unsigned __int64 v113;
  int v114;
  int v115;
  int v116;
  int v117;
  int v118;
  int v119;
  unsigned int v120;
  int v121;
  int v122;
  int* v123;
  unsigned __int64 v124;
  int v125;
  int v126;
  int v127;
  int v128;
  int v129;
  int v130;
  unsigned int v131;
  int v132;
  int v133;
  int* v134;
  unsigned __int64 v135;
  int v136;
  int v137;
  int v138;
  int v139;
  int v140;
  int v141;
  unsigned int v142;
  int v143;
  int v144;
  int* v145;
  unsigned __int64 v146;
  int v147;
  int v148;
  int v149;
  int v150;
  int v151;
  int v152;
  unsigned int v153;
  int v154;
  int v155;
  int* v156;
  unsigned __int64 v157;
  int v158;
  int v159;
  int v160;
  int v161;
  int v162;
  int v163;
  unsigned int v164;
  int v165;
  int v166;
  int* v167;
  unsigned __int64 v168;
  int v169;
  int v170;
  int v171;
  int v172;
  int v173;
  int v174;
  unsigned int v175;
  int v176;
  int v177;
  int* v178;
  unsigned __int64 v179;
  int v180;
  int v181;
  int v182;
  int v183;
  int v184;
  int v185;
  unsigned int v186;
  int v187;
  int v188;
  int* v189;
  unsigned __int64 v190;
  int v191;
  int v192;
  int v193;
  int v194;
  int v195;
  int v196;
  unsigned int v197;
  int v198;
  _WORD* v199;
  __int64 j;
  __int64 v201;
  int v202;
  int v203;
  int v204;
  char v206;
  char v207;
  int* v208;
  struct {
    __int64 v209[4];
    __int64* v210;
    char gap56_[12];
    char v211;
  } v209_;
  __int64 v212;

  v3 = a1;
  if ((a1[19] & 1) == 0 || (v209_.v209[0] = *(_QWORD*)a1,
                            (v4 = game_UnitPool_Find_6ead60(
                                 v209_.v209, GameData_212f760)) == nullptr)) {
    v15 = game_GameModeData_instance_;
    if (game_GameModeData_instance_ != 0) {
      v15 = *(_DWORD*)(game_GameModeData_instance_ + 68);
    }
    if ((GameData_2216858 & 1) == 0) {
      GameRoutine_8123d0();
    }
    v16 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 556216LL);
    if (v16 != 0) {
      v17 = *(_QWORD*)v3;
      v18 = *(unsigned __int8*)(*(_QWORD*)v3 + 442LL);
      if (GameData_22167b4 != 0) {
        v15 = GameData_22167b0;
      }
      if (*(_BYTE*)(*(_QWORD*)v3 + 442LL) == 0) {
        v19 = v15 + *(char*)(v17 + 443);
        if (v19 <= 1) {
          v19 = 1;
        }
        if (v19 >= 99) {
          v19 = 99;
        }
        if (*(_BYTE*)(v17 + 443) != 0) {
          v18 = v19;
        }
        else {
          v18 = v15;
        }
      }
      if (*((_BYTE*)v3 + 60) != 0) {
        v20 = v3[14];
      }
      else {
        v20 = v18;
      }
      GameRoutine_6d7010(v16, v17, v20);
      v21 = v3[16];
      if (v21 != 1) {
        LODWORD(v209_.v209[0]) = *game_g_shared_system_skills_ptr & 0xFFF;
        Unit_6ca760(v16, v209_.v209);
        v22 = v3[16];
        if (v22 > 2) {
          LOBYTE(v21) = 8;
        }
        else {
          v21 = 0x30100u >> (8 * v22);
        }
      }
      LOBYTE(v212) = v21;
      v30 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ != 0) {
        v30 = *(_QWORD*)(game_GameModeData_instance_ + 96);
      }
      if (*(_QWORD*)(v16 + 392) == v30 || (*(_BYTE*)(v16 + 418) & 8) != 0) {
        v32 = false;
      }
      else {
        LODWORD(v209_.v209[0]) =
            *(_DWORD*)((_BYTE*)game_g_shared_system_skills_ptr + 0x4) & 0xFFF;
        v31 = !game_HasSkill((_QWORD*)(v16 + 1744), v209_.v209);
        v32 = v31 || (unsigned __int8)v212 == 9;
      }
      GameRoutine_6c47b0(v16, &v212, v32, 0);
    }
    v28 = 1;
  LABEL_51:
    v29 = 1;
    if ((v3[19] & 0x80) == 0) {
      goto LABEL_53;
    }
    goto LABEL_52;
  }
  v9 = v3[16];
  v10 = (__int64)v4;
  if ((v3[19] & 0x40) != 0) {
    v23 = *(_QWORD*)(GameData_21ca310 + 56);
    v16 = *(_QWORD*)(v23 + 556216);
    if (v16 != 0) {
      GameRoutine_6c3980(*(_QWORD*)(v23 + 556216), (__int64)v4);
      v24 = 0x30100u >> (8 * v9);
      if (v9 >= 3) {
        LOBYTE(v24) = 8;
      }
      LOBYTE(v212) = v24;
      v25 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ != 0) {
        v25 = *(_QWORD*)(game_GameModeData_instance_ + 96);
      }
      if (*(_QWORD*)(v16 + 392) == v25 || (*(_BYTE*)(v16 + 418) & 8) != 0) {
        v27 = false;
      }
      else {
        LODWORD(v209_.v209[0]) =
            *(_DWORD*)((_BYTE*)game_g_shared_system_skills_ptr + 0x4) & 0xFFF;
        v26 = !game_HasSkill((_QWORD*)(v16 + 1744), v209_.v209);
        v27 = v26 || (unsigned __int8)v212 == 9;
      }
      GameRoutine_6c47b0(v16, &v212, v27, 0);
      v28 = 0;
    }
    else {
      v28 = 0;
    }
    goto LABEL_51;
  }
  v11 = 0x30100u >> (8 * v9);
  if (v9 >= 3) {
    LOBYTE(v11) = 8;
  }
  LOBYTE(v212) = v11;
  v12 = game_GameModeData_instance_;
  if (game_GameModeData_instance_ != 0) {
    v12 = *(_QWORD*)(game_GameModeData_instance_ + 96);
  }
  if (v4[49] == v12 || (*((_BYTE*)v4 + 418) & 8) != 0) {
    v14 = false;
  }
  else {
    LODWORD(v209_.v209[0]) =
        *(_DWORD*)((_BYTE*)game_g_shared_system_skills_ptr + 0x4) & 0xFFF;
    v13 = !game_HasSkill(v4 + 218, v209_.v209);
    v14 = v13 || (unsigned __int8)v212 == 9;
  }
  GameRoutine_6c47b0(v10, &v212, v14, 0);
  v28 = 0;
  v29 = 0;
  v16 = v10;
  if ((v3[19] & 0x80) != 0) {
  LABEL_52:
    GameRoutine_dbc980(*(_QWORD*)GameData_212c6a0[0], (_QWORD*)v16);
  }
LABEL_53:
  v33 = v29 ^ 1;
  if (v16 == 0) {
    v33 = 1;
  }
  if ((v33 & 1) == 0) {
    v206 = v28;
    v207 = a2;
    v34 = *((__int64**)v3 + 1);
    v35 = *((__int64**)v3 + 2);
    v208 = v3;
    if (v35 != v34) {
      *(_QWORD*)(v16 + 1052) = 0;
      *(_QWORD*)(v16 + 1060) = 0;
      *(_QWORD*)(v16 + 1036) = 0;
      *(_QWORD*)(v16 + 1044) = 0;
      *(_QWORD*)(v16 + 1020) = 0;
      *(_QWORD*)(v16 + 1028) = 0;
      *(_QWORD*)(v16 + 1004) = 0;
      *(_QWORD*)(v16 + 1012) = 0;
      *(_QWORD*)(v16 + 988) = 0;
      *(_QWORD*)(v16 + 996) = 0;
      *(_QWORD*)(v16 + 972) = 0;
      *(_QWORD*)(v16 + 980) = 0;
      *(_QWORD*)(v16 + 956) = 0;
      *(_QWORD*)(v16 + 964) = 0;
      *(_QWORD*)(v16 + 940) = 0;
      *(_QWORD*)(v16 + 948) = 0;
      *(_QWORD*)(v16 + 924) = 0;
      *(_QWORD*)(v16 + 932) = 0;
      *(_QWORD*)(v16 + 908) = 0;
      *(_QWORD*)(v16 + 916) = 0;
      *(_QWORD*)(v16 + 892) = 0;
      *(_QWORD*)(v16 + 900) = 0;
      *(_QWORD*)(v16 + 876) = 0;
      *(_QWORD*)(v16 + 884) = 0;
      *(_QWORD*)(v16 + 860) = 0;
      *(_QWORD*)(v16 + 868) = 0;
      *(_QWORD*)(v16 + 844) = 0;
      *(_QWORD*)(v16 + 852) = 0;
      *(_QWORD*)(v16 + 828) = 0;
      *(_QWORD*)(v16 + 836) = 0;
      v34 = *((__int64**)v3 + 1);
      v35 = *((__int64**)v3 + 2);
    }
    if (v34 != v35) {
      v36 = GameData_212c878[0];
      v37 = game_map_MapRandom_instance__ptr[0];
      do {
        v38 = *v34;
        v209_.v209[0] = 0;
        if (v38 != 0) {
          v39 = *v36;
          v40 = *(unsigned __int16*)(v38 + 16);
          DWORDn(v209_.v209[0], sizeof(v209_.v209[0]) / 4 - 1) = 1;
          v41 = *(_QWORD*)(v39 + 64);
          LOWORD(v209_.v209[0]) = v40;
          if (*(_BYTE*)(*(_QWORD*)(v41 + 8 * v40) + 73LL) == 17) {
            nn_os_LockMutex((__int64)&game_g_random_mutex);
            v42 = *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v37);
            v43 = *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v37 + 4);
            v44 = *(_DWORD*)v37 ^ (*(_DWORD*)v37 << 11);
            *(_DWORD*)v37 = *((_DWORD*)v37 + 1);
            *((_DWORD*)v37 + 1) = v42;
            v45 = (v44 >> 8) ^ (v43 >> 19) ^ v44 ^ v43;
            *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v37) = v43;
            *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v37 + 4) = v45;
            nn_os_UnlockMutex((__int64)&game_g_random_mutex);
            DWORDn(v209_.v209[0], sizeof(v209_.v209[0]) / 4 - 1) =
                DWORDn(v209_.v209[0], sizeof(v209_.v209[0]) / 4 - 1) &
                    0xFFFFC00F |
                (16 *
                 (((16 * (v45 - 1000 * ((v45 & 0x7FFFFFFFu) / 0x3E8)) + 16) >>
                   4) &
                  0x3FF));
          }
        }
        game_UnitItemList_Add((_WORD*)(v16 + 828), &v212, v209_.v209, 0);
        ++v34;
      } while (v34 != v35);
    }
    v3 = v208;
    v28 = v206;
    a2 = v207;
    v46 = *((__int64**)v208 + 4);
    for (i = *((__int64**)v208 + 5); v46 != i; ++v46) {
      v51 = *v46;
      if (*v46 != 0) {
        LODWORD(v51) = *(_WORD*)(v51 + 16) & 0xFFF;
      }
      LODWORD(v209_.v209[0]) = v51;
      Unit_6ca760(v16, v209_.v209);
    }
  }
  v48 = v28 ^ 1;
  if (v16 == 0) {
    v48 = 1;
  }
  if ((v48 & 1) != 0) {
    if (v16 == 0) {
      return v16;
    }
    goto LABEL_435;
  }
  if (v3[16] == 1) {
    game_6d7840(v16);
    v49 = *(unsigned __int8*)(v16 + 497);
    if (v49 != *(unsigned __int8*)(v16 + 496)) {
      *(_BYTE*)(v16 + 496) = v49;
      v50 = *(_DWORD*)(v16 + 416);
      if ((v50 & 0x10000000) == 0) {
        *(_DWORD*)(v16 + 416) = v50 | 0x10000000;
        game_6c51e0(v16);
        GameRoutine_6c6da0(v16);
        game_6c6ec0(v16);
        *(_DWORD*)(v16 + 416) &= ~0x10000000u;
      }
    }
    if ((a2 & 1) != 0) {
      goto LABEL_425;
    }
  }
  else {
    v52 = *(unsigned __int8*)(v16 + 497);
    if (v52 != *(unsigned __int8*)(v16 + 496)) {
      *(_BYTE*)(v16 + 496) = v52;
      v53 = *(_DWORD*)(v16 + 416);
      if ((v53 & 0x10000000) == 0) {
        *(_DWORD*)(v16 + 416) = v53 | 0x10000000;
        game_6c51e0(v16);
        GameRoutine_6c6da0(v16);
        game_6c6ec0(v16);
        *(_DWORD*)(v16 + 416) &= ~0x10000000u;
      }
    }
  }
  v54 = *(_QWORD**)(*(_QWORD*)v3 + 64LL);
  if (v54 != nullptr && *v54 != 0) {
    Unit_930d50(v16 + 1880, v54[14]);
    if (*(_QWORD**)(v16 + 400) != v54) {
      *(_QWORD*)(v16 + 400) = v54;
      game_Unit_Unknown6c8630(v16);
    }
  }
  v212 = v16;
  v55 = (unsigned __int8*)game_Unit_GetJob(v16);
  if (v55 != nullptr) {
    v56 = v55[420];
    if (*(unsigned __int8*)(v16 + 540) < (unsigned int)v56) {
      v57 = (int*)GameData_21d99a8;
      v58 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v56 >= (int)v58) {
        v56 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v58 >= 12) {
        v59 = 12;
      }
      else {
        v59 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v60 = *(_DWORD*)(GameData_21d99a8 + 4LL * v56 - 4);
      v61 = *(_DWORD*)(GameData_21d99a8 + 4LL * v59 - 4);
      if (v61 >= v60) {
        v61 = v60;
      }
      if (v60 < 0) {
        v61 = 0;
      }
      *(_WORD*)(v16 + 514) = v61;
      if ((int)v58 < 1) {
        LOBYTE(v62) = 0;
      }
      else {
        v62 = 0;
        v63 = v57[(unsigned int)(v58 - 1)];
        if (v63 >= v61) {
          v63 = v61;
        }
        if (v61 >= *v57) {
          v64 = v63;
        }
        else {
          v64 = *v57;
        }
        while (1) {
          v65 = (unsigned int)(v62 + v58) >> 1;
          v66 = v57[v65];
          if (v64 == v66) {
            break;
          }
          if (v64 < v66) {
            LODWORD(v58) = (unsigned int)(v62 + v58) >> 1;
          }
          else {
            v62 = v65 + 1;
          }
          if (v62 >= (int)v58) {
            goto LABEL_114;
          }
        }
        LOBYTE(v62) = v65 + 1;
      }
    LABEL_114:
      *(_BYTE*)(v16 + 540) = v62;
    }
    v67 = v55[421];
    if (*(unsigned __int8*)(v16 + 541) < (unsigned int)v67) {
      v68 = (int*)GameData_21d99a8;
      v69 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v67 >= (int)v69) {
        v67 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v69 >= 12) {
        v70 = 12;
      }
      else {
        v70 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v71 = *(_DWORD*)(GameData_21d99a8 + 4LL * v67 - 4);
      v72 = *(_DWORD*)(GameData_21d99a8 + 4LL * v70 - 4);
      if (v72 >= v71) {
        v72 = v71;
      }
      if (v71 < 0) {
        v72 = 0;
      }
      *(_WORD*)(v16 + 516) = v72;
      if ((int)v69 < 1) {
        LOBYTE(v73) = 0;
      }
      else {
        v73 = 0;
        v74 = v68[(unsigned int)(v69 - 1)];
        if (v74 >= v72) {
          v74 = v72;
        }
        if (v72 >= *v68) {
          v75 = v74;
        }
        else {
          v75 = *v68;
        }
        while (1) {
          v76 = (unsigned int)(v73 + v69) >> 1;
          v77 = v68[v76];
          if (v75 == v77) {
            break;
          }
          if (v75 < v77) {
            LODWORD(v69) = (unsigned int)(v73 + v69) >> 1;
          }
          else {
            v73 = v76 + 1;
          }
          if (v73 >= (int)v69) {
            goto LABEL_139;
          }
        }
        LOBYTE(v73) = v76 + 1;
      }
    LABEL_139:
      *(_BYTE*)(v16 + 541) = v73;
    }
    v78 = v55[422];
    if (*(unsigned __int8*)(v16 + 542) < (unsigned int)v78) {
      v79 = (int*)GameData_21d99a8;
      v80 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v78 >= (int)v80) {
        v78 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v80 >= 12) {
        v81 = 12;
      }
      else {
        v81 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v82 = *(_DWORD*)(GameData_21d99a8 + 4LL * v78 - 4);
      v83 = *(_DWORD*)(GameData_21d99a8 + 4LL * v81 - 4);
      if (v83 >= v82) {
        v83 = v82;
      }
      if (v82 < 0) {
        v83 = 0;
      }
      *(_WORD*)(v16 + 518) = v83;
      if ((int)v80 < 1) {
        LOBYTE(v84) = 0;
      }
      else {
        v84 = 0;
        v85 = v79[(unsigned int)(v80 - 1)];
        if (v85 >= v83) {
          v85 = v83;
        }
        if (v83 >= *v79) {
          v86 = v85;
        }
        else {
          v86 = *v79;
        }
        while (1) {
          v87 = (unsigned int)(v84 + v80) >> 1;
          v88 = v79[v87];
          if (v86 == v88) {
            break;
          }
          if (v86 < v88) {
            LODWORD(v80) = (unsigned int)(v84 + v80) >> 1;
          }
          else {
            v84 = v87 + 1;
          }
          if (v84 >= (int)v80) {
            goto LABEL_164;
          }
        }
        LOBYTE(v84) = v87 + 1;
      }
    LABEL_164:
      *(_BYTE*)(v16 + 542) = v84;
    }
    v89 = v55[423];
    if (*(unsigned __int8*)(v16 + 543) < (unsigned int)v89) {
      v90 = (int*)GameData_21d99a8;
      v91 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v89 >= (int)v91) {
        v89 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v91 >= 12) {
        v92 = 12;
      }
      else {
        v92 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v93 = *(_DWORD*)(GameData_21d99a8 + 4LL * v89 - 4);
      v94 = *(_DWORD*)(GameData_21d99a8 + 4LL * v92 - 4);
      if (v94 >= v93) {
        v94 = v93;
      }
      if (v93 < 0) {
        v94 = 0;
      }
      *(_WORD*)(v16 + 520) = v94;
      if ((int)v91 < 1) {
        LOBYTE(v95) = 0;
      }
      else {
        v95 = 0;
        v96 = v90[(unsigned int)(v91 - 1)];
        if (v96 >= v94) {
          v96 = v94;
        }
        if (v94 >= *v90) {
          v97 = v96;
        }
        else {
          v97 = *v90;
        }
        while (1) {
          v98 = (unsigned int)(v95 + v91) >> 1;
          v99 = v90[v98];
          if (v97 == v99) {
            break;
          }
          if (v97 < v99) {
            LODWORD(v91) = (unsigned int)(v95 + v91) >> 1;
          }
          else {
            v95 = v98 + 1;
          }
          if (v95 >= (int)v91) {
            goto LABEL_189;
          }
        }
        LOBYTE(v95) = v98 + 1;
      }
    LABEL_189:
      *(_BYTE*)(v16 + 543) = v95;
    }
    v100 = v55[424];
    if (*(unsigned __int8*)(v16 + 544) < (unsigned int)v100) {
      v101 = (int*)GameData_21d99a8;
      v102 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v100 >= (int)v102) {
        v100 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v102 >= 12) {
        v103 = 12;
      }
      else {
        v103 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v104 = *(_DWORD*)(GameData_21d99a8 + 4LL * v100 - 4);
      v105 = *(_DWORD*)(GameData_21d99a8 + 4LL * v103 - 4);
      if (v105 >= v104) {
        v105 = v104;
      }
      if (v104 < 0) {
        v105 = 0;
      }
      *(_WORD*)(v16 + 522) = v105;
      if ((int)v102 < 1) {
        LOBYTE(v106) = 0;
      }
      else {
        v106 = 0;
        v107 = v101[(unsigned int)(v102 - 1)];
        if (v107 >= v105) {
          v107 = v105;
        }
        if (v105 >= *v101) {
          v108 = v107;
        }
        else {
          v108 = *v101;
        }
        while (1) {
          v109 = (unsigned int)(v106 + v102) >> 1;
          v110 = v101[v109];
          if (v108 == v110) {
            break;
          }
          if (v108 < v110) {
            LODWORD(v102) = (unsigned int)(v106 + v102) >> 1;
          }
          else {
            v106 = v109 + 1;
          }
          if (v106 >= (int)v102) {
            goto LABEL_214;
          }
        }
        LOBYTE(v106) = v109 + 1;
      }
    LABEL_214:
      *(_BYTE*)(v16 + 544) = v106;
    }
    v111 = v55[425];
    if (*(unsigned __int8*)(v16 + 545) < (unsigned int)v111) {
      v112 = (int*)GameData_21d99a8;
      v113 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v111 >= (int)v113) {
        v111 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v113 >= 12) {
        v114 = 12;
      }
      else {
        v114 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v115 = *(_DWORD*)(GameData_21d99a8 + 4LL * v111 - 4);
      v116 = *(_DWORD*)(GameData_21d99a8 + 4LL * v114 - 4);
      if (v116 >= v115) {
        v116 = v115;
      }
      if (v115 < 0) {
        v116 = 0;
      }
      *(_WORD*)(v16 + 524) = v116;
      if ((int)v113 < 1) {
        LOBYTE(v117) = 0;
      }
      else {
        v117 = 0;
        v118 = v112[(unsigned int)(v113 - 1)];
        if (v118 >= v116) {
          v118 = v116;
        }
        if (v116 >= *v112) {
          v119 = v118;
        }
        else {
          v119 = *v112;
        }
        while (1) {
          v120 = (unsigned int)(v117 + v113) >> 1;
          v121 = v112[v120];
          if (v119 == v121) {
            break;
          }
          if (v119 < v121) {
            LODWORD(v113) = (unsigned int)(v117 + v113) >> 1;
          }
          else {
            v117 = v120 + 1;
          }
          if (v117 >= (int)v113) {
            goto LABEL_239;
          }
        }
        LOBYTE(v117) = v120 + 1;
      }
    LABEL_239:
      *(_BYTE*)(v16 + 545) = v117;
    }
    v122 = v55[426];
    if (*(unsigned __int8*)(v16 + 546) < (unsigned int)v122) {
      v123 = (int*)GameData_21d99a8;
      v124 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v122 >= (int)v124) {
        v122 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v124 >= 12) {
        v125 = 12;
      }
      else {
        v125 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v126 = *(_DWORD*)(GameData_21d99a8 + 4LL * v122 - 4);
      v127 = *(_DWORD*)(GameData_21d99a8 + 4LL * v125 - 4);
      if (v127 >= v126) {
        v127 = v126;
      }
      if (v126 < 0) {
        v127 = 0;
      }
      *(_WORD*)(v16 + 526) = v127;
      if ((int)v124 < 1) {
        LOBYTE(v128) = 0;
      }
      else {
        v128 = 0;
        v129 = v123[(unsigned int)(v124 - 1)];
        if (v129 >= v127) {
          v129 = v127;
        }
        if (v127 >= *v123) {
          v130 = v129;
        }
        else {
          v130 = *v123;
        }
        while (1) {
          v131 = (unsigned int)(v128 + v124) >> 1;
          v132 = v123[v131];
          if (v130 == v132) {
            break;
          }
          if (v130 < v132) {
            LODWORD(v124) = (unsigned int)(v128 + v124) >> 1;
          }
          else {
            v128 = v131 + 1;
          }
          if (v128 >= (int)v124) {
            goto LABEL_264;
          }
        }
        LOBYTE(v128) = v131 + 1;
      }
    LABEL_264:
      *(_BYTE*)(v16 + 546) = v128;
    }
    v133 = v55[427];
    if (*(unsigned __int8*)(v16 + 547) < (unsigned int)v133) {
      v134 = (int*)GameData_21d99a8;
      v135 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v133 >= (int)v135) {
        v133 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v135 >= 12) {
        v136 = 12;
      }
      else {
        v136 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v137 = *(_DWORD*)(GameData_21d99a8 + 4LL * v133 - 4);
      v138 = *(_DWORD*)(GameData_21d99a8 + 4LL * v136 - 4);
      if (v138 >= v137) {
        v138 = v137;
      }
      if (v137 < 0) {
        v138 = 0;
      }
      *(_WORD*)(v16 + 528) = v138;
      if ((int)v135 < 1) {
        LOBYTE(v139) = 0;
      }
      else {
        v139 = 0;
        v140 = v134[(unsigned int)(v135 - 1)];
        if (v140 >= v138) {
          v140 = v138;
        }
        if (v138 >= *v134) {
          v141 = v140;
        }
        else {
          v141 = *v134;
        }
        while (1) {
          v142 = (unsigned int)(v139 + v135) >> 1;
          v143 = v134[v142];
          if (v141 == v143) {
            break;
          }
          if (v141 < v143) {
            LODWORD(v135) = (unsigned int)(v139 + v135) >> 1;
          }
          else {
            v139 = v142 + 1;
          }
          if (v139 >= (int)v135) {
            goto LABEL_289;
          }
        }
        LOBYTE(v139) = v142 + 1;
      }
    LABEL_289:
      *(_BYTE*)(v16 + 547) = v139;
    }
    v144 = v55[428];
    if (*(unsigned __int8*)(v16 + 548) < (unsigned int)v144) {
      v145 = (int*)GameData_21d99a8;
      v146 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v144 >= (int)v146) {
        v144 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v146 >= 12) {
        v147 = 12;
      }
      else {
        v147 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v148 = *(_DWORD*)(GameData_21d99a8 + 4LL * v144 - 4);
      v149 = *(_DWORD*)(GameData_21d99a8 + 4LL * v147 - 4);
      if (v149 >= v148) {
        v149 = v148;
      }
      if (v148 < 0) {
        v149 = 0;
      }
      *(_WORD*)(v16 + 530) = v149;
      if ((int)v146 < 1) {
        LOBYTE(v150) = 0;
      }
      else {
        v150 = 0;
        v151 = v145[(unsigned int)(v146 - 1)];
        if (v151 >= v149) {
          v151 = v149;
        }
        if (v149 >= *v145) {
          v152 = v151;
        }
        else {
          v152 = *v145;
        }
        while (1) {
          v153 = (unsigned int)(v150 + v146) >> 1;
          v154 = v145[v153];
          if (v152 == v154) {
            break;
          }
          if (v152 < v154) {
            LODWORD(v146) = (unsigned int)(v150 + v146) >> 1;
          }
          else {
            v150 = v153 + 1;
          }
          if (v150 >= (int)v146) {
            goto LABEL_314;
          }
        }
        LOBYTE(v150) = v153 + 1;
      }
    LABEL_314:
      *(_BYTE*)(v16 + 548) = v150;
    }
    v155 = v55[429];
    if (*(unsigned __int8*)(v16 + 549) < (unsigned int)v155) {
      v156 = (int*)GameData_21d99a8;
      v157 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v155 >= (int)v157) {
        v155 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v157 >= 12) {
        v158 = 12;
      }
      else {
        v158 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v159 = *(_DWORD*)(GameData_21d99a8 + 4LL * v155 - 4);
      v160 = *(_DWORD*)(GameData_21d99a8 + 4LL * v158 - 4);
      if (v160 >= v159) {
        v160 = v159;
      }
      if (v159 < 0) {
        v160 = 0;
      }
      *(_WORD*)(v16 + 532) = v160;
      if ((int)v157 < 1) {
        LOBYTE(v161) = 0;
      }
      else {
        v161 = 0;
        v162 = v156[(unsigned int)(v157 - 1)];
        if (v162 >= v160) {
          v162 = v160;
        }
        if (v160 >= *v156) {
          v163 = v162;
        }
        else {
          v163 = *v156;
        }
        while (1) {
          v164 = (unsigned int)(v161 + v157) >> 1;
          v165 = v156[v164];
          if (v163 == v165) {
            break;
          }
          if (v163 < v165) {
            LODWORD(v157) = (unsigned int)(v161 + v157) >> 1;
          }
          else {
            v161 = v164 + 1;
          }
          if (v161 >= (int)v157) {
            goto LABEL_339;
          }
        }
        LOBYTE(v161) = v164 + 1;
      }
    LABEL_339:
      *(_BYTE*)(v16 + 549) = v161;
    }
    v166 = v55[430];
    if (*(unsigned __int8*)(v16 + 550) < (unsigned int)v166) {
      v167 = (int*)GameData_21d99a8;
      v168 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v166 >= (int)v168) {
        v166 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v168 >= 12) {
        v169 = 12;
      }
      else {
        v169 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v170 = *(_DWORD*)(GameData_21d99a8 + 4LL * v166 - 4);
      v171 = *(_DWORD*)(GameData_21d99a8 + 4LL * v169 - 4);
      if (v171 >= v170) {
        v171 = v170;
      }
      if (v170 < 0) {
        v171 = 0;
      }
      *(_WORD*)(v16 + 534) = v171;
      if ((int)v168 < 1) {
        LOBYTE(v172) = 0;
      }
      else {
        v172 = 0;
        v173 = v167[(unsigned int)(v168 - 1)];
        if (v173 >= v171) {
          v173 = v171;
        }
        if (v171 >= *v167) {
          v174 = v173;
        }
        else {
          v174 = *v167;
        }
        while (1) {
          v175 = (unsigned int)(v172 + v168) >> 1;
          v176 = v167[v175];
          if (v174 == v176) {
            break;
          }
          if (v174 < v176) {
            LODWORD(v168) = (unsigned int)(v172 + v168) >> 1;
          }
          else {
            v172 = v175 + 1;
          }
          if (v172 >= (int)v168) {
            goto LABEL_364;
          }
        }
        LOBYTE(v172) = v175 + 1;
      }
    LABEL_364:
      *(_BYTE*)(v16 + 550) = v172;
    }
    v177 = v55[431];
    if (*(unsigned __int8*)(v16 + 551) < (unsigned int)v177) {
      v178 = (int*)GameData_21d99a8;
      v179 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v177 >= (int)v179) {
        v177 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v179 >= 12) {
        v180 = 12;
      }
      else {
        v180 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v181 = *(_DWORD*)(GameData_21d99a8 + 4LL * v177 - 4);
      v182 = *(_DWORD*)(GameData_21d99a8 + 4LL * v180 - 4);
      if (v182 >= v181) {
        v182 = v181;
      }
      if (v181 < 0) {
        v182 = 0;
      }
      *(_WORD*)(v16 + 536) = v182;
      if ((int)v179 < 1) {
        LOBYTE(v183) = 0;
      }
      else {
        v183 = 0;
        v184 = v178[(unsigned int)(v179 - 1)];
        if (v184 >= v182) {
          v184 = v182;
        }
        if (v182 >= *v178) {
          v185 = v184;
        }
        else {
          v185 = *v178;
        }
        while (1) {
          v186 = (unsigned int)(v183 + v179) >> 1;
          v187 = v178[v186];
          if (v185 == v187) {
            break;
          }
          if (v185 < v187) {
            LODWORD(v179) = (unsigned int)(v183 + v179) >> 1;
          }
          else {
            v183 = v186 + 1;
          }
          if (v183 >= (int)v179) {
            goto LABEL_389;
          }
        }
        LOBYTE(v183) = v186 + 1;
      }
    LABEL_389:
      *(_BYTE*)(v16 + 551) = v183;
    }
    v188 = v55[432];
    if (*(unsigned __int8*)(v16 + 552) < (unsigned int)v188) {
      v189 = (int*)GameData_21d99a8;
      v190 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      if (v188 >= (int)v190) {
        v188 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      if ((int)v190 >= 12) {
        v191 = 12;
      }
      else {
        v191 = (unsigned __int64)(GameData_21d99b0 - GameData_21d99a8) >> 2;
      }
      v192 = *(_DWORD*)(GameData_21d99a8 + 4LL * v188 - 4);
      v193 = *(_DWORD*)(GameData_21d99a8 + 4LL * v191 - 4);
      if (v193 >= v192) {
        v193 = v192;
      }
      if (v192 < 0) {
        v193 = 0;
      }
      *(_WORD*)(v16 + 538) = v193;
      if ((int)v190 < 1) {
        LOBYTE(v194) = 0;
      }
      else {
        v194 = 0;
        v195 = v189[(unsigned int)(v190 - 1)];
        if (v195 >= v193) {
          v195 = v193;
        }
        if (v193 >= *v189) {
          v196 = v195;
        }
        else {
          v196 = *v189;
        }
        while (1) {
          v197 = (unsigned int)(v194 + v190) >> 1;
          v198 = v189[v197];
          if (v196 == v198) {
            break;
          }
          if (v196 < v198) {
            LODWORD(v190) = (unsigned int)(v194 + v190) >> 1;
          }
          else {
            v194 = v197 + 1;
          }
          if (v194 >= (int)v190) {
            goto LABEL_414;
          }
        }
        LOBYTE(v194) = v197 + 1;
      }
    LABEL_414:
      *(_BYTE*)(v16 + 552) = v194;
    }
  }
  v209_.v211 = 0;
  v209_.v209[0] = (__int64)GameData_20031c8;
  v209_.v209[1] = (__int64)&v209_.v211;
  v209_.v209[2] = (__int64)&v212;
  v209_.v210 = v209_.v209;
  game_UnitItemList_EachItem((_WORD*)(v16 + 828), (__int64)v209_.v209);
  v199 = (_WORD*)(v16 + 876);
  for (j = 24; j != 0; --j) {
    if (*v199 != 0) {
      if (v209_.v210 == nullptr) {
        GameRoutine_60a310();
      }
      (*(void (**)(__int64*, _WORD*))(*v209_.v210 + 48))(v209_.v210, v199);
    }
    v199 += 4;
  }
  if (v209_.v210 == v209_.v209) {
    v201 = 32;
  }
  else {
    if (v209_.v210 == nullptr) {
      goto LABEL_425;
    }
    v201 = 40;
  }
  (*(void (**)(__int64))(*v209_.v210 + v201))((__int64)v209_.v210);
LABEL_425:
  game_Unit_Unknown6c7f10(v16);
  LOBYTE(v209_.v209[0]) = 0;
  v202 = game_Unit_GetParam(v16, (__int64)v209_.v209, 1);
  LOBYTE(v209_.v209[0]) = 0;
  v203 = game_Unit_GetParam(v16, (__int64)v209_.v209, 1);
  if (*(_WORD*)(v16 + 494) != 0 && v202 != *(__int16*)(v16 + 494)) {
    *(_WORD*)(v16 + 494) = 0;
  }
  if (v203 >= v202) {
    v204 = v202;
  }
  else {
    v204 = v203;
  }
  if (v202 < 0) {
    v204 = 0;
  }
  if (v204 != *(__int16*)(v16 + 492)) {
    *(_WORD*)(v16 + 492) = v204;
  }
LABEL_435:
  if ((v3[19] & 2) != 0) {
    LODWORD(v209_.v209[0]) = *game_g_shared_system_skills_ptr & 0xFFF;
    Unit_6ca760(v16, v209_.v209);
  }
  LODWORD(v209_.v209[0]) = *game_g_shared_system_skills_ptr & 0xFFF;
  if (game_HasSkill((_QWORD*)(v16 + 1744), v209_.v209)) {
    if (*(_WORD*)(v16 + 828) != 0) {
      *(_BYTE*)(v16 + 831) |= 0x10u;
    }
    if (*(_WORD*)(v16 + 836) != 0) {
      *(_BYTE*)(v16 + 839) |= 0x10u;
    }
    if (*(_WORD*)(v16 + 844) != 0) {
      *(_BYTE*)(v16 + 847) |= 0x10u;
    }
    if (*(_WORD*)(v16 + 852) != 0) {
      *(_BYTE*)(v16 + 855) |= 0x10u;
    }
    if (*(_WORD*)(v16 + 860) != 0) {
      *(_BYTE*)(v16 + 863) |= 0x10u;
    }
    if (*(_WORD*)(v16 + 868) != 0) {
      *(_BYTE*)(v16 + 871) |= 0x10u;
    }
  }
  return v16;
}

__int64 NpcIconList_Unknown2(__int64 a1, __int64 a2)
{
  __int64 result;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 i;
  int v11;
  int j;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64* v18;
  __int64 v19;
  __int64 v20;
  __int64** v21;
  unsigned __int64 v22;
  __int64* v23;
  _QWORD* v24;
  struct {
    __int64* v25;
    __int64* v26;
    __int64* v27;
    __int64 v28;
    __int64 v29;
    char gap56_[8];
    __int64* v30;
    __int64* v31;
  } v25_;
  char v32[264];

  result = *(_QWORD*)(a2 + 8);
  if (result != 0) {
    result = std___1___shared_weak_count_lock_alt1(result);
    if (result != 0) {
      v5 = *(__int64**)a2;
      if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        v6 = result;
        (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
        result = std___1___shared_weak_count___release_weak_alt1(v6);
      }
      if (v5 != nullptr) {
        v8 = *(__int64**)a2;
        v7 = *(_QWORD*)(a2 + 8);
        if (v7 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v7 + 16), 1u,
                                    memory_order_relaxed);
        }
        result = *(_QWORD*)(a1 + 16);
        *(_QWORD*)(a1 + 8) = v8;
        *(_QWORD*)(a1 + 16) = v7;
        if (result != 0) {
          result = std___1___shared_weak_count___release_weak_alt1(result);
        }
        v9 = *(_QWORD*)(a1 + 24);
        for (i = *(_QWORD*)(a1 + 32); i != v9; i -= 64) {
          result = *(_QWORD*)(i - 40);
          if (result != 0) {
            result = std___1___shared_weak_count___release_weak_alt1(result);
          }
        }
        v11 = *(_DWORD*)(a1 + 48);
        *(_QWORD*)(a1 + 32) = v9;
        if (v11 >= 1) {
          for (j = 0; j < (signed __int32)*(_DWORD*)(a1 + 48); ++j) {
            sprintf_alt1((__int64)v32, "L_NPC%d", j);
            if (j != 0) {
              v13 = *(_QWORD*)(a2 + 8);
              if (v13 != 0 &&
                  (v14 = std___1___shared_weak_count_lock_alt1(v13)) != 0) {
                v15 = v14;
                LayoutAccessor_1560520(*(__int64**)a2, (__int64)"L_NPC0",
                                       (__int64)"N_NPC", v32);
                if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
                  (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
                  std___1___shared_weak_count___release_weak_alt1(v15);
                }
              }
              else {
                LayoutAccessor_1560520(nullptr, (__int64)"L_NPC0",
                                       (__int64)"N_NPC", v32);
              }
            }
            v16 = std___1___shared_weak_count_lock_alt1(*(_QWORD*)(a2 + 8));
            LayoutAccessor_1560070((void*)(&v25_.v25), *(__int64**)a2, v32);
            result = (__int64)v25_.v26;
            if (v25_.v26 != nullptr) {
              v17 = std___1___shared_weak_count_lock_alt1((__int64)v25_.v26);
              result = (__int64)v25_.v26;
              if (v17 != 0) {
                v18 = v25_.v25;
              }
              else {
                v18 = nullptr;
              }
              if (v25_.v26 != nullptr) {
                result = std___1___shared_weak_count___release_weak_alt1(
                    (__int64)v25_.v26);
              }
            }
            else {
              v17 = 0;
              v18 = nullptr;
            }
            if (atomic_fetch_add((atomic_ullong* volatile)(v16 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) != 0) {
              if (v18 == nullptr) {
                goto LABEL_45;
              }
            }
            else {
              (*(void (**)(__int64))(*(_QWORD*)v16 + 16LL))(v16);
              result = std___1___shared_weak_count___release_weak_alt1(v16);
              if (v18 == nullptr) {
                goto LABEL_45;
              }
            }
            v19 = std___1___shared_weak_count_lock_alt1(*(_QWORD*)(a2 + 8));
            v20 = ui_LayoutAccessor_FindPane_alt1(*(__int64**)a2, (__int64)v32);
            result = ui_LayoutAccessor_FindPane_alt1(v18, (__int64)"NPC");
            if (result != 0) {
              result = __dynamic_cast(result, GameData_212d670[0],
                                      GameData_212d678[0], 0);
            }
            if (v17 != 0) {
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                                        memory_order_relaxed);
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v17 + 16), 1u,
                                        memory_order_relaxed);
            }
            v21 = *(__int64***)(a1 + 32);
            v22 = *(_QWORD*)(a1 + 40);
            v25_.v25 = (__int64*)v20;
            v25_.v26 = (__int64*)result;
            v25_.v27 = v18;
            v25_.v28 = v17;
            v25_.v29 = 0;
            v25_.v30 = nullptr;
            v25_.v31 = nullptr;
            if ((unsigned __int64)v21 >= v22) {
              v24 = GameRoutine_1038880_alt1((__int64*)(a1 + 24), &v25_.v25);
              result = v25_.v28;
              *(_QWORD*)(a1 + 32) = v24;
              if (result != 0) {
                result =
                    std___1___shared_weak_count___release_weak_alt1(result);
              }
            }
            else {
              v23 = v25_.v25;
              v21[3] = (__int64*)v17;
              v21[4] = nullptr;
              *v21 = v23;
              v21[1] = v25_.v26;
              v21[2] = v18;
              v25_.v27 = nullptr;
              v25_.v28 = 0;
              v21[6] = v25_.v30;
              v21[7] = v25_.v31;
              *(_QWORD*)(a1 + 32) = v21 + 8;
            }
            if (v17 != 0) {
              result = std___1___shared_weak_count___release_weak_alt1(v17);
            }
            if (atomic_fetch_add((atomic_ullong* volatile)(v19 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) != 0) {
            LABEL_45:
              if (v17 != 0) {
                goto LABEL_46;
              }
              continue;
            }
            (*(void (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19);
            result = std___1___shared_weak_count___release_weak_alt1(v19);
            if (v17 != 0) {
            LABEL_46:
              if (atomic_fetch_add((atomic_ullong* volatile)(v17 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                (*(void (**)(__int64))(*(_QWORD*)v17 + 16LL))(v17);
                result = std___1___shared_weak_count___release_weak_alt1(v17);
              }
            }
          }
        }
      }
    }
  }
  return result;
}

__int64 NpcIconList_Unknown3(__int64 result, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64 v13;

  v2 = *(_QWORD*)(a2 + 112);
  v3 = *(_QWORD*)(a2 + 120);
  v4 = result;
  if (v2 == v3) {
    v6 = 0;
  }
  else {
    v5 = 0;
    v6 = 0;
    do {
      v7 = (__int64*)(*(_QWORD*)(v4 + 24) + v5);
      v7[4] = *(_QWORD*)(v2 + 96);
      v9 = *v7;
      v8 = v7[1];
      v10 = *(_QWORD*)(v4 + 24) + v5;
      *(_QWORD*)(v10 + 48) = 0;
      *(_OWORD*)(v10 + 48) = *(unsigned __int64*)(v10 + 48);
      result = GameRoutine_18438a0(v8, *(unsigned int*)(v2 + 88));
      ++v6;
      v2 += 112;
      v5 += 64;
      *(_BYTE*)(v9 + 88) |= 1u;
    } while (v2 != v3);
  }
  v11 = *(_QWORD*)(v4 + 24);
  if (v6 < (*(_QWORD*)(v4 + 32) - v11) >> 6) {
    v12 = v6 << 6;
    do {
      v13 = *(_QWORD*)(v11 + v12);
      ++v6;
      v12 += 64LL;
      *(_BYTE*)(v13 + 88) &= ~1u;
      v11 = *(_QWORD*)(v4 + 24);
    } while (v6 < (*(_QWORD*)(v4 + 32) - v11) >> 6);
  }
  return result;
}

void NpcIconList_Unknown4(__int64 a1, __int64 a2, int* a3, float* a4,
                          __int64 a5)
{

#pragma clang fp contract(off)
  _QWORD* v5;
  _QWORD* v6;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __n128* v14;
  __n128 v15;
  __int64 v16;
  int8x16_t v17;
  __int128 v18;
  int v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  __int128 v25;
  char v26;
  __int128 v27;

  v5 = *(_QWORD**)(a2 + 112);
  v6 = *(_QWORD**)(a2 + 120);
  if (v5 != v6) {
    v11 = 0;
    v12 = GameData_212dc38[0];
    do {
      v13 = v5[1];
      v14 = (__n128*)(*(_QWORD*)(a1 + 24) + v11);
      *(_QWORD*)&v27 = *v5;
      *((_QWORD*)&v27 + 1) = v13;
      v15 = v14[3];
      v16 = LANES128(*(v14)).n128_u64[0];
      v17 = vmulq_f32(v15, v15);
      LANES128(v17).n128_u64[0] =
          LANES64_OF(
              vadd_f32(
                  COERCE_AS(float32x2_t,
                            LANES128_OF(vextq_s8(v17, v17, 8u)).n128_u64[0]),
                  COERCE_AS(float32x2_t, LANES128(v17).n128_u64[0])))
              .n64_u64[0];
      if (LANES64_OF(
              vpadd_f32(COERCE_AS(float32x2_t, LANES128(v17).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v17).n128_u64[0])))
              .n64_f32[0] != 0x0.0p+0f) {
        *(_QWORD*)&v18 = LANES128(v14[3]).n128_u64[0];
        *((_QWORD*)&v18 + 1) = LANES128(v15).n128_u32[2];
        v27 = v18;
      }
      v19 = *a3;
      if (*a3 == 1) {
        game_hub_1035650(a1, v16, (__int64)&v27, a4, v15);
        v19 = *a3;
      }
      if (v19 == 0 && (*(_BYTE*)(v16 + 88) & 1) != 0) {
        v21 = *(float*)(a5 + 8);
        v20 = *(float*)(a5 + 12);
        v22 = *(float*)a5;
        if (*(_BYTE*)(a5 + 16) == 1) {
          v23 = *(float*)(*(_QWORD*)v12 + 100LL);
          v24 = fmodf(v23, 0x1.6800000000000p+8f);
          if (v23 < 0x0.0p+0f) {
            v24 = v24 + 0x1.6800000000000p+8f;
          }
        }
        else {
          v24 = *(float*)(a5 + 4);
        }
        v25 = v27;
        v26 = *(_BYTE*)(v16 + 88);
        *(_DWORD*)(v16 + 56) = 0;
        *(_QWORD*)(v16 + 60) = 0;
        *(float*)(v16 + 68) = v24;
        *(_BYTE*)(v16 + 88) = v26 | 0x10;
        *(float*)(v16 + 48) = v22 * (float)(*(float*)&v25 - v21);
        *(float*)(v16 + 52) =
            -(float)(v22 * (float)(*((float*)&v25 + 2) - v20));
      }
      v5 += 14;
      v11 += 64;
    } while (v5 != v6);
  }
}

__int64 NpcIconList_Destructor(_QWORD* a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 result;

  v1 = a1[7];
  *a1 = game_hub_NpcIconList_vtable;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v1 != 0) {
    v4 = a1[8];
    if (v1 == v4) {
      goto LABEL_19;
    }
    do {
      if (*(_BYTE*)(v4 - 16) == 1) {
        if ((*(_BYTE*)(v4 - 64) & 1) != 0) {
          v5 = *(_QWORD*)(v4 - 48);
          if (v5 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
              v6 = 128;
            }
            else {
              v6 = 56;
            }
            nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v6, v5);
          }
        }
        if ((*(_BYTE*)(v4 - 88) & 1) != 0) {
          v7 = *(_QWORD*)(v4 - 72);
          if (v7 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
              v8 = 128;
            }
            else {
              v8 = 56;
            }
            nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v8, v7);
          }
        }
      }
      v4 -= 128;
    } while (v4 != v1);
    v9 = a1[7];
    a1[8] = v1;
    v1 = v9;
    if (v9 != 0) {
    LABEL_19:
      v10 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v10 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v10, v1);
    }
  }
  v11 = a1[3];
  *a1 = &game_hub_MapIconList_vtable;
  if (v11 != 0) {
    v12 = a1[4];
    if (v11 == v12) {
      goto LABEL_29;
    }
    do {
      v13 = *(_QWORD*)(v12 - 40);
      if (v13 != 0) {
        std___1___shared_weak_count___release_weak_alt1(v13);
      }
      v12 -= 64;
    } while (v12 != v11);
    v14 = a1[3];
    a1[4] = v11;
    v11 = v14;
    if (v14 != 0) {
    LABEL_29:
      v15 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v15 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v15, v11);
    }
  }
  result = a1[2];
  if (result != 0) {
    return std___1___shared_weak_count___release_weak_alt1(result);
  }
  return result;
}

#pragma GCC visibility pop
