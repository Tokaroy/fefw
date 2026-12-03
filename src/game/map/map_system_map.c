#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64 GameData_21ca300;
extern __int64 GameData_21cd158;
extern __int64* GameData_212ce90[3];
bool MapSystemMap_Unknown8(__int64 a1, int a2, int a3);
__int64 MapSystemMap_Unknown6(__int64 a1, int a2, int a3);
__int64 GameRoutine_1a09ce0(_QWORD, _QWORD, _QWORD);
__attribute__((swiftcall)) void MapSystemMap_1a01880(PSEUDO_X8 x8_,
                                                     __int64 unused_int0,
                                                     unsigned __int8 a1,
                                                     char a2, int a3, int a4);
__int64 GameRoutine_60a020(__int64, const char*);
__attribute__((swiftcall)) void game_map_1a01550(PSEUDO_X8, __int64, __int64,
                                                 char, char);
__attribute__((swiftcall)) void MapSystemMap_Unknown9(PSEUDO_X8 x8_,
                                                      __int64 result,
                                                      __int64 a2, int a3,
                                                      int a4);
_QWORD* game_map_MapBaseMap_CreatePersonSkillDataList(__int64, __int64, __int64,
                                                      __int64*);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void MapSystemMap_1a01880_alt1(PSEUDO_X8, _QWORD,
                                                          _QWORD, _QWORD,
                                                          _QWORD, _QWORD);
__int64* game_map_1a01b50(float, float, __int64, __int64**, const char*, _BYTE*,
                          __int64);
__int64 GameRoutine_1841300(__int64, unsigned __int8);
__int64 GameRoutine_1a01a00(float, float, float, __int64, __int64, const char*);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_Unit_GetJob(__int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_SetScale(__int64 result, _QWORD*);
bool game_HasSkill(_QWORD*, _DWORD*);
extern _DWORD* game_g_shared_system_skills_ptr;
extern __int64* GameData_212c878[6];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64 GameData_21ca310;
extern __int64 fw_memory_g_heap_manager_ptr;
float ui_LayoutAccessor_SetTranslate(__int64*, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_map_1a029a0(__int64 a1, __int64 a2);

bool MapSystemMap_Unknown8(__int64 a1, int a2, int a3)
{
  __int64 v3;
  __int64 v6;
  _BOOL8 result;
  __int64 v8;

  v3 = GameData_21ca300;
  if (GameData_21ca300 == 0) {
    return true;
  }
  v6 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 48LL))(a1);
  if (v6 == 0 || *(_BYTE*)(v6 + 57) != 10) {
    return true;
  }
  result = false;
  if (*(unsigned __int8*)(GameData_21ca300 + 18) >
          (unsigned int)(unsigned __int8)(a2 -
                                          *(_BYTE*)(GameData_21ca300 + 16)) &&
      *(unsigned __int8*)(GameData_21ca300 + 19) >
          (unsigned int)(unsigned __int8)(a3 -
                                          *(_BYTE*)(GameData_21ca300 + 17))) {
    if (*(_BYTE*)(*GameData_212ce90[0] +
                  *(unsigned __int8*)(*GameData_212ce90[0] + 24) + 16) == 1) {
      v8 = *(unsigned __int8*)(*GameData_212ce90[0] + 24);
    }
    else {
      v8 = 0;
    }
    return ((*(_DWORD*)(*(_QWORD*)(v3 + 160) + (v8 << 7) +
                        4LL * ((a2 + 32 * a3) >> 5) + 8) >>
             a2) &
            1) != 0;
  }
  return result;
}

__attribute__((swiftcall)) void MapSystemMap_1a01880(PSEUDO_X8 x8_,
                                                     __int64 unused_int0,
                                                     unsigned __int8 a1,
                                                     char a2, int a3, int a4)
{
  char* a5 = (char*)PSEUDO_X8_VALUE(x8_);
  __int64 result;
  const char* v11;
  const char* v12;
  __int64 v13;
  char* v14;
  const char* v15;

  strcpy(a5, "&Battle_MiniMapLarge");
  result = GameRoutine_1a09ce0(a5, "_Unit", 5);
  if (a4 == 2) {
    v11 = "2x2";
  }
  else {
    if (a4 != 3) {
      goto LABEL_6;
    }
    v11 = "3x3";
  }
  result = GameRoutine_1a09ce0(a5, v11, 3);
LABEL_6:
  if (a1 <= 1u) {
    if (a1 != 0) {
      v12 = "_Enemy";
    }
    else {
      if ((a2 & 1) == 0) {
        v12 = "_Player";
        v14 = a5;
        v13 = 7;
        goto LABEL_16;
      }
      v12 = "_Guest";
    }
    goto LABEL_15;
  }
  if (a1 == 2) {
    v12 = "_Third";
  LABEL_15:
    v14 = a5;
    v13 = 6;
    goto LABEL_16;
  }
  if (a1 == 3) {
    v12 = "_Ally";
    v13 = 5;
    v14 = a5;
  LABEL_16:
    result = GameRoutine_1a09ce0(v14, v12, v13);
  }
  if (a3 == 1) {
    v15 = "Strong";
    {
      GameRoutine_1a09ce0(a5, v15, 6);
      return;
    }
  }
  if (a3 == 2) {
    v15 = "Leader";
    {
      GameRoutine_1a09ce0(a5, v15, 6);
      return;
    }
  }
  {
    result;
    return;
  }
}

