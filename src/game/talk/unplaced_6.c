#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_170c1a0(__int64 result, __int64*);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
extern __int64* game_talk_g_window_layout_ptr[5];
__int64 game_talk_1135940(__int64 result);
_QWORD* GameHr_163b8a0(__int64);
_QWORD* GameRoutine_64df20(_QWORD*, __int64, unsigned __int64);
_QWORD* GameRoutine_6680e0(_QWORD* result, _QWORD*);
__attribute__((swiftcall)) void Manager_a4fd20(PSEUDO_X8, __int64, __int64,
                                               __int64, char);
__attribute__((swiftcall)) void Manager_a50e90(PSEUDO_X8, __int64, __int64);
__int64 (***GameReliance_8e1730(__int64, __int64, __int64))();
__int64* GameRoutine_1138e00(__int64*, const char**);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64 ChoiceMenu_16e7e00(__int64, __int64, __int64, __int64, __int64);
__int64 GameRoutine_1374080(__int64, __int64, int, char);
__int64 GameRoutine_1a0b940(__int64, __int64, unsigned __int64);
__int64 GameRoutine_a51280(__int64, const char*);
__int64 GameSideStoryData_12b3d60(__int64 result);
__int64 Manager_a51640(__int64, __int64, _DWORD*);
__int64 Message_16f9b50(__int64, __int64, __int64);
__int64 Registration_a4da40(__int64, __int64);
__int64 Registration_a4fa80(__int64, __int64, __int64);
__int64 Registration_a50100(__int64*, __int64, __int64);
__int64 Seq_11311f0(__int64, __int64, int);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 game_menu_Dialog__CreateBind_game_menu_Dialog(__int64, __int64);
__int64 game_talk_1136ea0(__int64);
extern _UNKNOWN* GameData_2011310;
extern _UNKNOWN GameData_1ab8f13;
extern __int64* GameData_212c890[3];
extern __int64* GameData_212d460[6];
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212c7b8[10];
extern __int64 GameData_21fa5e0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_ProcGameSkipView_instance_;
extern char GameData_1a9f09e;
extern int game_script_hub_talk_g_choice_menu_result;
unsigned __int64 GameRoutine_1a09c70(const char*);
void* Registration_a4f800(__int64, __int64, int);
void Seq_1132180(__int64, const char*);
void Seq_1132580(__int64*, _QWORD*);
void __attribute__((noreturn)) String_60a1d0();
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_talk_1135ee0(__int64 a1);

__int64 game_talk_1135940(__int64 result)
{
  __int64* v1;
  __int64 v2;

  if (*(_DWORD*)(result + 200) == 2) {
    v1 = *(__int64**)(result + 1328);
    if (v1 != nullptr) {
      v2 = result;
      result = GameRoutine_170c1a0(result, v1);
      if (*(_BYTE*)(v2 + 289) == 1) {
        return ui_LayoutAccessor_SetPaneVisible(
            (__int64)game_talk_g_window_layout_ptr[0], (__int64)"N_Auto", 0);
      }
    }
  }
  return result;
}

