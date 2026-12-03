#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)
extern __int64 GameData_2265ee0;
void __attribute__((noreturn)) GameRoutine_60a1d0();
__int64 GameRoutine_651b90(__int64, __int64, __int64, unsigned int);

__int64* GameRoutine_a542c0(_QWORD*, const char**);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0ba50(__int64, int, unsigned __int64);
__int64 GameRoutine_60a020(__int64, const char*);
__int64 Registration_18d7720(__int64, int, int);
__int64 Registration_a50100(__int64*, const char*, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
char* Manager_a4a540(__int64, const char*);
extern __int64 fw_memory_g_heap_manager;
extern __int64 snd_g_fileIndex;
extern char* msg_MessageManager_empty_text_;
unsigned __int64 GameRoutine_1a09c70(const char*);
void __attribute__((noreturn)) String_60a1d0();
__attribute__((swiftcall)) void task_17d73a0(PSEUDO_X8 x8_, int a1);
__attribute__((swiftcall)) void task_17d75e0(PSEUDO_X8 x8_, unsigned int a1,
                                             signed int a2, char a3);
__attribute__((swiftcall)) void task_17d7840(PSEUDO_X8 x8_, signed int a1,
                                             int a2, unsigned __int8* a3);
__attribute__((swiftcall)) void task_17d8560(PSEUDO_X8, int, __int64, _QWORD*);
__attribute__((swiftcall)) void task_17d8b50(PSEUDO_X8, int, __int64);
__attribute__((swiftcall)) void task_17d8c30(PSEUDO_X8, int, __int64);
__attribute__((swiftcall)) void task_17d8d20(PSEUDO_X8, int, __int64);
__int64* GameRoutine_714e40();
__int64 GameRoutine_112cc60(__int64 result, unsigned __int8*, unsigned __int8*);
__int64 GameRoutine_1302040(__int64, unsigned int);
__int64 GameRoutine_1a0a890(const char*, __int64, int);
__int64 GameRoutine_1a0b940(__int64, __int64, unsigned __int64);
__int64 GameRoutine_67ed20(_QWORD*);
__int64 GameRoutine_714ee0();
__int64 GameSideStoryData_12b56c0(_QWORD*, unsigned __int64**);
__int64 Registration_a520f0(__int64, char**);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_HashString(__int64 result);
bool GameRoutine_a145a0(int);
extern _UNKNOWN* GameData_1fbf728;
extern _UNKNOWN* game_g_hero_ids;
extern _UNKNOWN GameData_1b5c7c8;
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212c7b8[10];
extern __int64 GameData_21759e0;
extern __int64 GameData_21c99c8;
extern __int64 GameData_21c9fd8;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_gmap_GmapClock_instance_;
extern char* GameData_2167490;
extern char* GameData_2167498;
extern char* GameData_21674a0;
extern char* GameData_21674a8;
extern char* GameData_21674b0;
extern char* GameData_21674b8;
extern char* GameData_21674c0;
extern char* GameData_21674c8;
extern char* GameData_21674d0;
extern char* GameData_21674d8;
extern char* GameData_21674e0;
extern char* GameData_21674e8;
extern char* GameData_21674f0;
extern char* GameData_21674f8;
extern char* GameData_2167500;
extern char* GameData_2167508;
extern char* GameData_2167510;
extern char* GameData_2167518;
extern char* GameData_2167520;
extern char* GameData_2167528;
extern char* GameData_2167530;
extern char** GameData_1fbfb40[21];
typedef __int64 GameAlign_21ca9fc __attribute__((aligned(4)));
extern GameAlign_21ca9fc game_gmap_GmapClock_kDefaultTime;
unsigned __int64 Registration_a51fe0(_QWORD*, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 task_a4dbe0(__int64 a1, char* a2, char a3, void* a4);

__int64 task_a4dbe0(__int64 a1, char* a2, char a3, void* a4)
{
  int v8;
  __int64 v9;
  unsigned int v10;
  int v11;
  int v12;
  __int64* v13;
  __int64 v14;
  __int64 result;
  __int64 v16;
  int v17;
  __int64 v18;
  _DWORD* v19;
  __int64 v20;
  int v21;
  __int64* v22;
  char** v23;
  char* v24;
  int v25;
  unsigned __int8* v26;
  unsigned __int8* v27;
  int v28;
  int v29;
  char** v30;
  char* v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  char* v34;
  __int64 v35;
  int v36;
  unsigned __int64 v37;
  unsigned __int8* v38;
  int v39;
  unsigned __int8* v40;
  int v41;
  char v42;
  __int64 v43;
  __int64 v44;
  int v45;
  unsigned __int16* v46;
  int v47;
  signed int v48;
  __int64 v49;
  unsigned __int16 v50;
  unsigned int v51;
  __int64 v52;
  char v53;
  unsigned __int64* v54;
  unsigned __int64* v55;
  int v56;
  __int64 v57;
  __int64 v58;
  char v59;
  __int64 v60;
  __int64 v61;
  char* v62;
  int v63;
  unsigned __int64* v64;
  __int64 v65;
  _WORD* v66;
  char* v67;
  unsigned __int64* v68;
  __int16 v69;
  __int16 v70;
  unsigned int v71;
  unsigned __int16 v72;
  __int64 v73;
  unsigned __int64* v74;
  char v75;
  __int64 v76;
  char v77;
  char* v78;
  char* v79;
  char* v80;
  unsigned __int64 v81;
  unsigned __int64 v82;
  char* v83;
  unsigned __int64 v84;
  unsigned __int64* v85;
  _QWORD* v86;
  int v87;
  unsigned __int64** v88;
  __int64 v89;
  __int16* v90;
  int v91;
  int v92;
  int v93;
  __int16 v94;
  __int64 v95;
  int v96;
  int v97;
  __int64 v98;
  _QWORD* v99;
  __int64 v100;
  __int64 v101;
  int v102;
  __int64 v103;
  unsigned __int64 v104;
  unsigned __int64 v105;
  unsigned __int64 v107;
  unsigned __int64 v108;
  __int64 v109;
  __int64 v110;
  __int64 v111;
  __int64 v112;
  char* v113;
  int v114;
  unsigned __int16* v115;
  __int64 v116;
  _WORD* v117;
  char* v118;
  unsigned __int16* v119;
  __int16 v120;
  __int16 v121;
  int v122;
  unsigned int v123;
  unsigned __int16 v124;
  unsigned int v125;
  unsigned __int64* v126;
  unsigned int v127;
  unsigned int v128;
  unsigned __int16* v129;
  unsigned int v130;
  unsigned __int64* v131;
  unsigned int v132;
  unsigned int v133;
  __int64 v134;
  char* v135;
  __int64* v136;
  __int64 v137;
  int v138;
  bool v139;
  unsigned __int64** v140;
  unsigned __int64* v141;
  unsigned __int64 v142;
  __int64 v143;
  unsigned __int64 v144;
  char* v145;
  int v146;
  int v147;
  bool v148;
  char v149;
  __int64 v150;
  unsigned __int64 v151;
  unsigned __int64 v152;
  unsigned __int64 v153;
  unsigned __int64 v154;
  __int64* v155;
  int v156;
  int v157;
  int v158;
  __int16* v159;
  __int64* v160;
  int v161;
  int v162;
  int v163;
  _QWORD* v164;
  __int64 v165;
  __int64 v166;
  int v167;
  __int64 v168;
  __int64 v169;
  unsigned __int64** v170;
  __int64 v171;
  __int64 v172;
  __int64 v173;
  __int64 v174;
  __int64 v175;
  __int64 v176;
  unsigned __int64* v177;
  __int64 v178;
  int v179;
  __int64 v180;
  __int64 v181;
  __int64 v182;
  __int64 v183;
  unsigned __int64* v184;
  __int64 v185;
  __int64 v186;
  unsigned __int64* v187;
  __int64 v188;
  _WORD* v189;
  unsigned __int64* v190;
  unsigned __int16 v191;
  unsigned __int16 v192;
  int v193;
  bool v194;
  unsigned __int64* v195;
  char* v196;
  unsigned __int16 v197;
  unsigned int v198;
  int v199;
  unsigned __int16 v200;
  unsigned int v201;
  int v202;
  unsigned __int64* v203;
  __int64 v204;
  int v205;
  int v206;
  __int64 v207;
  __int64 v208;
  int v209;
  int v210;
  __int64 v211;
  __int64 v212;
  int v213;
  int v214;
  __int64 v215;
  _QWORD* v216;
  _QWORD* v217;
  unsigned __int64 v218;
  _QWORD* v219;
  __int64 v220;
  char* v221;
  unsigned __int64 v222;
  unsigned __int64 v223;
  char* v224;
  __int64 v225;
  char* v226;
  char* v227;
  int v228;
  _QWORD* v229;
  _QWORD* v230;
  unsigned __int64 v231;
  __int64 v232;
  __int64 v233;
  __int64 v234;
  int v235;
  unsigned int v236;
  int v239;
  unsigned __int16 v240;
  __int64 v241;
  _BYTE* v242;
  __int64 v243;
  __int64 v244;
  int v245;
  struct {
    __int64 v246;
    unsigned __int64 v247;
    char* v248;
  } v246_;
  struct {
    unsigned __int8 v249[16];
    __int64 v250;
  } v249_;
  struct {
    unsigned __int8 v251[12];
    char v252;
  } v251_;
  struct {
    unsigned __int64* i;
    unsigned __int64 v254;
    char* v255;
  } i_;

  if (a2 == nullptr) {
    return (__int64)msg_MessageManager_empty_text_;
  }
  if (*a2 == 0) {
    return (__int64)msg_MessageManager_empty_text_;
  }
  i_.i = (unsigned __int64*)a2;
  if (GameRoutine_a542c0((_QWORD*)(a1 + 14648), (const char**)&i_.i) ==
      nullptr) {
    return (__int64)msg_MessageManager_empty_text_;
  }
  v8 = Registration_a50100((__int64*)(a1 + 15176), a2, (__int64)"Section");
  if (v8 != 0) {
    v9 = *(_QWORD*)(snd_g_fileIndex + 4752);
    if (v9 != 0) {
      if (v8 < 0) {
        v10 = -1;
        v11 = 0;
        v12 = 0;
        do {
          if ((v10 & 1) == 0) {
            v12 |= Registration_18d7720(v9, 0, v11);
          }
          v10 >>= 1;
          ++v11;
        } while (v11 != 32);
        if ((v12 | ((v12 & 0xFFFFFFFE & ((v12 & 0xFFFFFFFE) - 1)) != 0)) == 0) {
          return (__int64)msg_MessageManager_empty_text_;
        }
      }
      else if ((unsigned int)Registration_18d7720(
                   *(_QWORD*)(snd_g_fileIndex + 4752), 0, v8) == 0) {
        return (__int64)msg_MessageManager_empty_text_;
      }
    }
  }
  i_.i = (unsigned __int64*)a2;
  v13 = GameRoutine_a542c0((_QWORD*)(a1 + 14648), (const char**)&i_.i);
  if (v13 == nullptr) {
    return (__int64)msg_MessageManager_empty_text_;
  }
  v14 = v13[5];
  if (v14 == 0) {
    return (__int64)msg_MessageManager_empty_text_;
  }
  result = (__int64)Manager_a4a540(*(_QWORD*)(v14 + 800), a2);
  if ((a3 & 1) != 0 || result == 0) {
    if (result != 0) {
      return result;
    }
    return (__int64)msg_MessageManager_empty_text_;
  }
  v16 = *(int*)(a1 + 14596);
  v17 = *(_DWORD*)(a1 + 14592);
  v18 = result;
  if ((_DWORD)v16 == 0) {
    if (v17 < 3) {
      ++v17;
    }
    else {
      v17 = 0;
    }
    *(_DWORD*)(a1 + 14592) = v17;
  }
  v245 = v16;
  *(_DWORD*)(a1 + 14596) = v16 + 1;
  v19 = *(_DWORD**)(a1 + 8 * v16 + 15160);
  v20 = a1 + 3648LL * v17 + 1824LL * (int)v16;
  GameRoutine_60a020((__int64)(v19 + 2), a2);
  *((_QWORD*)v19 + 6) = v20;
  v21 = 0;
  *((_WORD*)v19 + 30) = 0;
  *((_BYTE*)v19 + 62) = 0;
  *((_QWORD*)v19 + 5) = v18;
  v22 = (__int64*)(v19 + 10);
  v19[8] = 0;
  v19[14] = 0;
  while (2) {
    v23 = &GameData_2167490;
    switch (v21) {
    case 0:
      goto LABEL_24;
    case 1:
      goto LABEL_47;
    case 2:
      v23 = &GameData_2167498;
      goto LABEL_47;
    case 3:
      v23 = &GameData_21674a0;
      goto LABEL_47;
    case 4:
      v23 = &GameData_21674a8;
      goto LABEL_47;
    case 5:
      v23 = &GameData_21674b0;
      goto LABEL_47;
    case 6:
      v23 = &GameData_21674b8;
      goto LABEL_47;
    case 7:
      v23 = &GameData_21674c0;
      goto LABEL_47;
    case 8:
      v23 = &GameData_21674c8;
      goto LABEL_47;
    case 9:
      v23 = &GameData_21674d0;
      goto LABEL_47;
    case 10:
      v23 = &GameData_21674d8;
      goto LABEL_47;
    case 11:
      v23 = &GameData_21674e0;
      goto LABEL_47;
    case 12:
      v23 = &GameData_21674e8;
      goto LABEL_47;
    case 13:
      v23 = &GameData_21674f0;
      goto LABEL_47;
    case 14:
      v23 = &GameData_21674f8;
      goto LABEL_47;
    case 15:
      v23 = &GameData_2167500;
      goto LABEL_47;
    case 16:
      v23 = &GameData_2167508;
      goto LABEL_47;
    case 17:
      v23 = &GameData_2167510;
      goto LABEL_47;
    case 18:
      v23 = &GameData_2167518;
      goto LABEL_47;
    case 19:
      v23 = &GameData_2167520;
      goto LABEL_47;
    case 20:
      v23 = &GameData_2167528;
      goto LABEL_47;
    case 21:
      v23 = &GameData_2167530;
    LABEL_47:
      v24 = *v23;
      if (*v23 == nullptr) {
        goto LABEL_24;
      }
      v25 = (unsigned __int8)*v24;
      if (*v24 == 0) {
        goto LABEL_52;
      }
      v26 = (unsigned __int8*)(v24 + 1);
      v27 = (unsigned __int8*)v18;
      break;
    default:
      __builtin_trap();
    }
    while (1) {
      v28 = *v27++;
      if (v28 != v25) {
        break;
      }
      v29 = *v26++;
      v25 = v29;
      if (v29 == 0) {
      LABEL_52:
        v30 = GameData_1fbfb40[v21 - 1];
        goto LABEL_53;
      }
    }
  LABEL_24:
    if (++v21 != 22) {
      continue;
    }
    break;
  }
  v30 = &msg_MessageManager_empty_text_;
LABEL_53:
  v31 = *v30;
  v32 = GameRoutine_1a09c70(*v30);
  if (v32 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_574;
  }
  v33 = v32;
  if (v32 >= 0x17) {
    if ((v32 | 7) == 0x17) {
      v35 = 26;
    }
    else {
      v35 = (v32 | 7) + 1;
    }
    v34 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v35,
                                                16, 0);
    v246_.v247 = v33;
    v246_.v248 = v34;
    v246_.v246 = v35 | 1;
    goto LABEL_64;
  }
  LOBYTE(v246_.v246) = 2 * v32;
  v34 = (char*)&v246_.v246 + 1;
  if (v32 != 0) {
  LABEL_64:
    GameRoutine_1a0b940((__int64)v34, (__int64)v31, v33);
  }
  v34[v33] = 0;
  v36 = v246_.v246 & 1;
  v37 = (unsigned __int64)(unsigned __int8)v246_.v246 >> 1;
  if (v36 != 0) {
    v37 = v246_.v247;
  }
  v38 = (unsigned __int8*)(*v22 + v37);
  *v22 = (__int64)v38;
  v39 = *v38;
  if (*v38 != 0) {
    do {
      if (v39 == 15) {
        v40 = v38 + 5;
      }
      else if (v39 == 14) {
        v41 = *(unsigned __int16*)(v38 + 1);
        v40 = &v38[*(unsigned __int16*)(v38 + 5) + 7];
        v42 = (*(__int64 (**)(void*, _QWORD, _QWORD))(*(_QWORD*)a4 + 24LL))(
            a4, *(unsigned __int16*)(v38 + 1), *(unsigned __int16*)(v38 + 3));
        if (v41 == 1 && (v42 & 1) != 0) {
          *((_BYTE*)v19 + 60) = 1;
          break;
        }
      }
      else {
        if ((v39 & 0x80) != 0) {
          if ((v39 & 0xC0) == 0x80) {
            goto LABEL_93;
          }
          if ((v39 & 0xE0) == 0xC0 && (char)v38[1] < -64) {
            v43 = 2;
          }
          else if ((v39 & 0xF0) == 0xE0 && (char)v38[1] <= -65 &&
                   (char)v38[2] < -64) {
            v43 = 3;
          }
          else {
            if ((v39 & 0xF8) != 0xF0 || (char)v38[1] > -65 ||
                (char)v38[2] > -65 || (char)v38[3] >= -64) {
            LABEL_93:
              v40 = v38;
              goto LABEL_70;
            }
            v43 = 4;
          }
        }
        else {
          if ((v39 & 0x7E) == 0xE) {
            goto LABEL_93;
          }
          v43 = 1;
        }
        v40 = &v38[v43];
      }
    LABEL_70:
      v39 = *v40;
      v38 = v40;
    } while (*v40 != 0);
  }
  if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
    goto LABEL_567;
  }
  while (2) {
    v44 = *v22;
    v45 = *(unsigned __int8*)*v22;
    if (v45 != 14) {
      if (v45 == 15) {
        *v22 = v44 + 5;
        goto LABEL_97;
      }
      if (*(_BYTE*)*v22 != 0) {
        Registration_a520f0((__int64)v19, (char**)v19 + 5);
        goto LABEL_97;
      }
      break;
    }
    v46 = (unsigned __int16*)(v44 + 7);
    *v22 = v44 + 1;
    v47 = *(unsigned __int16*)(v44 + 1);
    v48 = *(unsigned __int16*)(v44 + 3);
    v49 = *(unsigned __int16*)(v44 + 5);
    *v22 = v44 + 7;
    if (v49 != 0) {
      v50 = v49 + 7;
      *v22 = (__int64)v46 + v49;
    }
    else {
      v46 = nullptr;
      v50 = 7;
    }
    if (((*(__int64 (**)(void*, _QWORD, _QWORD))(*(_QWORD*)a4 + 24LL))(
             a4, (unsigned int)v47, (unsigned int)v48) &
         1) == 0) {
      goto LABEL_97;
    }
    if (v47 > 3) {
      if (v47 > 5) {
        if (v47 != 6) {
          if (v47 != 7) {
            if (v47 != 8) {
              goto LABEL_97;
            }
            if (v48 <= 4) {
              if (v48 <= 1) {
                if (v48 != 0) {
                  *((_WORD*)v19 + 30) = 1;
                }
                else {
                  v188 = *v46;
                  v189 = (unsigned __int16*)((char*)v46 + v188 + 2);
                  v192 = *v189;
                  v190 = (unsigned __int64*)(v189 + 1);
                  v191 = v192;
                  v193 = *((unsigned __int8*)GameRoutine_714e40() + 32);
                  v194 = v193 == 2;
                  if (v193 == 2) {
                    v195 = v190;
                  }
                  else {
                    v195 = (unsigned __int64*)(v46 + 1);
                  }
                  if (v193 == 2) {
                    v196 = (char*)v46 + v188 + 2;
                  }
                  else {
                    v196 = (char*)v46;
                  }
                  if (v194) {
                    v197 = v191;
                  }
                  else {
                    v197 = v188;
                  }
                  i_.i = v195;
                  v198 = v197;
                  v199 = (unsigned __int8)v196[2];
                  if (v197 == 0xFFFF) {
                    if (v199 != 0) {
                      do {
                        if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                          break;
                        }
                        Registration_a520f0((__int64)v19, (char**)&i_.i);
                      } while (*(_BYTE*)i_.i != 0);
                    }
                  }
                  else if (v199 != 0) {
                    v200 = 0;
                    do {
                      if (v200 >= v198) {
                        break;
                      }
                      if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                        break;
                      }
                      v200 += Registration_a520f0((__int64)v19, (char**)&i_.i);
                    } while (*(_BYTE*)i_.i != 0);
                  }
                }
              }
              else if (v48 == 2) {
                *((_WORD*)v19 + 30) = 256;
              }
              else if (v48 == 3) {
                *((_BYTE*)v19 + 61) = 0;
              }
              else {
                *((_BYTE*)v19 + 60) = 0;
                *((_BYTE*)v19 + 62) = 1;
              }
              goto LABEL_97;
            }
            if (v48 <= 7) {
              if (v48 == 5) {
                *((_BYTE*)v19 + 62) = 0;
                goto LABEL_97;
              }
              if (v48 != 6) {
                if (*((_BYTE*)GameRoutine_714e40() + 32) == 2) {
                  if ((*(_BYTE*)(*(_QWORD*)v19 + 15136LL) & 1) == 0) {
                    v85 = (unsigned __int64*)(*(_QWORD*)v19 + 15137LL);
                    goto LABEL_509;
                  }
                  v233 = 15152;
                }
                else {
                  if ((*(_BYTE*)(*(_QWORD*)v19 + 15112LL) & 1) == 0) {
                    v85 = (unsigned __int64*)(*(_QWORD*)v19 + 15113LL);
                  LABEL_509:
                    for (i_.i = v85; *(_BYTE*)i_.i != 0;
                         Registration_a520f0((__int64)v19, (char**)&i_.i)) {
                      if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                        break;
                      }
                    }
                    goto LABEL_97;
                  }
                  v233 = 15128;
                }
                v85 = *(unsigned __int64**)(*(_QWORD*)v19 + v233);
                if (v85 == nullptr) {
                  goto LABEL_97;
                }
                goto LABEL_509;
              }
              if (*((_BYTE*)GameRoutine_714e40() + 32) == 2) {
                if ((*(_BYTE*)(*(_QWORD*)v19 + 15088LL) & 1) == 0) {
                  v203 = (unsigned __int64*)(*(_QWORD*)v19 + 15089LL);
                  goto LABEL_515;
                }
                v234 = 15104;
              }
              else {
                if ((*(_BYTE*)(*(_QWORD*)v19 + 15064LL) & 1) == 0) {
                  v203 = (unsigned __int64*)(*(_QWORD*)v19 + 15065LL);
                LABEL_515:
                  for (i_.i = v203; *(_BYTE*)i_.i != 0;
                       Registration_a520f0((__int64)v19, (char**)&i_.i)) {
                    if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                      break;
                    }
                  }
                  goto LABEL_97;
                }
                v234 = 15080;
              }
              v203 = *(unsigned __int64**)(*(_QWORD*)v19 + v234);
              if (v203 == nullptr) {
                goto LABEL_97;
              }
              goto LABEL_515;
            }
            if ((unsigned int)(v48 - 8) >= 2) {
              goto LABEL_97;
            }
            v127 = *v46;
            v126 = (unsigned __int64*)(v46 + 1);
            v125 = v127;
            v128 = v19[14];
            v129 = (unsigned __int16*)((char*)v126 + v127);
            v130 = HIBYTE(v128);
            v133 = *v129;
            v131 = (unsigned __int64*)(v129 + 1);
            v132 = v133;
            if (HIBYTE(v128) != 0) {
              if ((v128 & 0x80000000) == 0) {
                goto LABEL_541;
              }
              v201 = HIWORD(v128);
              if (v128 >> 29 == 6) {
              LABEL_442:
                v202 = (v130 & 0x1F) << 6;
                goto LABEL_525;
              }
              if (v128 >> 28 == 14) {
                v202 =
                    ((HIBYTE(v128) & 0xF) << 12) | ((BYTE2(v128) & 0x3F) << 6);
                LOBYTE(v201) = BYTE1(v19[14]);
                goto LABEL_525;
              }
              if (v128 >> 27 != 30) {
                goto LABEL_541;
              }
              v202 = ((HIBYTE(v128) & 7) << 18) | ((BYTE2(v128) & 0x3F) << 12) |
                     (((v128 >> 8) & 0x3F) << 6);
            }
            else {
              if (v128 < 0x10000) {
                if (v128 >= 0x100) {
                  goto LABEL_541;
                }
                goto LABEL_534;
              }
              if (v128 < 0x800000) {
                goto LABEL_541;
              }
              v130 = HIWORD(v128);
              v201 = v128 >> 8;
              if ((v128 & 0xE00000) == 0xC00000) {
                goto LABEL_442;
              }
              if ((v128 & 0xF00000) != 0xE00000) {
                goto LABEL_541;
              }
              v202 = ((BYTE2(v128) & 0xF) << 12) | ((BYTE1(v128) & 0x3F) << 6);
            }
            LOBYTE(v201) = v19[14];
          LABEL_525:
            v235 = v202 | v201 & 0x3F;
            if ((unsigned int)(v235 - 44032) >> 2 < 0xAE9) {
              v236 = (unsigned __int16)(v235 + 21504) % 0x1Cu;
              if ((v236 != 8 | v48 != 9) && v236 != 0) {
                goto LABEL_540;
              }
              goto LABEL_541;
            }
          LABEL_534:
            if (v128 - 58 >= 0xFFFFFFF6 && (v19[14] & 0x3E) != 0x34 &&
                v128 != 50 && v128 != 57 &&
                (v48 != 9 || ((1LL << v128) & 0x182000000000000LL) == 0)) {
            LABEL_540:
              v131 = v126;
              v132 = v125;
            }
          LABEL_541:
            i_.i = v131;
            v239 = *(unsigned __int8*)v131;
            if (v132 == 0xFFFF) {
              if (v239 != 0) {
                do {
                  if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                    break;
                  }
                  Registration_a520f0((__int64)v19, (char**)&i_.i);
                } while (*(_BYTE*)i_.i != 0);
              }
            }
            else if (v239 != 0) {
              v240 = 0;
              do {
                if (v240 >= v132) {
                  break;
                }
                if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                  break;
                }
                v240 += Registration_a520f0((__int64)v19, (char**)&i_.i);
              } while (*(_BYTE*)i_.i != 0);
            }
            goto LABEL_97;
          }
          if ((_DWORD)v49 == 1) {
            v84 = *(unsigned __int8*)v46;
          }
          else {
            v84 = 0;
          }
          v86 = *(_QWORD**)v19;
          v87 = 0;
          v88 = (unsigned __int64**)(*(_QWORD*)v19 + 12288LL);
          v89 = *(_QWORD*)v19 + 14896LL;
          if (v48 > 2) {
            switch (v48) {
            case 3:
              if (game_gmap_GmapClock_instance_ != 0) {
                v159 = (__int16*)(game_gmap_GmapClock_instance_ + 20);
              }
              else {
                v159 = (__int16*)&game_gmap_GmapClock_kDefaultTime;
              }
              v91 = *v159;
              v92 = v159[1];
              v93 = v159[2];
              v94 = v159[4];
              if (v92 * v91 * v93 == 0 && game_GameModeData_instance_ != 0) {
                v208 = *(_QWORD*)(game_GameModeData_instance_ + 24);
                if (v208 != 0) {
                  v209 = *(unsigned __int8*)(v208 + 89);
                  while (*(unsigned __int8*)(v208 + 89) == v209) {
                    v210 = *(unsigned __int8*)(v208 + 33);
                    v211 = *(_QWORD*)(v208 + 24);
                    if (v210 == 18) {
                      v91 = *(__int16*)(v211 + 96);
                      v92 = *(__int16*)(v211 + 98);
                      v93 = *(__int16*)(v211 + 100);
                      v94 = *(_WORD*)(v211 + 104);
                      goto LABEL_315;
                    }
                    v208 = *(_QWORD*)(v211 + 16);
                    if (v208 == 0) {
                      goto LABEL_315;
                    }
                  }
                }
              }
              goto LABEL_315;
            case 4:
              if (v84 <= 8 &&
                  (v164 = *(_QWORD**)GameData_212c7b8[0],
                   Registration_a51fe0(&i_.i,
                                       (__int64)*(&GameData_1fbf728 + v84)),
                   v164 != nullptr) &&
                  (v165 = GameSideStoryData_12b56c0(v164, &i_.i)) != 0) {
                v166 = game_GameModeData_instance_;
                if (game_GameModeData_instance_ != 0) {
                  v166 = 4LL *
                         *(unsigned __int8*)(game_GameModeData_instance_ + 15);
                }
                v167 = *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)v165 + 24LL) +
                                           v166 + 46);
              }
              else {
                v167 = 255;
              }
              task_17d8b50((void*)(&i_.i), v167, (__int64)&GameData_21759e0);
              if (((_BYTE)v88[338] & 1) != 0) {
                v173 = v86[1876];
                if (v173 != 0) {
                  v174 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v174 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v174, v173);
                }
              }
              v170 = v88 + 338;
              goto LABEL_376;
            case 5:
              if (v84 <= 8 &&
                  (v99 = *(_QWORD**)GameData_212c7b8[0],
                   Registration_a51fe0(&i_.i,
                                       (__int64)*(&GameData_1fbf728 + v84)),
                   v99 != nullptr) &&
                  (v100 = GameSideStoryData_12b56c0(v99, &i_.i)) != 0) {
                v101 = game_GameModeData_instance_;
                if (game_GameModeData_instance_ != 0) {
                  v101 = 4LL *
                         *(unsigned __int8*)(game_GameModeData_instance_ + 15);
                }
                v102 = *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)v100 + 24LL) +
                                           v101 + 47);
              }
              else {
                v102 = 255;
              }
              task_17d8c30((void*)(&i_.i), v102, (__int64)&GameData_21759e0);
              if (((_BYTE)v88[341] & 1) != 0) {
                v171 = v86[1879];
                if (v171 != 0) {
                  v172 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v172 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v172, v171);
                }
              }
              v170 = v88 + 341;
              goto LABEL_376;
            default:
              break;
            }
          }
          else if (v48 != 0) {
            if (v48 != 1) {
              if (game_gmap_GmapClock_instance_ != 0) {
                v90 = (__int16*)(game_gmap_GmapClock_instance_ + 20);
              }
              else {
                v90 = (__int16*)&game_gmap_GmapClock_kDefaultTime;
              }
              v91 = *v90;
              v92 = v90[1];
              v93 = v90[2];
              v94 = v90[3];
              if (v92 * v91 * v93 == 0 && game_GameModeData_instance_ != 0) {
                v95 = *(_QWORD*)(game_GameModeData_instance_ + 24);
                if (v95 != 0) {
                  v96 = *(unsigned __int8*)(v95 + 89);
                  while (*(unsigned __int8*)(v95 + 89) == v96) {
                    v97 = *(unsigned __int8*)(v95 + 33);
                    v98 = *(_QWORD*)(v95 + 24);
                    if (v97 == 18) {
                      v91 = *(__int16*)(v98 + 96);
                      v92 = *(__int16*)(v98 + 98);
                      v93 = *(__int16*)(v98 + 100);
                      v94 = *(_WORD*)(v98 + 102);
                      break;
                    }
                    v95 = *(_QWORD*)(v98 + 16);
                    if (v95 == 0) {
                      break;
                    }
                  }
                }
              }
            LABEL_315:
              if (v92 * v93 * v91 != 0) {
                v87 = v94;
              }
              else {
                v87 = 0;
              }
              goto LABEL_332;
            }
            v160 = (__int64*)(game_gmap_GmapClock_instance_ + 20);
            if (game_gmap_GmapClock_instance_ == 0) {
              v160 = &game_gmap_GmapClock_kDefaultTime;
            }
            v161 = *(__int16*)v160;
            v162 = *((__int16*)v160 + 1);
            v163 = *((__int16*)v160 + 2);
            if (v162 * v161 * v163 == 0 && game_GameModeData_instance_ != 0) {
              v212 = *(_QWORD*)(game_GameModeData_instance_ + 24);
              if (v212 != 0) {
                v213 = *(unsigned __int8*)(v212 + 89);
                while (*(unsigned __int8*)(v212 + 89) == v213) {
                  v214 = *(unsigned __int8*)(v212 + 33);
                  v215 = *(_QWORD*)(v212 + 24);
                  if (v214 == 18) {
                    v161 = *(__int16*)(v215 + 96);
                    v162 = *(__int16*)(v215 + 98);
                    v163 = *(__int16*)(v215 + 100);
                    break;
                  }
                  v212 = *(_QWORD*)(v215 + 16);
                  if (v212 == 0) {
                    break;
                  }
                }
              }
            }
            if (v162 * v163 * v161 != 0) {
              v87 = v163;
            }
            else {
              v87 = 0;
            }
          }
          else {
            if (game_gmap_GmapClock_instance_ != 0) {
              v155 = (__int64*)(game_gmap_GmapClock_instance_ + 20);
            }
            else {
              v155 = &game_gmap_GmapClock_kDefaultTime;
            }
            v156 = *(__int16*)v155;
            v157 = *((__int16*)v155 + 1);
            v158 = *((__int16*)v155 + 2);
            if (v157 * v156 * v158 == 0 && game_GameModeData_instance_ != 0) {
              v204 = *(_QWORD*)(game_GameModeData_instance_ + 24);
              if (v204 != 0) {
                v205 = *(unsigned __int8*)(v204 + 89);
                while (*(unsigned __int8*)(v204 + 89) == v205) {
                  v206 = *(unsigned __int8*)(v204 + 33);
                  v207 = *(_QWORD*)(v204 + 24);
                  if (v206 == 18) {
                    v156 = *(__int16*)(v207 + 96);
                    v157 = *(__int16*)(v207 + 98);
                    v158 = *(__int16*)(v207 + 100);
                    break;
                  }
                  v204 = *(_QWORD*)(v207 + 16);
                  if (v204 == 0) {
                    break;
                  }
                }
              }
            }
            if (v157 * v158 * v156 != 0) {
              v87 = v157;
            }
            else {
              v87 = 0;
            }
          }
        LABEL_332:
          if (v48 > 2) {
            if (v48 != 3) {
            LABEL_377:
              v186 = v89 + 24LL * (unsigned int)v48;
              if ((*(_BYTE*)v186 & 1) != 0) {
                v187 = *(unsigned __int64**)(v186 + 16);
              }
              else {
                v187 = (unsigned __int64*)(v186 + 1);
              }
              if (v187 != nullptr) {
                for (i_.i = v187; *(_BYTE*)i_.i != 0;
                     Registration_a520f0((__int64)v19, (char**)&i_.i)) {
                  if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                    break;
                  }
                }
              }
              goto LABEL_97;
            }
            v251_.v251[0] = 1;
            v251_.v252 = 1;
            if ((v87 & ~(v87 >> 31)) >= 59) {
              v179 = 59;
            }
            else {
              v179 = v87 & ~(v87 >> 31);
            }
            *(_QWORD*)&v251_.v251[4] = 2;
            task_17d8560((void*)((__int64*)&i_.i), v179,
                         (__int64)&GameData_21759e0, v251_.v251);
            if (((_BYTE)v88[335] & 1) != 0) {
              v180 = v86[1873];
              if (v180 != 0) {
                v181 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v181 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v181, v180);
              }
            }
            v170 = v88 + 335;
          }
          else {
            if (v48 == 0) {
              task_17d8b50((void*)(&i_.i), v87, (__int64)&GameData_21759e0);
              if ((*(_BYTE*)v89 & 1) != 0) {
                v175 = v86[1864];
                if (v175 != 0) {
                  v176 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v176 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v176, v175);
                }
              }
              v177 = i_.i;
              v178 = (__int64)i_.v255;
              *(_QWORD*)(v89 + 8) = i_.v254;
              *(_QWORD*)(v89 + 16) = v178;
              *(_QWORD*)v89 = v177;
              goto LABEL_377;
            }
            if (v48 == 1) {
              task_17d8c30((void*)(&i_.i), v87, (__int64)&GameData_21759e0);
              if (((_BYTE)v88[329] & 1) != 0) {
                v182 = v86[1867];
                if (v182 != 0) {
                  v183 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v183 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v183, v182);
                }
              }
              v170 = v88 + 329;
            }
            else {
              task_17d8d20((void*)(&i_.i), v87, (__int64)&GameData_21759e0);
              if (((_BYTE)v88[332] & 1) != 0) {
                v168 = v86[1870];
                if (v168 != 0) {
                  v169 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v169 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v169, v168);
                }
              }
              v170 = v88 + 332;
            }
          }
        LABEL_376:
          v184 = i_.i;
          v185 = (__int64)i_.v255;
          v170[1] = (unsigned __int64*)i_.v254;
          v170[2] = (unsigned __int64*)v185;
          *v170 = v184;
          goto LABEL_377;
        }
        if (v48 <= 1) {
          if (v48 != 0) {
            v75 = 0;
            v48 = 1;
            goto LABEL_271;
          }
        }
        else {
          if (v48 == 2) {
            v75 = 0;
            v48 = 2;
            goto LABEL_271;
          }
          if (v48 != 3) {
            if (v48 != 4) {
              goto LABEL_97;
            }
            v48 = 4;
            v75 = 1;
            goto LABEL_271;
          }
          v48 = 3;
        }
        v75 = 0;
      LABEL_271:
        v134 = *msg_MessageManager_instance__ptr[0];
        if ((v19[2] & 1) != 0) {
          v135 = *((const char**)v19 + 3);
        }
        else {
          v135 = (char*)v19 + 9;
        }
        *(_QWORD*)v251_.v251 = v135;
        v136 = GameRoutine_a542c0((_QWORD*)(v134 + 14648),
                                  (const char**)v251_.v251);
        if (v136 != nullptr && (v137 = v136[5]) != 0) {
          v138 = Registration_a50100((__int64*)(v134 + 15176), v135,
                                     (__int64)"Section");
          v139 = GameRoutine_a145a0(v138);
          v140 = (unsigned __int64**)(v137 + 808);
          if (!v139) {
            v140 = (unsigned __int64**)&GameData_1b5c7c8;
          }
        }
        else {
          v140 = (unsigned __int64**)&GameData_1b5c7c8;
        }
        if ((*(_BYTE*)v140 & 1) != 0) {
          fw_text_String_CopyTerminated((__int64*)&i_.i, (__int64)v140[2],
                                        (unsigned __int64)v140[1]);
        }
        else {
          v141 = *v140;
          v142 = (unsigned __int64)v140[1];
          v143 = (__int64)v140[2];
          i_.i = v141;
          i_.v254 = v142;
          i_.v255 = (const char*)v143;
        }
        v144 = i_.v254;
        if (((unsigned __int8)i_.i & 1) == 0) {
          v144 = (unsigned __int8)i_.i >> 1;
        }
        if (v144 == 5) {
          v145 = (char*)&i_.i + 1;
          if (((unsigned __int8)i_.i & 1) != 0) {
            v145 = i_.v255;
          }
          v146 = *(_DWORD*)v145;
          v147 = *((unsigned __int8*)v145 + 4);
          v148 = v146 == 1684632903 & v147 == 101;
          v149 = v148 ? v75 : 1;
          if ((v149 & 1) == 0) {
            v150 = (*(_BYTE*)(*(_QWORD*)v19 + 15184LL) & 1) != 0
                       ? *(_QWORD*)(*(_QWORD*)v19 + 15200LL)
                       : *(_QWORD*)v19 + 15185LL;
            v151 = game_HashString(v150);
            if (v151 != 0) {
              v152 = *(_QWORD*)(GameData_21c9fd8 + 96);
              if (v152 != 0 && *(_QWORD*)(GameData_21c9fd8 + 112) != 0) {
                v153 = v152 - 1;
                if ((v152 & (v152 - 1)) != 0) {
                  v154 = v151;
                  if (v151 >= v152) {
                    v154 = v151 % v152;
                  }
                }
                else {
                  v154 = v153 & v151;
                }
                v229 =
                    *(_QWORD**)(*(_QWORD*)(GameData_21c9fd8 + 88) + 8 * v154);
                if (v229 != nullptr) {
                  v230 = (_QWORD*)*v229;
                  if (v230 != nullptr) {
                    if ((v152 & v153) == 0) {
                      while (1) {
                        v232 = v230[1];
                        if (v232 == v151) {
                          if (v230[2] == v151) {
                            goto LABEL_556;
                          }
                        }
                        else if ((v232 & v153) != v154) {
                          goto LABEL_561;
                        }
                        v230 = (_QWORD*)*v230;
                        if (v230 == nullptr) {
                          goto LABEL_561;
                        }
                      }
                    }
                    do {
                      v231 = v230[1];
                      if (v231 == v151) {
                        if (v230[2] == v151) {
                        LABEL_556:
                          v241 = v230[3];
                          if (v241 != 0) {
                            v242 = (_BYTE*)GameRoutine_1302040(v241, v48);
                            if (v242 != nullptr) {
                              *(_QWORD*)v251_.v251 = v242;
                              if (*v242 != 0) {
                                do {
                                  if ((signed __int32)v19[8] >=
                                      (signed __int32)v19[9]) {
                                    break;
                                  }
                                  Registration_a520f0((__int64)v19,
                                                      (char**)v251_.v251);
                                } while (**(_BYTE**)v251_.v251 != 0);
                              }
                            }
                          }
                          break;
                        }
                      }
                      else {
                        if (v231 >= v152) {
                          v231 %= v152;
                        }
                        if (v231 != v154) {
                          break;
                        }
                      }
                      v230 = (_QWORD*)*v230;
                    } while (v230 != nullptr);
                  }
                }
              }
            }
          }
        }
      LABEL_561:
        if (((unsigned __int8)i_.i & 1) == 0) {
          goto LABEL_97;
        }
        goto LABEL_562;
      }
      if (v47 != 4) {
        if ((unsigned int)v48 <= 7) {
          v58 = *(_QWORD*)v19 + 24LL * (unsigned int)v48;
          v59 = *(_BYTE*)(v58 + 14704);
          v60 = *(_QWORD*)(v58 + 14720);
          v61 = v58 + 14705;
          *(_QWORD*)v251_.v251 = 0;
          v62 = (const char*)((v59 & 1) != 0 ? v60 : v61);
          v63 = GameRoutine_1a0a890(v62, (__int64)v251_.v251, 0);
          if (**(_BYTE**)v251_.v251 == 0) {
            v64 = (unsigned __int64*)(v46 + 1);
            v65 = *v46;
            v66 = (unsigned __int16*)((char*)v46 + v65 + 2);
            if (v63 < 0) {
              v67 = (char*)v46 + v65 + 2;
            }
            else {
              v67 = (char*)v46;
            }
            v70 = *v66;
            v68 = (unsigned __int64*)(v66 + 1);
            v69 = v70;
            if (v63 < 0) {
              v64 = v68;
            }
            i_.i = v64;
            if (v63 < 0) {
              LOWORD(v65) = v69;
            }
            v71 = (unsigned __int16)v65;
            if ((unsigned __int16)v65 == 0xFFFF) {
              if (v67[2] != 0) {
                do {
                  if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                    break;
                  }
                  Registration_a520f0((__int64)v19, (char**)&i_.i);
                } while (*(_BYTE*)i_.i != 0);
              }
            }
            else if (v67[2] != 0) {
              v72 = 0;
              do {
                if (v72 >= v71) {
                  break;
                }
                if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                  break;
                }
                v72 += Registration_a520f0((__int64)v19, (char**)&i_.i);
              } while (*(_BYTE*)i_.i != 0);
            }
          }
        }
        goto LABEL_97;
      }
      if ((unsigned int)v48 > 7) {
        goto LABEL_97;
      }
      v76 = *(_QWORD*)v19 + 24LL * (unsigned int)v48;
      v77 = *(_BYTE*)(v76 + 14704);
      v78 = *(const char**)(v76 + 14720);
      v79 = (const char*)(v76 + 14705);
      if ((v77 & 1) != 0) {
        v80 = v78;
      }
      else {
        v80 = v79;
      }
      v81 = GameRoutine_1a09c70(v80);
      if (v81 < 0xFFFFFFFFFFFFFFF7LL) {
        v82 = v81;
        if (v81 >= 0x17) {
          if ((v81 | 7) == 0x17) {
            v109 = 26;
          }
          else {
            v109 = (v81 | 7) + 1;
          }
          v83 = (const char*)fw_memory_HeapManager_Allocate(
              fw_memory_g_heap_manager, v109, 16, 0);
          i_.v254 = v82;
          i_.v255 = v83;
          i_.i = (unsigned __int64*)(v109 | 1);
        }
        else {
          v83 = (char*)&i_.i + 1;
          LOBYTE(i_.i) = 2 * v81;
          if (v81 == 0) {
          LABEL_228:
            v83[v82] = 0;
            v251_.v251[2] = 0;
            *(_WORD*)v249_.v249 = 0;
            *(_WORD*)v251_.v251 = 11266;
            GameRoutine_112cc60((__int64)&i_.i, v251_.v251, v249_.v249);
            if ((v249_.v249[0] & 1) != 0 && v249_.v250 != 0) {
              v110 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v110 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v110, v249_.v250);
            }
            v251_.v251[2] = 0;
            *(_WORD*)v249_.v249 = 0;
            *(_WORD*)v251_.v251 = 11778;
            GameRoutine_112cc60((__int64)&i_.i, v251_.v251, v249_.v249);
            if ((v249_.v249[0] & 1) != 0 && v249_.v250 != 0) {
              v111 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v111 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v111, v249_.v250);
            }
            v251_.v251[2] = 0;
            *(_WORD*)v249_.v249 = 0;
            *(_WORD*)v251_.v251 = 8194;
            GameRoutine_112cc60((__int64)&i_.i, v251_.v251, v249_.v249);
            if ((v249_.v249[0] & 1) != 0 && v249_.v250 != 0) {
              v112 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v112 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v112, v249_.v250);
            }
            *(_QWORD*)v249_.v249 = 0;
            if (((unsigned __int8)i_.i & 1) != 0) {
              v113 = i_.v255;
            }
            else {
              v113 = (char*)&i_.i + 1;
            }
            v114 = GameRoutine_1a0a890(v113, (__int64)v249_.v249, 0);
            if (**(_BYTE**)v249_.v249 == 0) {
              v115 = v46 + 1;
              v116 = *v46;
              v117 = (unsigned __int16*)((char*)v46 + v116 + 2);
              if (v114 == 1) {
                v118 = (char*)v46;
              }
              else {
                v118 = (char*)v46 + v116 + 2;
              }
              v121 = *v117;
              v119 = v117 + 1;
              v120 = v121;
              if (v114 != 1) {
                v115 = v119;
              }
              *(_QWORD*)v251_.v251 = v115;
              v122 = (unsigned __int8)v118[2];
              if (v114 != 1) {
                LOWORD(v116) = v120;
              }
              v123 = (unsigned __int16)v116;
              if ((unsigned __int16)v116 == 0xFFFF) {
                if (v122 != 0) {
                  do {
                    if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                      break;
                    }
                    Registration_a520f0((__int64)v19, (char**)v251_.v251);
                  } while (**(_BYTE**)v251_.v251 != 0);
                }
              }
              else if (v122 != 0) {
                v124 = 0;
                do {
                  if (v124 >= v123) {
                    break;
                  }
                  if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
                    break;
                  }
                  v124 += Registration_a520f0((__int64)v19, (char**)v251_.v251);
                } while (**(_BYTE**)v251_.v251 != 0);
              }
            }
            goto LABEL_561;
          }
        }
        GameRoutine_1a0b940((__int64)v83, (__int64)v80, v82);
        goto LABEL_228;
      }
    LABEL_574:
      String_60a1d0();
    }
    if (v47 <= 1) {
      if (v47 != 0) {
        if ((unsigned int)v48 >= 8) {
          v51 = 0;
        }
        else {
          v51 = v48;
        }
        v52 = *(_QWORD*)v19 + 24LL * v51;
        v53 = *(_BYTE*)(v52 + 14704);
        v54 = *(unsigned __int64**)(v52 + 14720);
        v55 = (unsigned __int64*)(v52 + 14705);
        if ((v53 & 1) != 0) {
          v55 = v54;
        }
        if (v55 != nullptr) {
          for (i_.i = v55; *(_BYTE*)i_.i != 0;
               Registration_a520f0((__int64)v19, (char**)&i_.i)) {
            if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
              break;
            }
          }
        }
        goto LABEL_97;
      }
      if (v48 == 3) {
        v56 = v50;
        if ((signed __int32)(v19[8] + v50) >= (signed __int32)v19[9]) {
          goto LABEL_97;
        }
        v73 = *((_QWORD*)v19 + 6);
      }
      else {
        if (v48 != 0) {
          goto LABEL_97;
        }
        v56 = v50;
        if ((signed __int32)(v19[8] + v50) >= (signed __int32)v19[9]) {
          goto LABEL_97;
        }
        v73 = *((_QWORD*)v19 + 6);
      }
      GameRoutine_1a0b950(v73, v44, v50);
      v57 = *((_QWORD*)v19 + 6) + v50;
    LABEL_212:
      *((_QWORD*)v19 + 6) = v57;
      v19[8] += v56;
      goto LABEL_97;
    }
    if (v47 != 2) {
      v56 = v50;
      if ((signed __int32)(v19[8] + v50) >= (signed __int32)v19[9]) {
        goto LABEL_97;
      }
      GameRoutine_1a0b950(*((_QWORD*)v19 + 6), v44, v50);
      v57 = *((_QWORD*)v19 + 6) + v50;
      goto LABEL_212;
    }
    if (v48 != 1) {
      if (v48 == 0) {
        v74 = (unsigned __int64*)GameRoutine_714ee0();
        if (v74 != nullptr) {
          for (i_.i = v74; *(_BYTE*)i_.i != 0;
               Registration_a520f0((__int64)v19, (char**)&i_.i)) {
            if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
              break;
            }
          }
        }
      }
      goto LABEL_97;
    }
    v103 = game_GameModeData_instance_;
    if (game_GameModeData_instance_ != 0) {
      v103 = *(unsigned __int8*)(game_GameModeData_instance_ + 15);
    }
    v104 = game_HashString((__int64)*(&game_g_hero_ids + v103));
    if (v104 == 0) {
      goto LABEL_463;
    }
    v105 = *(_QWORD*)(GameData_21c99c8 + 96);
    if (v105 == 0 | *(_QWORD*)(GameData_21c99c8 + 112) == 0) {
      goto LABEL_463;
    }
    v107 = v105 - 1;
    if ((v105 & (v105 - 1)) != 0) {
      v108 = v104;
      if (v104 >= v105) {
        v108 = v104 % v105;
      }
    }
    else {
      v108 = v107 & v104;
    }
    v216 = *(_QWORD**)(*(_QWORD*)(GameData_21c99c8 + 88) + 8 * v108);
    if (v216 == nullptr || (v217 = (_QWORD*)*v216) == nullptr) {
    LABEL_463:
      v219 = nullptr;
      goto LABEL_464;
    }
    if ((v105 & v107) == 0) {
      while (1) {
        v220 = v217[1];
        if (v220 == v104) {
          if (v217[2] == v104) {
            goto LABEL_521;
          }
        }
        else if ((v220 & v107) != v108) {
          goto LABEL_463;
        }
        v217 = (_QWORD*)*v217;
        v219 = nullptr;
        if (v217 == nullptr) {
          goto LABEL_464;
        }
      }
    }
    while (1) {
      v218 = v217[1];
      if (v218 == v104) {
        break;
      }
      if (v218 >= v105) {
        v218 %= v105;
      }
      if (v218 != v108) {
        goto LABEL_463;
      }
    LABEL_453:
      v217 = (_QWORD*)*v217;
      if (v217 == nullptr) {
        goto LABEL_463;
      }
    }
    if (v217[2] != v104) {
      goto LABEL_453;
    }
  LABEL_521:
    v219 = (_QWORD*)v217[3];
  LABEL_464:
    v221 = msg_MessageManager_empty_text_;
    v222 = GameRoutine_1a09c70(msg_MessageManager_empty_text_);
    if (v222 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_574;
    }
    v223 = v222;
    if (v222 >= 0x17) {
      if ((v222 | 7) == 0x17) {
        v225 = 26;
      }
      else {
        v225 = (v222 | 7) + 1;
      }
      v224 = (const char*)fw_memory_HeapManager_Allocate(
          fw_memory_g_heap_manager, v225, 16, 0);
      i_.v254 = v223;
      i_.v255 = v224;
      i_.i = (unsigned __int64*)(v225 | 1);
      goto LABEL_472;
    }
    v224 = (char*)&i_.i + 1;
    LOBYTE(i_.i) = 2 * v222;
    if (v222 != 0) {
    LABEL_472:
      GameRoutine_1a0b940((__int64)v224, (__int64)v221, v223);
    }
    v224[v223] = 0;
    if (v219 != nullptr) {
      v226 = (const char*)GameRoutine_67ed20(v219);
      GameRoutine_60a020((__int64)&i_.i, v226);
    }
    v227 = i_.v255;
    v228 = (unsigned __int8)i_.i & 1;
    if (((unsigned __int8)i_.i & 1) == 0) {
      v227 = (char*)&i_.i + 1;
    }
    if (v227 != nullptr) {
      *(_QWORD*)v251_.v251 = v227;
      if (*v227 != 0) {
        do {
          if ((signed __int32)v19[8] >= (signed __int32)v19[9]) {
            break;
          }
          Registration_a520f0((__int64)v19, (char**)v251_.v251);
        } while (**(_BYTE**)v251_.v251 != 0);
        v228 = (unsigned __int8)i_.i & 1;
      }
    }
    if (v228 != 0) {
    LABEL_562:
      if (i_.v255 != nullptr) {
        v243 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v243 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v243, (__int64)i_.v255);
      }
    }
  LABEL_97:
    if ((signed __int32)v19[8] < (signed __int32)v19[9]) {
      continue;
    }
    break;
  }
  v36 = v246_.v246 & 1;