__int64 MapSystemMap_Unknown6(__int64 a1, int a2, int a3)
{
  __int64 v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v9;

  v3 = *(_QWORD*)(GameData_21cd158 + 16);
  v4 = a2 + 32 * a3;
  if (v4 >= 0x400) {
    v5 = 0;
  }
  else {
    v5 = v4;
  }
  v6 = *(__int16*)(v3 + 2LL * (unsigned int)v5 + 4200);
  v7 = *(_QWORD*)(v3 + 8);
  if ((v6 < 0 || v7 == 0) &&
      ((v6 = *(__int16*)(v3 + 2 * v5 + 2152)) < 0 || v7 == 0)) {
    v9 = *(__int16*)(v3 + 104 + 2 * v5);
    if ((v9 & 0x8000000000000000LL) == 0 &&
        v7 + 144LL * (unsigned int)v9 != 0) {
      return (*(__int64 (**)(__int64, int, int))(*(_QWORD*)a1 + 40LL))(a1, a2,
                                                                       a3);
    }
  }
  else if (v7 + 144LL * (unsigned int)v6 != 0) {
    return (*(__int64 (**)(__int64, int, int))(*(_QWORD*)a1 + 40LL))(a1, a2,
                                                                     a3);
  }
  return 0;
}

__attribute__((swiftcall)) void

MapSystemMap_Unknown9(PSEUDO_X8 x8_, __int64 result, __int64 a2, int a3, int a4)
{
  _WORD* a5 = (_WORD*)PSEUDO_X8_VALUE(x8_);
  __int64 v6;
  __int64 v7;
  unsigned int v8;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  char v17;
  __int64 v18;
  char v19;
  __int64 v20;
  __int64 v21;
  _BOOL8 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  int v28;
  __int64 v29;

  *a5 = 0;
  v6 = GameData_21cd158;
  if (GameData_21cd158 != 0) {
    v7 = *(_QWORD*)(GameData_21cd158 + 16);
    v8 = a3 + 32 * a4;
    v10 = result;
    v11 = v8 >= 0x400 ? 0LL : v8;
    if (((v12 = *(__int16*)(v7 + 2LL * (unsigned int)v11 + 4200),
          v13 = *(_QWORD*)(v7 + 8), v12 < 0) ||
         v13 == 0) &&
        ((v12 = *(__int16*)(v7 + 2 * v11 + 2152)) < 0 || v13 == 0)) {
      v15 = *(__int16*)(v7 + 104 + 2 * v11);
      v16 = v13 + 144LL * (unsigned int)v15;
      v14 = v15 <= -1 ? 0LL : v16;
    }
    else {
      v14 = v13 + 144LL * (unsigned int)v12;
    }
    v17 = (*(__int64 (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
    v18 = *(_QWORD*)(v6 + 16);
    v19 = v17;
    v20 = *(__int16*)(v18 + 2 * v11 + 2152);
    v22 = false;
    if ((v20 & 0x8000000000000000LL) == 0) {
      v21 = *(_QWORD*)(v18 + 8);
      if (v21 != 0 &&
          ((*(__int64 (**)(__int64))(*(_QWORD*)(v21 + 144LL * (int)v20) +
                                     272LL))(v21 + 144LL * (int)v20) &
           1) != 0) {
        v22 = true;
      }
    }
    if (((game_map_1a01550((void*)a5, v10, a2, v19 & 1, v22),
          v23 = *(_QWORD*)(v6 + 16), v24 = v23 + 2 * v11,
          v25 = *(_QWORD*)(v23 + 8), (v26 = *(__int16*)(v24 + 4200)) < 0) ||
         v25 == 0) &&
        ((v26 = *(__int16*)(v24 + 2152)) < 0 || v25 == 0)) {
      v28 = *(__int16*)(v23 + 104 + 2 * v11);
      v29 = v25 + 144LL * (unsigned int)v28;
      v27 = v28 <= -1 ? 0LL : v29;
    }
    else {
      v27 = v25 + 144LL * (unsigned int)v26;
    }
    if (*(_BYTE*)(a2 + 57) == 2 && *(_BYTE*)(a2 + 59) != 0) {
      if ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v27 + 176LL))(v27) == 1 ||
          (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v27 + 184LL))(v27) == 1) {
        GameRoutine_60a020((__int64)a5,
                           "Battle_MiniMapLarge_Object_Device_Red");
      }
      if ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v27 + 176LL))(v27) == 0) {
        GameRoutine_60a020((__int64)a5,
                           "Battle_MiniMapLarge_Object_Device_Blue");
        return;
      }
      result = (*(__int64 (**)(__int64))(*(_QWORD*)v27 + 184LL))(v27);
      if ((_BYTE)result == 0) {
        GameRoutine_60a020((__int64)a5,
                           "Battle_MiniMapLarge_Object_Device_Blue");
        return;
      }
    }
  }
  {
    result;
    return;
  }
}