void game_talk_1135ee0(__int64 a1)
{

#pragma clang fp contract(off)
  int v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64* v6;
  __int64 v7;
  char* v8;
  char* v9;
  char* v10;
  int v11;
  int v12;
  __int64 v13;
  __int64 v14;
  int v15;
  int v16;
  int v17;
  __int64 v18;
  __int64* v19;
  char* v20;
  int v21;
  int v22;
  int v23;
  int v24;
  unsigned int v26;
  char* v27;
  __int64 v28;
  unsigned int v29;
  __int64 v30;
  unsigned int v31;
  bool v32;
  int v33;
  int v35;
  int v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64* v47;
  __int64 v48;
  char* v49;
  char* v50;
  char* v51;
  int v52;
  int v53;
  __int64 v54;
  char v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  int v59;
  float v60;
  char* v61;
  unsigned __int64 v62;
  __int64 v63;
  unsigned __int64 v64;
  unsigned __int64 v65;
  unsigned __int64 v66;
  _QWORD* v67;
  _QWORD* v68;
  unsigned __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 (***v74)();
  int v75;
  __int64 (***v76)();
  int v77;
  __int64* v78;
  __int64* v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  char v86;
  __int64 v87;
  __int64 v88;
  int v89;
  int v90;
  __int64* v91;
  __int64 v92;
  unsigned __int64 v93;
  char** v94;
  __int64 v95;
  _DWORD* v96;
  char* v97;
  int v98;
  unsigned int v100;
  char* v101;
  unsigned __int64 v102;
  char* v103;
  __int64 v104;
  unsigned __int64 v105;
  __int64* v106;
  unsigned __int64 v107;
  __int64* v108;
  int v109;
  char** v110;
  char* v111;
  char* v112;
  char* v113;
  char* v114;
  _DWORD* v115;
  char v116;
  __int64 v117;
  char* v118;
  unsigned __int64 v119;
  char* v120;
  unsigned __int64 v121;
  __int64 v122;
  __int64* v123;
  char* v124;
  int v125;
  char v126;
  char* v127;
  char* v128;
  char* v129;
  int v130;
  __int64* v131;
  unsigned __int64 v132;
  unsigned __int64 v133;
  unsigned __int64 v134;
  __int64 v135;
  __int64 v136;
  __int64 v137;
  __int64 v138;
  __int64 v139;
  char v140;
  __int64 v141;
  __int64 v142;
  __int64* v143;
  unsigned __int8* v144;
  unsigned int v145;
  int v146;
  __int64 v148;
  int v149;
  unsigned __int8* v150;
  unsigned __int64 v151;
  unsigned __int64 v152;
  char* v153;
  __int64 v154;
  int v155;
  int v156;
  char* v157;
  _QWORD* v158;
  __int64 v159;
  int v160;
  float v161;
  int v162;
  int v163;
  __int64 v164;
  __int64 v165;
  __int64 v166;
  struct {
    char* v167;
    char* v168;
    char* v169;
    char gap24_[8];
    char** v170;
  } v167_;
  _QWORD v171[3];
  struct {
    char* v172;
    unsigned __int64 v173;
    char* v174;
  } v172_;

  v2 = *(_DWORD*)(a1 + 1296);
  if ((*(_BYTE*)(a1 + 1096) & 1) != 0) {
    v3 = *(_QWORD*)(a1 + 1112);
  }
  else {
    v3 = a1 + 1097;
  }
  if (v2 == 3) {
    *(_DWORD*)(a1 + 1296) = 0;
    v14 = game_ProcGameSkipView_instance_;
    v15 = game_script_hub_talk_g_choice_menu_result;
    if (game_ProcGameSkipView_instance_ == 0) {
      goto LABEL_33;
    }
    goto LABEL_27;
  }
  if (v2 != 2) {
    if (v2 != 1) {
      goto LABEL_169;
    }
    if (*GameData_212d460[0] != 0 &&
        *(_BYTE*)(*GameData_212d460[0] + 206) == 1) {
      v4 = *(_QWORD*)(a1 + 1304);
      v5 = *(_QWORD*)(a1 + 1312);
      if (v4 != v5) {
        v6 = msg_MessageManager_instance__ptr[0];
        v7 = fw_memory_g_heap_manager_ptr;
        while (1) {
          if ((*(_BYTE*)v4 & 1) != 0) {
            fw_text_String_CopyTerminated(
                (__int64*)&v167_.v167, *(_QWORD*)(v4 + 16), *(_QWORD*)(v4 + 8));
          }
          else {
            v8 = *(const char**)v4;
            v9 = *(const char**)(v4 + 16);
            v167_.v168 = *(const char**)(v4 + 8);
            v167_.v169 = v9;
            v167_.v167 = v8;
          }
          if (((unsigned __int8)v167_.v167 & 1) != 0) {
            v10 = v167_.v169;
          }
          else {
            v10 = (char*)&v167_.v167 + 1;
          }
          v11 = GameRoutine_a51280(*v6, v10);
          if (((unsigned __int8)v167_.v167 & 1) != 0 && v167_.v169 != nullptr) {
            v12 = v11;
            if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) != 0) {
              v13 = 128;
            }
            else {
              v13 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v7 + v13,
                                          (__int64)v167_.v169);
            v11 = v12;
          }
          if ((unsigned int)(v11 - 9) <= 3) {
            break;
          }
          v4 += 24;
          if (v4 == v5) {
            goto LABEL_62;
          }
        }
        if (game_ProcGameSkipView_instance_ != 0 &&
            *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 0) {
          *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) |= 2u;
        }
      }
    }
  LABEL_62:
    *(_DWORD*)(a1 + 1296) = 2;
  }
  v14 = game_ProcGameSkipView_instance_;
  if (game_ProcGameSkipView_instance_ != 0) {
    v31 = *(unsigned __int8*)(game_ProcGameSkipView_instance_ + 152);
    v32 = v31 > 4;
    v33 = (1 << v31) & 0x16;
    if (!v32 & v33 != 0) {
      return;
    }
    *(_DWORD*)(a1 + 1296) = 3;
    if ((unsigned int)*(unsigned __int8*)(v14 + 152) - 1 <= 2) {
      v35 = *(_DWORD*)(v14 + 156);
      v36 = (v35 & 8) != 0 ? 2 : 3;
      if ((v36 & v35) == 0) {
        *(_DWORD*)(a1 + 1296) = 0;
        v15 = game_script_hub_talk_g_choice_menu_result;
      LABEL_27:
        if ((unsigned int)*(unsigned __int8*)(v14 + 152) - 1 <= 2) {
          v16 = *(_DWORD*)(v14 + 156);
          v17 = (v16 & 8) != 0 ? 2 : 3;
          if ((v17 & v16) == 0) {
            v15 = 0;
          }
        }
      LABEL_33:
        v18 = *(_QWORD*)(a1 + 1304) + 24LL * v15;
        v19 = msg_MessageManager_instance__ptr[0];
        if ((*(_BYTE*)v18 & 1) != 0) {
          v20 = *(const char**)(v18 + 16);
        }
        else {
          v20 = (const char*)(v18 + 1);
        }
        v21 = GameRoutine_a51280(*msg_MessageManager_instance__ptr[0], v20);
        v22 = v21 - 5;
        if ((unsigned int)(v21 - 5) > 3 &&
            (v22 = v21 - 9, (unsigned int)(v21 - 9) > 3)) {
          *(_DWORD*)(a1 + 1300) = 0;
        }
        else {
          *(_DWORD*)(a1 + 1300) = v22;
        }
        if (game_ProcGameSkipView_instance_ != 0 &&
            (unsigned int)*(unsigned __int8*)(game_ProcGameSkipView_instance_ +
                                              152) -
                    1 <=
                2) {
          v23 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
          if ((v23 & 8) != 0) {
            v24 = 2;
          }
          else {
            v24 = 3;
          }
          if ((v24 & v23) == 0 | GameData_21fa5e0 != 0) {
            goto LABEL_159;
          }
        }
        else if (GameData_21fa5e0 != 0) {
        LABEL_159:
          Seq_1132180(a1, v20);
          v82 = *(_QWORD*)(a1 + 1312);
          v83 = *(_QWORD*)(a1 + 1304);
          if (v83 != v82) {
            v84 = *(_QWORD*)(a1 + 1312);
            v85 = fw_memory_g_heap_manager_ptr;
            do {
              v86 = *(_BYTE*)(v84 - 24);
              v84 -= 24;
              if ((v86 & 1) != 0) {
                v87 = *(_QWORD*)(v82 - 8);
                if (v87 != 0) {
                  if (*(_QWORD*)(*(_QWORD*)v85 + 200LL) != 0) {
                    v88 = 128;
                  }
                  else {
                    v88 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*(_QWORD*)v85 + v88, v87);
                }
              }
              v82 = v84;
            } while (v84 != v83);
          }
          *(_QWORD*)(a1 + 1312) = v83;
        LABEL_169:
          LOWORD(v172_.v172) = 0;
          if (*GameData_212d460[0] != 0 &&
                  (*(_BYTE*)(*GameData_212d460[0] + 206) & 1) != 0 ||
              game_ProcGameSkipView_instance_ == 0 ||
              *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3 ||
              (((v89 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) &
                8) != 0
                   ? (v90 = 2)
                   : (v90 = 3),
               (v90 & v89) != 0)) {
            v91 = msg_MessageManager_instance__ptr[0];
            if ((*(_BYTE*)(a1 + 1144) & 1) != 0) {
              v92 = *(_QWORD*)(a1 + 1160);
            }
            else {
              v92 = a1 + 1145;
            }
            Manager_a4fd20((void*)((__int64*)&v167_.v167),
                           *msg_MessageManager_instance__ptr[0] + 15176, v92,
                           (__int64)"Jump", 0);
            v93 = (unsigned __int64)v167_.v168;
            if (((unsigned __int8)v167_.v167 & 1) == 0) {
              v93 = (unsigned __int64)(unsigned __int8)v167_.v167 >> 1;
            }
            if (v93 != 0) {
              v94 = ((unsigned __int8)v167_.v167 & 1) != 0
                        ? (const char**)v167_.v169
                        : (const char**)((char*)&v167_.v167 + 1);
              if ((Registration_a4da40(*v91, (__int64)v94) & 1) != 0) {
                v95 = (*(_BYTE*)(a1 + 1144) & 1) != 0 ? *(_QWORD*)(a1 + 1160)
                                                      : a1 + 1145;
                v96 = (*(_BYTE*)(a1 + 1120) & 1) != 0 ? *(_DWORD**)(a1 + 1136)
                                                      : (_DWORD*)(a1 + 1121);
                if ((Manager_a51640(*v91, v95, v96) & 1) != 0) {
                  v97 = (*(_BYTE*)(a1 + 1144) & 1) != 0
                            ? *(const char**)(a1 + 1160)
                            : (const char*)(a1 + 1145);
                  v98 = GameRoutine_a51280(*v91, v97);
                  if ((unsigned int)(v98 - 13) <= 3 &
                      *(_DWORD*)(a1 + 1300) == v98 - 13) {
                    if (((unsigned __int8)v172_.v172 & 1) != 0) {
                      if (((unsigned __int8)v167_.v167 & 1) != 0) {
                        v101 = v167_.v169;
                      }
                      else {
                        v101 = (char*)&v167_.v167 + 1;
                      }
                      if (((unsigned __int8)v167_.v167 & 1) != 0) {
                        v102 = (unsigned __int64)v167_.v168;
                      }
                      else {
                        v102 =
                            (unsigned __int64)(unsigned __int8)v167_.v167 >> 1;
                      }
                      SpineModel_64dde0((__int64*)&v172_.v172, (__int64)v101,
                                        v102);
                    }
                    else if (((unsigned __int8)v167_.v167 & 1) != 0) {
                      GameRoutine_64df20(&v172_.v172, (__int64)v167_.v169,
                                         (unsigned __int64)v167_.v168);
                    }
                    else {
                      v172_.v172 = v167_.v167;
                      v172_.v173 = (unsigned __int64)v167_.v168;
                      v172_.v174 = v167_.v169;
                    }
                    if (((unsigned __int8)v172_.v172 & 1) != 0) {
                      v103 = (char*)v172_.v174;
                    }
                    else {
                      v103 = (char*)&v172_.v172 + 1;
                    }
                    Registration_a4fa80(*v91, v3, (__int64)v103);
                  }
                }
              }
            }
            if (((unsigned __int8)v167_.v167 & 1) != 0 &&
                v167_.v169 != nullptr) {
              v104 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v104 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v104,
                  (__int64)v167_.v169);
            }
            v100 = (unsigned __int8)v172_.v172;
          }
          else {
            v100 = 0;
          }
          if ((v100 & 1) != 0) {
            v105 = v172_.v173;
          }
          else {
            v105 = v100 >> 1;
          }
          if (v105 == 0) {
            v108 = msg_MessageManager_instance__ptr[0];
            v109 = *(int*)(a1 + 1168) + 1;
            while ((Seq_11311f0(a1, v3, v109) & 1) == 0) {
              v110 = (const char**)Registration_a4f800(*v108, v3, v109);
              if ((*(_BYTE*)v110 & 1) != 0) {
                fw_text_String_CopyTerminated((__int64*)&v167_.v167,
                                              (__int64)v110[2],
                                              (unsigned __int64)v110[1]);
              }
              else {
                v111 = *v110;
                v112 = v110[2];
                v167_.v168 = v110[1];
                v167_.v169 = v112;
                v167_.v167 = v111;
              }
              if (((unsigned __int8)v167_.v167 & 1) != 0) {
                v113 = v167_.v169;
              }
              else {
                v113 = (char*)&v167_.v167 + 1;
              }
              if ((Registration_a4da40(*v108, (__int64)v113) & 1) != 0 &&
                  (((unsigned __int8)v167_.v167 & 1) != 0
                       ? (v114 = v167_.v169)
                       : (v114 = (char*)&v167_.v167 + 1),
                   (*(_BYTE*)(a1 + 1120) & 1) != 0
                       ? (v115 = *(_DWORD**)(a1 + 1136))
                       : (v115 = (_DWORD*)(a1 + 1121)),
                   (Manager_a51640(*v108, (__int64)v114, v115) & 1) != 0)) {
                if (((unsigned __int8)v172_.v172 & 1) != 0) {
                  if (((unsigned __int8)v167_.v167 & 1) != 0) {
                    v118 = v167_.v169;
                  }
                  else {
                    v118 = (char*)&v167_.v167 + 1;
                  }
                  if (((unsigned __int8)v167_.v167 & 1) != 0) {
                    v119 = (unsigned __int64)v167_.v168;
                  }
                  else {
                    v119 = (unsigned __int64)(unsigned __int8)v167_.v167 >> 1;
                  }
                  SpineModel_64dde0((__int64*)&v172_.v172, (__int64)v118, v119);
                  v116 = 0;
                }
                else if (((unsigned __int8)v167_.v167 & 1) != 0) {
                  GameRoutine_64df20(&v172_.v172, (__int64)v167_.v169,
                                     (unsigned __int64)v167_.v168);
                  v116 = 0;
                }
                else {
                  v116 = 0;
                  v172_.v172 = v167_.v167;
                  v172_.v173 = (unsigned __int64)v167_.v168;
                  v172_.v174 = v167_.v169;
                }
              }
              else {
                ++v109;
                v116 = 1;
              }
              if (((unsigned __int8)v167_.v167 & 1) != 0 &&
                  v167_.v169 != nullptr) {
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) != 0) {
                  v117 = 128;
                }
                else {
                  v117 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v117,
                    (__int64)v167_.v169);
              }
              if ((v116 & 1) == 0) {
                goto LABEL_228;
              }
            }
            v122 = *(_QWORD*)(a1 + 8);
            if (v122 != 0) {
              while (1) {
                if (*(_BYTE*)v122 == 2) {
                  if (*(_DWORD*)(v122 + 32) == 5) {
                    *(_QWORD*)(a1 + 16) = v122;
                    *(_WORD*)(a1 + 136) &= ~0x80u;
                    goto LABEL_336;
                  }
                }
                else if (*(_BYTE*)v122 == 0) {
                  goto LABEL_336;
                }
                v122 += 64;
              }
            }
            goto LABEL_336;
          }
        LABEL_228:
          v106 = (__int64*)(a1 + 1144);
          if ((const char**)(a1 + 1144) != &v172_.v172) {
            if ((*(_BYTE*)v106 & 1) != 0) {
              if (((unsigned __int8)v172_.v172 & 1) != 0) {
                v120 = (char*)v172_.v174;
              }
              else {
                v120 = (char*)&v172_.v172 + 1;
              }
              if (((unsigned __int8)v172_.v172 & 1) != 0) {
                v121 = v172_.v173;
              }
              else {
                v121 = (unsigned __int64)(unsigned __int8)v172_.v172 >> 1;
              }
              SpineModel_64dde0(v106, (__int64)v120, v121);
            }
            else if (((unsigned __int8)v172_.v172 & 1) != 0) {
              GameRoutine_64df20(v106, (__int64)v172_.v174, v172_.v173);
            }
            else {
              v107 = v172_.v173;
              *v106 = (__int64)v172_.v172;
              *(_QWORD*)(a1 + 1152) = v107;
              *(_QWORD*)(a1 + 1160) = v172_.v174;
            }
          }
          v123 = msg_MessageManager_instance__ptr[0];
          if (((unsigned __int8)v172_.v172 & 1) != 0) {
            v124 = (char*)v172_.v174;
          }
          else {
            v124 = (char*)&v172_.v172 + 1;
          }
          v125 = Registration_a4fa80(*msg_MessageManager_instance__ptr[0], v3,
                                     (__int64)v124);
          v126 = *(_BYTE*)(a1 + 1144);
          v127 = *(const char**)(a1 + 1160);
          *(_DWORD*)(a1 + 1168) = v125;
          v128 = (const char*)(a1 + 1145);
          if ((v126 & 1) != 0) {
            v129 = v127;
          }
          else {
            v129 = (const char*)(a1 + 1145);
          }
          v130 = GameRoutine_a51280(*v123, v129);
          if ((unsigned int)(v130 - 5) <= 7) {
            v131 = *(__int64**)(a1 + 1312);
            v132 = *(_QWORD*)(a1 + 1320);
            if ((*(_BYTE*)(a1 + 1144) & 1) != 0) {
              v128 = *(const char**)(a1 + 1160);
            }
            v167_.v167 = v128;
            if ((unsigned __int64)v131 >= v132) {
              v143 = GameRoutine_1138e00((__int64*)(a1 + 1304), &v167_.v167);
            LABEL_328:
              v149 = *(_DWORD*)(a1 + 1168);
              *(_QWORD*)(a1 + 1312) = v143;
              v150 = (unsigned __int8*)Registration_a4f800(*v123, v3, v149 + 1);
              v151 = *v150;
              v152 = *((_QWORD*)v150 + 1);
              if ((v151 & 1) == 0) {
                v152 = v151 >> 1;
              }
              if (v152 == 0 ||
                  ((v151 & 1) == 0 ? (v153 = (const char*)(v150 + 1))
                                   : (v153 = *((const char**)v150 + 2)),
                   (unsigned int)GameRoutine_a51280(*v123, v153) - 13 <=
                       0xFFFFFFF7)) {
                *(_DWORD*)(a1 + 1296) = 1;
              }
              goto LABEL_336;
            }
            v133 = GameRoutine_1a09c70(v128);
            if (v133 >= 0xFFFFFFFFFFFFFFF7LL) {
              String_60a1d0();
            }
            v134 = v133;
            if (v133 >= 0x17) {
              if ((v133 | 7) == 0x17) {
                v148 = 26;
              }
              else {
                v148 = (v133 | 7) + 1;
              }
              v135 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, v148, 16, 0);
              v131[1] = v134;
              v131[2] = v135;
              *v131 = v148 | 1;
            }
            else {
              *(_BYTE*)v131 = 2 * v133;
              v135 = (__int64)v131 + 1;
              if (v133 == 0) {
                goto LABEL_327;
              }
            }
            GameRoutine_1a0b940(v135, (__int64)v128, v134);
          LABEL_327:
            *(_BYTE*)(v135 + v134) = 0;
            v143 = v131 + 3;
            goto LABEL_328;
          }
          if ((unsigned int)(v130 - 13) <= 3) {
            if (*(_DWORD*)(a1 + 1300) != v130 - 13) {
              goto LABEL_336;
            }
          LABEL_298:
            v136 = *(_QWORD*)(a1 + 1312);
            v137 = *(_QWORD*)(a1 + 1304);
            if (v137 != v136) {
              v138 = *(_QWORD*)(a1 + 1312);
              v139 = fw_memory_g_heap_manager_ptr;
              do {
                v140 = *(_BYTE*)(v138 - 24);
                v138 -= 24;
                if ((v140 & 1) != 0) {
                  v141 = *(_QWORD*)(v136 - 8);
                  if (v141 != 0) {
                    if (*(_QWORD*)(*(_QWORD*)v139 + 200LL) != 0) {
                      v142 = 128;
                    }
                    else {
                      v142 = 56;
                    }
                    nn_mem_StandardAllocator_Free(*(_QWORD*)v139 + v142, v141);
                  }
                }
                v136 = v138;
              } while (v138 != v137);
            }
            v144 = *(unsigned __int8**)(a1 + 16);
            *(_QWORD*)(a1 + 1312) = v137;
            if (v144 != nullptr) {
              v145 = *v144;
              v32 = v145 > 0x10;
              v146 = (1 << v145) & 0x1CE00;
              if (!v32 & v146 != 0) {
                *(_WORD*)(a1 + 136) |= 0x80u;
              }
            }
            *(_WORD*)(a1 + 136) |= 8u;
            goto LABEL_336;
          }
          if (v130 > 18) {
            if (v130 == 19) {
              goto LABEL_336;
            }
            if (v130 == 20) {
              v158 = GameHr_163b8a0(a1);
              if (v158 != nullptr) {
                game_talk_1136ea0((__int64)v158);
                v159 = game_ProcGameSkipView_instance_;
                if (game_ProcGameSkipView_instance_ != 0) {
                  v160 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
                  if (*(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 0) {
                    v160 |= 2u;
                    *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) = v160;
                  }
                  if ((v160 & 0x10) == 0) {
                    v161 = *(float*)(v159 + 224);
                    *(_DWORD*)(v159 + 156) = v160 & 0xFFFFFFE2 | 1;
                    if (v161 > 0x0.0p+0f) {
                      *(_DWORD*)(v159 + 224) = 0;
                    }
                  }
                }
              }
              goto LABEL_336;
            }
            if (v130 == 21 && game_ProcGameSkipView_instance_ != 0 &&
                *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 0) {
              *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) |= 2u;
            }
            goto LABEL_298;
          }
          if (v130 != 17) {
            if (v130 == 18) {
              if (game_ProcGameSkipView_instance_ == 0 ||
                  (unsigned int)*(
                      unsigned __int8*)(game_ProcGameSkipView_instance_ + 152) -
                          1 >
                      2 ||
                  (((v155 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) &
                    8) != 0
                       ? (v156 = 2)
                       : (v156 = 3),
                   (v156 & v155) != 0)) {
                if ((*(_BYTE*)(a1 + 1144) & 1) != 0) {
                  v157 = *(const char**)(a1 + 1160);
                }
                else {
                  v157 = (const char*)(a1 + 1145);
                }
                v167_.v167 = v157;
                v167_.v168 = (const char*)GameRoutine_1a09c70(v157);
                v171[0] = &GameData_1a9f09e;
                v171[1] = 0;
                Message_16f9b50(a1, (__int64)&v167_.v167, (__int64)v171);
              }
              goto LABEL_336;
            }
            goto LABEL_298;
          }
          if (game_ProcGameSkipView_instance_ == 0 ||
              (unsigned int)*(
                  unsigned __int8*)(game_ProcGameSkipView_instance_ + 152) -
                      1 >
                  2 ||
              (((v162 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) &
                8) != 0
                   ? (v163 = 2)
                   : (v163 = 3),
               (v163 & v162) != 0)) {
            v164 = (*(_BYTE*)(a1 + 1144) & 1) != 0 ? *(_QWORD*)(a1 + 1160)
                                                   : a1 + 1145;
            v171[0] = v164;
            v165 = game_menu_Dialog__CreateBind_game_menu_Dialog(a1,
                                                                 (__int64)v171);
            if (v165 != 0) {
              v167_.v170 = nullptr;
              GameRoutine_6680e0(&v167_.v167, (_QWORD*)(v165 + 1248));
              if (v167_.v170 == &v167_.v167) {
                v166 = 32;
                goto LABEL_376;
              }
              if (v167_.v170 != nullptr) {
                v166 = 40;
              LABEL_376:
                (*(void (**)(void*)) & (*v167_.v170)[v166])((void*)v167_.v170);
              }
            }
          }
        LABEL_336:
          if (((unsigned __int8)v172_.v172 & 1) != 0 && v172_.v174 != nullptr) {
            v154 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v154 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v154,
                (__int64)v172_.v174);
          }
          return;
        }
        v26 = Registration_a50100((__int64*)(*v19 + 15176), (__int64)v20,
                                  (__int64)"Favorability");
        if (v26 > 6) {
          v27 = (const char*)&GameData_1ab8f13;
        }
        else {
          v27 = (const char*)*(&GameData_2011310 + v26);
        }
        v167_.v168 = v27;
        v167_.v167 = (const char*)game_HashString((__int64)v27);
        if (game_GameModeData_instance_ != 0) {
          v28 = game_GameVariableTable_Find(
              *(_QWORD**)(game_GameModeData_instance_ + 48),
              (unsigned __int64*)&v167_.v167);
          if (v28 != 0) {
            v29 = *(_DWORD*)(v28 + 32);
            if (v29 != 0) {
              if (game_GameModeData_instance_ != 0) {
                v30 = *(_QWORD*)(game_GameModeData_instance_ + 96);
              }
              else {
                v30 = 0;
              }
              Manager_a50e90((void*)((__int64*)&v167_.v167), *v19,
                             (__int64)v20);
              if (((unsigned __int8)v167_.v167 & 1) != 0) {
                v61 = v167_.v169;
              }
              else {
                v61 = (char*)&v167_.v167 + 1;
              }
              v62 = game_HashString((__int64)v61);
              if (v62 != 0) {
                v63 = *GameData_212c890[0];
                v64 = *(_QWORD*)(*GameData_212c890[0] + 96);
                if (v64 != 0 && *(_QWORD*)(v63 + 112) != 0) {
                  v65 = v64 - 1;
                  if ((v64 & (v64 - 1)) != 0) {
                    v66 = v62;
                    if (v62 >= v64) {
                      v66 = v62 % v64;
                    }
                  }
                  else {
                    v66 = v65 & v62;
                  }
                  v67 = *(_QWORD**)(*(_QWORD*)(v63 + 88) + 8 * v66);
                  if (v67 != nullptr) {
                    v68 = (_QWORD*)*v67;
                    if (v68 != nullptr) {
                      if ((v64 & v65) == 0) {
                        while (1) {
                          v70 = v68[1];
                          if (v70 == v62) {
                            if (v68[2] == v62) {
                              goto LABEL_147;
                            }
                          }
                          else if ((v70 & v65) != v66) {
                            goto LABEL_154;
                          }
                          v68 = (_QWORD*)*v68;
                          if (v68 == nullptr) {
                            goto LABEL_154;
                          }
                        }
                      }
                      do {
                        v69 = v68[1];
                        if (v69 == v62) {
                          if (v68[2] == v62) {
                          LABEL_147:
                            if (v30 != 0) {
                              v71 = v68[3];
                              if (v71 != 0) {
                                v72 = *(_QWORD*)(v30 + 24);
                                v172_.v172 = nullptr;
                                v172_.v173 = v30;
                                v73 = *(_QWORD*)(v72 + 1784);
                                v171[0] = 0;
                                v171[1] = v71;
                                v172_.v174 = *(const char**)(v73 + 272);
                                v171[2] =
                                    *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v71 + 24) +
                                                          1784LL) +
                                               272LL);
                                v74 = GameReliance_8e1730(
                                    game_GameModeData_instance_ + 120,
                                    (__int64)&v172_.v172, (__int64)v171);
                                if (*((_BYTE*)v74 + 10) != 0) {
                                  v75 = *((unsigned __int8*)v74 + 11);
                                  v76 = v74;
                                  ((void (*)(__int64 (***)(void), _QWORD,
                                             __int64))(*v74)[2])(v74, v29, 1);
                                  v77 = *((unsigned __int8*)v76 + 11);
                                  if (v75 != v77) {
                                    v172_.v172 = (const char*)v30;
                                    v172_.v173 = v71;
                                    LOBYTE(v172_.v174) = v75;
                                    BYTE1(v172_.v174) = v77;
                                    Seq_1132580((__int64*)(a1 + 1344),
                                                &v172_.v172);
                                  }
                                  GameRoutine_1374080(v30, v71, v29,
                                                      v75 == (0));
                                  v78 = *(
                                      __int64**)(*(_QWORD*)GameData_212c7b8[0] +
                                                 16LL);
                                  v79 = *(
                                      __int64**)(*(_QWORD*)GameData_212c7b8[0] +
                                                 24LL);
                                  while (v78 != v79) {
                                    v80 = *v78++;
                                    GameSideStoryData_12b3d60(v80);
                                  }
                                }
                              }
                            }
                            break;
                          }
                        }
                        else {
                          if (v69 >= v64) {
                            v69 %= v64;
                          }
                          if (v69 != v66) {
                            break;
                          }
                        }
                        v68 = (_QWORD*)*v68;
                      } while (v68 != nullptr);
                    }
                  }
                }
              }
            LABEL_154:
              if (((unsigned __int8)v167_.v167 & 1) != 0 &&
                  v167_.v169 != nullptr) {
                v81 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v81 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v81,
                    (__int64)v167_.v169);
              }
            }
          }
        }
        goto LABEL_159;
      }
    }
  }
  else {
    *(_DWORD*)(a1 + 1296) = 3;
  }
  v37 = *(_QWORD*)(a1 + 1312);
  v38 = *(_QWORD*)(a1 + 1304);
  v39 = v37 - v38;
  if (v37 == v38) {
    v43 = 0;
    v41 = 0;
  LABEL_88:
    v42 = 0;
    goto LABEL_89;
  }
  v40 = 0xAAAAAAAAAAAAAAABLL * (v39 >> 3);
  if ((*(_BYTE*)v38 & 1) != 0) {
    v41 = *(_QWORD*)(v38 + 16);
  }
  else {
    v41 = v38 + 1;
  }
  if (v40 < 2) {
    v43 = 0;
    goto LABEL_88;
  }
  if ((*(_BYTE*)(v38 + 24) & 1) != 0) {
    v42 = *(_QWORD*)(v38 + 40);
  }
  else {
    v42 = v38 + 25;
  }
  if (v39 == 48) {
    v43 = 0;
  LABEL_89:
    v44 = 0;
    goto LABEL_90;
  }
  if ((*(_BYTE*)(v38 + 48) & 1) != 0) {
    v43 = *(_QWORD*)(v38 + 64);
  }
  else {
    v43 = v38 + 49;
  }
  if (v40 < 4) {
    goto LABEL_89;
  }
  v55 = *(_BYTE*)(v38 + 72);
  v56 = *(_QWORD*)(v38 + 88);
  v57 = v38 + 73;
  if ((v55 & 1) != 0) {
    v44 = v56;
  }
  else {
    v44 = v57;
  }