LABEL_567:
  **((_BYTE**)v19 + 6) = 0;
  if (v36 != 0 && v246_.v248 != nullptr) {
    v244 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v244 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v244,
                                  (__int64)v246_.v248);
  }
  result = a1 + 3648LL * *(int*)(a1 + 14592) + 1824LL * v245;
  --*(_DWORD*)(a1 + 14596);
  return result;
}

__attribute__((swiftcall)) void task_17d73a0(PSEUDO_X8 x8_, int a1)
{
  __int64* a2 = (__int64*)PSEUDO_X8_VALUE(x8_);
  unsigned __int64 v3;
  unsigned __int64 v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  char* v9;
  char* v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char* v19;
  char* v20;
  char v21;
  unsigned __int64 result;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  struct {
    char v27[3];
    _BYTE v28[5];
  } v27_;

  v3 = 0;
  do {
    v4 = v3 + 1;
    v27_.v27[v3] = a1 % 10 + 48;
    if ((unsigned int)(a1 - 10) > 0xFFFFFFEC) {
      break;
    }
    a1 /= 10;
  } while (v3++ < 0x1D);
  v27_.v27[v4] = 0;
  if (v4 != 1) {
    v6 = (v4 >> 1) & 7;
    if ((v4 >> 1) - 1 < 7) {
      v7 = 0;
      if (v6 == 0) {
        goto LABEL_14;
      }
      goto LABEL_12;
    }
    v8 = 0;
    v9 = v27_.v28;
    do {
      v10 = &v27_.v27[v4 + v8];
      v8 -= 8;
      v11 = *(v10 - 1);
      *(v10 - 1) = *(v9 - 3);
      *(v9 - 3) = v11;
      v12 = *(v10 - 2);
      *(v10 - 2) = *(v9 - 2);
      *(v9 - 2) = v12;
      v13 = *(v10 - 3);
      *(v10 - 3) = *(v9 - 1);
      *(v9 - 1) = v13;
      v14 = *(v10 - 4);
      *(v10 - 4) = *v9;
      *v9 = v14;
      v15 = *(v10 - 5);
      *(v10 - 5) = v9[1];
      v9[1] = v15;
      v16 = *(v10 - 6);
      *(v10 - 6) = v9[2];
      v9[2] = v16;
      v17 = *(v10 - 7);
      *(v10 - 7) = v9[3];
      v9[3] = v17;
      v18 = *(v10 - 8);
      *(v10 - 8) = v9[4];
      v9[4] = v18;
      v9 += 8;
    } while (-8LL * (v4 >> 4) != v8);
    v7 = -v8;
    v4 += v8;
    if (v6 != 0) {
    LABEL_12:
      v19 = &v27_.v27[v7];
      v20 = &v27_.v27[v4 - 1];
      do {
        v21 = *v20;
        --v6;
        *v20-- = *v19;
        *v19++ = v21;
      } while (v6 != 0);
    }
  }
LABEL_14:
  result = GameRoutine_1a09c70(v27_.v27);
  if (result >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v23 = result;
  if (result >= 0x17) {
    if ((result | 7) == 0x17) {
      v25 = 26;
    }
    else {
      v25 = (result | 7) + 1;
    }
    v26 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v25, 16, 0);
    a2[1] = v23;
    a2[2] = v26;
    *a2 = v25 | 1;
    v24 = v26;
  }
  else {
    *(_BYTE*)a2 = 2 * result;
    v24 = (__int64)a2 + 1;
    if (result == 0) {
      goto LABEL_23;
    }
  }
  result = GameRoutine_1a0b950(v24, (__int64)v27_.v27, v23);
LABEL_23:
  *(_BYTE*)(v24 + v23) = 0;
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void task_17d7840(PSEUDO_X8 x8_, signed int a1,
                                             int a2, unsigned __int8* a3)
{
  __int64* a4 = (__int64*)PSEUDO_X8_VALUE(x8_);
  int v4;
  signed int v5;
  char v6;
  int v7;
  unsigned __int64 v8;
  int v9;
  unsigned __int64 v10;
  bool v11;
  int v13;
  unsigned int v14;
  unsigned __int64 result;
  unsigned __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  char* v23;
  char v24;
  char* v25;
  char v26;
  char v27;
  char v28;
  char v29;
  char v30;
  char v31;
  char v32;
  char* v33;
  unsigned __int64 v34;
  char* v35;
  char* v36;
  __int64 v37;
  char v38;
  unsigned __int64 v39;
  char* v40;
  __int64 v41;
  __int64 v42;
  struct {
    __int64 v43;
    unsigned __int64 v44;
    char* v45;
  } v43_;
  char v46[32];

  v4 = *a3;
  if ((unsigned int)(v4 - 2) < 2) {
    switch (a2) {
    case 0:
    case 1:
    case 2:
    case 13:
    case 16:
    case 17:
    case 18:
      v5 = 0;
      v6 = 44;
      {
        X8CALL_X0(unsigned __int64, task_17d75e0((void*)(a4), a1, v5, v6));
        return;
      }
    case 3:
    case 4:
      v5 = 0;
      goto LABEL_25;
    case 5:
      v5 = 10000;
      if (v4 == 3) {
        v6 = 46;
      }
      else {
        v6 = 32;
      }
      {
        X8CALL_X0(unsigned __int64, task_17d75e0((void*)(a4), a1, v5, v6));
        return;
      }
    case 6:
    case 11:
      v5 = 10000;
      v6 = 46;
      {
        X8CALL_X0(unsigned __int64, task_17d75e0((void*)(a4), a1, v5, v6));
        return;
      }
    case 7:
    case 8:
    case 9:
    case 12:
      v5 = 10000;
    LABEL_25:
      v6 = 32;
      {
        X8CALL_X0(unsigned __int64, task_17d75e0((void*)(a4), a1, v5, v6));
        return;
      }
    case 10:
      v5 = 0;
      v6 = 46;
      {
        X8CALL_X0(unsigned __int64, task_17d75e0((void*)(a4), a1, v5, v6));
        return;
      }
    case 14:
    case 15: {
      X8CALL_X0(unsigned __int64, task_17d73a0((void*)(a4), a1));
      return;
    }
    default:
      __builtin_trap();
    }
  }
  if (v4 != 1) {
    X8CALL_X0(unsigned __int64, task_17d73a0((void*)(a4), a1));
    return;
  }
  v7 = a3[12];
  v8 = 0;
  if (*((int*)a3 + 1) >= 30) {
    v9 = 30;
  }
  else {
    v9 = *((_DWORD*)a3 + 1);
  }
  do {
    v10 = v8 + 1;
    v46[v8] = a1 % 10 + 48;
    if ((unsigned int)(a1 - 10) > 0xFFFFFFEC) {
      break;
    }
    a1 /= 10;
    v11 = v8++ >= 0x1D;
  } while (!v11);
  if (v9 <= (int)v10) {
    v14 = v10;
  }
  else {
    if (v7 != 0) {
      v13 = 48;
    }
    else {
      v13 = 32;
    }
    GameRoutine_1a0ba50((__int64)&v46[v10], v13,
                        (unsigned int)(~(int)v10 + v9) + 1LL);
    v14 = v9;
  }
  v16 = v14;
  v46[v14] = 0;
  if (v14 >= 2) {
    v17 = ((unsigned __int64)v14 >> 1) & 7;
    if (((unsigned int)v16 >> 1) - 1 < 7) {
      v18 = 0;
      if (v17 == 0) {
        goto LABEL_38;
      }
      goto LABEL_32;
    }
    v18 = 0;
    if (v9 <= (int)v10) {
      v19 = (unsigned int)v10;
    }
    else {
      v19 = (unsigned int)v9;
    }
    v20 = v19 >> 1;
    v21 = v19 - 8;
    v22 = v20 & 0x7FFFFFF8;
    do {
      v23 = &v46[v21 + 7];
      v24 = v46[v21 + 7];
      *v23 = v46[v18];
      v25 = &v46[v18 + 7];
      v46[v18] = v24;
      v26 = v46[v18 + 1];
      v18 += 8;
      v27 = v46[v21 + 6];
      *(v23 - 1) = v26;
      *(v25 - 6) = v27;
      v28 = v46[v21 + 5];
      *(v23 - 2) = *(v25 - 5);
      *(v25 - 5) = v28;
      v29 = v46[v21 + 4];
      *(v23 - 3) = *(v25 - 4);
      *(v25 - 4) = v29;
      v30 = v46[v21 + 3];
      *(v23 - 4) = *(v25 - 3);
      *(v25 - 3) = v30;
      v31 = v46[v21 + 2];
      *(v23 - 5) = *(v25 - 2);
      *(v25 - 2) = v31;
      v32 = v46[v21 + 1];
      *(v23 - 6) = *(v25 - 1);
      *(v25 - 1) = v32;
      LOBYTE(v23) = v46[v21];
      v46[v21] = *v25;
      v21 -= 8LL;
      *v25 = (char)v23;
    } while (v22 != v18);
    v16 = v21 + 8;
    if (v17 != 0) {
    LABEL_32:
      v33 = &v46[v16];
      if (v9 <= (int)v10) {
        v34 = (unsigned int)v10;
      }
      else {
        v34 = (unsigned int)v9;
      }
      v35 = &v46[v18];
      v36 = v33 - 1;
      v37 = -(__int64)((v34 >> 1) & 7);
      do {
        v38 = *v36;
        v11 = __CFADD__(v37++, 1);
        *v36-- = *v35;
        *v35++ = v38;
      } while (!v11);
    }
  }
LABEL_38:
  result = GameRoutine_1a09c70(v46);
  if (result >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v39 = result;
  if (result >= 0x17) {
    if ((result | 7) == 0x17) {
      v41 = 26;
    }
    else {
      v41 = (result | 7) + 1;
    }
    v40 = (char*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v41,
                                                16, 0);
    v43_.v44 = v39;
    v43_.v45 = v40;
    v43_.v43 = v41 | 1;
  }
  else {
    LOBYTE(v43_.v43) = 2 * result;
    v40 = (char*)&v43_.v43 + 1;
    if (result == 0) {
      goto LABEL_47;
    }
  }
  result = GameRoutine_1a0b950((__int64)v40, (__int64)v46, v39);
LABEL_47:
  v40[v39] = 0;
  v42 = v43_.v44;
  *a4 = v43_.v43;
  a4[1] = v42;
  a4[2] = (__int64)v43_.v45;
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void task_17d75e0(PSEUDO_X8 x8_, unsigned int a1,
                                             signed int a2, char a3)
{
  __int64* a4 = (__int64*)PSEUDO_X8_VALUE(x8_);
  unsigned __int64 result;
  int v6;
  unsigned __int64 v7;
  bool v8;
  unsigned int v9;
  char v10;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  char* v15;
  char* v16;
  char v17;
  char v18;
  char v19;
  char v20;
  char v21;
  char v22;
  char v23;
  char v24;
  char* v25;
  char* v26;
  char v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  struct {
    char v32[3];
    _BYTE v33[29];
  } v32_;

  if ((int)a1 < a2) {
    X8CALL_X0(unsigned __int64, task_17d73a0((void*)(a4), a1));
    return;
  }
  v6 = 3;
  v7 = 0;
  do {
    v8 = (_DWORD)v7 == v6;
    if ((_DWORD)v7 == v6) {
      v6 += 4;
    }
    v9 = a1 + 246 * (a1 / 0xA);
    if (!v8) {
      a1 /= 0xAu;
    }
    v10 = v9 + 48;
    if (v8) {
      v10 = a3;
    }
    v32_.v32[v7] = v10;
  } while (a1 != 0 & v7++ < 0x1D);
  v32_.v32[v7] = 0;
  if (v7 != 1) {
    v12 = (v7 >> 1) & 7;
    if ((v7 >> 1) - 1 < 7) {
      v13 = 0;
      if (v12 == 0) {
        goto LABEL_25;
      }
      goto LABEL_23;
    }
    v14 = 0;
    v15 = v32_.v33;
    do {
      v16 = &v32_.v32[v7 + v14];
      v14 -= 8;
      v17 = *(v16 - 1);
      *(v16 - 1) = *(v15 - 3);
      *(v15 - 3) = v17;
      v18 = *(v16 - 2);
      *(v16 - 2) = *(v15 - 2);
      *(v15 - 2) = v18;
      v19 = *(v16 - 3);
      *(v16 - 3) = *(v15 - 1);
      *(v15 - 1) = v19;
      v20 = *(v16 - 4);
      *(v16 - 4) = *v15;
      *v15 = v20;
      v21 = *(v16 - 5);
      *(v16 - 5) = v15[1];
      v15[1] = v21;
      v22 = *(v16 - 6);
      *(v16 - 6) = v15[2];
      v15[2] = v22;
      v23 = *(v16 - 7);
      *(v16 - 7) = v15[3];
      v15[3] = v23;
      v24 = *(v16 - 8);
      *(v16 - 8) = v15[4];
      v15[4] = v24;
      v15 += 8;
    } while (-8LL * (v7 >> 4) != v14);
    v13 = -v14;
    v7 += v14;
    if (v12 != 0) {
    LABEL_23:
      v25 = &v32_.v32[v13];
      v26 = &v32_.v32[v7 - 1];
      do {
        v27 = *v26;
        --v12;
        *v26-- = *v25;
        *v25++ = v27;
      } while (v12 != 0);
    }
  }
LABEL_25:
  result = GameRoutine_1a09c70(v32_.v32);
  if (result >= 0xFFFFFFFFFFFFFFF7LL) {
    GameRoutine_60a1d0();
  }
  v28 = result;
  if (result >= 0x17) {
    if ((result | 7) == 0x17) {
      v30 = 26;
    }
    else {
      v30 = (result | 7) + 1;
    }
    v31 = GameRoutine_651b90(GameData_2265ee0, v30, 16, 0);
    a4[1] = v28;
    a4[2] = v31;
    *a4 = v30 | 1;
    v29 = v31;
  }
  else {
    *(_BYTE*)a4 = 2 * result;
    v29 = (__int64)a4 + 1;
    if (result == 0) {
      goto LABEL_34;
    }
  }
  result = GameRoutine_1a0b950(v29, (__int64)v32_.v32, v28);
LABEL_34:
  *(_BYTE*)(v29 + v28) = 0;
  {
    result;
    return;
  }
}

#pragma GCC visibility pop