void game_map_1a029a0(__int64 a1, __int64 a2)
{

#pragma clang fp contract(on)

  __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned int v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  unsigned int v16;
  int v17;
  int v18;
  char v19;
  int v20;
  int v21;
  float v22;
  int v23;
  float v24;
  float v25;
  int v26;
  int v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  __int64 v35;
  __int64 v36;
  __int64* v37;
  char v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  unsigned __int64* v44;
  char v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  __int64 v48;
  char* v49;
  __int64 v50;
  char v51;
  _BOOL8 v52;
  __int64 v53;
  __int64 v54;
  __int64* v55;
  char v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64* v62;
  char v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  char v67;
  char* v68;
  _BYTE* v69;
  __int64 v70;
  __int64 v71;
  char* v72;
  float v73;
  char* v74;
  char* v75;
  __int64 v76;
  char* v77;
  float v78;
  char* v79;
  char* v80;
  __int64 v81;
  char* v82;
  float v83;
  char* v84;
  char* v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64* v91;
  __int64 v92;
  unsigned __int64* v93;
  char v94;
  unsigned __int64 v95;
  unsigned __int64 v96;
  __int64 v97;
  char* v98;
  __int64 v99;
  __int64* v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  int v104;
  char v105;
  int v106;
  __int64 v107;
  int v108;
  __int64 v109;
  __int64 v110;
  __int64 v111;
  __int64 v112;
  unsigned __int64 v113;
  __int64 v114;
  _QWORD* v115;
  unsigned __int64* v116;
  unsigned __int64 v117;
  unsigned __int64 v118;
  __int64 v119;
  char* v120;
  __int64 v121;
  __int64 v122;
  __int64 v123;
  unsigned __int64 v124;
  __int64 v125;
  _QWORD* v126;
  unsigned __int64* v127;
  unsigned __int64 v128;
  unsigned __int64 v129;
  __int64 v130;
  char* v131;
  __int64 v132;
  __int64 v133;
  __int64 v134;
  __int64 v135;
  _QWORD* v136;
  unsigned __int64* v137;
  unsigned __int64 v138;
  unsigned __int64 v139;
  __int64 v140;
  char* v141;
  __int64 v142;
  __int64 v143;
  __int64 v144;
  __int64 v145;
  _QWORD* v146;
  unsigned __int64* v147;
  unsigned __int64 v148;
  unsigned __int64 v149;
  __int64 v150;
  char* v151;
  __int64 v152;
  __int64 v153;
  __int64 v154;
  unsigned __int64 v155;
  __int64 v157;
  __int64 v158;
  __int64* v159;
  struct {
    __int64* v160;
    __int64 v161;
  } v160_;
  _QWORD v162[2];
  struct {
    __int64* v163;
    __int64 v164;
  } v163_;
  _QWORD v165[2];
  struct {
    __int64* v166;
    __int64 v167;
  } v166_;
  _QWORD v168[2];
  struct {
    __int64* v169;
    __int64 v170;
  } v169_;
  _QWORD v171[2];
  struct {
    __int64 v172;
    __int64 v173;
    _BYTE* v174;
  } v172_;
  struct {
    unsigned __int64 v175;
    unsigned __int64 v176;
    char* v177;
    char gap240_[4];
    int v178[3];
  } v175_;

  v3 = *(_QWORD*)(a2 + 8);
  if (v3 == 0) {
    v4 = 0;
    goto LABEL_5;
  }
  v4 = std___1___shared_weak_count_lock(v3);
  if (v4 == 0) {
  LABEL_5:
    v159 = nullptr;
    goto LABEL_6;
  }
  v159 = *(__int64**)a2;
LABEL_6:
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v155 = 0;
  v8 = 0;
  v158 = 0;
  v157 = v4;
  do {
    v154 = v5;
    v9 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + 24 * v5 + 556000);
    if (v9 != 0) {
      while ((*(_BYTE*)(v9 + 417) & 0x1C) != 0) {
      LABEL_10:
        v9 = *(_QWORD*)(v9 + 432);
        if (v9 == 0) {
          goto LABEL_7;
        }
      }
      v10 = *(_QWORD*)(v9 + 440);
      v11 = v6;
      if (v10 != 0) {
        v12 = *(unsigned __int8*)(v10 + 16);
        v13 = v8;
        v14 = v7;
        if ((unsigned __int8)(v12 - 1) > 1u) {
          v16 = 0;
        }
        else {
          v15 = game_g_shared_system_skills_ptr;
          LODWORD(v175_.v175) =
              *(int*)((char*)game_g_shared_system_skills_ptr + 0x24) & 0xFFF;
          v16 = ((__int64 (*)(_QWORD*, _DWORD*))game_HasSkill)(
              (_QWORD*)(v9 + 1744), &v175_.v175);
          LODWORD(v175_.v175) =
              *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) + v15) & 0xFFF;
          if (game_HasSkill((_QWORD*)(v9 + 1744), &v175_.v175)) {
            v16 = 2;
          }
        }
      }
      else {
        v13 = v8;
        v14 = v7;
        v16 = 0;
        v12 = 9;
      }
      v17 = *(char*)(v9 + 584);
      v18 = (**(__int64 (***)(__int64))a1)(a1);
      v19 = *(_BYTE*)(v9 + 585);
      v20 = v17 - v18;
      v21 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 8LL))(a1);
      v22 = -(float)(*(float*)(a1 + 216) +
                     (float)(*(float*)(a1 + 212) * (float)v20));
      v23 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
      v24 = *(float*)(a1 + 212);
      v25 = *(float*)(a1 + 216);
      v26 = v21 + (char)~v19;
      v27 = *(_DWORD*)(v9 + 592);
      v28 = (float)(v26 + v23);
      v29 = -(float)(v25 + (float)(v24 * v28));
      if (v27 < 2) {
        v31 = -(float)(v25 + (float)(v24 * v28));
        v30 = v22;
        v7 = v14;
      }
      else {
        v30 = v22 + 0x0.0p+0f;
        v31 = v24 - (float)(v25 + (float)(v24 * v28));
        v7 = v14;
        if (v27 == 3) {
          v29 = (float)(v24 * 0x1.0000000000000p+1f) -
                (float)(v25 + (float)(v24 * v28));
          v22 = v22 - v24;
        }
        else {
          v32 = v24 * 0x1.0000000000000p-1f;
          if (v27 != 2) {
            v30 = v22;
          }
          v33 = v22 - v32;
          v34 = v32 + v29;
          if (v27 == 2) {
            v22 = v33;
          }
          else {
            v34 = v29;
          }
          if (v27 == 2) {
            v29 = v31;
          }
          v31 = v34;
        }
      }
      v8 = v13;
      v6 = v11;
      if (v16 != 2) {
        v42 = *(_QWORD*)(a1 + 56);
        v4 = v157;
        if (v6 >= 0xCCCCCCCCCCCCCCCDLL *
                      ((signed __int64)(*(_QWORD*)(a1 + 64) - v42) >> 4)) {
          goto LABEL_7;
        }
        v43 = v42 + 80 * v6;
        v45 = *(_BYTE*)(v43 + 8);
        v44 = (unsigned __int64*)(v43 + 8);
        if ((v45 & 1) != 0) {
          fw_text_String_CopyTerminated((__int64*)&v175_.v175,
                                        *(_QWORD*)(v42 + 80 * v6 + 24),
                                        *(_QWORD*)(v42 + 80 * v6 + 16));
          v42 = *(_QWORD*)(a1 + 56);
        }
        else {
          v46 = *v44;
          v47 = v44[1];
          v48 = v44[2];
          v175_.v176 = v47;
          v175_.v177 = (const char*)v48;
          v175_.v175 = v46;
        }
        *(_QWORD*)(v42 + 80 * v6 + 40) = v9;
        v162[0] = v159;
        v162[1] = v157;
        if (v157 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16), 1u,
                                    memory_order_relaxed);
        }
        if ((v175_.v175 & 1) != 0) {
          v49 = v175_.v177;
        }
        else {
          v49 = (char*)&v175_.v175 + 1;
        }
        GameRoutine_1a01a00(v30, v29, *(float*)(a1 + 212) * (float)v27, a1,
                            (__int64)v162, v49);
        if (v157 != 0) {
          std___1___shared_weak_count___release_weak(v157);
        }
        v175_.v178[0] = *game_g_shared_system_skills_ptr & 0xFFF;
        if (game_HasSkill((_QWORD*)(v9 + 1744), v175_.v178)) {
          v50 = *(_QWORD*)(v9 + 440);
          if (v50 != 0) {
            v51 = *(_BYTE*)(v50 + 16);
          }
          else {
            v51 = 9;
          }
          v52 = ((1 << v51) & 0xF1) != 0;
        }
        else {
          v52 = false;
        }
        MapSystemMap_1a01880_alt1((void*)(&v172_.v172), a1, v12, v52, v16,
                                  (unsigned int)v27);
        v160_.v160 = v159;
        v160_.v161 = v157;
        if (v157 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16), 1u,
                                    memory_order_relaxed);
        }
        if ((v175_.v175 & 1) != 0) {
          v68 = v175_.v177;
        }
        else {
          v68 = (char*)&v175_.v175 + 1;
        }
        if ((v172_.v172 & 1) != 0) {
          v69 = v172_.v174;
        }
        else {
          v69 = (char*)&v172_.v172 + 1;
        }
        game_map_1a01b50(*(float*)(a1 + 212), (float)v27, a1, &v160_.v160, v68,
                         v69, v9);
        if (v160_.v161 != 0) {
          std___1___shared_weak_count___release_weak(v160_.v161);
        }
        if ((v172_.v172 & 1) != 0 && v172_.v174 != nullptr) {
          v70 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v70 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                            v70,
                                        (__int64)v172_.v174);
        }
        if ((v175_.v175 & 1) != 0 && v175_.v177 != nullptr) {
          v71 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v71 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                            v71,
                                        (__int64)v175_.v177);
        }
        ++v6;
        goto LABEL_155;
      }
      MapSystemMap_1a01880_alt1((void*)(&v175_.v175), a1, v12, 0, 2,
                                (unsigned int)v27);
      v4 = v157;
      if (v12 == 2) {
        v53 = *(_QWORD*)(a1 + 104);
        if (v155 >= 0xCCCCCCCCCCCCCCCDLL *
                        ((signed __int64)(*(_QWORD*)(a1 + 112) - v53) >> 4)) {
          goto LABEL_58;
        }
        v54 = v53 + 80 * v155;
        v56 = *(_BYTE*)(v54 + 8);
        v55 = (__int64*)(v54 + 8);
        if ((v56 & 1) != 0) {
          fw_text_String_CopyTerminated(&v172_.v172,
                                        *(_QWORD*)(v53 + 80 * v155 + 24),
                                        *(_QWORD*)(v53 + 80 * v155 + 16));
          v53 = *(_QWORD*)(a1 + 104);
        }
        else {
          v57 = *v55;
          v58 = v55[1];
          v59 = v55[2];
          v172_.v173 = v58;
          v172_.v174 = (_BYTE*)v59;
          v172_.v172 = v57;
        }
        *(_QWORD*)(v53 + 80 * v155 + 40) = v9;
        v168[0] = v159;
        v168[1] = v157;
        if (v157 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16), 1u,
                                    memory_order_relaxed);
        }
        if ((v172_.v172 & 1) != 0) {
          v77 = v172_.v174;
        }
        else {
          v77 = (char*)&v172_.v172 + 1;
        }
        GameRoutine_1a01a00(v30, v29, *(float*)(a1 + 212) * (float)v27, a1,
                            (__int64)v168, v77);
        if (v157 != 0) {
          std___1___shared_weak_count___release_weak(v157);
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16), 1u,
                                    memory_order_relaxed);
        }
        v78 = *(float*)(a1 + 212);
        v166_.v166 = v159;
        v166_.v167 = v157;
        if ((v172_.v172 & 1) != 0) {
          v79 = v172_.v174;
        }
        else {
          v79 = (char*)&v172_.v172 + 1;
        }
        if ((v175_.v175 & 1) != 0) {
          v80 = (char*)v175_.v177;
        }
        else {
          v80 = (char*)&v175_.v175 + 1;
        }
        game_map_1a01b50(v78, (float)v27, a1, &v166_.v166, v79, v80, v9);
        if (v166_.v167 != 0) {
          std___1___shared_weak_count___release_weak(v166_.v167);
        }
        if ((v172_.v172 & 1) != 0 && v172_.v174 != nullptr) {
          v81 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v81 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                            v81,
                                        (__int64)v172_.v174);
        }
        ++v155;
      }
      else {
        if (v12 == 1) {
          v35 = *(_QWORD*)(a1 + 80);
          if (v7 < 0xCCCCCCCCCCCCCCCDLL *
                       ((signed __int64)(*(_QWORD*)(a1 + 88) - v35) >> 4)) {
            v36 = v35 + 80 * v7;
            v38 = *(_BYTE*)(v36 + 8);
            v37 = (__int64*)(v36 + 8);
            if ((v38 & 1) != 0) {
              fw_text_String_CopyTerminated(&v172_.v172,
                                            *(_QWORD*)(v35 + 80 * v7 + 24),
                                            *(_QWORD*)(v35 + 80 * v7 + 16));
              v35 = *(_QWORD*)(a1 + 80);
            }
            else {
              v39 = *v37;
              v40 = v37[1];
              v41 = v37[2];
              v172_.v173 = v40;
              v172_.v174 = (_BYTE*)v41;
              v172_.v172 = v39;
            }
            *(_QWORD*)(v35 + 80 * v7 + 40) = v9;
            v171[0] = v159;
            v171[1] = v157;
            if (v157 != 0) {
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16),
                                        1u, memory_order_relaxed);
            }
            if ((v172_.v172 & 1) != 0) {
              v72 = v172_.v174;
            }
            else {
              v72 = (char*)&v172_.v172 + 1;
            }
            GameRoutine_1a01a00(v30, v29, *(float*)(a1 + 212) * (float)v27, a1,
                                (__int64)v171, v72);
            if (v157 != 0) {
              std___1___shared_weak_count___release_weak(v157);
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16),
                                        1u, memory_order_relaxed);
            }
            v73 = *(float*)(a1 + 212);
            v169_.v169 = v159;
            v169_.v170 = v157;
            if ((v172_.v172 & 1) != 0) {
              v74 = v172_.v174;
            }
            else {
              v74 = (char*)&v172_.v172 + 1;
            }
            if ((v175_.v175 & 1) != 0) {
              v75 = (char*)v175_.v177;
            }
            else {
              v75 = (char*)&v175_.v175 + 1;
            }
            game_map_1a01b50(v73, (float)v27, a1, &v169_.v169, v74, v75, v9);
            if (v169_.v170 != 0) {
              std___1___shared_weak_count___release_weak(v169_.v170);
            }
            if ((v172_.v172 & 1) != 0 && v172_.v174 != nullptr) {
              v76 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v76 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v76,
                  (__int64)v172_.v174);
            }
            ++v7;
            goto LABEL_149;
          }
        LABEL_58:
          v67 = 0;
          if ((v175_.v175 & 1) != 0) {
          LABEL_150:
            if (v175_.v177 != nullptr) {
              v87 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v87 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v87,
                  (__int64)v175_.v177);
            }
          }
        LABEL_154:
          if ((v67 & 1) == 0) {
            goto LABEL_7;
          }
        LABEL_155:
          if (*(_WORD*)(v9 + 1952) == 0) {
            goto LABEL_191;
          }
          if (v8 >= 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*(_QWORD*)(a1 + 136) -
                                                      *(_QWORD*)(a1 + 128)) >>
                                            3)) {
            goto LABEL_7;
          }
          v88 = *(_QWORD*)(a2 + 8);
          if (v88 == 0 || (v89 = std___1___shared_weak_count_lock(v88)) == 0) {
          LABEL_190:
            ++v8;
          LABEL_191:
            v109 = *(_QWORD*)(v9 + 392);
            if (v109 != 0) {
              v110 = *(_QWORD*)(a1 + 176) + 48 * v158;
              *(float*)(v110 + 4) = v22;
              *(float*)(v110 + 8) = v31;
              *(_QWORD*)(v110 + 16) = v109;
              v111 = game_Unit_GetJob(v9);
              game_map_MapBaseMap_CreatePersonSkillDataList(
                  a1, v109, v111, (__int64*)(v110 + 24));
              ++v158;
            }
            goto LABEL_10;
          }
          v90 = v89;
          v91 = *(__int64**)a2;
          if (*(_QWORD*)a2 == 0) {
          LABEL_188:
            if (atomic_fetch_add((atomic_ullong* volatile)(v90 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v90 + 16LL))(v90);
              std___1___shared_weak_count___release_weak(v90);
            }
            goto LABEL_190;
          }
          v92 = *(_QWORD*)(a1 + 128) + 40 * v8;
          v94 = *(_BYTE*)(v92 + 8);
          v93 = (unsigned __int64*)(v92 + 8);
          if ((v94 & 1) != 0) {
            fw_text_String_CopyTerminated(
                (__int64*)&v175_.v175,
                *(_QWORD*)(*(_QWORD*)(a1 + 128) + 40 * v8 + 24),
                *(_QWORD*)(*(_QWORD*)(a1 + 128) + 40 * v8 + 16));
          }
          else {
            v95 = *v93;
            v96 = v93[1];
            v97 = v93[2];
            v175_.v176 = v96;
            v175_.v177 = (const char*)v97;
            v175_.v175 = v95;
          }
          if ((v175_.v175 & 1) != 0) {
            v98 = v175_.v177;
          }
          else {
            v98 = (char*)&v175_.v175 + 1;
          }
          LayoutAccessor_1560070((void*)(&v172_.v172), v91, v98);
          if (v172_.v173 != 0) {
            v99 = std___1___shared_weak_count_lock(v172_.v173);
            if (v99 != 0) {
              v100 = (__int64*)v172_.v172;
            }
            else {
              v100 = nullptr;
            }
            if (v172_.v173 != 0) {
              std___1___shared_weak_count___release_weak(v172_.v173);
            }
            if ((v175_.v175 & 1) == 0) {
              goto LABEL_179;
            }
          }
          else {
            v100 = nullptr;
            v99 = 0;
            if ((v175_.v175 & 1) == 0) {
            LABEL_179:
              if (v100 != nullptr) {
                v175_.v175 = __PAIR64__(LODWORD(v31), LODWORD(v22));
                LODWORD(v175_.v176) = 0;
                ui_LayoutAccessor_SetTranslate(v100, (__int64)&v175_.v175);
                LayoutAccessor_155e830((__int64)v100, 1);
                v175_.v175 = 0x3F8000003F800000LL;
                ui_LayoutAccessor_SetScale((__int64)v100, &v175_.v175);
                v102 =
                    ui_LayoutAccessor_FindPane(v100, (__int64)"MapChip_Weapon");
                if (v102 != 0) {
                  v103 = __dynamic_cast(v102, GameData_212d670[0],
                                        GameData_212d678[0], 0);
                  if (v103 != 0) {
                    v104 = *(_DWORD*)(a1 + 208);
                    v105 = *(_BYTE*)(v103 + 88);
                    *(_QWORD*)(v103 + 60) = 0;
                    v105 |= 0x10u;
                    *(_DWORD*)(v103 + 68) = v104;
                    *(_BYTE*)(v103 + 88) = v105;
                    v106 = *(_DWORD*)(a1 + 212);
                    *(_BYTE*)(v103 + 88) = v105;
                    *(_DWORD*)(v103 + 80) = v106;
                    *(_DWORD*)(v103 + 84) = v106;
                    GameRoutine_1841300(
                        v103,
                        *(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] +
                                                        64) +
                                             8LL * *(unsigned __int16*)(v9 +
                                                                        1952)) +
                                  72LL));
                  }
                }
                v107 = ui_LayoutAccessor_FindPane(v100, (__int64)"N_Rot");
                if (v107 != 0) {
                  v108 = *(_DWORD*)(a1 + 212);
                  *(_DWORD*)(v107 + 80) = v108;
                  *(_DWORD*)(v107 + 84) = v108;
                  *(_BYTE*)(v107 + 88) |= 0x10u;
                }
              }
              if (v99 != 0 &&
                  atomic_fetch_add((atomic_ullong* volatile)(v99 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                (*(void (**)(__int64))(*(_QWORD*)v99 + 16LL))(v99);
                std___1___shared_weak_count___release_weak(v99);
              }
              goto LABEL_188;
            }
          }
          if (v175_.v177 != nullptr) {
            v101 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v101 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v101,
                (__int64)v175_.v177);
          }
          goto LABEL_179;
        }
        v60 = *(_QWORD*)(a1 + 56);
        if (v6 >= 0xCCCCCCCCCCCCCCCDLL *
                      ((signed __int64)(*(_QWORD*)(a1 + 64) - v60) >> 4)) {
          goto LABEL_58;
        }
        v61 = v60 + 80 * v6;
        v63 = *(_BYTE*)(v61 + 8);
        v62 = (__int64*)(v61 + 8);
        if ((v63 & 1) != 0) {
          fw_text_String_CopyTerminated(&v172_.v172,
                                        *(_QWORD*)(v60 + 80 * v6 + 24),
                                        *(_QWORD*)(v60 + 80 * v6 + 16));
          v60 = *(_QWORD*)(a1 + 56);
        }
        else {
          v64 = *v62;
          v65 = v62[1];
          v66 = v62[2];
          v172_.v173 = v65;
          v172_.v174 = (_BYTE*)v66;
          v172_.v172 = v64;
        }
        *(_QWORD*)(v60 + 80 * v6 + 40) = v9;
        v165[0] = v159;
        v165[1] = v157;
        if (v157 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16), 1u,
                                    memory_order_relaxed);
        }
        if ((v172_.v172 & 1) != 0) {
          v82 = v172_.v174;
        }
        else {
          v82 = (char*)&v172_.v172 + 1;
        }
        GameRoutine_1a01a00(v30, v29, *(float*)(a1 + 212) * (float)v27, a1,
                            (__int64)v165, v82);
        if (v157 != 0) {
          std___1___shared_weak_count___release_weak(v157);
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v157 + 16), 1u,
                                    memory_order_relaxed);
        }
        v83 = *(float*)(a1 + 212);
        v163_.v163 = v159;
        v163_.v164 = v157;
        if ((v172_.v172 & 1) != 0) {
          v84 = v172_.v174;
        }
        else {
          v84 = (char*)&v172_.v172 + 1;
        }
        if ((v175_.v175 & 1) != 0) {
          v85 = (char*)v175_.v177;
        }
        else {
          v85 = (char*)&v175_.v175 + 1;
        }
        game_map_1a01b50(v83, (float)v27, a1, &v163_.v163, v84, v85, v9);
        if (v163_.v164 != 0) {
          std___1___shared_weak_count___release_weak(v163_.v164);
        }
        if ((v172_.v172 & 1) != 0 && v172_.v174 != nullptr) {
          v86 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v86 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                            v86,
                                        (__int64)v172_.v174);
        }
        ++v6;
      }
    LABEL_149:
      v67 = 1;
      if ((v175_.v175 & 1) == 0) {
        goto LABEL_154;
      }
      goto LABEL_150;
    }
  LABEL_7:
    v5 = v154 + 1;
  } while (v154 != 3);
  v112 = *(_QWORD*)(a1 + 56);
  v113 = v7;
  if (v6 < 0xCCCCCCCCCCCCCCCDLL *
               ((signed __int64)(*(_QWORD*)(a1 + 64) - v112) >> 4)) {
    v114 = 80 * v6;
    do {
      v115 = (_QWORD*)(v112 + v114);
      v116 = v115 + 1;
      if ((v115[1] & 1) != 0) {
        fw_text_String_CopyTerminated((__int64*)&v175_.v175, v115[3], v115[2]);
      }
      else {
        v117 = *v116;
        v118 = v116[1];
        v119 = v116[2];
        v175_.v176 = v118;
        v175_.v177 = (const char*)v119;
        v175_.v175 = v117;
      }
      if ((v175_.v175 & 1) != 0) {
        v120 = v175_.v177;
      }
      else {
        v120 = (char*)&v175_.v175 + 1;
      }
      v121 = ui_LayoutAccessor_FindPane(v159, (__int64)v120);
      if (v121 != 0) {
        *(_BYTE*)(v121 + 88) &= ~1u;
      }
      if ((v175_.v175 & 1) != 0 && v175_.v177 != nullptr) {
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
          v122 = 128;
        }
        else {
          v122 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v122, (__int64)v175_.v177);
      }
      v112 = *(_QWORD*)(a1 + 56);
      ++v6;
      v114 += 80;
    } while (v6 < 0xCCCCCCCCCCCCCCCDLL *
                      ((signed __int64)(*(_QWORD*)(a1 + 64) - v112) >> 4));
  }
  v123 = *(_QWORD*)(a1 + 80);
  v124 = v155;
  if (v7 < 0xCCCCCCCCCCCCCCCDLL *
               ((signed __int64)(*(_QWORD*)(a1 + 88) - v123) >> 4)) {
    v125 = 80 * v7;
    do {
      v126 = (_QWORD*)(v123 + v125);
      v127 = v126 + 1;
      if ((v126[1] & 1) != 0) {
        fw_text_String_CopyTerminated((__int64*)&v175_.v175, v126[3], v126[2]);
      }
      else {
        v128 = *v127;
        v129 = v127[1];
        v130 = v127[2];
        v175_.v176 = v129;
        v175_.v177 = (const char*)v130;
        v175_.v175 = v128;
      }
      if ((v175_.v175 & 1) != 0) {
        v131 = v175_.v177;
      }
      else {
        v131 = (char*)&v175_.v175 + 1;
      }
      v132 = ui_LayoutAccessor_FindPane(v159, (__int64)v131);
      if (v132 != 0) {
        *(_BYTE*)(v132 + 88) &= ~1u;
      }
      if ((v175_.v175 & 1) != 0 && v175_.v177 != nullptr) {
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
          v133 = 128;
        }
        else {
          v133 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v133, (__int64)v175_.v177);
      }
      v123 = *(_QWORD*)(a1 + 80);
      v125 += 80;
      ++v113;
    } while (v113 < 0xCCCCCCCCCCCCCCCDLL *
                        ((signed __int64)(*(_QWORD*)(a1 + 88) - v123) >> 4));
  }
  v134 = *(_QWORD*)(a1 + 104);
  if (v155 < 0xCCCCCCCCCCCCCCCDLL *
                 ((signed __int64)(*(_QWORD*)(a1 + 112) - v134) >> 4)) {
    v135 = 80 * v155;
    do {
      v136 = (_QWORD*)(v134 + v135);
      v137 = v136 + 1;
      if ((v136[1] & 1) != 0) {
        fw_text_String_CopyTerminated((__int64*)&v175_.v175, v136[3], v136[2]);
      }
      else {
        v138 = *v137;
        v139 = v137[1];
        v140 = v137[2];
        v175_.v176 = v139;
        v175_.v177 = (const char*)v140;
        v175_.v175 = v138;
      }
      if ((v175_.v175 & 1) != 0) {
        v141 = v175_.v177;
      }
      else {
        v141 = (char*)&v175_.v175 + 1;
      }
      v142 = ui_LayoutAccessor_FindPane(v159, (__int64)v141);
      if (v142 != 0) {
        *(_BYTE*)(v142 + 88) &= ~1u;
      }
      if ((v175_.v175 & 1) != 0 && v175_.v177 != nullptr) {
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
          v143 = 128;
        }
        else {
          v143 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v143, (__int64)v175_.v177);
      }
      v134 = *(_QWORD*)(a1 + 104);
      ++v124;
      v135 += 80;
    } while (v124 < 0xCCCCCCCCCCCCCCCDLL *
                        ((signed __int64)(*(_QWORD*)(a1 + 112) - v134) >> 4));
  }
  v144 = *(_QWORD*)(a1 + 128);
  if (v8 < 0xCCCCCCCCCCCCCCCDLL *
               ((signed __int64)(*(_QWORD*)(a1 + 136) - v144) >> 3)) {
    v145 = 40 * v8;
    do {
      v146 = (_QWORD*)(v144 + v145);
      v147 = v146 + 1;
      if ((v146[1] & 1) != 0) {
        fw_text_String_CopyTerminated((__int64*)&v175_.v175, v146[3], v146[2]);
      }
      else {
        v148 = *v147;
        v149 = v147[1];
        v150 = v147[2];
        v175_.v176 = v149;
        v175_.v177 = (const char*)v150;
        v175_.v175 = v148;
      }
      if ((v175_.v175 & 1) != 0) {
        v151 = v175_.v177;
      }
      else {
        v151 = (char*)&v175_.v175 + 1;
      }
      v152 = ui_LayoutAccessor_FindPane(v159, (__int64)v151);
      if (v152 != 0) {
        *(_BYTE*)(v152 + 88) &= ~1u;
      }
      if ((v175_.v175 & 1) != 0 && v175_.v177 != nullptr) {
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
          v153 = 128;
        }
        else {
          v153 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v153, (__int64)v175_.v177);
      }
      v144 = *(_QWORD*)(a1 + 128);
      ++v8;
      v145 += 40;
    } while (v8 < 0xCCCCCCCCCCCCCCCDLL *
                      ((signed __int64)(*(_QWORD*)(a1 + 136) - v144) >> 3));
  }
  if (v4 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
    std___1___shared_weak_count___release_weak(v4);
  }
}

#pragma GCC visibility pop