LABEL_90:
  ChoiceMenu_16e7e00(a1, v41, v42, v43, v44);
  if (*GameData_212d460[0] != 0 && *(_BYTE*)(*GameData_212d460[0] + 206) == 1) {
    v45 = *(_QWORD*)(a1 + 1304);
    v46 = *(_QWORD*)(a1 + 1312);
    if (v45 != v46) {
      v47 = msg_MessageManager_instance__ptr[0];
      v48 = fw_memory_g_heap_manager_ptr;
      while (1) {
        if ((*(_BYTE*)v45 & 1) != 0) {
          fw_text_String_CopyTerminated(
              (__int64*)&v167_.v167, *(_QWORD*)(v45 + 16), *(_QWORD*)(v45 + 8));
        }
        else {
          v49 = *(const char**)v45;
          v50 = *(const char**)(v45 + 16);
          v167_.v168 = *(const char**)(v45 + 8);
          v167_.v169 = v50;
          v167_.v167 = v49;
        }
        if (((unsigned __int8)v167_.v167 & 1) != 0) {
          v51 = v167_.v169;
        }
        else {
          v51 = (char*)&v167_.v167 + 1;
        }
        v52 = GameRoutine_a51280(*v47, v51);
        if (((unsigned __int8)v167_.v167 & 1) != 0 && v167_.v169 != nullptr) {
          v53 = v52;
          if (*(_QWORD*)(*(_QWORD*)v48 + 200LL) != 0) {
            v54 = 128;
          }
          else {
            v54 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v48 + v54,
                                        (__int64)v167_.v169);
          v52 = v53;
        }
        if ((unsigned int)(v52 - 9) <= 3) {
          break;
        }
        v45 += 24;
        if (v45 == v46) {
          return;
        }
      }
      v58 = game_ProcGameSkipView_instance_;
      if (game_ProcGameSkipView_instance_ != 0) {
        v59 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
        if ((v59 & 0x10) == 0) {
          v60 = *(float*)(game_ProcGameSkipView_instance_ + 224);
          *(_DWORD*)(game_ProcGameSkipView_instance_ + 156) =
              v59 & 0xFFFFFFE2 | 1;
          if (v60 > 0x0.0p+0f) {
            *(_DWORD*)(v58 + 224) = 0;
          }
        }
      }
    }
  }
}

#pragma GCC visibility pop
