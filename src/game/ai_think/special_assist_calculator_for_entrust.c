#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 SpecialAssistCalculatorForEntrust_Destructor(__int64 a1, int a2,
                                                     int a3);
__int64 AIThink_129d080(__int64 result, __int64, int, __int64, int, int);
__int64 GameRoutine_747df0(__int64, int, int, unsigned __int8);
__int64 game_Unit_GetJob(__int64);
__int64 game_Unit_GetParam(__int64, __int64, int);
bool game_HasActiveSkill_843420(_DWORD*, __int64);
extern __int64* GameData_212c878[6];
extern __int64* GameData_212ce90[3];
extern __int64* GameData_212ce98[2];
extern __int64* GameData_212d328;
extern __int64 GameData_21306a0[7];
extern __int64 GameData_21ca300;
extern __int64 GameData_21ca310;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char GameData_1bb7384[2];
void AIDeploy_1274c80(_QWORD*, __int64, int, unsigned int*);
void GameRoutine_74cd60(__int64*);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_ai_think_129bb80(__int64 a1, __int64 a2);

__int64 SpecialAssistCalculatorForEntrust_Destructor(__int64 a1, int a2, int a3)
{
  __int64 v3;

  v3 = *(_QWORD*)(a1 + 64);
  if (*(_BYTE*)(v3 + 128) == 1) {
    return (*(_DWORD*)(v3 + 4LL * ((a2 + 32 * a3) >> 5)) >> a2) & 1;
  }
  else {
    return 1;
  }
}

void game_ai_think_129bb80(__int64 a1, __int64 a2)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64 v2;
  unsigned int v3;
  __int64 v4;
  int v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  _BYTE* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  _QWORD* v17;
  __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  __int64 v24;
  float v25;
  _QWORD* v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  unsigned __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  _QWORD* v36;
  _QWORD* v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  unsigned __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  unsigned __int64 v54;
  unsigned __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64* v63;
  int v64;
  __int64* v65;
  __int64 v66;
  unsigned __int8 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  int v72;
  int v73;
  int v74;
  int v75;
  unsigned int v76;
  char v77;
  char v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  unsigned int v84;
  unsigned __int8* v85;
  int v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  int v93;
  bool v94;
  char v95;
  int v96;
  int v97;
  bool v98;
  int v99;
  int v100;
  int v101;
  int v102;
  int v103;
  unsigned int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  unsigned int v109;
  int v110;
  int v111;
  __int64 v112;
  __int64 v113;
  int v114;
  int v115;
  int v116;
  int v117;
  unsigned int v118;
  char v119;
  char v120;
  int v121;
  int v122;
  int v123;
  int v124;
  int v125;
  int v126;
  unsigned int v127;
  __int64 v128;
  __int64 v129;
  __int64 v130;
  __int64 v131;
  __int64 v132;
  int v133;
  int v134;
  int v135;
  int v136;
  unsigned int v137;
  char v138;
  char v139;
  int v140;
  int v141;
  int v142;
  int v143;
  int v144;
  int v145;
  unsigned int v146;
  __int64 v147;
  unsigned __int8 v148;
  __int64 v149;
  __int64 v150;
  int v151;
  int v152;
  int v153;
  int v154;
  unsigned int v155;
  char v156;
  char v157;
  int v158;
  int v159;
  int v160;
  int v161;
  int v162;
  int v163;
  unsigned int v164;
  int v165;
  bool v166;
  __int64 v167;
  __int64 v168;
  unsigned __int64 v169;
  __int64 v170;
  int v171;
  int v172;
  int v173;
  int v174;
  int v175;
  int v176;
  int v177;
  __int64 i;
  int v180;
  int v181;
  int v182;
  int v183;
  unsigned int v184;
  char v185;
  char v186;
  int v187;
  __int64 v188;
  int v189;
  int v190;
  int v191;
  int v192;
  int v193;
  int v194;
  unsigned int v195;
  int v196;
  __int64 v197;
  int v198;
  int v199;
  int v200;
  int v201;
  int v202;
  char v203;
  char v204;
  int v205;
  int v206;
  int v207;
  int v208;
  unsigned int v209;
  int v210;
  int v211;
  int v212;
  int v213;
  unsigned int v214;
  int v215;
  __int64 v216;
  __int64 v217;
  bool v218;
  __int64 v219;
  int v220;
  int v221;
  __int64 v222;
  __int64 v223;
  unsigned __int64 v224;
  __int64 v225;
  int v226;
  int v227;
  unsigned int v228;
  int v229;
  int v230;
  int v231;
  int v232;
  int v233;
  int v234;
  int v235;
  int v236;
  unsigned int v237;
  unsigned int v238;
  int v239;
  __int64 v240;
  __int64 v241;
  int v242;
  int v243;
  int v244;
  int v245;
  int v246;
  int v247;
  __int64 v248;
  int v249;
  int v250;
  struct {
    unsigned int v251;
    char v252;
    char gap77_[3];
    char v253;
    char gap81_[3];
    char v254;
  } v251_;
  struct {
    int v255;
    int v256;
  } v255_;

  v2 = a1;
  v242 = *(char*)(a2 + 585);
  if ((unsigned int)(*(char*)(a2 + 584) + 32 * v242) >= 0x400) {
    v3 = 0;
  }
  else {
    v3 = *(char*)(a2 + 584) + 32 * v242;
  }
  v4 = *(_QWORD*)(*(_QWORD*)(a1 + 56) + 8LL * v3);
  if ((v4 & 1) == 0) {
    v5 = *(_DWORD*)(a1 + 24);
    v6 = a2;
    v247 = *(char*)(a2 + 584);
    if (v5 == 4) {
      v7 = *(_QWORD*)(a2 + 440);
      if (v7 == 0 || *(_BYTE*)(v7 + 16) != 0) {
        goto LABEL_13;
      }
      v8 = *(__int16*)(a2 + 492);
      v251_.v252 = 0;
      v9 = *(unsigned __int8*)(*GameData_212ce90[0] + 25);
      if (100 * v8 /
              (int)game_Unit_GetParam(a2, (__int64)&(unsigned char){0}, 1) <
          (signed __int32)*(_DWORD*)&GameData_1bb7384[4 * v9]) {
        goto LABEL_249;
      }
      v5 = *(_DWORD*)(v2 + 24);
    }
    if ((v5 & 0xFFFFFFFD) != 1) {
      goto LABEL_14;
    }
    v10 = *(_QWORD*)(v6 + 440);
    if (v10 != 0 && *(_BYTE*)(v10 + 16) == 0) {
      v196 = *(__int16*)(v6 + 492);
      v251_.v253 = 0;
      v197 = *(unsigned __int8*)(*GameData_212ce90[0] + 25);
      if (100 * v196 /
              (int)game_Unit_GetParam(v6, (__int64)&(unsigned char){0}, 1) >=
          (signed __int32)*(_DWORD*)&GameData_1bb7384[4 * v197]) {
      LABEL_14:
        v11 = (_BYTE*)(v6 + 847);
        v12 = 2;
        v13 = *GameData_212c878[0];
        while (1) {
          if (*(_WORD*)(v11 - 19) != 0 && (*(v11 - 16) & 1) != 0 &&
              *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v13 + 64) +
                                             8LL * *(unsigned __int16*)(v11 -
                                                                        19)) +
                                  72LL) < 8u) {
            LODWORD(v12) = v12 - 2;
            goto LABEL_31;
          }
          if (*(_WORD*)(v11 - 11) != 0 && (*(v11 - 8) & 1) != 0 &&
              *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v13 + 64) +
                                             8LL * *(unsigned __int16*)(v11 -
                                                                        11)) +
                                  72LL) < 8u) {
            break;
          }
          if (*(_WORD*)(v11 - 3) != 0 && (*v11 & 1) != 0 &&
              *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v13 + 64) +
                                             8LL * *(unsigned __int16*)(v11 -
                                                                        3)) +
                                  72LL) < 8u) {
            goto LABEL_31;
          }
          v12 += 3;
          v11 += 24;
          if (v12 == 32) {
            LODWORD(v12) = -1;
            goto LABEL_31;
          }
        }
        LODWORD(v12) = v12 - 1;
      LABEL_31:
        v14 = *(_QWORD*)(v2 + 104);
        *(_DWORD*)(v2 + 76) = 0;
        v240 = v2;
        if (v14 != 0) {
          v15 = *(_QWORD**)(v2 + 96);
          if (v15 != nullptr) {
            v16 = fw_memory_g_heap_manager_ptr;
            do {
              v17 = (_QWORD*)*v15;
              if (*(_QWORD*)(*(_QWORD*)v16 + 200LL) != 0) {
                v18 = 128;
              }
              else {
                v18 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v16 + v18, (__int64)v15);
              v15 = v17;
            } while (v17 != nullptr);
          }
          v19 = *(_QWORD*)(v2 + 88);
          *(_QWORD*)(v2 + 96) = 0;
          if (v19 != 0) {
            v20 = v19 & 7;
            if (v19 >= 8) {
              v22 = v19 & 0xFFFFFFFFFFFFFFF8LL;
              v21 = 0;
              do {
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21) = 0;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21 + 8) = 0;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21 + 16) = 0;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21 + 24) = 0;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21 + 32) = 0;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21 + 40) = 0;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + 8 * v21 + 48) = 0;
                v23 = *(_QWORD*)(v2 + 80) + 8 * v21;
                v21 += 8;
                *(_QWORD*)(v23 + 56) = 0;
              } while (v22 != v21);
            }
            else {
              v21 = 0;
            }
            if (v20 != 0) {
              v24 = 8 * v21;
              do {
                --v20;
                *(_QWORD*)(*(_QWORD*)(v2 + 80) + v24) = 0;
                v24 += 8;
              } while (v20 != 0);
            }
          }
          *(_QWORD*)(v2 + 104) = 0;
        }
        v251_.v254 = 0;
        v25 = (float)(int)game_Unit_GetParam(v6, (__int64)&(unsigned char){0},
                                             1) /
              0x1.8000000000000p+1f;
        if (v25 > 0x1.4000000000000p+3f) {
          v25 = 0x1.4000000000000p+3f;
        }
        *(float*)(v2 + 72) = v25;
        v26 = *(_QWORD**)GameData_21306a0[0];
        v27 = *(_QWORD*)(*(_QWORD*)GameData_21306a0[0] + 10752LL);
        v28 = *(_QWORD*)(*(_QWORD*)GameData_21306a0[0] + 10744LL);
        v29 = ((v27 - v28) << 6) - 1;
        if (v27 == v28) {
          v29 = 0;
        }
        v30 = v26[1347] + v26[1346];
        if (v29 == v30) {
          GameRoutine_74cd60(v26 + 1342);
          v28 = v26[1343];
          v30 = v26[1347] + v26[1346];
        }
        *(_QWORD*)(*(_QWORD*)(v28 + 8 * (v30 >> 9)) + 8 * (v30 & 0x1FF)) =
            v26[1];
        v26[1] = v26 + 672;
        v31 = v26[2618];
        v32 = v26[2617];
        v33 = v26[2621];
        v34 = ((v31 - v32) << 6) - 1;
        if (v31 == v32) {
          v34 = 0;
        }
        ++v26[1347];
        v35 = v33 + v26[2620];
        if (v34 == v35) {
          GameRoutine_74cd60(v26 + 2616);
          v32 = v26[2617];
          v35 = v26[2621] + v26[2620];
        }
        *(_QWORD*)(*(_QWORD*)(v32 + 8 * (v35 >> 9)) + 8 * (v35 & 0x1FF)) =
            v26[1610];
        v26[1610] = v26 + 2281;
        ++v26[2621];
        v251_.v251 = 5242882;
        v36 = (_QWORD*)GameData_21306a0[0];
        AIDeploy_1274c80(*(_QWORD**)GameData_21306a0[0], v6, -1, &v251_.v251);
        v37 = (_QWORD*)*v36;
        v38 = v37[1347];
        v39 = v37[1346];
        v40 = v37[1343];
        v41 = v37[1344];
        v166 = v41 == v40;
        v42 = v38 - 1 + v39;
        v43 = v42 >> 9;
        v44 = v42 & 0x1FF;
        v45 = ((v41 - v40) << 6) - 1;
        v46 = *(_QWORD*)(v40 + 8 * v43);
        if (v166) {
          v45 = 0;
        }
        v47 = *(_QWORD*)(v46 + 8 * v44);
        v37[1347] = v38 - 1;
        v37[1] = v47;
        if ((unsigned __int64)(v45 - (v38 + v39) + 1) >= 0x400) {
          v48 = *(_QWORD*)(v41 - 8);
          if (v48 != 0) {
            v49 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v49 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v49, v48);
            v41 = v37[1344];
          }
          v37[1344] = v41 - 8;
        }
        v50 = v37[2621];
        v51 = v37[2620];
        v52 = v37[2617];
        v53 = v37[2618];
        v166 = v53 == v52;
        v54 = v50 - 1 + v51;
        v55 = v54 >> 9;
        v56 = v54 & 0x1FF;
        v57 = ((v53 - v52) << 6) - 1;
        v58 = *(_QWORD*)(v52 + 8 * v55);
        if (v166) {
          v57 = 0;
        }
        v59 = *(_QWORD*)(v58 + 8 * v56);
        v37[2621] = v50 - 1;
        v37[1610] = v59;
        if ((unsigned __int64)(v57 - (v50 + v51) + 1) >= 0x400) {
          v60 = *(_QWORD*)(v53 - 8);
          if (v60 != 0) {
            v61 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v61 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v61, v60);
            v53 = v37[2618];
          }
          v37[2618] = v53 - 8;
        }
        v248 = v6;
        v239 = v12;
        v238 = v3;
        if ((v12 & 0x80000000) == 0) {
          v62 = *(_QWORD*)(v6 + 440);
          if (v62 != 0) {
            v63 = (__int64*)(*(_QWORD*)(GameData_21ca310 + 56) + 556000LL);
            v64 = LOBYTE(v63[3 * *(unsigned __int8*)(v62 + 16) + 2]);
            if (LOBYTE(v63[3 * *(unsigned __int8*)(v62 + 16) + 2]) == 0) {
              goto LABEL_176;
            }
          }
          else {
            v63 = (__int64*)(*(_QWORD*)(GameData_21ca310 + 56) + 556000LL);
            v64 = *(unsigned __int8*)(*(_QWORD*)(GameData_21ca310 + 56) +
                                      556232LL);
            if (*(_BYTE*)(*(_QWORD*)(GameData_21ca310 + 56) + 556232LL) == 0) {
              goto LABEL_176;
            }
          }
          if (v64 != 3) {
            v113 = *v63;
            if (*v63 != 0) {
              do {
                v114 = *(_DWORD*)(v113 + 592);
                v115 = *(char*)(v113 + 584);
                if (v114 <= 1) {
                  v119 = *(_BYTE*)(v113 + 585);
                  v120 = *(_BYTE*)(v113 + 584);
                }
                else {
                  v116 = *(char*)(v113 + 585);
                  v117 = *(char*)(v6 + 585);
                  v118 = 10000;
                  v119 = 0;
                  v120 = 0;
                  v121 = v114 + v116;
                  v122 = v114 + v115;
                  do {
                    v123 = v117 - v116;
                    v124 = *(char*)(v6 + 584) - v115;
                    v125 = *(char*)(v113 + 584);
                    if (v117 - v116 < 0) {
                      v123 = v116 - v117;
                    }
                    do {
                      if (v124 >= 0) {
                        v126 = v124;
                      }
                      else {
                        v126 = -v124;
                      }
                      --v124;
                      v127 = v126 + v123;
                      if (v127 < v118) {
                        v119 = v116;
                        v120 = v125;
                        v118 = v127;
                      }
                      ++v125;
                    } while (v125 < v122);
                    ++v116;
                  } while (v116 < v121);
                }
                if (((*(_DWORD*)(*(_QWORD*)GameData_21306a0[0] +
                                 4LL * ((v120 + 32 * v119) >> 5) + 7496) >>
                      v120) &
                     1) != 0) {
                  AIThink_129d080(v2, v6, v12, v113, v120, v119);
                }
                v113 = *(_QWORD*)(v113 + 432);
              } while (v113 != 0);
              v62 = *(_QWORD*)(v6 + 440);
            }
          }
        LABEL_176:
          v128 = *(_QWORD*)(GameData_21ca310 + 56);
          if (v62 != 0) {
            v129 = v128 + 24LL * *(unsigned __int8*)(v62 + 16) + 556000;
          }
          else {
            v129 = v128 + 556216;
          }
          if (*(_BYTE*)(v129 + 16) != 1 &&
              (v130 = *(_QWORD*)(v128 + 556024)) != 0) {
            do {
              v133 = *(_DWORD*)(v130 + 592);
              v134 = *(char*)(v130 + 584);
              if (v133 <= 1) {
                v138 = *(_BYTE*)(v130 + 585);
                v139 = *(_BYTE*)(v130 + 584);
              }
              else {
                v135 = *(char*)(v130 + 585);
                v136 = *(char*)(v6 + 585);
                v137 = 10000;
                v138 = 0;
                v139 = 0;
                v140 = v133 + v135;
                v141 = v133 + v134;
                do {
                  v142 = v136 - v135;
                  v143 = *(char*)(v6 + 584) - v134;
                  v144 = *(char*)(v130 + 584);
                  if (v136 - v135 < 0) {
                    v142 = v135 - v136;
                  }
                  do {
                    if (v143 >= 0) {
                      v145 = v143;
                    }
                    else {
                      v145 = -v143;
                    }
                    --v143;
                    v146 = v145 + v142;
                    if (v146 < v137) {
                      v138 = v135;
                      v139 = v144;
                      v137 = v146;
                    }
                    ++v144;
                  } while (v144 < v141);
                  ++v135;
                } while (v135 < v140);
              }
              if (((*(_DWORD*)(*(_QWORD*)GameData_21306a0[0] +
                               4LL * ((v139 + 32 * v138) >> 5) + 7496) >>
                    v139) &
                   1) != 0) {
                AIThink_129d080(v2, v6, v12, v130, v139, v138);
              }
              v130 = *(_QWORD*)(v130 + 432);
            } while (v130 != 0);
            v62 = *(_QWORD*)(v6 + 440);
            if (v62 != 0) {
              goto LABEL_182;
            }
          }
          else if (v62 != 0) {
          LABEL_182:
            v131 = *(_QWORD*)(GameData_21ca310 + 56);
            v132 = v131 + 24LL * *(unsigned __int8*)(v62 + 16) + 556000;
          LABEL_201:
            if (*(_BYTE*)(v132 + 16) != 2 &&
                (v147 = *(_QWORD*)(v131 + 556048)) != 0) {
              do {
                v151 = *(_DWORD*)(v147 + 592);
                v152 = *(char*)(v147 + 584);
                if (v151 <= 1) {
                  v156 = *(_BYTE*)(v147 + 585);
                  v157 = *(_BYTE*)(v147 + 584);
                }
                else {
                  v153 = *(char*)(v147 + 585);
                  v154 = *(char*)(v6 + 585);
                  v155 = 10000;
                  v156 = 0;
                  v157 = 0;
                  v158 = v151 + v153;
                  v159 = v151 + v152;
                  do {
                    v160 = v154 - v153;
                    v161 = *(char*)(v6 + 584) - v152;
                    v162 = *(char*)(v147 + 584);
                    if (v154 - v153 < 0) {
                      v160 = v153 - v154;
                    }
                    do {
                      if (v161 >= 0) {
                        v163 = v161;
                      }
                      else {
                        v163 = -v161;
                      }
                      --v161;
                      v164 = v163 + v160;
                      if (v164 < v155) {
                        v156 = v153;
                        v157 = v162;
                        v155 = v164;
                      }
                      ++v162;
                    } while (v162 < v159);
                    ++v153;
                  } while (v153 < v158);
                }
                if (((*(_DWORD*)(*(_QWORD*)GameData_21306a0[0] +
                                 4LL * ((v157 + 32 * v156) >> 5) + 7496) >>
                      v157) &
                     1) != 0) {
                  AIThink_129d080(v2, v6, v12, v147, v157, v156);
                }
                v147 = *(_QWORD*)(v147 + 432);
              } while (v147 != 0);
              v62 = *(_QWORD*)(v6 + 440);
              if (v62 != 0) {
                goto LABEL_204;
              }
            }
            else if (v62 != 0) {
            LABEL_204:
              v148 = *(_BYTE*)(v62 + 16);
              v149 = *(_QWORD*)(GameData_21ca310 + 56);
              v150 = v149 + 24LL * v148 + 556000;
              goto LABEL_223;
            }
            v149 = *(_QWORD*)(GameData_21ca310 + 56);
            v150 = v149 + 556216;
          LABEL_223:
            v165 = *(unsigned __int8*)(v150 + 16);
            v166 = v165 == 0 | v165 == 3;
            if (!v166) {
              for (i = *(_QWORD*)(v149 + 556072); i != 0;
                   i = *(_QWORD*)(i + 432)) {
                v180 = *(_DWORD*)(i + 592);
                v181 = *(char*)(i + 584);
                if (v180 <= 1) {
                  v185 = *(_BYTE*)(i + 585);
                  v189 = v12;
                  v188 = v2;
                  v186 = *(_BYTE*)(i + 584);
                }
                else {
                  v182 = *(char*)(i + 585);
                  v183 = *(char*)(v6 + 585);
                  v184 = 10000;
                  v185 = 0;
                  v186 = 0;
                  v187 = v180 + v182;
                  v189 = v12;
                  v188 = v2;
                  v190 = v180 + v181;
                  do {
                    v191 = v183 - v182;
                    v192 = *(char*)(v6 + 584) - v181;
                    v193 = *(char*)(i + 584);
                    if (v183 - v182 < 0) {
                      v191 = v182 - v183;
                    }
                    do {
                      if (v192 >= 0) {
                        v194 = v192;
                      }
                      else {
                        v194 = -v192;
                      }
                      --v192;
                      v195 = v194 + v191;
                      if (v195 < v184) {
                        v185 = v182;
                        v186 = v193;
                        v184 = v195;
                      }
                      ++v193;
                    } while (v193 < v190);
                    ++v182;
                  } while (v182 < v187);
                }
                if (((*(_DWORD*)(*(_QWORD*)GameData_21306a0[0] +
                                 4LL * ((v186 + 32 * v185) >> 5) + 7496) >>
                      v186) &
                     1) != 0) {
                  AIThink_129d080(v188, v6, v189, i, v186, v185);
                }
              }
            }
          LABEL_228:
            if ((*(_DWORD*)(v2 + 24) & 0xFFFFFFFD) == 1) {
              goto LABEL_247;
            }
            v167 = *(_QWORD*)(game_Unit_GetJob(v248) + 24);
            v168 = *(_QWORD*)(v167 + 576);
            v169 = *(unsigned int*)((char*)(*(__int64 (*)[2])0x28LL) +
                                    (_QWORD)GameData_212d328 + 4);
            v170 = *(_QWORD*)(v167 + 584) - v168;
            v255_.v255 = *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) +
                                    (_QWORD)GameData_212d328 + 4) &
                         0xFFF;
            if (((v169 >> 5) & 0x7F) + 1 <= v170 >> 2 &&
                ((*(_DWORD*)(v168 + 4 * ((v169 >> 5) & 0x7F)) >> v169) & 1) !=
                    0 &&
                game_HasActiveSkill_843420(&v255_.v255, v167 + 576)) {
              goto LABEL_247;
            }
            if (v247 - 4 <= *(unsigned __int8*)(GameData_21ca300 + 28)) {
              v171 = *(unsigned __int8*)(GameData_21ca300 + 28);
            }
            else {
              v171 = v247 - 4;
            }
            v250 = v171;
            if (v242 - 4 <= *(unsigned __int8*)(GameData_21ca300 + 29)) {
              v172 = *(unsigned __int8*)(GameData_21ca300 + 29);
            }
            else {
              v172 = v242 - 4;
            }
            v173 = *(_DWORD*)(v248 + 592);
            v174 = *(unsigned __int8*)(GameData_21ca300 + 31);
            v175 = v247 + v173 + 4;
            v176 = v242 + v173 + 4;
            if (v175 >= *(unsigned __int8*)(GameData_21ca300 + 30)) {
              v177 = *(unsigned __int8*)(GameData_21ca300 + 30);
            }
            else {
              v177 = v175;
            }
            if (v176 < v174) {
              v174 = v176;
            }
            v246 = v174;
            if (v172 > v174 | v171 > v177) {
            LABEL_247:
              v2 = v240;
              v3 = v238;
              if (*(int*)(v240 + 76) >= 2) {
                ++*(_DWORD*)(v240 + 28);
                *(_QWORD*)(*(_QWORD*)(v240 + 56) + 8LL * v238) |= 2uLL;
              }
              goto LABEL_249;
            }
            v244 = v171 - v247;
          LABEL_274:
            v198 = v244;
            v199 = v250;
            v200 = 32 * v172;
            if (v172 - v242 >= 0) {
              v201 = v172 - v242;
            }
            else {
              v201 = v242 - v172;
            }
            while (1) {
              v205 = *(_DWORD*)(v248 + 592);
              if ((unsigned int)(v205 * v205) < 2) {
                v215 = v199 - v247;
                if (v199 - v247 < 0) {
                  v215 = v247 - v199;
                }
                v209 = v215 + v201;
              }
              else {
                if (v205 < 1) {
                  goto LABEL_279;
                }
                v206 = v242;
                v207 = v205 + v242;
                v208 = v205 + v247;
                v209 = 10000;
                do {
                  v210 = v172 - v206;
                  v211 = v198;
                  v212 = v247;
                  if (v172 - v206 < 0) {
                    v210 = v206 - v172;
                  }
                  do {
                    ++v212;
                    if (v211 >= 0) {
                      v213 = v211;
                    }
                    else {
                      v213 = -v211;
                    }
                    --v211;
                    v214 = v213 + v210;
                    if (v214 < v209) {
                      v209 = v214;
                    }
                  } while (v212 < v208);
                  ++v206;
                } while (v206 < v207);
              }
              if (v209 - 5 >= 0xFFFFFFFC) {
                LODWORD(v216) = v199 + v200;
                v216 = (unsigned int)(v199 + v200) >= 0x400
                           ? 0LL
                           : (unsigned int)v216;
                if (*(_BYTE*)(*(_QWORD*)(GameData_21ca300 + 96) + v216 + 8) !=
                    0) {
                  v217 =
                      *(_QWORD*)(GameData_21ca310 + 56) +
                      2224LL * *(unsigned __int8*)(*(_QWORD*)(GameData_21ca300 +
                                                              96) +
                                                   v216 + 8);
                  v218 = *(unsigned __int8*)(*(_QWORD*)(GameData_21ca300 + 96) +
                                             v216 + 8) > 0xFAu ||
                         v217 == 2224;
                  if (!v218 && *(_QWORD*)(v217 - 1832) != 0) {
                    v219 = *(_QWORD*)(v217 - 1784);
                    v220 = v219 != 0 ? *(unsigned __int8*)(v219 + 16) : 9;
                    v221 =
                        *(unsigned __int8*)(*(_QWORD*)(**(_QWORD**)(v240 + 8) +
                                                       440LL) +
                                            16LL);
                    if (v221 != v220) {
                      if (*(_BYTE*)(*(_QWORD*)(**(_QWORD**)(v240 + 8) + 440LL) +
                                    16LL) != 0) {
                        if (v220 != 0 || v221 != 3) {
                        LABEL_316:
                          v222 = *(_QWORD*)(game_Unit_GetJob(v217 - 2224) + 24);
                          v223 = *(_QWORD*)(v222 + 576);
                          v224 = *(
                              unsigned int*)((char*)(*(__int64 (*)[2])0x28LL) +
                                             (_QWORD)GameData_212d328 + 4);
                          v225 = *(_QWORD*)(v222 + 584) - v223;
                          v255_.v256 =
                              *(_DWORD*)((_BYTE*)(*(__int64 (*)[2])0x28LL) +
                                         (_QWORD)GameData_212d328 + 4) &
                              0xFFF;
                          if (((v224 >> 5) & 0x7F) + 1 <= v225 >> 2 &&
                              ((*(_DWORD*)(v223 + 4 * ((v224 >> 5) & 0x7F)) >>
                                v224) &
                               1) != 0 &&
                              game_HasActiveSkill_843420(&v255_.v256,
                                                         v222 + 576)) {
                            v226 = *(_DWORD*)(v217 - 1632);
                            v227 = *(char*)(v217 - 1640);
                            if (v226 < 2) {
                              v202 = v239;
                              v203 = *(_BYTE*)(v217 - 1640);
                              v204 = *(_BYTE*)(v217 - 1639);
                            }
                            else {
                              v202 = v239;
                              v228 = 10000;
                              v204 = 0;
                              v203 = 0;
                              v229 = *(char*)(v217 - 1639);
                              v230 = *(char*)(v248 + 585);
                              v231 = v226 + v229;
                              v232 = v226 + v227;
                              do {
                                v233 = v230 - v229;
                                v234 = *(char*)(v248 + 584) - v227;
                                v235 = *(char*)(v217 - 1640);
                                if (v230 - v229 < 0) {
                                  v233 = v229 - v230;
                                }
                                do {
                                  if (v234 >= 0) {
                                    v236 = v234;
                                  }
                                  else {
                                    v236 = -v234;
                                  }
                                  --v234;
                                  v237 = v236 + v233;
                                  if (v237 < v228) {
                                    v204 = v229;
                                    v203 = v235;
                                    v228 = v237;
                                  }
                                  ++v235;
                                } while (v235 < v232);
                                ++v229;
                              } while (v229 < v231);
                            }
                            AIThink_129d080(v240, v248, v202, v217 - 2224, v203,
                                            v204);
                          }
                        }
                      }
                      else if (v220 != 3) {
                        goto LABEL_316;
                      }
                    }
                  }
                }
              }
            LABEL_279:
              ++v198;
              v94 = v199++ < v177;
              if (!v94) {
                v94 = v172++ < v246;
                if (!v94) {
                  goto LABEL_247;
                }
                goto LABEL_274;
              }
            }
          }
          v131 = *(_QWORD*)(GameData_21ca310 + 56);
          v132 = v131 + 556216;
          goto LABEL_201;
        }
        v241 = 0;
        v65 = GameData_212ce98[0];
        while (1) {
          v66 = *(_QWORD*)(v6 + 440);
          if (v66 != 0) {
            v67 = *(_BYTE*)(v66 + 16);
            v68 = *(_QWORD*)(GameData_21ca310 + 56);
            v69 = v68 + 24LL * v67 + 556000;
          }
          else {
            v68 = *(_QWORD*)(GameData_21ca310 + 56);
            v69 = v68 + 556216;
          }
          v70 = *(unsigned __int8*)(v69 + 16);
          if (v241 == v70) {
            goto LABEL_78;
          }
          if ((_DWORD)v70 != 0) {
            if (v241 == 0 && (_DWORD)v70 == 3) {
              goto LABEL_78;
            }
          }
          else if (v241 == 3) {
            goto LABEL_228;
          }
          v71 = *(_QWORD*)(v68 + 24 * v241 + 556000);
          if (v71 != 0) {
            while (1) {
              v72 = *(_DWORD*)(v71 + 592);
              v73 = *(char*)(v71 + 584);
              if (v72 < 2) {
                v74 = *(char*)(v71 + 585);
                v243 = *(char*)(v71 + 584);
                v245 = v74;
              }
              else {
                v74 = *(char*)(v71 + 585);
                v75 = *(char*)(v6 + 585);
                v76 = 10000;
                v77 = 0;
                v78 = 0;
                v79 = v74;
                do {
                  v80 = v75 - v79;
                  v81 = *(char*)(v6 + 584) - v73;
                  v82 = *(char*)(v71 + 584);
                  if (v75 - v79 < 0) {
                    v80 = v79 - v75;
                  }
                  do {
                    if (v81 >= 0) {
                      v83 = v81;
                    }
                    else {
                      v83 = -v81;
                    }
                    --v81;
                    v84 = v83 + v80;
                    if (v84 < v76) {
                      v77 = v79;
                      v78 = v82;
                      v76 = v84;
                    }
                    ++v82;
                  } while (v82 < v72 + v73);
                  ++v79;
                } while (v79 < v72 + v74);
                v243 = v78;
                v245 = v77;
              }
              v85 = (unsigned __int8*)*v65;
              v86 = v73 - 1;
              v87 = v72 + 1;
              v88 = v73 + v87;
              v89 = v74 + v87;
              v90 = v86 <= *(unsigned __int8*)(*v65 + 28)
                        ? *(unsigned __int8*)(*v65 + 28)
                        : v86;
              v249 = v90;
              v91 = v74 - 1 <= v85[29] ? v85[29] : v74 - 1;
              v92 = v88 >= v85[30] ? v85[30] : v88;
              v93 = v89 >= v85[31] ? v85[31] : v89;
              v94 = v91 <= v93 & v90 <= v92;
              if (v94) {
                break;
              }
            LABEL_90:
              v71 = *(_QWORD*)(v71 + 432);
              if (v71 == 0) {
                goto LABEL_78;
              }
            }
            v95 = 0;
            while (2) {
              v96 = v249;
              v97 = 32 * v91;
            LABEL_129:
              v99 = *(_DWORD*)(v71 + 592);
              v100 = *(char*)(v71 + 584);
              v101 = *(char*)(v71 + 585);
              if ((unsigned int)(v99 * v99) < 2) {
                v110 = v96 - v100;
                if (v110 < 0) {
                  v110 = -v110;
                }
                v111 = v91 - v101;
                if (v111 < 0) {
                  v111 = -v111;
                }
                if (v111 + v110 == 1) {
                LABEL_148:
                  LODWORD(v112) = v96 + v97;
                  if ((unsigned int)(v96 + v97) >= 0x400) {
                    v112 = 0;
                  }
                  else {
                    v112 = (unsigned int)v112;
                  }
                  v98 =
                      *(unsigned __int8*)(*(_QWORD*)GameData_21306a0[0] + v112 +
                                          5440) != 255 &&
                      (unsigned int)GameRoutine_747df0(
                          *(_QWORD*)GameData_21306a0[0] + 5376LL, v96, v91,
                          *(_BYTE*)(*(_QWORD*)GameData_21306a0[0] + 5381LL)) !=
                          255;
                  v95 |= v98;
                }
              }
              else if (v99 >= 1) {
                v102 = v99 + v101;
                v103 = v99 + v100;
                v104 = 10000;
                do {
                  v105 = v91 - v101;
                  v106 = v96 - v100;
                  v107 = *(char*)(v71 + 584);
                  if (v91 - v101 < 0) {
                    v105 = v101 - v91;
                  }
                  do {
                    ++v107;
                    if (v106 >= 0) {
                      v108 = v106;
                    }
                    else {
                      v108 = -v106;
                    }
                    --v106;
                    v109 = v108 + v105;
                    if (v109 < v104) {
                      v104 = v109;
                    }
                  } while (v107 < v103);
                  ++v101;
                } while (v101 < v102);
                if (v104 == 1) {
                  goto LABEL_148;
                }
              }
              v94 = v96++ < v92;
              if (!v94) {
                v94 = v91++ < v93;
                if (!v94) {
                  v6 = v248;
                  v65 = GameData_212ce98[0];
                  if ((v95 & 1) != 0) {
                    AIThink_129d080(v2, v248, v239, v71, v243, v245);
                  }
                  goto LABEL_90;
                }
                continue;
              }
              goto LABEL_129;
            }
          }
        LABEL_78:
          if (++v241 == 4) {
            goto LABEL_228;
          }
        }
      }
    LABEL_249:
      *(_QWORD*)(*(_QWORD*)(v2 + 56) + 8LL * v3) |= 1uLL;
      return;
    }
  LABEL_13:
    if ((*(_BYTE*)(v6 + 1978) & 1) == 0) {
      goto LABEL_14;
    }
    goto LABEL_249;
  }
  if ((v4 & 2) != 0) {
    ++*(_DWORD*)(a1 + 28);
  }
}

#pragma GCC visibility pop
