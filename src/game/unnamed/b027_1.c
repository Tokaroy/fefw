#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern char GameData_1a9f09e;
extern __int64* GameData_212c878[6];
extern __int64* GameData_212cfd0[8];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_2130190[17];
extern __int64* GameData_21301b8[12];
extern __int64 GameData_21cd0e8;
extern __int64 GameData_2265ee0;
__int64 GameRoutine_1a0a4e0(_QWORD, _QWORD);
void __attribute__((noreturn)) GameRoutine_60a210(_QWORD, _QWORD);
__int64 GameRoutine_60a270(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_651b90(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_930b90_alt1(__int64, __int64) __asm__("GameRoutine_930b90");
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
extern __int64 fw_memory_g_heap_manager_ptr;
void GameRoutine_6e3b50_alt1(__int64, _QWORD*) __asm__("GameRoutine_6e3b50");
void __attribute__((noreturn))
GameRoutine_60a210_alt1() __asm__("GameRoutine_60a210");
void __attribute__((noreturn))
GameRoutine_e66f80_alt1() __asm__("GameRoutine_e66f80");
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 GameHr_1a07cc0(__int64* a1, __int64 a2);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__int64 ProcList_9bd480(__int64);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_ProcList_Call_9bcfa0(__int64, __int64);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
extern __int64 (
    *game_menu_ShowItemList_CreateBindResult_lambda0_Destructor_ptr[])();
extern __int64 (
    *game_menu_ShowItemList_CreateBindResult_lambda1_Destructor_ptr[])();
unsigned __int64 strlen(const char*);
void __attribute__((noreturn)) String_60a1d0();
__int64 GameHr_1a01a00(float a1, float a2, float a3, __int64 a4, __int64 a5,
                       const char* a6);
__int64 GameHr_1a05260(int** a1, __int64 a2, char a3, const char* a4,
                       const char* a5);
_QWORD* game_19f2c80(_QWORD*, _QWORD*, unsigned __int16***, int, _QWORD*,
                     __int64);
__int64* game_UnitPool_Get(_BYTE*);
__int64 GameRoutine_19f3ea0_alt1(__int64, __int64, int,
                                 char) __asm__("GameRoutine_19f3ea0");
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 Mind_746340(__int64, char);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_18415e0(__int64, __int64);
__int64 ui_LayoutAccessor_SetScale(__int64 result, _QWORD*);
extern __int64 (*game_map_MapChip_vtable[])();
extern __int64 (*game_map_UnitChip_vtable[])();
extern __int64 fw_memory_g_heap_manager;
float ui_LayoutAccessor_SetTranslate(__int64*, __int64);
void MapCombatPrediction_19f3700(__int64*);
void __attribute__((noreturn))
GameRoutine_bfeba0_alt1() __asm__("GameRoutine_bfeba0");
void game_map_1a00e90(__int64*, _DWORD*, _QWORD*);
void GameHr_19f3aa0(__int64 a1, __int64 a2, __int64 a3, _QWORD* a4, __int64 a5);
void GameHr_1a006e0(__int64 a1, __int64 a2, __int64* a3, __int64* a4, float a5);
void GameHr_1a00ae0(__int64 a1, __int64 a2, int a3);
void GameHr_1a01280(__int64* a1);
_QWORD* GameRoutine_64df20(_QWORD*, __int64, unsigned __int64, __int64);
_QWORD* LayoutAccessor_1560520(__int64*, __int64, __int64, __int64);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64, __int64);
__int64 GameRoutine_18ecc60(__int64*, __int64);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0ba50(__int64, int, unsigned __int64);
__int64 LayoutAccessor_1562680(__int64 result, const char*, float);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 Manager_136ac50(__int64, unsigned int, __int64);
__int64 MapView_1a020c0(__int64*, __int64);
__int64 Pane_58f8a0(__int64);
__int64 fw_text_String_CopyTerminated_alt1(__int64*, __int64, unsigned __int64,
                                           __int64);
__int64 ui_LayoutAccessor_SetPaneScale(__int64 result, __int64, _QWORD*);
__int64 ui_LayoutAccessor_SetPaneSize(__int64 result, __int64, float, float);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
const char* Pane_58fac0(__int64, const char*);
extern _DWORD GameData_1a83720[4];
extern _UNKNOWN GameData_1a87000;
extern __int64* GameData_212cfb8[11];
extern __int64 ui_Manager_instance_;
float GameRoutine_1a0a6a0(float, float);
int GameRoutine_1a09bf0(__int64, const char*, ...);
unsigned __int64 GameRoutine_1a09c70(const char*);
void GameRoutine_1a006e0(__int64, __int64, __int64*, __int64*, float);
void GameRoutine_1a00ae0(__int64, __int64, int);
void GameRoutine_1a010e0(__int64*);
void GameRoutine_1a01280(__int64*);
void __attribute__((noreturn)) GameRoutine_60a210_alt2();
__int64 GameHr_19fc5c0(__int64 a1, __int64 a2, float a3);

void GameHr_19f3aa0(__int64 a1, __int64 a2, __int64 a3, _QWORD* a4, __int64 a5)
{
  __int64 v5;
  __int64* v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  __int64 v12;
  int v13;
  int v14;
  _WORD* v15;
  __int64 v16;
  __int64 v17;
  unsigned __int64 v18;
  char* v19;
  __int64* v20;
  __int64 v21;
  unsigned int v22;
  __int64 v23;
  char v25;
  __int64 v26;
  unsigned int v27;
  int v28;
  char* v30;
  __int64 v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  __int64 v36;
  __int64 v37;
  unsigned __int64 v38;
  unsigned __int16** v39;
  unsigned __int16** v40;
  __int64 v41;
  __int64 v42;
  __int64 v45;
  _QWORD* v46;
  __int64 v47;
  struct {
    unsigned __int16** v48;
    unsigned __int16** v49;
    char* v50;
  } v48_;

  if (a2 == 0 ||
      (unsigned int)*(unsigned __int8*)(GameData_21cd0e8 + 32) - 3 > 2) {
    return;
  }
  *(_QWORD*)(a1 + 112) = a3;
  v5 = a3;
  *(_DWORD*)(a1 + 128) = 2;
  v6 = GameData_212c878[0];
  if (a5 != 0 && *(_QWORD*)(a5 + 664) != 0 ||
      a4 != nullptr &&
          *(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                               8LL * *(unsigned __int16*)a4) +
                    73LL) == 10) {
    goto LABEL_21;
  }
  v7 = *(_QWORD*)(a2 + 440);
  if (v7 != 0) {
    v8 = *(unsigned __int8*)(v7 + 16);
    v9 = a1;
  }
  else {
    v9 = a1;
    v8 = 9;
  }
  if (*(_BYTE*)(a3 + 5) != 0) {
    v10 = a2;
    v11 = game_UnitPool_Get((_BYTE*)(a3 + 5));
    if (v11 != nullptr && (v12 = v11[55]) != 0) {
      v13 = *(unsigned __int8*)(v12 + 16);
    }
    else {
      v13 = 9;
    }
    a1 = v9;
    a2 = v10;
    if (v8 == v13) {
      goto LABEL_21;
    }
  }
  else {
    v13 = 9;
    a1 = v9;
    if (v8 == 9) {
      goto LABEL_21;
    }
  }
  if (v8 != 0) {
    if (v8 == 3 && v13 == 0) {
      goto LABEL_21;
    }
  LABEL_72:
    v14 = 0;
    goto LABEL_22;
  }
  if (v13 != 3) {
    goto LABEL_72;
  }
LABEL_21:
  v14 = 1;
LABEL_22:
  v45 = a1;
  v46 = (_QWORD*)a2;
  *(_DWORD*)(a1 + 128) = v14;
  v15 = (_WORD*)(a2 + 828);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = nullptr;
  v20 = GameData_212cfd0[0];
  v47 = v5;
  do {
    v21 = *(_QWORD*)(*(_QWORD*)(*v6 + 64) + 8LL * (unsigned __int16)*v15);
    v22 = *(unsigned __int8*)(v21 + 72);
    v23 = (1LL << *(_BYTE*)(v21 + 73)) & 0x7DC;
    if (v22 > 7 || v23 == 0) {
      if (*v15 == 0 || (Mind_746340(*v20, 3) & 1) == 0) {
        goto LABEL_24;
      }
    }
    else {
      v25 = Mind_746340(*v20, 4);
      if ((v25 & 1) == 0) {
        goto LABEL_24;
      }
      v26 = *(_QWORD*)(*(_QWORD*)(*v6 + 64) + 8LL * (unsigned __int16)*v15);
      v27 = *(unsigned __int8*)(v26 + 72);
      v28 = *(unsigned __int8*)(v26 + 73);
      if (v27 <= 7 && v28 == 7) {
        if (*(_BYTE*)(v5 + 5) == 0 ||
            game_UnitPool_Get((_BYTE*)(v5 + 5)) == nullptr ||
            (GameRoutine_19f3ea0_alt1((__int64)v46, v5, v16, 4) & 1) == 0) {
          goto LABEL_24;
        }
      }
      else if (((*(_DWORD*)(v5 + 8) >> v16) & 1) == 0) {
        goto LABEL_24;
      }
    }
    if ((unsigned __int64)v19 < v18) {
      *(_QWORD*)v19 = v15;
      v19 += 8;
    }
    else {
      v30 = &v19[-v17];
      v31 = (__int64)&v19[-v17] >> 3;
      v32 = v31 + 1;
      if ((unsigned __int64)(v31 + 1) >> 61 != 0) {
        goto LABEL_73;
      }
      if ((__int64)(v18 - v17) >> 2 > v32) {
        v32 = (__int64)(v18 - v17) >> 2;
      }
      if (v18 - v17 >= 0x7FFFFFFFFFFFFFF8LL) {
        v33 = 0x1FFFFFFFFFFFFFFFLL;
      }
      else {
        v33 = v32;
      }
      if (v33 != 0) {
        if (v33 >> 61 != 0) {
          GameRoutine_60a210_alt1();
        }
        v34 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v33, 16, 0);
      }
      else {
        v34 = 0;
      }
      v18 = v34 + 8 * v33;
      v35 = (unsigned __int64)&v19[-v17];
      v36 = (__int64)&v30[v34 + -8 * v31];
      *(_QWORD*)&v30[v34] = v15;
      v19 = &v30[v34 + 8];
      memcpy(v36, v17, v35);
      if (v17 != 0) {
        v37 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v37 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v37, v17);
      }
      v17 = v36;
      v5 = v47;
      v20 = GameData_212cfd0[0];
    }
  LABEL_24:
    ++v16;
    v15 += 4;
  } while (v16 != 30);
  v38 = (unsigned __int64)&v19[-v17];
  v48_.v49 = nullptr;
  v48_.v50 = nullptr;
  v48_.v48 = nullptr;
  if (v19 != (char*)v17) {
    if ((v38 & 0x8000000000000000LL) != 0) {
    LABEL_73:
      GameRoutine_bfeba0_alt1();
    }
    v39 = (unsigned __int16**)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, (__int64)&v19[-v17], 16, 0);
    v40 = (unsigned __int16**)((char*)v39 + v38);
    v48_.v48 = v39;
    v48_.v50 = (char*)v39 + v38;
    memcpy((__int64)v39, v17, (unsigned __int64)&v19[-v17]);
    v48_.v49 = v40;
  }
  game_19f2c80((_QWORD*)v45, v46, &v48_.v48, *(_DWORD*)(v45 + 128), a4, a5);
  if (v48_.v48 != nullptr) {
    v48_.v49 = v48_.v48;
    v41 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v41 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v41,
                                  (__int64)v48_.v48);
  }
  MapCombatPrediction_19f3700((__int64*)v45);
  if (v17 != 0) {
    v42 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v42 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v42,
                                  v17);
  }
}

__int64 GameHr_19fc5c0(__int64 a1, __int64 a2, float a3)
{

#pragma clang fp contract(on)

  __int64 v3;
  __int64 result;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  void (***v9)(_QWORD);
  void (***v10)(_QWORD);
  void (***v11)(_QWORD);
  void (***v12)(_QWORD);
  void (**v13)(_QWORD);
  bool v14;
  void (***v15)(_QWORD);
  void (***v16)(_QWORD);
  void (***v17)(_QWORD);
  void (***v18)(_QWORD);
  void (**v19)(_QWORD);
  __int64* v20;
  void (***v21)(_QWORD);
  void (***v22)(_QWORD);
  void (***v23)(_QWORD);
  void (***v24)(_QWORD);
  void (**v25)(_QWORD);
  void (***v26)(_QWORD);
  void (***v27)(_QWORD);
  void (***v28)(_QWORD);
  void (***v29)(_QWORD);
  void (**v30)(_QWORD);
  void (***v31)(_QWORD);
  void (***v32)(_QWORD);
  void (***v33)(_QWORD);
  void (***v34)(_QWORD);
  void (**v35)(_QWORD);
  void (***v36)(_QWORD);
  void (***v37)(_QWORD);
  void (***v38)(_QWORD);
  void (***v39)(_QWORD);
  void (**v40)(_QWORD);
  void (***v41)(_QWORD);
  void (***v42)(_QWORD);
  void (***v43)(_QWORD);
  void (***v44)(_QWORD);
  void (**v45)(_QWORD);
  __int64* v46;
  __int64* v47;
  __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64* v55;
  _QWORD* v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  void (***v62)(_QWORD);
  void (***v63)(_QWORD);
  void (***v64)(_QWORD);
  void (***v65)(_QWORD);
  void (**v66)(_QWORD);
  signed int v67;
  __int64* v68;
  int v69;
  __int64 v70;
  __int64 v71;
  int v72;
  unsigned __int64 v73;
  __int64 v74;
  unsigned __int64 v77;
  char* v78;
  __int64 v79;
  char v80;
  unsigned __int64 v81;
  __int64* v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  void (***v88)(_QWORD);
  void (***v89)(_QWORD);
  void (***v90)(_QWORD);
  void (***v91)(_QWORD);
  void (**v92)(_QWORD);
  __int64 v93;
  __int64 v94;
  unsigned __int64 v95;
  __int64 v96;
  unsigned __int64 v99;
  char* v100;
  __int64 v101;
  char v102;
  unsigned __int64 v103;
  __int64* v104;
  __int64 v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  __int64 v109;
  int v110;
  __int64* v111;
  __int64 v112;
  __int64 v113;
  unsigned __int64 v114;
  __int64 v115;
  unsigned __int64 v118;
  char* v119;
  __int64 v120;
  char v121;
  unsigned __int64 v122;
  __int64* v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  __int64 v127;
  __int64 v128;
  void (***v129)(_QWORD);
  void (***v130)(_QWORD);
  void (***v131)(_QWORD);
  void (***v132)(_QWORD);
  void (**v133)(_QWORD);
  __int64 v134;
  __int64 v135;
  unsigned __int64 v136;
  __int64 v137;
  unsigned __int64 v140;
  char* v141;
  char* v142;
  __int64 v143;
  char v144;
  unsigned __int64 v145;
  __int64* v146;
  __int64 v147;
  __int64 v148;
  __int64 v149;
  __int64 v150;
  __int64 v151;
  __int64 v152;
  __int64 v153;
  __int64 v154;
  char* v155;
  unsigned int v156;
  char* v157;
  __int64* v158;
  __int64 v159;
  __int64 v160;
  unsigned __int64 v161;
  __int64 v162;
  unsigned __int64 v165;
  __int64 v166;
  __int64* v167;
  __int64* v168;
  char* v169;
  char* v170;
  char* v171;
  __int64 v172;
  __int64 v173;
  __int64 v174;
  char v175;
  unsigned __int64 v176;
  __int64* v177;
  __int64 v178;
  __int64 v179;
  __int64 v180;
  __int64 v181;
  __int64 v182;
  __int64 v183;
  __int64 v184;
  __int64 v185;
  void (***v186)(_QWORD);
  void (***v187)(_QWORD);
  void (***v188)(_QWORD);
  void (***v189)(_QWORD);
  void (**v190)(_QWORD);
  char* v191;
  unsigned int v192;
  __int64* v193;
  __int64* v194;
  __int64 v195;
  __int64 v196;
  unsigned __int64 v197;
  __int64 v198;
  unsigned __int64 v201;
  __int64* v202;
  char* v203;
  __int64 v204;
  __int64 v205;
  __int64 v206;
  char v207;
  unsigned __int64 v208;
  unsigned __int64 v209;
  __int64* v210;
  __int64 v211;
  __int64 v212;
  __int64 v213;
  __int64 v214;
  __int64 v215;
  __int64 v216;
  __int64 v217;
  __int64 v218;
  void (***v219)(_QWORD);
  void (***v220)(_QWORD);
  void (***v221)(_QWORD);
  void (***v222)(_QWORD);
  void (**v223)(_QWORD);
  char* v224;
  unsigned int v225;
  __int64* v226;
  __int64* v227;
  __int64 v228;
  __int64 v229;
  unsigned __int64 v230;
  __int64 v231;
  unsigned __int64 v234;
  __int64* v235;
  char* v236;
  __int64 v237;
  __int64 v238;
  __int64 v239;
  char v240;
  unsigned __int64 v241;
  unsigned __int64 v242;
  __int64* v243;
  __int64 v244;
  __int64 v245;
  __int64 v246;
  __int64 v247;
  __int64 v248;
  __int64 v249;
  __int64 v250;
  __int64 v251;
  void (***v252)(_QWORD);
  void (***v253)(_QWORD);
  void (***v254)(_QWORD);
  void (***v255)(_QWORD);
  void (**v256)(_QWORD);
  __int64 v257;
  __int64 v258;
  unsigned __int64 v259;
  __int64 v260;
  unsigned __int64 v263;
  char* v264;
  char* v265;
  __int64 v266;
  char v267;
  unsigned __int64 v268;
  __int64* v269;
  __int64 v270;
  __int64 v271;
  __int64 v272;
  __int64 v273;
  __int64 v274;
  unsigned int v275;
  char* v276;
  char* v277;
  __int64* v278;
  __int64 v279;
  __int64 v280;
  unsigned __int64 v281;
  __int64 v282;
  unsigned __int64 v285;
  __int64 v286;
  char* v287;
  char* v288;
  char* v289;
  __int64 v290;
  __int64 v291;
  __int64 v292;
  char v293;
  unsigned __int64 v294;
  __int64* v295;
  __int64 v296;
  __int64 v297;
  __int64 v298;
  __int64 v299;
  __int64 v300;
  void (***v301)(_QWORD);
  void (***v302)(_QWORD);
  void (***v303)(_QWORD);
  void (***v304)(_QWORD);
  void (**v305)(_QWORD);
  __int64 v306;
  __int64 v307;
  unsigned __int64 v308;
  __int64 v309;
  unsigned __int64 v312;
  char* v313;
  char* v314;
  __int64 v315;
  char v316;
  unsigned __int64 v317;
  __int64* v318;
  __int64 v319;
  __int64 v320;
  __int64 v321;
  __int64 v322;
  __int64 v323;
  unsigned int v324;
  char* v325;
  char* v326;
  __int64* v327;
  __int64 v328;
  __int64 v329;
  unsigned __int64 v330;
  __int64 v331;
  unsigned __int64 v334;
  __int64 v335;
  char* v336;
  char* v337;
  char* v338;
  __int64 v339;
  __int64 v340;
  __int64 v341;
  char v342;
  unsigned __int64 v343;
  __int64* v344;
  __int64 v345;
  __int64 v346;
  __int64 v347;
  __int64 v348;
  __int64 v349;
  __int64* v350;
  __int64 v351;
  __int64 v352;
  unsigned __int64 v353;
  unsigned __int64 v354;
  __int64 v355;
  unsigned __int64 v356;
  unsigned __int64 v357;
  unsigned __int64 v358;
  __int64 v359;
  __int64 v360;
  __int64 v361;
  __int64 v362;
  unsigned __int64 v363;
  unsigned __int64 v364;
  __int64* v365;
  _QWORD* v366;
  __int64 v367;
  __int64 v368;
  __int64 v369;
  __int64 v370;
  __int64 v371;
  __int64 v372;
  __int64 v373;
  __int64 v374;
  __int64 v375;
  __int64 i;
  __int64 v377;
  __int64* v378;
  float v379;
  int v380;
  float v381;
  float v382;
  __int64 v383;
  float v384;
  float v385;
  char v386;
  __int64 v387;
  __int64 v388;
  __int64 v389;
  __int64 v390;
  __int64 v391;
  char* v392;
  float v393;
  float v394;
  _BOOL4 v395;
  float v396;
  float v397;
  float v398;
  __int64 v399;
  float v402;
  unsigned __int64 v403;
  unsigned __int64 v404;
  int v405;
  unsigned int v406;
  unsigned int v407;
  int v408;
  int v409;
  __int64 v410;
  unsigned int v411;
  unsigned int v412;
  __int64 v413;
  __int64 v414;
  __int64 v415;
  __int64 v416;
  __int64 v417;
  unsigned __int64 v420;
  int v421;
  unsigned int v422;
  __int64 v423;
  __int64 v425;
  unsigned int v426;
  int v427;
  __int64 v428;
  float v429;
  int v430;
  __int64 v431;
  float v432;
  __int64 v433;
  _QWORD* v434;
  __int64** v435;
  __int64* v436;
  __int64 v437;
  __int64 v438;
  char* v439;
  __int64* v440;
  __int64 v441;
  unsigned int v442;
  __int64* v443;
  unsigned __int64 v444;
  __int64 v445;
  __int64 v446;
  __int64 v447;
  __int64 v448;
  _BYTE* v449;
  char v450;
  __int64 v451;
  __int64 v452;
  unsigned int v453;
  unsigned int v454;
  _BOOL4 v455;
  int v456;
  unsigned int v457;
  int v458;
  __int64 v459;
  __int64 v460;
  int v461;
  int v462;
  __int64 v463;
  __int64 v464;
  char* v465;
  __int64 v466;
  char* v467;
  __int64 v468;
  char* v469;
  __int64 v470;
  __int64 v471;
  int v472;
  __int64 v473;
  __int64 v474;
  __int64 v475;
  __int64 v476;
  __int64 v477;
  __int64 v478;
  float v479;
  float v480;
  __int64 v481;
  unsigned int v482;
  __int64 v483;
  __int64 v484;
  __int64 v485;
  __int64 v486;
  __int64 v487;
  __int64 v488;
  __int64 v489;
  __int64 v490;
  __int64 v491;
  unsigned int v492;
  int v493;
  int v494;
  int v495;
  int v496;
  __int64 v497;
  char* v498;
  __int64 v499;
  unsigned __int64 v500;
  __int64 v501;
  __int64 v504;
  unsigned __int64* v505;
  char v506;
  unsigned __int64 v507;
  __int64 v508;
  __int64 v509;
  unsigned int v510;
  char* v511;
  __int64 v512;
  __int64* v513;
  __int64 v514;
  __int64 v515;
  __int64 v516;
  __int64 v517;
  char* v518;
  char v519;
  __int64 v520;
  unsigned __int64 v521;
  __int64 v522;
  _QWORD* v523;
  unsigned __int64* v524;
  unsigned __int64 v525;
  __int64 v526;
  __int64 v527;
  unsigned int v528;
  char* v529;
  __int64 v530;
  __int64* v531;
  __int64 v532;
  __int64 v533;
  __int64 v534;
  __int64 v535;
  char* v536;
  char v537;
  __int64 v538;
  __int64 v539;
  __int64 v540;
  __int64 v541;
  __int64 v542;
  unsigned __int64 v543;
  __int64 v544;
  _QWORD* v545;
  __int64* v546;
  __int64 v547;
  __int64 v548;
  __int64* v549;
  char* v550;
  __int64 v551;
  __int64 v552;
  __int64 v553;
  __int64 v554;
  __int64 v555;
  _QWORD* v556;
  __int64* v557;
  __int64 v558;
  __int64 v559;
  __int64* v560;
  char* v561;
  __int64 v562;
  __int64 v563;
  __int64 v564;
  __int64 v565;
  __int64 v566;
  __int64 v567;
  __int64 v568;
  __int64 v569;
  __int64 v570;
  __int64* v571;
  __int64 v572;
  _BOOL4 v573;
  __int64* v574;
  char* v575;
  __int64 v576;
  unsigned __int64 v577;
  __int64* v578;
  int v579;
  __int64* v580;
  __int64 v581;
  __int64* v582;
  unsigned int v583;
  __int64* v584;
  int v585;
  __int64* v586;
  unsigned __int64 v587;
  unsigned __int64 v588;
  __int64* v589;
  _QWORD v590[2];
  _QWORD v591[2];
  struct {
    __int64 v592;
    __int64 v593;
  } v592_;
  struct {
    __int64* v594;
    __int64 v595;
  } v594_;
  struct {
    unsigned __int64 v596;
    __int64 v597;
    char* v598;
  } v596_;
  __int64* v599;
  struct {
    __int64 v600;
    char* v601;
    char* v602;
    int v603;
    char gap276_[4];
    __int64 v604;
    __int64 v605;
    __int64 v606;
    __int64 v607;
    int v608;
  } v600_;
  struct {
    __int64 v609;
    char* v610;
    char* v611;
  } v609_;
  struct {
    __int64 v612;
    __int64 v613;
    __int64* v614;
    char gap368_[248];
    __int64* v615;
  } v612_;

  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  *(float*)(a1 + 208) = a3;
  v3 = a1;
  result = *(_QWORD*)(a2 + 8);
  if (result == 0) {
    return result;
  }
  v5 = a2;
  v6 = std___1___shared_weak_count_lock(result),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v6 == 0) {
    goto LABEL_558;
  }
  v7 = *(__int64**)v5;
  v8 = v6;
  if (*(_QWORD*)v5 == 0) {
    goto LABEL_556;
  }
  v9 = *(void (****)(_QWORD))(v3 + 8),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v578 = (__int64*)(v3 + 8);
  v10 = *(void (****)(_QWORD))(v3 + 16),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v9 != v10) {
    v11 = v10 - 5;
    v12 = v10 - 5;
    do {
      v13 = *v12;
      v12 -= 5;
      (*v13)(v11);
      v14 = v11 == v9;
      v11 = v12;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 16) = v9;
  GameRoutine_1a010e0(v578),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v15 = *(void (****)(_QWORD))(v3 + 32),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v612_.v615 = (__int64*)(v3 + 32);
  v16 = *(void (****)(_QWORD))(v3 + 40),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v15 != v16) {
    v17 = v16 - 5;
    v18 = v16 - 5;
    do {
      v19 = *v18;
      v18 -= 5;
      (*v19)(v17);
      v14 = v17 == v15;
      v17 = v18;
    } while (!v14);
  }
  v20 = v612_.v615;
  *(_QWORD*)(v3 + 40) = v15;
  GameRoutine_1a010e0(v20),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v21 = *(void (****)(_QWORD))(v3 + 56),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v589 = (__int64*)(v3 + 56);
  v22 = *(void (****)(_QWORD))(v3 + 64),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v21 != v22) {
    v23 = v22 - 10;
    v24 = v22 - 10;
    do {
      v25 = *v24;
      v24 -= 10;
      (*v25)(v23);
      v14 = v23 == v21;
      v23 = v24;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 64) = v21;
  GameRoutine_1a01280(v589),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v26 = *(void (****)(_QWORD))(v3 + 80),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v582 = (__int64*)(v3 + 80);
  v27 = *(void (****)(_QWORD))(v3 + 88),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v26 != v27) {
    v28 = v27 - 10;
    v29 = v27 - 10;
    do {
      v30 = *v29;
      v29 -= 10;
      (*v30)(v28);
      v14 = v28 == v26;
      v28 = v29;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 88) = v26;
  GameRoutine_1a01280(v582),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v31 = *(void (****)(_QWORD))(v3 + 104),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v580 = (__int64*)(v3 + 104);
  v32 = *(void (****)(_QWORD))(v3 + 112),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v31 != v32) {
    v33 = v32 - 10;
    v34 = v32 - 10;
    do {
      v35 = *v34;
      v34 -= 10;
      (*v35)(v33);
      v14 = v33 == v31;
      v33 = v34;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 112) = v31;
  GameRoutine_1a01280(v580),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v36 = *(void (****)(_QWORD))(v3 + 128),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v586 = (__int64*)(v3 + 128);
  v37 = *(void (****)(_QWORD))(v3 + 136),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v36 != v37) {
    v38 = v37 - 5;
    v39 = v37 - 5;
    do {
      v40 = *v39;
      v39 -= 5;
      (*v40)(v38);
      v14 = v38 == v36;
      v38 = v39;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 136) = v36;
  GameRoutine_1a010e0(v586),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v41 = *(void (****)(_QWORD))(v3 + 152),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v584 = (__int64*)(v3 + 152);
  v42 = *(void (****)(_QWORD))(v3 + 160),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v41 != v42) {
    v43 = v42 - 5;
    v44 = v42 - 5;
    do {
      v45 = *v44;
      v44 -= 5;
      (*v45)(v43);
      v14 = v43 == v41;
      v43 = v44;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 160) = v41;
  GameRoutine_1a010e0(v584),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v46 = *(__int64**)(v3 + 176);
  v47 = *(__int64**)(v3 + 184);
  v48 = (__int64)v46;
  if (v46 != v47) {
    do {
      v49 = *(v47 - 3);
      if (v49 != 0) {
        *(v47 - 2) = v49;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
          v50 = 128;
        }
        else {
          v50 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v50, v49),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      v47 -= 6;
    } while (v47 != v46);
    v48 = *(_QWORD*)(v3 + 176);
  }
  v51 = *(_QWORD*)(v3 + 192);
  v52 = (__int64)v46 - v48;
  *(_QWORD*)(v3 + 184) = v46;
  if (v51 - v48 > (unsigned __int64)v46 - v48) {
    if (v46 == (__int64*)v48) {
      v54 = (__int64)v46 - v48;
    }
    else {
      if (0xAAAAAAAAAAAAAAABLL * (v52 >> 4) > 0x555555555555555LL) {
        goto LABEL_924;
      }
      v53 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, (__int64)v46 - v48, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v54 = v53 + v52;
      v52 = v53;
      v55 = (__int64*)v48;
      v56 = (_QWORD*)v53;
      do {
        v57 = *v55;
        v58 = v55[2];
        v56[1] = v55[1];
        v56[2] = v58;
        *v56 = v57;
        v56[3] = v55[3];
        v56[4] = v55[4];
        v56[5] = v55[5];
        v55[4] = 0;
        v55[5] = 0;
        v55[3] = 0;
        v55 += 6;
        v56 += 6;
      } while (v55 != v46);
      do {
        v59 = *(_QWORD*)(v48 + 24);
        if (v59 != 0) {
          *(_QWORD*)(v48 + 32) = v59;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
            v60 = 128;
          }
          else {
            v60 = 56;
          }
          nn_mem_StandardAllocator_Free(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v60, v59),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        v48 += 48;
      } while ((__int64*)v48 != v46);
      v48 = *(_QWORD*)(v3 + 176);
    }
    *(_QWORD*)(v3 + 176) = v52;
    *(_QWORD*)(v3 + 184) = v54;
    *(_QWORD*)(v3 + 192) = v54;
    if (v48 != 0) {
      v61 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v61 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v61, v48),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
  }
  v63 = *(void (****)(_QWORD))(v3 + 8),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v62 = *(void (****)(_QWORD))(v3 + 16),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v576 = v8;
  v570 = v5;
  if (v63 != v62) {
    v64 = v62 - 5;
    v65 = v62 - 5;
    do {
      v66 = *v65;
      v65 -= 5;
      (*v66)(v64);
      v14 = v64 == v63;
      v64 = v65;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 16) = v63;
  v67 = 0;
  v68 = GameData_2130190[0] + 2;
  do {
    v69 = -858993459 * ((*(_QWORD*)(v3 + 16) - *(_QWORD*)(v3 + 8)) >> 3);
    GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Terrain%d", v67),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v69 >= 1) {
      LayoutAccessor_1560520(v7, (__int64)"L_Terrain0", (__int64)"N_Terrain",
                             (__int64)&v612_.v612),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v70 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v71 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v70 != 0 && v71 != 0) {
        LayoutAccessor_155e830(v71, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else if (v70 == 0) {
        goto LABEL_76;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v70 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v70 + 16LL))(v70),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        std___1___shared_weak_count___release_weak(v70),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
    }
  LABEL_76:
    v72 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v67 >= (int)((*(__int64 (**)(__int64))(*(_QWORD*)v3 + 24LL))(v3)*v72)) {
      goto LABEL_64;
    }
    v73 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v73 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v77 = v73;
    if (v73 >= 0x17) {
      if ((v73 | 7) == 0x17) {
        v79 = 26;
      }
      else {
        v79 = (v73 | 7) + 1;
      }
      v78 = (const char*)fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v79, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v609_.v610 = (const char*)v77;
      v609_.v611 = v78;
      v609_.v609 = v79 | 1;
    }
    else {
      v78 = (char*)&v609_.v609 + 1;
      LOBYTE(v609_.v609) = 2 * v73;
      if (v73 == 0) {
        goto LABEL_86;
      }
    }
    GameRoutine_1a0b950((__int64)v78, (__int64)&v612_.v612, v77),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  LABEL_86:
    v78[v77] = 0;
    v599 = v68;
    v80 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v74),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v600_.v603 = 1098907648;
    v81 = *(_QWORD*)(v3 + 16);
    if (v81 >= *(_QWORD*)(v3 + 24)) {
      v85 = GameRoutine_18ecc60(v578, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v81 = GameData_2130190[0] + 2;
      v82 = (__int64*)(v81 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v82, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v74),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v83 = v600_.v600;
        v84 = (__int64)v600_.v602;
        *(_QWORD*)(v81 + 16) = v600_.v601;
        *(_QWORD*)(v81 + 24) = v84;
        *v82 = v83;
      }
      v85 = v81 + 40;
      *(_DWORD*)(v81 + 32) = v600_.v603;
    }
    *(_QWORD*)(v3 + 16) = v85;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v86 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v86 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v86, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v80 & 1) != 0 && v609_.v611 != nullptr) {
      v87 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v87 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v87, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
  LABEL_64:
    ++v67;
  } while (v67 != 1024);
  v89 = *(void (****)(_QWORD))(v3 + 32),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v88 = *(void (****)(_QWORD))(v3 + 40),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v89 != v88) {
    v90 = v88 - 5;
    v91 = v88 - 5;
    do {
      v92 = *v91;
      v91 -= 5;
      (*v92)(v90);
      v14 = v90 == v89;
      v90 = v91;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 40) = v89;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Object%d", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v600_.v600 != 0) {
    v93 = std___1___shared_weak_count_lock(v600_.v600),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v94 = (__int64)v599;
    if (v600_.v600 != 0) {
      std___1___shared_weak_count___release_weak(v600_.v600),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (v93 != 0 && v94 != 0) {
      LayoutAccessor_155e830(v94, 0),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LABEL_116:
      if (atomic_fetch_add((atomic_ullong* volatile)(v93 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v93 + 16LL))(v93),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        std___1___shared_weak_count___release_weak(v93),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
    }
    else if (v93 != 0) {
      goto LABEL_116;
    }
  }
  v95 = GameRoutine_1a09c70((const char*)&v612_.v612),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v95 > 0xFFFFFFFFFFFFFFF6LL) {
    goto LABEL_923;
  }
  v99 = v95;
  v100 = (char*)&v609_.v609 + 1;
  if (v95 >= 0x17) {
    if ((v95 | 7) == 0x17) {
      v101 = 26;
    }
    else {
      v101 = (v95 | 7) + 1;
    }
    v100 = (const char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v101, 16, 0),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v609_.v610 = (const char*)v99;
    v609_.v611 = v100;
    v609_.v609 = v101 | 1;
    goto LABEL_126;
  }
  LOBYTE(v609_.v609) = 2 * v95;
  if (v95 != 0) {
  LABEL_126:
    GameRoutine_1a0b950((__int64)v100, (__int64)&v612_.v612, v99),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v100[v99] = 0;
  v102 = v609_.v609;
  v599 = GameData_2130190[0] + 2;
  if ((v609_.v609 & 1) != 0) {
    fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                       (unsigned __int64)v609_.v610, v96),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    v600_.v600 = v609_.v609;
    v600_.v601 = v609_.v610;
    v600_.v602 = v609_.v611;
  }
  v600_.v603 = 1098907648;
  v103 = *(_QWORD*)(v3 + 40);
  if (v103 >= *(_QWORD*)(v3 + 48)) {
    v107 = GameRoutine_18ecc60(v612_.v615, (__int64)&v599),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    *(_QWORD*)v103 = GameData_2130190[0] + 2;
    v104 = (__int64*)(v103 + 8);
    if ((v600_.v600 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(v104, (__int64)v600_.v602,
                                         (unsigned __int64)v600_.v601, v96),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v105 = v600_.v600;
      v106 = (__int64)v600_.v602;
      *(_QWORD*)(v103 + 16) = v600_.v601;
      *(_QWORD*)(v103 + 24) = v106;
      *v104 = v105;
    }
    v107 = v103 + 40;
    *(_DWORD*)(v103 + 32) = v600_.v603;
  }
  *(_QWORD*)(v3 + 40) = v107;
  v599 = GameData_2130190[0] + 2;
  if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
    v108 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v108 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v108,
                                  (__int64)v600_.v602),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  if ((v102 & 1) != 0 && v609_.v611 != nullptr) {
    v109 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v109 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v109,
                                  (__int64)v609_.v611),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v110 = 1;
  v111 = GameData_2130190[0] + 2;
  while (2) {
    GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Object%d", v110),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LayoutAccessor_1560520(v7, (__int64)"L_Object0", (__int64)"N_Object",
                           (__int64)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v112 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v113 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v112 != 0 && v113 != 0) {
        LayoutAccessor_155e830(v113, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      LABEL_155:
        if (atomic_fetch_add((atomic_ullong* volatile)(v112 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v112 + 16LL))(v112),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v112),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
      }
      else if (v112 != 0) {
        goto LABEL_155;
      }
    }
    v114 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v114 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v118 = v114;
    if (v114 >= 0x17) {
      if ((v114 | 7) == 0x17) {
        v120 = 26;
      }
      else {
        v120 = (v114 | 7) + 1;
      }
      v119 = (const char*)fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v120, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v609_.v610 = (const char*)v118;
      v609_.v611 = v119;
      v609_.v609 = v120 | 1;
      goto LABEL_165;
    }
    v119 = (char*)&v609_.v609 + 1;
    LOBYTE(v609_.v609) = 2 * v114;
    if (v114 != 0) {
    LABEL_165:
      GameRoutine_1a0b950((__int64)v119, (__int64)&v612_.v612, v118),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    v119[v118] = 0;
    v599 = v111;
    v121 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v115),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v600_.v603 = 1098907648;
    v122 = *(_QWORD*)(v3 + 40);
    if (v122 >= *(_QWORD*)(v3 + 48)) {
      v126 = GameRoutine_18ecc60(v612_.v615, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v122 = GameData_2130190[0] + 2;
      v123 = (__int64*)(v122 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v123, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v115),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v124 = v600_.v600;
        v125 = (__int64)v600_.v602;
        *(_QWORD*)(v122 + 16) = v600_.v601;
        *(_QWORD*)(v122 + 24) = v125;
        *v123 = v124;
      }
      v126 = v122 + 40;
      *(_DWORD*)(v122 + 32) = v600_.v603;
    }
    *(_QWORD*)(v3 + 40) = v126;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v127 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v127 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v127, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v121 & 1) != 0 && v609_.v611 != nullptr) {
      v128 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v128 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v128, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (++v110 != 128) {
      continue;
    }
    break;
  }
  v130 = *(void (****)(_QWORD))(v3 + 56),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v129 = *(void (****)(_QWORD))(v3 + 64),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v130 != v129) {
    v131 = v129 - 10;
    v132 = v129 - 10;
    do {
      v133 = *v132;
      v132 -= 10;
      (*v133)(v131);
      v14 = v131 == v130;
      v131 = v132;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 64) = v130;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Unit%d", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v600_.v600 != 0) {
    v134 = std___1___shared_weak_count_lock(v600_.v600),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v135 = (__int64)v599;
    if (v600_.v600 != 0) {
      std___1___shared_weak_count___release_weak(v600_.v600),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (v134 != 0 && v135 != 0) {
      LayoutAccessor_155e830(v135, 0),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LABEL_196:
      if (atomic_fetch_add((atomic_ullong* volatile)(v134 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v134 + 16LL))(v134),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        std___1___shared_weak_count___release_weak(v134),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
    }
    else if (v134 != 0) {
      goto LABEL_196;
    }
  }
  v136 = GameRoutine_1a09c70((const char*)&v612_.v612),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v136 > 0xFFFFFFFFFFFFFFF6LL) {
  LABEL_923:
    String_60a1d0(),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v140 = v136;
  v141 = (char*)&v609_.v609 + 1;
  if (v136 >= 0x17) {
    if ((v136 | 7) == 0x17) {
      v143 = 26;
    }
    else {
      v143 = (v136 | 7) + 1;
    }
    v142 = (const char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v143, 16, 0),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v609_.v610 = (const char*)v140;
    v609_.v611 = v142;
    v609_.v609 = v143 | 1;
    goto LABEL_206;
  }
  v142 = (char*)&v609_.v609 + 1;
  LOBYTE(v609_.v609) = 2 * v136;
  if (v136 != 0) {
  LABEL_206:
    GameRoutine_1a0b950((__int64)v142, (__int64)&v612_.v612, v140),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v142[v140] = 0;
  v144 = v609_.v609;
  v599 = GameData_2130190[0] + 2;
  if ((v609_.v609 & 1) != 0) {
    fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                       (unsigned __int64)v609_.v610, v137),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    v600_.v600 = v609_.v609;
    v600_.v601 = v609_.v610;
    v600_.v602 = v609_.v611;
  }
  v600_.v603 = 1098907648;
  v600_.v604 = 0;
  v600_.v605 = 0;
  v600_.v606 = 0;
  v600_.v607 = 0;
  v600_.v608 = 0;
  v599 = GameData_21301b8[0] + 2;
  v145 = *(_QWORD*)(v3 + 64);
  if (v145 >= *(_QWORD*)(v3 + 72)) {
    v149 = MapView_1a020c0(v589, (__int64)&v599),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    *(_QWORD*)v145 = GameData_2130190[0] + 2;
    v146 = (__int64*)(v145 + 8);
    if ((v600_.v600 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(v146, (__int64)v600_.v602,
                                         (unsigned __int64)v600_.v601, v137),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v147 = v600_.v600;
      v148 = (__int64)v600_.v602;
      *(_QWORD*)(v145 + 16) = v600_.v601;
      *(_QWORD*)(v145 + 24) = v148;
      *v146 = v147;
    }
    v149 = v145 + 80;
    *(_DWORD*)(v145 + 32) = v600_.v603;
    *(_QWORD*)v145 = GameData_21301b8[0] + 2;
    *(_QWORD*)(v145 + 40) = v600_.v604;
    v150 = v600_.v605;
    v151 = v600_.v606;
    v152 = v600_.v607;
    *(_DWORD*)(v145 + 72) = v600_.v608;
    *(_QWORD*)(v145 + 56) = v151;
    *(_QWORD*)(v145 + 64) = v152;
    *(_QWORD*)(v145 + 48) = v150;
  }
  *(_QWORD*)(v3 + 64) = v149;
  v599 = GameData_2130190[0] + 2;
  if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
    v153 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v153 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v153,
                                  (__int64)v600_.v602),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  if ((v144 & 1) != 0 && v609_.v611 != nullptr) {
    v154 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v154 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v154,
                                  (__int64)v609_.v611),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v155 = "L_Unit%d";
  v156 = 1;
  v157 = "L_Unit0";
  v158 = GameData_2130190[0] + 2;
  v612_.v615 = GameData_21301b8[0] + 2;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Unit%d", 1),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  while (2) {
    LayoutAccessor_1560520(v7, (__int64)v157, (__int64)"N_Unit",
                           (__int64)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v159 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v160 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v159 != 0 && v160 != 0) {
        LayoutAccessor_155e830(v160, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      LABEL_236:
        if (atomic_fetch_add((atomic_ullong* volatile)(v159 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v159 + 16LL))(v159),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v159),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
      }
      else if (v159 != 0) {
        goto LABEL_236;
      }
    }
    v161 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v161 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v165 = v161;
    if (v161 >= 0x17) {
      v167 = v7;
      v168 = v158;
      v169 = v157;
      v170 = v155;
      v171 = v141;
      if ((v161 | 7) == 0x17) {
        v172 = 26;
      }
      else {
        v172 = (v161 | 7) + 1;
      }
      v173 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v172, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v174 = v172 | 1;
      v166 = v173;
      v609_.v610 = (const char*)v165;
      v609_.v611 = (const char*)v173;
      v141 = v171;
      v155 = v170;
      v157 = v169;
      v158 = v168;
      v7 = v167;
      v609_.v609 = v174;
      goto LABEL_246;
    }
    v166 = (__int64)v141;
    LOBYTE(v609_.v609) = 2 * v161;
    if (v161 != 0) {
    LABEL_246:
      GameRoutine_1a0b950(v166, (__int64)&v612_.v612, v165),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    *(_BYTE*)(v166 + v165) = 0;
    v599 = v158;
    v175 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v162),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v600_.v604 = 0;
    v600_.v605 = 0;
    v600_.v606 = 0;
    v600_.v607 = 0;
    v600_.v608 = 0;
    v600_.v603 = 1098907648;
    v599 = v612_.v615;
    v176 = *(_QWORD*)(v3 + 64);
    if (v176 >= *(_QWORD*)(v3 + 72)) {
      v180 = MapView_1a020c0(v589, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v176 = GameData_2130190[0] + 2;
      v177 = (__int64*)(v176 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v177, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v162),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v178 = v600_.v600;
        v179 = (__int64)v600_.v602;
        *(_QWORD*)(v176 + 16) = v600_.v601;
        *(_QWORD*)(v176 + 24) = v179;
        *v177 = v178;
      }
      v180 = v176 + 80;
      *(_DWORD*)(v176 + 32) = v600_.v603;
      *(_QWORD*)v176 = GameData_21301b8[0] + 2;
      *(_QWORD*)(v176 + 40) = v600_.v604;
      v181 = v600_.v605;
      v182 = v600_.v606;
      v183 = v600_.v607;
      *(_DWORD*)(v176 + 72) = v600_.v608;
      *(_QWORD*)(v176 + 56) = v182;
      *(_QWORD*)(v176 + 64) = v183;
      *(_QWORD*)(v176 + 48) = v181;
    }
    *(_QWORD*)(v3 + 64) = v180;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v184 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v184 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v184, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v175 & 1) != 0 && v609_.v611 != nullptr) {
      v185 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v185 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v185, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (++v156 != 160) {
      GameRoutine_1a09bf0((__int64)&v612_.v612, v155, v156),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      continue;
    }
    break;
  }
  v187 = *(void (****)(_QWORD))(v3 + 80),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v186 = *(void (****)(_QWORD))(v3 + 88),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v187 != v186) {
    v188 = v186 - 10;
    v189 = v186 - 10;
    do {
      v190 = *v189;
      v189 -= 10;
      (*v190)(v188);
      v14 = v188 == v187;
      v188 = v189;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 88) = v187;
  v191 = "L_Unit_EnemyLeader%d";
  v192 = 0;
  v612_.v615 = (__int64*)((char*)&v609_.v609 + 1);
  v193 = GameData_2130190[0] + 2;
  v194 = GameData_21301b8[0] + 2;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Unit_EnemyLeader%d", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  while (2) {
    if (v192 != 0) {
      LayoutAccessor_1560520(v7, (__int64)"L_Unit_EnemyLeader0",
                             (__int64)"N_Unit", (__int64)&v612_.v612),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v195 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v196 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v195 != 0 && v196 != 0) {
        LayoutAccessor_155e830(v196, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        LayoutAccessor_1562680(v196, "Loop", 0x1.0000000000000p+0f),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      LABEL_282:
        if (atomic_fetch_add((atomic_ullong* volatile)(v195 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v195 + 16LL))(v195),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v195),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
      }
      else if (v195 != 0) {
        goto LABEL_282;
      }
    }
    v197 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v197 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v201 = v197;
    if (v197 >= 0x17) {
      v203 = v191;
      if ((v197 | 7) == 0x17) {
        v204 = 26;
      }
      else {
        v204 = (v197 | 7) + 1;
      }
      v205 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v204, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v206 = v204 | 1;
      v202 = (__int64*)v205;
      v609_.v610 = (const char*)v201;
      v609_.v611 = (const char*)v205;
      v191 = v203;
      v609_.v609 = v206;
      goto LABEL_292;
    }
    v202 = v612_.v615;
    LOBYTE(v609_.v609) = 2 * v197;
    if (v197 != 0) {
    LABEL_292:
      GameRoutine_1a0b950((__int64)v202, (__int64)&v612_.v612, v201),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    *((_BYTE*)v202 + v201) = 0;
    v599 = v193;
    v207 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v198),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v209 = *(_QWORD*)(v3 + 88);
    v208 = *(_QWORD*)(v3 + 96);
    v600_.v603 = 1098907648;
    v599 = v194;
    v600_.v604 = 0;
    v600_.v605 = 0;
    v600_.v606 = 0;
    v600_.v607 = 0;
    v600_.v608 = 0;
    if (v209 >= v208) {
      v213 = MapView_1a020c0(v582, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v209 = GameData_2130190[0] + 2;
      v210 = (__int64*)(v209 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v210, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v198),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v211 = v600_.v600;
        v212 = (__int64)v600_.v602;
        *(_QWORD*)(v209 + 16) = v600_.v601;
        *(_QWORD*)(v209 + 24) = v212;
        *v210 = v211;
      }
      v213 = v209 + 80;
      *(_DWORD*)(v209 + 32) = v600_.v603;
      *(_QWORD*)v209 = GameData_21301b8[0] + 2;
      *(_QWORD*)(v209 + 40) = v600_.v604;
      v214 = v600_.v605;
      v215 = v600_.v606;
      v216 = v600_.v607;
      *(_DWORD*)(v209 + 72) = v600_.v608;
      *(_QWORD*)(v209 + 56) = v215;
      *(_QWORD*)(v209 + 64) = v216;
      *(_QWORD*)(v209 + 48) = v214;
    }
    *(_QWORD*)(v3 + 88) = v213;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v217 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v217 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v217, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v207 & 1) != 0 && v609_.v611 != nullptr) {
      v218 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v218 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v218, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (++v192 != 4) {
      GameRoutine_1a09bf0((__int64)&v612_.v612, v191, v192),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      continue;
    }
    break;
  }
  v220 = *(void (****)(_QWORD))(v3 + 104),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v219 = *(void (****)(_QWORD))(v3 + 112),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v220 != v219) {
    v221 = v219 - 10;
    v222 = v219 - 10;
    do {
      v223 = *v222;
      v222 -= 10;
      (*v223)(v221);
      v14 = v221 == v220;
      v221 = v222;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 112) = v220;
  v224 = "L_Unit_ThirdLeader%d";
  v225 = 0;
  v612_.v615 = (__int64*)((char*)&v609_.v609 + 1);
  v226 = GameData_2130190[0] + 2;
  v227 = GameData_21301b8[0] + 2;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Unit_ThirdLeader%d", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  while (2) {
    if (v225 != 0) {
      LayoutAccessor_1560520(v7, (__int64)"L_Unit_ThirdLeader0",
                             (__int64)"N_Unit", (__int64)&v612_.v612),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v228 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v229 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v228 != 0 && v229 != 0) {
        LayoutAccessor_155e830(v229, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        LayoutAccessor_1562680(v229, "Loop", 0x1.0000000000000p+0f),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      LABEL_328:
        if (atomic_fetch_add((atomic_ullong* volatile)(v228 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v228 + 16LL))(v228),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v228),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
      }
      else if (v228 != 0) {
        goto LABEL_328;
      }
    }
    v230 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v230 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v234 = v230;
    if (v230 >= 0x17) {
      v236 = v224;
      if ((v230 | 7) == 0x17) {
        v237 = 26;
      }
      else {
        v237 = (v230 | 7) + 1;
      }
      v238 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v237, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v239 = v237 | 1;
      v235 = (__int64*)v238;
      v609_.v610 = (const char*)v234;
      v609_.v611 = (const char*)v238;
      v224 = v236;
      v609_.v609 = v239;
      goto LABEL_338;
    }
    v235 = v612_.v615;
    LOBYTE(v609_.v609) = 2 * v230;
    if (v230 != 0) {
    LABEL_338:
      GameRoutine_1a0b950((__int64)v235, (__int64)&v612_.v612, v234),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    *((_BYTE*)v235 + v234) = 0;
    v599 = v226;
    v240 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v231),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v242 = *(_QWORD*)(v3 + 112);
    v241 = *(_QWORD*)(v3 + 120);
    v600_.v603 = 1098907648;
    v599 = v227;
    v600_.v604 = 0;
    v600_.v605 = 0;
    v600_.v606 = 0;
    v600_.v607 = 0;
    v600_.v608 = 0;
    if (v242 >= v241) {
      v246 = MapView_1a020c0(v580, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v242 = GameData_2130190[0] + 2;
      v243 = (__int64*)(v242 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v243, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v231),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v244 = v600_.v600;
        v245 = (__int64)v600_.v602;
        *(_QWORD*)(v242 + 16) = v600_.v601;
        *(_QWORD*)(v242 + 24) = v245;
        *v243 = v244;
      }
      v246 = v242 + 80;
      *(_DWORD*)(v242 + 32) = v600_.v603;
      *(_QWORD*)v242 = GameData_21301b8[0] + 2;
      *(_QWORD*)(v242 + 40) = v600_.v604;
      v247 = v600_.v605;
      v248 = v600_.v606;
      v249 = v600_.v607;
      *(_DWORD*)(v242 + 72) = v600_.v608;
      *(_QWORD*)(v242 + 56) = v248;
      *(_QWORD*)(v242 + 64) = v249;
      *(_QWORD*)(v242 + 48) = v247;
    }
    *(_QWORD*)(v3 + 112) = v246;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v250 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v250 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v250, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v240 & 1) != 0 && v609_.v611 != nullptr) {
      v251 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v251 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v251, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (++v225 != 4) {
      GameRoutine_1a09bf0((__int64)&v612_.v612, v224, v225),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      continue;
    }
    break;
  }
  v253 = *(void (****)(_QWORD))(v3 + 128),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v252 = *(void (****)(_QWORD))(v3 + 136),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v253 != v252) {
    v254 = v252 - 5;
    v255 = v252 - 5;
    do {
      v256 = *v255;
      v255 -= 5;
      (*v256)(v254);
      v14 = v254 == v253;
      v254 = v255;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 136) = v253;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Weapon%d", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v600_.v600 != 0) {
    v257 = std___1___shared_weak_count_lock(v600_.v600),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v258 = (__int64)v599;
    if (v600_.v600 != 0) {
      std___1___shared_weak_count___release_weak(v600_.v600),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (v257 != 0 && v258 != 0) {
      LayoutAccessor_155e830(v258, 0),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LABEL_369:
      if (atomic_fetch_add((atomic_ullong* volatile)(v257 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v257 + 16LL))(v257),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        std___1___shared_weak_count___release_weak(v257),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
    }
    else if (v257 != 0) {
      goto LABEL_369;
    }
  }
  v259 = GameRoutine_1a09c70((const char*)&v612_.v612),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v259 > 0xFFFFFFFFFFFFFFF6LL) {
    goto LABEL_923;
  }
  v263 = v259;
  v264 = (char*)&v609_.v609 + 1;
  if (v259 >= 0x17) {
    if ((v259 | 7) == 0x17) {
      v266 = 26;
    }
    else {
      v266 = (v259 | 7) + 1;
    }
    v265 = (const char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v266, 16, 0),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v609_.v610 = (const char*)v263;
    v609_.v611 = v265;
    v609_.v609 = v266 | 1;
    goto LABEL_379;
  }
  v265 = (char*)&v609_.v609 + 1;
  LOBYTE(v609_.v609) = 2 * v259;
  if (v259 != 0) {
  LABEL_379:
    GameRoutine_1a0b950((__int64)v265, (__int64)&v612_.v612, v263),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v265[v263] = 0;
  v267 = v609_.v609;
  v599 = GameData_2130190[0] + 2;
  if ((v609_.v609 & 1) != 0) {
    fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                       (unsigned __int64)v609_.v610, v260),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    v600_.v600 = v609_.v609;
    v600_.v601 = v609_.v610;
    v600_.v602 = v609_.v611;
  }
  v600_.v603 = 1098907648;
  v268 = *(_QWORD*)(v3 + 136);
  if (v268 >= *(_QWORD*)(v3 + 144)) {
    v272 = GameRoutine_18ecc60(v586, (__int64)&v599),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    *(_QWORD*)v268 = GameData_2130190[0] + 2;
    v269 = (__int64*)(v268 + 8);
    if ((v600_.v600 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(v269, (__int64)v600_.v602,
                                         (unsigned __int64)v600_.v601, v260),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v270 = v600_.v600;
      v271 = (__int64)v600_.v602;
      *(_QWORD*)(v268 + 16) = v600_.v601;
      *(_QWORD*)(v268 + 24) = v271;
      *v269 = v270;
    }
    v272 = v268 + 40;
    *(_DWORD*)(v268 + 32) = v600_.v603;
  }
  *(_QWORD*)(v3 + 136) = v272;
  v599 = GameData_2130190[0] + 2;
  if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
    v273 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v273 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v273,
                                  (__int64)v600_.v602),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  if ((v267 & 1) != 0 && v609_.v611 != nullptr) {
    v274 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v274 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v274,
                                  (__int64)v609_.v611),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v275 = 1;
  v276 = "L_Weapon%d";
  v277 = "L_Weapon0";
  v278 = GameData_2130190[0] + 2;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Weapon%d", 1),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  while (2) {
    LayoutAccessor_1560520(v7, (__int64)v277, (__int64)"N_Weapon",
                           (__int64)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v279 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v280 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v279 != 0 && v280 != 0) {
        LayoutAccessor_155e830(v280, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      LABEL_409:
        if (atomic_fetch_add((atomic_ullong* volatile)(v279 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v279 + 16LL))(v279),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v279),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
      }
      else if (v279 != 0) {
        goto LABEL_409;
      }
    }
    v281 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v281 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v285 = v281;
    if (v281 >= 0x17) {
      v287 = v277;
      v288 = v276;
      v289 = v264;
      if ((v281 | 7) == 0x17) {
        v290 = 26;
      }
      else {
        v290 = (v281 | 7) + 1;
      }
      v291 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v290, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v292 = v290 | 1;
      v286 = v291;
      v609_.v610 = (const char*)v285;
      v609_.v611 = (const char*)v291;
      v264 = v289;
      v276 = v288;
      v277 = v287;
      v609_.v609 = v292;
      goto LABEL_419;
    }
    v286 = (__int64)v264;
    LOBYTE(v609_.v609) = 2 * v281;
    if (v281 != 0) {
    LABEL_419:
      GameRoutine_1a0b950(v286, (__int64)&v612_.v612, v285),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    *(_BYTE*)(v286 + v285) = 0;
    v599 = v278;
    v293 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v282),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v600_.v603 = 1098907648;
    v294 = *(_QWORD*)(v3 + 136);
    if (v294 >= *(_QWORD*)(v3 + 144)) {
      v298 = GameRoutine_18ecc60(v586, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v294 = GameData_2130190[0] + 2;
      v295 = (__int64*)(v294 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v295, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v282),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v296 = v600_.v600;
        v297 = (__int64)v600_.v602;
        *(_QWORD*)(v294 + 16) = v600_.v601;
        *(_QWORD*)(v294 + 24) = v297;
        *v295 = v296;
      }
      v298 = v294 + 40;
      *(_DWORD*)(v294 + 32) = v600_.v603;
    }
    *(_QWORD*)(v3 + 136) = v298;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v299 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v299 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v299, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v293 & 1) != 0 && v609_.v611 != nullptr) {
      v300 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v300 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v300, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (++v275 != 160) {
      GameRoutine_1a09bf0((__int64)&v612_.v612, v276, v275),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      continue;
    }
    break;
  }
  v302 = *(void (****)(_QWORD))(v3 + 152),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v301 = *(void (****)(_QWORD))(v3 + 160),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v302 != v301) {
    v303 = v301 - 5;
    v304 = v301 - 5;
    do {
      v305 = *v304;
      v304 -= 5;
      (*v305)(v303);
      v14 = v303 == v302;
      v303 = v304;
    } while (!v14);
  }
  *(_QWORD*)(v3 + 160) = v302;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Efficacy%d", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v600_.v600 != 0) {
    v306 = std___1___shared_weak_count_lock(v600_.v600),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v307 = (__int64)v599;
    if (v600_.v600 != 0) {
      std___1___shared_weak_count___release_weak(v600_.v600),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (v306 != 0 && v307 != 0) {
      LayoutAccessor_155e830(v307, 0),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LABEL_450:
      if (atomic_fetch_add((atomic_ullong* volatile)(v306 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v306 + 16LL))(v306),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        std___1___shared_weak_count___release_weak(v306),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
    }
    else if (v306 != 0) {
      goto LABEL_450;
    }
  }
  v308 = GameRoutine_1a09c70((const char*)&v612_.v612),
  v115 = COERCE_AS(__typeof__(v115),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v137 = COERCE_AS(__typeof__(v137),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v162 = COERCE_AS(__typeof__(v162),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v198 = COERCE_AS(__typeof__(v198),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v231 = COERCE_AS(__typeof__(v231),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v260 = COERCE_AS(__typeof__(v260),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v282 = COERCE_AS(__typeof__(v282),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v309 = COERCE_AS(__typeof__(v309),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v331 = COERCE_AS(__typeof__(v331),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v399 = COERCE_AS(__typeof__(v399),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v415 = COERCE_AS(__typeof__(v415),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
  v416 = COERCE_AS(__typeof__(v416),
                   PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
  v417 = COERCE_AS(__typeof__(v417),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v501 = COERCE_AS(__typeof__(v501),
                   PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v74 = COERCE_AS(__typeof__(v74),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
  v96 = COERCE_AS(__typeof__(v96),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  if (v308 > 0xFFFFFFFFFFFFFFF6LL) {
    goto LABEL_923;
  }
  v312 = v308;
  v313 = (char*)&v609_.v609 + 1;
  if (v308 >= 0x17) {
    if ((v308 | 7) == 0x17) {
      v315 = 26;
    }
    else {
      v315 = (v308 | 7) + 1;
    }
    v314 = (const char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v315, 16, 0),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    v609_.v610 = (const char*)v312;
    v609_.v611 = v314;
    v609_.v609 = v315 | 1;
    goto LABEL_460;
  }
  v314 = (char*)&v609_.v609 + 1;
  LOBYTE(v609_.v609) = 2 * v308;
  if (v308 != 0) {
  LABEL_460:
    GameRoutine_1a0b950((__int64)v314, (__int64)&v612_.v612, v312),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v314[v312] = 0;
  v316 = v609_.v609;
  v599 = GameData_2130190[0] + 2;
  if ((v609_.v609 & 1) != 0) {
    fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                       (unsigned __int64)v609_.v610, v309),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    v600_.v600 = v609_.v609;
    v600_.v601 = v609_.v610;
    v600_.v602 = v609_.v611;
  }
  v600_.v603 = 1098907648;
  v317 = *(_QWORD*)(v3 + 160);
  if (v317 >= *(_QWORD*)(v3 + 168)) {
    v321 = GameRoutine_18ecc60(v584, (__int64)&v599),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  else {
    *(_QWORD*)v317 = GameData_2130190[0] + 2;
    v318 = (__int64*)(v317 + 8);
    if ((v600_.v600 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(v318, (__int64)v600_.v602,
                                         (unsigned __int64)v600_.v601, v309),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v319 = v600_.v600;
      v320 = (__int64)v600_.v602;
      *(_QWORD*)(v317 + 16) = v600_.v601;
      *(_QWORD*)(v317 + 24) = v320;
      *v318 = v319;
    }
    v321 = v317 + 40;
    *(_DWORD*)(v317 + 32) = v600_.v603;
  }
  *(_QWORD*)(v3 + 160) = v321;
  v599 = GameData_2130190[0] + 2;
  if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
    v322 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v322 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v322,
                                  (__int64)v600_.v602),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  if ((v316 & 1) != 0 && v609_.v611 != nullptr) {
    v323 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v323 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v323,
                                  (__int64)v609_.v611),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v324 = 1;
  v325 = "L_Efficacy%d";
  v326 = "L_Efficacy0";
  v327 = GameData_2130190[0] + 2;
  GameRoutine_1a09bf0((__int64)&v612_.v612, "L_Efficacy%d", 1),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  while (2) {
    LayoutAccessor_1560520(v7, (__int64)v326, (__int64)"N_Efficacy",
                           (__int64)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    LayoutAccessor_1560070((void*)(&v599), v7, (const char*)&v612_.v612),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v600_.v600 != 0) {
      v328 = std___1___shared_weak_count_lock(v600_.v600),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v329 = (__int64)v599;
      if (v600_.v600 != 0) {
        std___1___shared_weak_count___release_weak(v600_.v600),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      if (v328 != 0 && v329 != 0) {
        LayoutAccessor_155e830(v329, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      LABEL_490:
        if (atomic_fetch_add((atomic_ullong* volatile)(v328 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v328 + 16LL))(v328),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v328),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
      }
      else if (v328 != 0) {
        goto LABEL_490;
      }
    }
    v330 = GameRoutine_1a09c70((const char*)&v612_.v612),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (v330 >= 0xFFFFFFFFFFFFFFF7LL) {
      goto LABEL_923;
    }
    v334 = v330;
    if (v330 >= 0x17) {
      v336 = v326;
      v337 = v325;
      v338 = v313;
      if ((v330 | 7) == 0x17) {
        v339 = 26;
      }
      else {
        v339 = (v330 | 7) + 1;
      }
      v340 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, v339, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v341 = v339 | 1;
      v335 = v340;
      v609_.v610 = (const char*)v334;
      v609_.v611 = (const char*)v340;
      v313 = v338;
      v325 = v337;
      v326 = v336;
      v609_.v609 = v341;
      goto LABEL_500;
    }
    v335 = (__int64)v313;
    LOBYTE(v609_.v609) = 2 * v330;
    if (v330 != 0) {
    LABEL_500:
      GameRoutine_1a0b950(v335, (__int64)&v612_.v612, v334),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    *(_BYTE*)(v335 + v334) = 0;
    v599 = v327;
    v342 = v609_.v609;
    if ((v609_.v609 & 1) != 0) {
      fw_text_String_CopyTerminated_alt1(&v600_.v600, (__int64)v609_.v611,
                                         (unsigned __int64)v609_.v610, v331),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      v600_.v600 = v609_.v609;
      v600_.v601 = v609_.v610;
      v600_.v602 = v609_.v611;
    }
    v600_.v603 = 1098907648;
    v343 = *(_QWORD*)(v3 + 160);
    if (v343 >= *(_QWORD*)(v3 + 168)) {
      v347 = GameRoutine_18ecc60(v584, (__int64)&v599),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    else {
      *(_QWORD*)v343 = GameData_2130190[0] + 2;
      v344 = (__int64*)(v343 + 8);
      if ((v600_.v600 & 1) != 0) {
        fw_text_String_CopyTerminated_alt1(v344, (__int64)v600_.v602,
                                           (unsigned __int64)v600_.v601, v331),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      else {
        v345 = v600_.v600;
        v346 = (__int64)v600_.v602;
        *(_QWORD*)(v343 + 16) = v600_.v601;
        *(_QWORD*)(v343 + 24) = v346;
        *v344 = v345;
      }
      v347 = v343 + 40;
      *(_DWORD*)(v343 + 32) = v600_.v603;
    }
    *(_QWORD*)(v3 + 160) = v347;
    v599 = GameData_2130190[0] + 2;
    if ((v600_.v600 & 1) != 0 && v600_.v602 != nullptr) {
      v348 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v348 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v348, (__int64)v600_.v602),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if ((v342 & 1) != 0 && v609_.v611 != nullptr) {
      v349 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v349 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v349, (__int64)v609_.v611),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    }
    if (++v324 != 160) {
      GameRoutine_1a09bf0((__int64)&v612_.v612, v325, v324),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      continue;
    }
    break;
  }
  ui_LayoutAccessor_SetPaneVisible((__int64)v7, (__int64)"L_Move0", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  ui_LayoutAccessor_SetPaneVisible((__int64)v7, (__int64)"L_EnemyRange0", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  ui_LayoutAccessor_SetPaneVisible((__int64)v7, (__int64)"L_Cursor", 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v351 = *(_QWORD*)(v3 + 176);
  v350 = *(__int64**)(v3 + 184);
  v352 = (__int64)v350 - v351;
  v353 = 0xAAAAAAAAAAAAAAABLL * (((__int64)v350 - v351) >> 4);
  if (v353 <= 0x9F) {
    v5 = v570;
    v8 = v576;
    v354 = 160 - v353;
    v355 = *(_QWORD*)(v3 + 192);
    if (0xAAAAAAAAAAAAAAABLL * ((v355 - (__int64)v350) >> 4) >= v354) {
      GameRoutine_1a0ba50(*(_QWORD*)(v3 + 184), 0,
                          7632 - v352 -
                              (unsigned __int16)(7632 - v352) % 0x30u + 48),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      *(_QWORD*)(v3 + 184) =
          v351 + 7632 -
          (unsigned __int16)(7632 - ((_WORD)v350 - v351)) % 0x30u + 48;
      goto LABEL_554;
    }
    v356 = 0xAAAAAAAAAAAAAAABLL * ((v355 - v351) >> 4);
    v357 = 0x5555555555555556LL * ((v355 - v351) >> 4);
    if (v357 <= 0xA0) {
      v357 = 160;
    }
    if (v356 >= 0x2AAAAAAAAAAAAAALL) {
      v358 = 0x555555555555555LL;
    }
    else {
      v358 = v357;
    }
    if (v358 <= 0x555555555555555LL) {
      v359 = 3 * v358;
      v361 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 48 * v358, 16, 0),
      v115 = COERCE_AS(__typeof__(v115),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v137 = COERCE_AS(__typeof__(v137),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v162 = COERCE_AS(__typeof__(v162),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v198 = COERCE_AS(__typeof__(v198),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v231 = COERCE_AS(__typeof__(v231),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v260 = COERCE_AS(__typeof__(v260),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v282 = COERCE_AS(__typeof__(v282),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v309 = COERCE_AS(__typeof__(v309),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v331 = COERCE_AS(__typeof__(v331),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v399 = COERCE_AS(__typeof__(v399),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v415 = COERCE_AS(__typeof__(v415),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
      v416 = COERCE_AS(__typeof__(v416),
                       PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
      v417 = COERCE_AS(__typeof__(v417),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v501 = COERCE_AS(__typeof__(v501),
                       PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v74 = COERCE_AS(__typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
      v96 = COERCE_AS(__typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v362 = v361 + 16 * v359;
      v360 = v361 + v352;
      v363 = 7632 - v352 - (unsigned __int16)(7632 - v352) % 0x30u + 48;
      GameRoutine_1a0ba50(v360, 0, v363),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      v364 = v360 + v363;
      if ((__int64*)v351 != v350) {
        v365 = (__int64*)v351;
        v366 = (_QWORD*)v361;
        do {
          v367 = *v365;
          v368 = v365[1];
          v369 = v365[2];
          v366[4] = 0;
          v366[5] = 0;
          v366[1] = v368;
          v366[2] = v369;
          *v366 = v367;
          v366[3] = v365[3];
          v366[4] = v365[4];
          v366[5] = v365[5];
          v365[4] = 0;
          v365[5] = 0;
          v365[3] = 0;
          v365 += 6;
          v366 += 6;
        } while (v365 != v350);
        do {
          v370 = *(_QWORD*)(v351 + 24);
          if (v370 != 0) {
            *(_QWORD*)(v351 + 32) = v370;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) !=
                0) {
              v371 = 128;
            }
            else {
              v371 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v371, v370),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          v351 += 48;
        } while ((__int64*)v351 != v350);
        v351 = *(_QWORD*)(v3 + 176);
      }
      *(_QWORD*)(v3 + 176) = v361;
      *(_QWORD*)(v3 + 184) = v364;
      *(_QWORD*)(v3 + 192) = v362;
      if (v351 != 0) {
        v375 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v375 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v375, v351),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
      }
      goto LABEL_554;
    }
  LABEL_924:
    GameRoutine_60a210_alt2(),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
  v5 = v570;
  v8 = v576;
  if (v352 != 7680) {
    v372 = v351 + 7680;
    if ((__int64*)v372 != v350) {
      do {
        v373 = *(v350 - 3);
        if (v373 != 0) {
          *(v350 - 2) = v373;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
            v374 = 128;
          }
          else {
            v374 = 56;
          }
          nn_mem_StandardAllocator_Free(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v374, v373),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        v350 -= 6;
      } while (v350 != (__int64*)v372);
    }
    *(_QWORD*)(v3 + 184) = v372;
  }
LABEL_554:
  for (i = -7680; i != 0; i += 240) {
    *(_DWORD*)(*(_QWORD*)(v3 + 176) + i + 7680) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7696) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7712) =
        *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7704);
    *(_DWORD*)(*(_QWORD*)(v3 + 176) + i + 7728) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7744) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7760) =
        *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7752);
    *(_DWORD*)(*(_QWORD*)(v3 + 176) + i + 7776) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7792) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7808) =
        *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7800);
    *(_DWORD*)(*(_QWORD*)(v3 + 176) + i + 7824) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7840) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7856) =
        *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7848);
    *(_DWORD*)(*(_QWORD*)(v3 + 176) + i + 7872) = 0;
    *(_QWORD*)(*(_QWORD*)(v3 + 176) + i + 7888) = 0;
    v377 = *(_QWORD*)(v3 + 176) + i;
    *(_QWORD*)(v377 + 7904) = *(_QWORD*)(v377 + 7896);
  }
LABEL_556:
  if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    std___1___shared_weak_count___release_weak(v8),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  }
LABEL_558:
  result = *(_QWORD*)(v5 + 8);
  if (result != 0) {
    result = std___1___shared_weak_count_lock(result),
    v115 = COERCE_AS(__typeof__(v115),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v137 = COERCE_AS(__typeof__(v137),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v162 = COERCE_AS(__typeof__(v162),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v198 = COERCE_AS(__typeof__(v198),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v231 = COERCE_AS(__typeof__(v231),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v260 = COERCE_AS(__typeof__(v260),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v282 = COERCE_AS(__typeof__(v282),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v309 = COERCE_AS(__typeof__(v309),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v331 = COERCE_AS(__typeof__(v331),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v399 = COERCE_AS(__typeof__(v399),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v415 = COERCE_AS(__typeof__(v415),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
    v416 = COERCE_AS(__typeof__(v416),
                     PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
    v417 = COERCE_AS(__typeof__(v417),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v501 = COERCE_AS(__typeof__(v501),
                     PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v74 = COERCE_AS(__typeof__(v74),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
    v96 = COERCE_AS(__typeof__(v96),
                    PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    if (result != 0) {
      v378 = *(__int64**)v5;
      if (*(_QWORD*)v5 != 0) {
        v569 = result;
        v379 = (float)(*(int (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3) *
               0x1.8000000000000p+4f,
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        v380 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 24LL))(v3),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        v381 = *(float*)(v3 + 216);
        v382 = (float)v380 * 0x1.8000000000000p+4f;
        v383 = ui_LayoutAccessor_FindPane(v378, (__int64)"N_RotCenter"),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        v384 = 0x1.6800000000000p+8f - *(float*)(v3 + 208);
        v385 = GameRoutine_1a0a6a0(v384, 0x1.6800000000000p+8f),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        v386 = *(_BYTE*)(v383 + 88);
        *(_QWORD*)(v383 + 60) = 0;
        *(_QWORD*)(v383 + 72) = 0x3F8000003F800000LL;
        if (v384 < 0x0.0p+0f) {
          v385 = v385 + 0x1.6800000000000p+8f;
        }
        *(float*)(v383 + 68) = v385;
        *(_BYTE*)(v383 + 88) = v386 | 0x10;
        ui_LayoutAccessor_SetPaneSize(
            (__int64)v378, (__int64)"Map_Base",
            v379 + (float)(v381 * 0x1.0000000000000p+1f),
            v382 + (float)(v381 * 0x1.0000000000000p+1f)),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        ui_LayoutAccessor_SetPaneSize(
            (__int64)v378, (__int64)"N_ChipBase",
            v379 + (float)(v381 * 0x1.0000000000000p+1f),
            v382 + (float)(v381 * 0x1.0000000000000p+1f)),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        v387 = Manager_136ac50(ui_Manager_instance_ + 1264, 8u,
                               (__int64)"Battle_MiniMapLarge_Base"),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        if (v387 != 0) {
          v388 = v387;
          v389 = ui_LayoutAccessor_FindPane(v378, (__int64)"Map_Base"),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          v390 =
              __dynamic_cast(v389, GameData_212d670[0], GameData_212d678[0], 0),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          *(_QWORD*)(*(_QWORD*)(Pane_58f8a0(v390) + 24) +
                     8LL) = v388,
                     v115 = COERCE_AS(
                         __typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v137 = COERCE_AS(
                         __typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v162 = COERCE_AS(
                         __typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v198 = COERCE_AS(
                         __typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v231 = COERCE_AS(
                         __typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v260 = COERCE_AS(
                         __typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v282 = COERCE_AS(
                         __typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v309 = COERCE_AS(
                         __typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v331 = COERCE_AS(
                         __typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v399 = COERCE_AS(
                         __typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v415 = COERCE_AS(
                         __typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                     v416 = COERCE_AS(
                         __typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                     v417 = COERCE_AS(
                         __typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v501 = COERCE_AS(
                         __typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v74 = COERCE_AS(
                         __typeof__(v74),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                     v96 = COERCE_AS(
                         __typeof__(v96),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        v391 = ui_LayoutAccessor_FindPane(v378, (__int64)"N_Map"),
        v115 = COERCE_AS(__typeof__(v115),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v137 = COERCE_AS(__typeof__(v137),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v162 = COERCE_AS(__typeof__(v162),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v198 = COERCE_AS(__typeof__(v198),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v231 = COERCE_AS(__typeof__(v231),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v260 = COERCE_AS(__typeof__(v260),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v282 = COERCE_AS(__typeof__(v282),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v309 = COERCE_AS(__typeof__(v309),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v331 = COERCE_AS(__typeof__(v331),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v399 = COERCE_AS(__typeof__(v399),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v415 = COERCE_AS(__typeof__(v415),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
        v416 = COERCE_AS(__typeof__(v416),
                         PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
        v417 = COERCE_AS(__typeof__(v417),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v501 = COERCE_AS(__typeof__(v501),
                         PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v74 = COERCE_AS(__typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
        v96 = COERCE_AS(__typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        if (v391 != 0 && (v392 = Pane_58fac0(v391, "MapMaxSize")) != nullptr) {
          v393 = (float)*(int*)&v392[*((unsigned int*)v392 + 1)];
        }
        else {
          v393 = 0x1.2c00000000000p+9f;
        }
        v394 = *(float*)(v3 + 208);
        v395 = v394 == 0x1.6800000000000p+6f;
        if (v394 == 0x1.0e00000000000p+8f) {
          v395 = true;
        }
        if (v395) {
          v396 = v382;
        }
        else {
          v396 = v379;
        }
        if (v395) {
          v397 = v379;
        }
        else {
          v397 = v382;
        }
        if (v396 >= v397) {
          v397 = v396;
        }
        v398 = 0x1.0000000000000p+0f;
        if (v397 > v393) {
          v398 = v393 / v397;
        }
        *(float*)&v612_.v612 = v398;
        *((float*)&v612_.v612 + 1) = v398;
        ui_LayoutAccessor_SetPaneScale((__int64)v378, (__int64)"N_Map",
                                       &v612_.v612),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        v574 = v378;
        v571 = (__int64*)v5;
        if ((*(int (**)(__int64))(*(_QWORD*)v3 + 24LL))(v3) >= 1) {
          v402 = -v381;
          v403 = 0;
          v404 = 0;
          v585 = 0;
          v581 = v3;
          while (1) {
            v405 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            if (v405 >= 1) {
              break;
            }
          LABEL_583:
            if (++v585 >= (*(int (**)(__int64))(*(_QWORD*)v3 + 24LL))(v3)) {
              goto LABEL_854;
            }
          }
          v406 = v405;
          while (2) {
            v407 = v406 - 1;
            v408 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 24LL))(v3),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            v409 = (**(__int64 (***)(__int64))v3)(v3),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            v410 = *(_QWORD*)v3;
            LODWORD(v612_.v615) = v409;
            v411 = v406 - 1 + v409;
            v579 = (*(__int64 (**)(__int64))(v410 + 8))(v3),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            v412 = v579 + v585;
            v413 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                *(_QWORD*)v3 + 40LL))(v3, v411, (unsigned int)(v579 + v585)),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                *(_QWORD*)v3 + 32LL))(v3, v411, (unsigned int)(v579 + v585)),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            if (*(_BYTE*)(v413 + 57) == 11) {
              v420 = *(unsigned __int8*)(v413 + 112);
              v421 = 0;
              if (v420 <= 3) {
                v421 = GameData_1a83720[v420];
              }
              if ((v414 & 1) == 0) {
                v414 = fw_memory_HeapManager_Allocate(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 40, 16, 0),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                v422 = 41;
                v612_.v613 = 37;
                v612_.v614 = (__int64*)v414;
                v612_.v612 = 41;
                strcpy((char*)v414, "Battle_MiniMapLarge_Terrain_Quicksand");
                v423 = 37;
                goto LABEL_605;
              }
            LABEL_600:
              v423 = v612_.v613;
              v422 = 0;
              LOWORD(v612_.v612) = 0;
              goto LABEL_605;
            }
            if (*(char*)(v413 + 66) <= 0 & *(char*)(v413 + 67) <= 0) {
              if ((v414 & 1 | (*(char*)(v413 + 68) < 1)) == 0) {
                goto LABEL_597;
              }
            }
            else if ((v414 & 1) == 0) {
            LABEL_597:
              v414 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v422 = 33;
              v421 = 0;
              v612_.v613 = 31;
              v612_.v614 = (__int64*)v414;
              v612_.v612 = 33;
              strcpy((char*)v414, "Battle_MiniMap_Terrain_Recovery");
              v423 = 31;
              goto LABEL_605;
            }
            v425 = *(_QWORD*)(v413 + 48);
            v421 = 0;
            if (((*(unsigned __int8*)(v425 + 40) != 255) & ~(_DWORD)v414) ==
                0) {
              goto LABEL_600;
            }
            v426 = v411;
            v427 = *(unsigned __int8*)(v425 + 33);
            v414 = fw_memory_HeapManager_Allocate(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            v612_.v614 = (__int64*)v414;
            v612_.v612 = 33;
            if (v427 == 255) {
              v612_.v613 = 26;
              strcpy((char*)(v414 + 24), "ly");
              qmemcpy((void*)v414, "Battle_MiniMap_T", 16);
              v428 = *(_QWORD*)"errain_Fly";
              v423 = 26;
            }
            else {
              v612_.v613 = 28;
              strcpy((char*)(v414 + 24), "lain");
              qmemcpy((void*)v414, "Battle_MiniMap_T", 16);
              v428 = *(_QWORD*)"errain_Plain";
              v423 = 28;
            }
            *(_QWORD*)(v414 + 16) = v428;
            v422 = 33;
            v411 = v426;
            v3 = v581;
          LABEL_605:
            v429 = v402 + (float)((float)v407 * -0x1.8000000000000p+4f);
            v430 = v422 & 1;
            v431 = v422 >> 1;
            if (v430 != 0) {
              v431 = v423;
            }
            v432 =
                v402 + (float)((float)(v408 + ~v585) * -0x1.8000000000000p+4f);
            if (v431 != 0) {
              v433 = *(_QWORD*)(v3 + 8);
              if (0xCCCCCCCCCCCCCCCDLL *
                      ((signed __int64)(*(_QWORD*)(v3 + 16) - v433) >> 3) >
                  v403) {
                v434 = (_QWORD*)(v433 + 40 * v403);
                v435 = (__int64**)(v434 + 1);
                if ((v434[1] & 1) != 0) {
                  fw_text_String_CopyTerminated_alt1((__int64*)&v599, v434[3],
                                                     v434[2], v417),
                      v115 = COERCE_AS(
                          __typeof__(v115),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v137 = COERCE_AS(
                          __typeof__(v137),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v162 = COERCE_AS(
                          __typeof__(v162),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v198 = COERCE_AS(
                          __typeof__(v198),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v231 = COERCE_AS(
                          __typeof__(v231),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v260 = COERCE_AS(
                          __typeof__(v260),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v282 = COERCE_AS(
                          __typeof__(v282),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v309 = COERCE_AS(
                          __typeof__(v309),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v331 = COERCE_AS(
                          __typeof__(v331),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v399 = COERCE_AS(
                          __typeof__(v399),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v415 = COERCE_AS(
                          __typeof__(v415),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                      v416 = COERCE_AS(
                          __typeof__(v416),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                      v417 = COERCE_AS(
                          __typeof__(v417),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v501 = COERCE_AS(
                          __typeof__(v501),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v74 = COERCE_AS(
                          __typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v96 = COERCE_AS(
                          __typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                }
                else {
                  v436 = *v435;
                  v437 = (__int64)v435[1];
                  v438 = (__int64)v435[2];
                  v600_.v600 = v437;
                  v600_.v601 = (const char*)v438;
                  v599 = v436;
                }
                v587 = v404;
                if (((unsigned __int8)v599 & 1) != 0) {
                  v439 = v600_.v601;
                }
                else {
                  v439 = (char*)&v599 + 1;
                }
                LayoutAccessor_1560070((void*)(&v609_.v609), v378, v439),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                v414 = (__int64)v609_.v610;
                if (v609_.v610 != nullptr) {
                  v440 = v378;
                  v441 = std___1___shared_weak_count_lock((__int64)v609_.v610),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  v414 = (__int64)v609_.v610;
                  v442 = v411;
                  if (v441 != 0) {
                    v443 = (__int64*)v609_.v609;
                  }
                  else {
                    v443 = nullptr;
                  }
                  if (v609_.v610 != nullptr) {
                    v414 = std___1___shared_weak_count___release_weak(
                        (__int64)v609_.v610),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  }
                }
                else {
                  v440 = v378;
                  v442 = v411;
                  v443 = nullptr;
                  v441 = 0;
                }
                v444 = v403;
                if (((unsigned __int8)v599 & 1) != 0) {
                  v415 = (__int64)v600_.v601;
                  if (v600_.v601 != nullptr) {
                    v445 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v445 = 56;
                    }
                    nn_mem_StandardAllocator_Free(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v445,
                        (__int64)v600_.v601),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  }
                }
                if (v443 != nullptr) {
                  v446 = ui_LayoutAccessor_FindPane(v443,
                                                    (__int64)"MapChip_Terrain"),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  if (v446 != 0) {
                    v447 = __dynamic_cast(v446, GameData_212d670[0],
                                          GameData_212d678[0], 0),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    if (v447 != 0) {
                      v448 = v447;
                      if ((v612_.v612 & 1) != 0) {
                        v449 = v612_.v614;
                      }
                      else {
                        v449 = (char*)&v612_.v612 + 1;
                      }
                      Manager_136a920(ui_Manager_instance_ + 1264, v447, 0, 8u,
                                      v449),
                          v115 = COERCE_AS(
                              __typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v137 = COERCE_AS(
                              __typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v162 = COERCE_AS(
                              __typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v198 = COERCE_AS(
                              __typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v231 = COERCE_AS(
                              __typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v260 = COERCE_AS(
                              __typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v282 = COERCE_AS(
                              __typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v309 = COERCE_AS(
                              __typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v331 = COERCE_AS(
                              __typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v399 = COERCE_AS(
                              __typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v415 = COERCE_AS(
                              __typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                          v416 = COERCE_AS(
                              __typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                          v417 = COERCE_AS(
                              __typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v501 = COERCE_AS(
                              __typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v74 = COERCE_AS(
                              __typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                          v96 = COERCE_AS(
                              __typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                      *(_QWORD*)(v448 + 60) = 0;
                      *(_DWORD*)(v448 + 68) = v421;
                      *(_QWORD*)(v448 + 80) = 0x41C0000041C00000LL;
                      *(_BYTE*)(v448 + 88) |= 0x10u;
                    }
                  }
                  *(float*)&v599 =
                      v402 + (float)((float)v407 * -0x1.8000000000000p+4f);
                  *((float*)&v599 + 1) = v432;
                  LODWORD(v600_.v600) = 0;
                  ui_LayoutAccessor_SetTranslate(v443, (__int64)&v599),
                      v115 = COERCE_AS(
                          __typeof__(v115),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v137 = COERCE_AS(
                          __typeof__(v137),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v162 = COERCE_AS(
                          __typeof__(v162),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v198 = COERCE_AS(
                          __typeof__(v198),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v231 = COERCE_AS(
                          __typeof__(v231),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v260 = COERCE_AS(
                          __typeof__(v260),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v282 = COERCE_AS(
                          __typeof__(v282),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v309 = COERCE_AS(
                          __typeof__(v309),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v331 = COERCE_AS(
                          __typeof__(v331),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v399 = COERCE_AS(
                          __typeof__(v399),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v415 = COERCE_AS(
                          __typeof__(v415),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                      v416 = COERCE_AS(
                          __typeof__(v416),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                      v417 = COERCE_AS(
                          __typeof__(v417),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v501 = COERCE_AS(
                          __typeof__(v501),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v74 = COERCE_AS(
                          __typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v96 = COERCE_AS(
                          __typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  LayoutAccessor_155e830((__int64)v443, 1),
                      v115 = COERCE_AS(
                          __typeof__(v115),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v137 = COERCE_AS(
                          __typeof__(v137),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v162 = COERCE_AS(
                          __typeof__(v162),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v198 = COERCE_AS(
                          __typeof__(v198),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v231 = COERCE_AS(
                          __typeof__(v231),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v260 = COERCE_AS(
                          __typeof__(v260),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v282 = COERCE_AS(
                          __typeof__(v282),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v309 = COERCE_AS(
                          __typeof__(v309),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v331 = COERCE_AS(
                          __typeof__(v331),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v399 = COERCE_AS(
                          __typeof__(v399),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v415 = COERCE_AS(
                          __typeof__(v415),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                      v416 = COERCE_AS(
                          __typeof__(v416),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                      v417 = COERCE_AS(
                          __typeof__(v417),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v501 = COERCE_AS(
                          __typeof__(v501),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v74 = COERCE_AS(
                          __typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v96 = COERCE_AS(
                          __typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  v414 = ui_LayoutAccessor_FindPane(v443, (__int64)"N_Top"),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  if (v414 != 0) {
                    *(_QWORD*)(v414 + 80) = 0x41C0000041C00000LL;
                    *(_BYTE*)(v414 + 88) |= 0x10u;
                  }
                  v403 = v444 + 1;
                }
                v412 = v579 + v585;
                v411 = v442;
                if (v441 != 0) {
                  v378 = v440;
                  if (atomic_fetch_add((atomic_ullong* volatile)(v441 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v441 + 16LL))(v441),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    v414 = std___1___shared_weak_count___release_weak(v441),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  }
                }
                else {
                  v378 = v440;
                }
                v404 = v587;
                break;
              }
            LABEL_840:
              if (v430 != 0 && v612_.v614 != nullptr) {
                v541 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v541 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v541,
                    (__int64)v612_.v614),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              v406 = v407;
              if (v407 + 1 <= 1) {
                goto LABEL_583;
              }
              continue;
            }
            break;
          }
          v450 = *(_BYTE*)(v413 + 217);
          LOWORD(v599) = 0;
          v583 = v412;
          if ((v450 & 8) != 0) {
            v588 = v404;
            v453 = (int)v612_.v615 + v406;
            v454 = (int)v612_.v615 + v406 - 2;
            if ((v412 | v454) > 0x1F) {
              v455 = false;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v3 + 40LL))(v3, v454, v412),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v455 = (*(_DWORD*)(v414 + 216) & 0x800) != 0;
            }
            v577 = v403;
            if ((v412 | v453) > 0x1F) {
              v456 = 0;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v3 + 40LL))(v3, v453, v412),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v456 = (*(_DWORD*)(v414 + 216) >> 9) & 4;
            }
            v457 = v412 - 1;
            if (((v412 - 1) | v411) > 0x1F) {
              v458 = 0;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v3 + 40LL))(v3, v411, v457),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v458 = (*(_DWORD*)(v414 + 216) >> 10) & 2;
            }
            v452 = v412 + 1;
            if (((unsigned int)v452 | v411) > 0x1F) {
              v3 = v411;
              v461 = 0;
            }
            else {
              v459 = *(_QWORD*)v3;
              v460 = v3;
              v3 = v411;
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(v459 + 40))(
                  v460, v411, (unsigned int)v452),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v461 = (*(_DWORD*)(v414 + 216) >> 8) & 8;
            }
            if ((v457 | v454) > 0x1F) {
              v573 = false;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v581 + 40LL))(v581, v454, v457),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v573 = (*(_DWORD*)(v414 + 216) & 0x800) != 0;
            }
            if ((v457 | v453) > 0x1F) {
              v403 = 0;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v581 + 40LL))(v581, v453, v457),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v403 = (*(_DWORD*)(v414 + 216) >> 10) & 2;
            }
            if (((unsigned int)v452 | v453) > 0x1F) {
              v462 = 0;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v581 + 40LL))(v581, v453, (unsigned int)v452),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v462 = (*(_DWORD*)(v414 + 216) >> 9) & 4;
            }
            if (((unsigned int)v452 | v454) > 0x1F) {
              v463 = 0;
            }
            else {
              v414 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                  *(_QWORD*)v581 + 40LL))(v581, v454, (unsigned int)v452),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v463 = (*(_DWORD*)(v414 + 216) >> 8) & 8;
            }
            v464 = v456 | v455 | v458 | (unsigned int)v461;
            v411 = v3;
            v378 = v574;
            v404 = v588;
            switch (v464) {
            case 0LL:
            case 39LL:
              v414 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = "Battle_MiniMap_Object_Barrier_4";
              goto LABEL_691;
            case 1LL:
              v468 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v469 = "Battle_MiniMap_Object_Barrier_3";
              goto LABEL_697;
            case 2LL:
              v415 = 32;
              v416 = 16;
              LODWORD(v417) = 0;
              v414 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
              goto LABEL_680;
            case 3LL:
              v415 = 32;
              v416 = 16;
              LODWORD(v417) = 0;
              v463 = fw_memory_g_heap_manager_ptr;
              goto LABEL_689;
            case 4LL:
              v466 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v467 = "Battle_MiniMap_Object_Barrier_3";
              goto LABEL_699;
            case 5LL:
              v575 = (char*)fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 40, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              strcpy(v575, "Battle_MiniMap_Object_Barrier_2_2");
              v421 = 1119092736;
              goto LABEL_701;
            case 6LL:
              v466 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v467 = "Battle_MiniMap_Object_Barrier_2";
              goto LABEL_699;
            case 7LL:
              v466 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v467 = "Battle_MiniMap_Object_Barrier_1";
            LABEL_699:
              v473 = *(_QWORD*)v467;
              v474 = *((_QWORD*)v467 + 1);
              v575 = (char*)v466;
              *(_BYTE*)(v466 + 31) = 0;
              *(_QWORD*)v466 = v473;
              *(_QWORD*)(v466 + 8) = v474;
              *(_QWORD*)(v466 + 16) = *((_QWORD*)v467 + 2);
              *(_QWORD*)(v466 + 23) = *(_QWORD*)(v467 + 23);
              v472 = 1132920832;
              goto LABEL_704;
            case 8LL:
              v414 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = "Battle_MiniMap_Object_Barrier_3";
              goto LABEL_703;
            case 9LL:
              v463 = 34779136;
              goto LABEL_677;
            case 10LL:
              v575 = (char*)fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 40, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              strcpy(v575, "Battle_MiniMap_Object_Barrier_2_2");
            LABEL_701:
              v452 = 41;
              v451 = 33;
              goto LABEL_706;
            case 11LL:
              v414 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = "Battle_MiniMap_Object_Barrier_1";
              goto LABEL_691;
            case 12LL:
              v414 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = (_BYTE*)&GameData_1a87000;
              goto LABEL_675;
            case 13LL:
              v468 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v469 = "Battle_MiniMap_Object_Barrier_1";
              goto LABEL_697;
            case 14LL:
              v414 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = "Battle_MiniMap_Object_Barrier_1";
              goto LABEL_703;
            case 15LL:
              v452 = 0;
              LODWORD(v463) = v403 | v573 | v462 | v463;
              if ((int)v463 <= 12) {
                goto LABEL_682;
              }
              v403 = v577;
              v3 = v581;
              if ((_DWORD)v463 == 13) {
                v575 = (char*)fw_memory_HeapManager_Allocate(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                strcpy(v575, "Battle_MiniMap_Object_Barrier_0");
              }
              else {
                v451 = v572;
                if ((_DWORD)v463 != 14) {
                  goto LABEL_707;
                }
                v575 = (char*)fw_memory_HeapManager_Allocate(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                strcpy(v575, "Battle_MiniMap_Object_Barrier_0");
                v421 = 1119092736;
              }
              goto LABEL_852;
            case 16LL:
              goto LABEL_683;
            case 17LL:
              goto LABEL_678;
            case 18LL:
              goto LABEL_852;
            case 19LL:
            case 24LL:
            case 29LL:
            case 32LL:
            case 36LL:
              goto LABEL_686;
            case 20LL:
            case 23LL:
            LABEL_689:
              v414 = fw_memory_HeapManager_Allocate(*(_QWORD*)v463, v415, v416,
                                                    v417),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = (_BYTE*)&GameData_1a87000;
              goto LABEL_690;
            case 21LL:
            case 34LL:
              goto LABEL_687;
            case 22LL:
            LABEL_677:
              v415 = 32;
            LABEL_678:
              v468 = fw_memory_HeapManager_Allocate(**(_QWORD**)(v463 + 3944),
                                                    v415, 16, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v469 = "Battle_MiniMap_Object_Barrier_2";
            LABEL_697:
              v470 = *(_QWORD*)v469;
              v471 = *((_QWORD*)v469 + 1);
              v575 = (char*)v468;
              *(_BYTE*)(v468 + 31) = 0;
              *(_QWORD*)v468 = v470;
              *(_QWORD*)(v468 + 8) = v471;
              *(_QWORD*)(v468 + 16) = *((_QWORD*)v469 + 2);
              *(_QWORD*)(v468 + 23) = *(_QWORD*)(v469 + 23);
              v472 = 1119092736;
              goto LABEL_704;
            case 25LL:
            case 30LL:
            case 37LL:
            LABEL_690:
              v465 += 2930;
              goto LABEL_691;
            case 26LL:
              goto LABEL_703;
            case 27LL:
            LABEL_675:
              v465 += 2930;
            LABEL_703:
              v475 = *(_QWORD*)v465;
              v476 = *((_QWORD*)v465 + 1);
              v575 = (char*)v414;
              *(_BYTE*)(v414 + 31) = 0;
              *(_QWORD*)v414 = v475;
              *(_QWORD*)(v414 + 8) = v476;
              *(_QWORD*)(v414 + 16) = *((_QWORD*)v465 + 2);
              *(_QWORD*)(v414 + 23) = *(_QWORD*)(v465 + 23);
              v472 = 1127481344;
            LABEL_704:
              v421 = v472;
              goto LABEL_705;
            case 28LL:
            case 35LL:
            LABEL_682:
              v403 = v577;
            LABEL_683:
              v3 = v581;
              if ((_DWORD)v463 == 7) {
                v575 = (char*)fw_memory_HeapManager_Allocate(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                strcpy(v575, "Battle_MiniMap_Object_Barrier_0");
                v421 = 1127481344;
              }
              else {
                v451 = v572;
                if ((_DWORD)v463 != 11) {
                  goto LABEL_707;
                }
                v414 = fw_memory_HeapManager_Allocate(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                v465 = "Battle_MiniMap_Object_Barrier_0";
                v575 = (char*)v414;
                *(_BYTE*)(v414 + 31) = 0;
                qmemcpy((void*)v414, "Battle_MiniMap_O", 16);
              LABEL_686:
                *(_QWORD*)(v414 + 16) = *((_QWORD*)v465 + 2);
                *(_QWORD*)(v414 + 23) = *(_QWORD*)(v465 + 23);
              LABEL_687:
                v421 = 1132920832;
              }
            LABEL_852:
              v452 = 33;
              v451 = 31;
            LABEL_707:
              if (((unsigned __int8)v599 & 1) != 0 && v600_.v601 != nullptr) {
                v477 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v477 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v477,
                    (__int64)v600_.v601),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              v599 = (__int64*)v452;
              v600_.v600 = v451;
              v572 = v451;
              v600_.v601 = v575;
              break;
            case 31LL:
            LABEL_680:
              v414 = fw_memory_HeapManager_Allocate(v414, v415, v416, v417),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v465 = "Battle_MiniMap_Object_Barrier_3";
              goto LABEL_691;
            case 33LL:
              goto LABEL_692;
            case 38LL:
            LABEL_691:
              v463 = *(_QWORD*)v465;
              v464 = *((_QWORD*)v465 + 1);
              v575 = (char*)v414;
            LABEL_692:
              *(_BYTE*)(v414 + 31) = 0;
              *(_QWORD*)v414 = v463;
              *(_QWORD*)(v414 + 8) = v464;
              *(_QWORD*)(v414 + 16) = *((_QWORD*)v465 + 2);
              *(_QWORD*)(v414 + 23) = *(_QWORD*)(v465 + 23);
            LABEL_705:
              v452 = 33;
              v451 = 31;
            LABEL_706:
              v403 = v577;
              v3 = v581;
              goto LABEL_707;
            default:
              __builtin_trap();
            }
          }
          else {
            v451 = v600_.v600;
            LODWORD(v452) = 0;
          }
          v478 = (unsigned int)v452 >> 1;
          v479 = -0x1.0000000000000p+0f;
          LOWORD(v609_.v609) = 0;
          if ((v452 & 1) != 0) {
            v478 = v451;
          }
          if (v478 != 0) {
            v407 = v406 - 1;
            v480 = -0x1.0000000000000p+0f;
            goto LABEL_755;
          }
          if (*GameData_212cfb8[0] == 0) {
            v486 = (*(__int64 (**)(__int64, _QWORD, _QWORD))(
                *(_QWORD*)v3 + 48LL))(v3, v411, v583),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            v407 = v406 - 1;
            if (v486 != 0) {
              (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64,
                                                      __int64, _QWORD, _QWORD))(
                  *(_QWORD*)v3 + 72LL))((void*)(&v596_.v596), v3, v486, v411,
                                        v583),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              if (((unsigned __int8)v599 & 1) != 0 && v600_.v601 != nullptr) {
                v487 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v487 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v487,
                    (__int64)v600_.v601),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              v599 = (__int64*)v596_.v596;
              v600_.v600 = v596_.v597;
              v600_.v601 = v596_.v598;
            }
            goto LABEL_745;
          }
          v481 = *(_QWORD*)(*GameData_212cfb8[0] + 16);
          v482 = v406 + (int)v612_.v615 + 32 * (v585 + v579) - 1;
          if (v482 >= 0x400) {
            v483 = 0;
          }
          else {
            v483 = v482;
          }
          v484 = *(__int16*)(v481 + 2LL * (unsigned int)v483 + 4200);
          v485 = *(_QWORD*)(v481 + 8);
          if ((v484 & 0x8000000000000000LL) == 0 && v485 != 0) {
            v407 = v406 - 1;
            goto LABEL_733;
          }
          v407 = v406 - 1;
          v484 = *(__int16*)(v481 + 2 * v483 + 2152);
          if (v484 < 0 || v485 == 0) {
            v497 = *(__int16*)(v481 + 104 + 2 * v483);
            if (v497 < 0) {
              goto LABEL_745;
            }
            v488 = v485 + 144LL * (unsigned int)v497;
            if (v488 == 0) {
              goto LABEL_745;
            }
          LABEL_734:
            v489 = (*(__int64 (**)(__int64))(*(_QWORD*)v488 + 224LL))(v488),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64, __int64,
                                                    _QWORD, _QWORD))(
                *(_QWORD*)v3 + 72LL))((void*)(&v596_.v596), v3, v489, v411,
                                      v583),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            if (((unsigned __int8)v599 & 1) != 0 && v600_.v601 != nullptr) {
              v490 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v490 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v490,
                  (__int64)v600_.v601),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            v599 = (__int64*)v596_.v596;
            v600_.v600 = v596_.v597;
            v600_.v601 = v596_.v598;
            v480 = -0x1.0000000000000p+0f;
            if (*(_BYTE*)((*(__int64 (**)(__int64))(*(_QWORD*)v488 + 224LL))(
                              v488) +
                          57) == 7) {
              v491 = v3;
              v492 = v411;
              v493 = (*(__int64 (**)(__int64))(*(_QWORD*)v488 + 328LL))(v488),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v494 = v493 - (**(__int64 (***)(__int64))v491)(v491),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v495 = (*(__int64 (**)(__int64))(*(_QWORD*)v488 + 336LL))(v488),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v496 = (*(__int64 (**)(__int64))(*(_QWORD*)v491 + 8LL))(v491),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              v479 = v402 + (float)((float)v494 * -0x1.8000000000000p+4f);
              v480 = v402 +
                     (float)((float)(int)(v496 +
                                          (*(__int64 (**)(__int64))(
                                              *(_QWORD*)v491 + 24LL))(v491) +
                                          ~v495) *
                             -0x1.8000000000000p+4f),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              if ((v609_.v609 & 1) != 0) {
                if (((unsigned __int8)v599 & 1) != 0) {
                  v498 = (char*)v600_.v601;
                }
                else {
                  v498 = (char*)&v599 + 1;
                }
                if (((unsigned __int8)v599 & 1) != 0) {
                  v499 = v600_.v600;
                }
                else {
                  v499 = (unsigned __int64)(unsigned __int8)v599 >> 1;
                }
                SpineModel_64dde0(&v609_.v609, (__int64)v498, v499, v417),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              else if (((unsigned __int8)v599 & 1) != 0) {
                GameRoutine_64df20(&v609_.v609, (__int64)v600_.v601, v600_.v600,
                                   v417),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              else {
                v609_.v609 = (__int64)v599;
                v609_.v610 = (const char*)v600_.v600;
                v609_.v611 = v600_.v601;
              }
              v411 = v492;
              v3 = v581;
            }
          }
          else {
          LABEL_733:
            v488 = v485 + 144LL * (unsigned int)v484;
            if (v488 != 0) {
              goto LABEL_734;
            }
          LABEL_745:
            v480 = -0x1.0000000000000p+0f;
          }
        LABEL_755:
          if (((unsigned __int8)v599 & 1) != 0) {
            v500 = v600_.v600;
          }
          else {
            v500 = (unsigned __int64)(unsigned __int8)v599 >> 1;
          }
          if (v500 != 0) {
            if (0xCCCCCCCCCCCCCCCDLL *
                        ((__int64)(*(_QWORD*)(v3 + 40) - *(_QWORD*)(v3 + 32)) >>
                         3) >
                    v404 &&
                ((*(__int64 (**)(__int64, _QWORD, _QWORD))(
                     *(_QWORD*)v3 + 64LL))(v3, v411, v583) &
                 1) != 0) {
              v504 = *(_QWORD*)(v3 + 32) + 40 * v404;
              v506 = *(_BYTE*)(v504 + 8);
              v505 = (unsigned __int64*)(v504 + 8);
              if ((v506 & 1) != 0) {
                fw_text_String_CopyTerminated_alt1(
                    (__int64*)&v596_.v596,
                    *(_QWORD*)(*(_QWORD*)(v3 + 32) + 40 * v404 + 24),
                    *(_QWORD*)(*(_QWORD*)(v3 + 32) + 40 * v404 + 16), v501),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              else {
                v507 = *v505;
                v508 = v505[1];
                v509 = v505[2];
                v596_.v597 = v508;
                v596_.v598 = (const char*)v509;
                v596_.v596 = v507;
              }
              v510 = v407;
              if ((v596_.v596 & 1) != 0) {
                v511 = v596_.v598;
              }
              else {
                v511 = (char*)&v596_.v596 + 1;
              }
              LayoutAccessor_1560070((void*)(&v594_.v594), v378, v511),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              if (v594_.v595 != 0) {
                v512 = std___1___shared_weak_count_lock(v594_.v595),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                if (v512 != 0) {
                  v513 = v594_.v594;
                }
                else {
                  v513 = nullptr;
                }
                if (v594_.v595 != 0) {
                  std___1___shared_weak_count___release_weak(v594_.v595),
                      v115 = COERCE_AS(
                          __typeof__(v115),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v137 = COERCE_AS(
                          __typeof__(v137),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v162 = COERCE_AS(
                          __typeof__(v162),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v198 = COERCE_AS(
                          __typeof__(v198),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v231 = COERCE_AS(
                          __typeof__(v231),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v260 = COERCE_AS(
                          __typeof__(v260),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v282 = COERCE_AS(
                          __typeof__(v282),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v309 = COERCE_AS(
                          __typeof__(v309),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v331 = COERCE_AS(
                          __typeof__(v331),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v399 = COERCE_AS(
                          __typeof__(v399),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v415 = COERCE_AS(
                          __typeof__(v415),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                      v416 = COERCE_AS(
                          __typeof__(v416),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                      v417 = COERCE_AS(
                          __typeof__(v417),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v501 = COERCE_AS(
                          __typeof__(v501),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v74 = COERCE_AS(
                          __typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v96 = COERCE_AS(
                          __typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                }
                if ((v596_.v596 & 1) == 0) {
                LABEL_780:
                  if (v513 != nullptr) {
                    v515 = ui_LayoutAccessor_FindPane(
                        v513, (__int64)"MapChip_Object"),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    if (v515 != 0) {
                      v516 = __dynamic_cast(v515, GameData_212d670[0],
                                            GameData_212d678[0], 0),
                      v115 = COERCE_AS(
                          __typeof__(v115),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v137 = COERCE_AS(
                          __typeof__(v137),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v162 = COERCE_AS(
                          __typeof__(v162),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v198 = COERCE_AS(
                          __typeof__(v198),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v231 = COERCE_AS(
                          __typeof__(v231),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v260 = COERCE_AS(
                          __typeof__(v260),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v282 = COERCE_AS(
                          __typeof__(v282),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v309 = COERCE_AS(
                          __typeof__(v309),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v331 = COERCE_AS(
                          __typeof__(v331),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v399 = COERCE_AS(
                          __typeof__(v399),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v415 = COERCE_AS(
                          __typeof__(v415),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                      v416 = COERCE_AS(
                          __typeof__(v416),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                      v417 = COERCE_AS(
                          __typeof__(v417),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v501 = COERCE_AS(
                          __typeof__(v501),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v74 = COERCE_AS(
                          __typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v96 = COERCE_AS(
                          __typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                      if (v516 != 0) {
                        v517 = v516;
                        if (((unsigned __int8)v599 & 1) != 0) {
                          v518 = (char*)v600_.v601;
                        }
                        else {
                          v518 = (char*)&v599 + 1;
                        }
                        Manager_136a920(ui_Manager_instance_ + 1264, v516, 0,
                                        8u, v518),
                            v115 = COERCE_AS(__typeof__(v115),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v137 = COERCE_AS(__typeof__(v137),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v162 = COERCE_AS(__typeof__(v162),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v198 = COERCE_AS(__typeof__(v198),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v231 = COERCE_AS(__typeof__(v231),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v260 = COERCE_AS(__typeof__(v260),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v282 = COERCE_AS(__typeof__(v282),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v309 = COERCE_AS(__typeof__(v309),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v331 = COERCE_AS(__typeof__(v331),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v399 = COERCE_AS(__typeof__(v399),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v415 = COERCE_AS(__typeof__(v415),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x1", "=r")),
                            v416 = COERCE_AS(__typeof__(v416),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x2", "=r")),
                            v417 = COERCE_AS(__typeof__(v417),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v501 = COERCE_AS(__typeof__(v501),
                                             PSEUDO_REGISTER(unsigned long long,
                                                             "x3", "=r")),
                            v74 = COERCE_AS(__typeof__(v74),
                                            PSEUDO_REGISTER(unsigned long long,
                                                            "x3", "=r")),
                            v96 = COERCE_AS(__typeof__(v96),
                                            PSEUDO_REGISTER(unsigned long long,
                                                            "x3", "=r"));
                        v519 = *(_BYTE*)(v517 + 88);
                        *(_QWORD*)(v517 + 60) = 0;
                        *(_DWORD*)(v517 + 68) = v421;
                        *(_QWORD*)(v517 + 80) = 0x41C0000041C00000LL;
                        *(_BYTE*)(v517 + 88) = v519 | 0x10;
                      }
                    }
                    v596_.v596 = __PAIR64__(LODWORD(v432), LODWORD(v429));
                    LODWORD(v596_.v597) = 0;
                    ui_LayoutAccessor_SetTranslate(v513, (__int64)&v596_.v596),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    LayoutAccessor_155e830((__int64)v513, 1),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    v520 = ui_LayoutAccessor_FindPane(v513, (__int64)"N_Top"),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    if (v520 != 0) {
                      *(_QWORD*)(v520 + 80) = 0x41C0000041C00000LL;
                      *(_BYTE*)(v520 + 88) |= 0x10u;
                    }
                    ++v404;
                  }
                  v407 = v510;
                  if (v512 != 0 &&
                      atomic_fetch_add((atomic_ullong* volatile)(v512 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v512 + 16LL))(v512),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    std___1___shared_weak_count___release_weak(v512),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  }
                  goto LABEL_793;
                }
              }
              else {
                v512 = 0;
                v513 = nullptr;
                if ((v596_.v596 & 1) == 0) {
                  goto LABEL_780;
                }
              }
              if (v596_.v598 != nullptr) {
                v514 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v514 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v514,
                    (__int64)v596_.v598),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              goto LABEL_780;
            }
          LABEL_829:
            if ((v609_.v609 & 1) != 0) {
              goto LABEL_830;
            }
            goto LABEL_834;
          }
        LABEL_793:
          if ((v609_.v609 & 1) != 0) {
            v521 = (unsigned __int64)v609_.v610;
          }
          else {
            v521 = (unsigned __int64)(unsigned __int8)v609_.v609 >> 1;
          }
          if (v521 == 0) {
            goto LABEL_829;
          }
          v522 = *(_QWORD*)(v3 + 32);
          if (0xCCCCCCCCCCCCCCCDLL *
                  ((signed __int64)(*(_QWORD*)(v3 + 40) - v522) >> 3) <=
              v404) {
            goto LABEL_829;
          }
          v523 = (_QWORD*)(v522 + 40 * v404);
          v524 = v523 + 1;
          if ((v523[1] & 1) != 0) {
            fw_text_String_CopyTerminated_alt1((__int64*)&v596_.v596, v523[3],
                                               v523[2], v417),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          else {
            v525 = *v524;
            v526 = v524[1];
            v527 = v524[2];
            v596_.v597 = v526;
            v596_.v598 = (const char*)v527;
            v596_.v596 = v525;
          }
          v528 = v407;
          if ((v596_.v596 & 1) != 0) {
            v529 = v596_.v598;
          }
          else {
            v529 = (char*)&v596_.v596 + 1;
          }
          LayoutAccessor_1560070((void*)(&v594_.v594), v378, v529),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          if (v594_.v595 != 0) {
            v530 = std___1___shared_weak_count_lock(v594_.v595),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            if (v530 != 0) {
              v531 = v594_.v594;
            }
            else {
              v531 = nullptr;
            }
            if (v594_.v595 != 0) {
              std___1___shared_weak_count___release_weak(v594_.v595),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            if ((v596_.v596 & 1) == 0) {
            LABEL_817:
              if (v531 != nullptr) {
                v533 =
                    ui_LayoutAccessor_FindPane(v531, (__int64)"MapChip_Object"),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                if (v533 != 0) {
                  v534 = __dynamic_cast(v533, GameData_212d670[0],
                                        GameData_212d678[0], 0),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                  if (v534 != 0) {
                    v535 = v534;
                    if (((unsigned __int8)v599 & 1) != 0) {
                      v536 = (char*)v600_.v601;
                    }
                    else {
                      v536 = (char*)&v599 + 1;
                    }
                    Manager_136a920(ui_Manager_instance_ + 1264, v534, 0, 8u,
                                    v536),
                        v115 = COERCE_AS(
                            __typeof__(v115),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v137 = COERCE_AS(
                            __typeof__(v137),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v162 = COERCE_AS(
                            __typeof__(v162),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v198 = COERCE_AS(
                            __typeof__(v198),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v231 = COERCE_AS(
                            __typeof__(v231),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v260 = COERCE_AS(
                            __typeof__(v260),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v282 = COERCE_AS(
                            __typeof__(v282),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v309 = COERCE_AS(
                            __typeof__(v309),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v331 = COERCE_AS(
                            __typeof__(v331),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v399 = COERCE_AS(
                            __typeof__(v399),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v415 = COERCE_AS(
                            __typeof__(v415),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                        v416 = COERCE_AS(
                            __typeof__(v416),
                            PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                        v417 = COERCE_AS(
                            __typeof__(v417),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v501 = COERCE_AS(
                            __typeof__(v501),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v74 = COERCE_AS(
                            __typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                        v96 = COERCE_AS(
                            __typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                    v537 = *(_BYTE*)(v535 + 88);
                    *(_QWORD*)(v535 + 60) = 0;
                    *(_DWORD*)(v535 + 68) = v421;
                    *(_QWORD*)(v535 + 80) = 0x41C0000041C00000LL;
                    *(_BYTE*)(v535 + 88) = v537 | 0x10;
                  }
                }
                v596_.v596 = __PAIR64__(LODWORD(v480), LODWORD(v479));
                LODWORD(v596_.v597) = 0;
                ui_LayoutAccessor_SetTranslate(v531, (__int64)&v596_.v596),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                LayoutAccessor_155e830((__int64)v531, 1),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                v538 = ui_LayoutAccessor_FindPane(v531, (__int64)"N_Top"),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                if (v538 != 0) {
                  *(_QWORD*)(v538 + 80) = 0x41C0000041C00000LL;
                  *(_BYTE*)(v538 + 88) |= 0x10u;
                }
                ++v404;
              }
              v407 = v528;
              if (v530 == 0 ||
                  atomic_fetch_add((atomic_ullong* volatile)(v530 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) != 0) {
                goto LABEL_829;
              }
              (*(void (**)(__int64))(*(_QWORD*)v530 + 16LL))(v530),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              std___1___shared_weak_count___release_weak(v530),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              if ((v609_.v609 & 1) != 0) {
              LABEL_830:
                if (v609_.v611 != nullptr) {
                  v539 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v539 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v539,
                      (__int64)v609_.v611),
                      v115 = COERCE_AS(
                          __typeof__(v115),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v137 = COERCE_AS(
                          __typeof__(v137),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v162 = COERCE_AS(
                          __typeof__(v162),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v198 = COERCE_AS(
                          __typeof__(v198),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v231 = COERCE_AS(
                          __typeof__(v231),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v260 = COERCE_AS(
                          __typeof__(v260),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v282 = COERCE_AS(
                          __typeof__(v282),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v309 = COERCE_AS(
                          __typeof__(v309),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v331 = COERCE_AS(
                          __typeof__(v331),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v399 = COERCE_AS(
                          __typeof__(v399),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v415 = COERCE_AS(
                          __typeof__(v415),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                      v416 = COERCE_AS(
                          __typeof__(v416),
                          PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                      v417 = COERCE_AS(
                          __typeof__(v417),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v501 = COERCE_AS(
                          __typeof__(v501),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v74 = COERCE_AS(
                          __typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                      v96 = COERCE_AS(
                          __typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
                }
              }
            LABEL_834:
              if (((unsigned __int8)v599 & 1) != 0 && v600_.v601 != nullptr) {
                v540 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v540 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v540,
                    (__int64)v600_.v601),
                    v115 = COERCE_AS(
                        __typeof__(v115),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v137 = COERCE_AS(
                        __typeof__(v137),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v162 = COERCE_AS(
                        __typeof__(v162),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v198 = COERCE_AS(
                        __typeof__(v198),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v231 = COERCE_AS(
                        __typeof__(v231),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v260 = COERCE_AS(
                        __typeof__(v260),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v282 = COERCE_AS(
                        __typeof__(v282),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v309 = COERCE_AS(
                        __typeof__(v309),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v331 = COERCE_AS(
                        __typeof__(v331),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v399 = COERCE_AS(
                        __typeof__(v399),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v415 = COERCE_AS(
                        __typeof__(v415),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                    v416 = COERCE_AS(
                        __typeof__(v416),
                        PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                    v417 = COERCE_AS(
                        __typeof__(v417),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v501 = COERCE_AS(
                        __typeof__(v501),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v74 = COERCE_AS(
                        __typeof__(v74),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                    v96 = COERCE_AS(
                        __typeof__(v96),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              }
              v430 = v612_.v612 & 1;
              goto LABEL_840;
            }
          }
          else {
            v530 = 0;
            v531 = nullptr;
            if ((v596_.v596 & 1) == 0) {
              goto LABEL_817;
            }
          }
          if (v596_.v598 != nullptr) {
            v532 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v532 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v532,
                (__int64)v596_.v598),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          goto LABEL_817;
        }
        v404 = 0;
        v403 = 0;
      LABEL_854:
        v542 = *(_QWORD*)(v3 + 8);
        if (v403 < 0xCCCCCCCCCCCCCCCDLL *
                       ((signed __int64)(*(_QWORD*)(v3 + 16) - v542) >> 3)) {
          v543 = v403;
          v544 = 40 * v403;
          while (1) {
            v545 = (_QWORD*)(v542 + v544);
            v546 = v545 + 1;
            if ((v545[1] & 1) != 0) {
              fw_text_String_CopyTerminated_alt1(&v612_.v612, v545[3], v545[2],
                                                 v399),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            else {
              v547 = *v546;
              v548 = v546[1];
              v549 = (__int64*)v546[2];
              v612_.v613 = v548;
              v612_.v614 = v549;
              v612_.v612 = v547;
            }
            v550 = (v612_.v612 & 1) != 0 ? (const char*)v612_.v614
                                         : (char*)&v612_.v612 + 1;
            LayoutAccessor_1560070((void*)(&v599), v574, v550),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            if (v600_.v600 != 0) {
              break;
            }
            v551 = 0;
            v552 = 0;
            if ((v612_.v612 & 1) != 0) {
              goto LABEL_872;
            }
          LABEL_876:
            if (v552 != 0) {
              LayoutAccessor_155e830(v552, 0),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            if (v551 != 0 &&
                atomic_fetch_add((atomic_ullong* volatile)(v551 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v551 + 16LL))(v551),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              std___1___shared_weak_count___release_weak(v551),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            v542 = *(_QWORD*)(v3 + 8);
            v544 += 40;
            if (++v543 >=
                0xCCCCCCCCCCCCCCCDLL *
                    ((signed __int64)(*(_QWORD*)(v3 + 16) - v542) >> 3)) {
              goto LABEL_881;
            }
          }
          v551 = std___1___shared_weak_count_lock(v600_.v600),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          if (v551 != 0) {
            v552 = (__int64)v599;
          }
          else {
            v552 = 0;
          }
          if (v600_.v600 != 0) {
            std___1___shared_weak_count___release_weak(v600_.v600),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          if ((v612_.v612 & 1) == 0) {
            goto LABEL_876;
          }
        LABEL_872:
          if (v612_.v614 != nullptr) {
            v553 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v553 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v553,
                (__int64)v612_.v614),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          goto LABEL_876;
        }
      LABEL_881:
        v554 = *(_QWORD*)(v3 + 32);
        if (v404 < 0xCCCCCCCCCCCCCCCDLL *
                       ((signed __int64)(*(_QWORD*)(v3 + 40) - v554) >> 3)) {
          v555 = 40 * v404;
          while (1) {
            v556 = (_QWORD*)(v554 + v555);
            v557 = v556 + 1;
            if ((v556[1] & 1) != 0) {
              fw_text_String_CopyTerminated_alt1(&v612_.v612, v556[3], v556[2],
                                                 v399),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            else {
              v558 = *v557;
              v559 = v557[1];
              v560 = (__int64*)v557[2];
              v612_.v613 = v559;
              v612_.v614 = v560;
              v612_.v612 = v558;
            }
            v561 = (v612_.v612 & 1) != 0 ? (const char*)v612_.v614
                                         : (char*)&v612_.v612 + 1;
            LayoutAccessor_1560070((void*)(&v599), v574, v561),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            if (v600_.v600 != 0) {
              break;
            }
            v562 = 0;
            v563 = 0;
            if ((v612_.v612 & 1) != 0) {
              goto LABEL_899;
            }
          LABEL_904:
            if (v563 != 0) {
              LayoutAccessor_155e830(v563, 0),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            if (v562 != 0 &&
                atomic_fetch_add((atomic_ullong* volatile)(v562 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v562 + 16LL))(v562),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
              std___1___shared_weak_count___release_weak(v562),
                  v115 = COERCE_AS(
                      __typeof__(v115),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v137 = COERCE_AS(
                      __typeof__(v137),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v162 = COERCE_AS(
                      __typeof__(v162),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v198 = COERCE_AS(
                      __typeof__(v198),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v231 = COERCE_AS(
                      __typeof__(v231),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v260 = COERCE_AS(
                      __typeof__(v260),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v282 = COERCE_AS(
                      __typeof__(v282),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v309 = COERCE_AS(
                      __typeof__(v309),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v331 = COERCE_AS(
                      __typeof__(v331),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v399 = COERCE_AS(
                      __typeof__(v399),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v415 = COERCE_AS(
                      __typeof__(v415),
                      PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                  v416 = COERCE_AS(
                      __typeof__(v416),
                      PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                  v417 = COERCE_AS(
                      __typeof__(v417),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v501 = COERCE_AS(
                      __typeof__(v501),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v74 = COERCE_AS(
                      __typeof__(v74),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                  v96 = COERCE_AS(
                      __typeof__(v96),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
            }
            v554 = *(_QWORD*)(v3 + 32);
            v555 += 40;
            if (++v404 >=
                0xCCCCCCCCCCCCCCCDLL *
                    ((signed __int64)(*(_QWORD*)(v3 + 40) - v554) >> 3)) {
              goto LABEL_909;
            }
          }
          v562 = std___1___shared_weak_count_lock(v600_.v600),
          v115 = COERCE_AS(__typeof__(v115),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v137 = COERCE_AS(__typeof__(v137),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v162 = COERCE_AS(__typeof__(v162),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v198 = COERCE_AS(__typeof__(v198),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v231 = COERCE_AS(__typeof__(v231),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v260 = COERCE_AS(__typeof__(v260),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v282 = COERCE_AS(__typeof__(v282),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v309 = COERCE_AS(__typeof__(v309),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v331 = COERCE_AS(__typeof__(v331),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v399 = COERCE_AS(__typeof__(v399),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v415 = COERCE_AS(__typeof__(v415),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
          v416 = COERCE_AS(__typeof__(v416),
                           PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
          v417 = COERCE_AS(__typeof__(v417),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v501 = COERCE_AS(__typeof__(v501),
                           PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v74 = COERCE_AS(__typeof__(v74),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
          v96 = COERCE_AS(__typeof__(v96),
                          PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          if (v562 != 0) {
            v563 = (__int64)v599;
          }
          else {
            v563 = 0;
          }
          if (v600_.v600 != 0) {
            std___1___shared_weak_count___release_weak(v600_.v600),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          if ((v612_.v612 & 1) == 0) {
            goto LABEL_904;
          }
        LABEL_899:
          if (v612_.v614 != nullptr) {
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) !=
                0) {
              v564 = 128;
            }
            else {
              v564 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v564,
                (__int64)v612_.v614),
                v115 =
                    COERCE_AS(__typeof__(v115),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v137 =
                    COERCE_AS(__typeof__(v137),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v162 =
                    COERCE_AS(__typeof__(v162),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v198 =
                    COERCE_AS(__typeof__(v198),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v231 =
                    COERCE_AS(__typeof__(v231),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v260 =
                    COERCE_AS(__typeof__(v260),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v282 =
                    COERCE_AS(__typeof__(v282),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v309 =
                    COERCE_AS(__typeof__(v309),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v331 =
                    COERCE_AS(__typeof__(v331),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v399 =
                    COERCE_AS(__typeof__(v399),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v415 =
                    COERCE_AS(__typeof__(v415),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
                v416 =
                    COERCE_AS(__typeof__(v416),
                              PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
                v417 =
                    COERCE_AS(__typeof__(v417),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v501 =
                    COERCE_AS(__typeof__(v501),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v74 =
                    COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
                v96 =
                    COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          }
          goto LABEL_904;
        }
      LABEL_909:
        v565 = v571[1];
        v592_.v592 = *v571;
        v592_.v593 = v565;
        if (v565 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v565 + 16), 1u,
                                    memory_order_relaxed);
        }
        (*(void (**)(__int64, __int64*))(*(_QWORD*)v3 + 56LL))(v3, &v592_.v592),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        if (v592_.v593 != 0) {
          std___1___shared_weak_count___release_weak(v592_.v593),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        v566 = v571[1];
        v591[0] = *v571;
        v591[1] = v566;
        if (v566 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v566 + 16), 1u,
                                    memory_order_relaxed);
          GameRoutine_1a006e0(v3, (__int64)v591, (__int64*)(v3 + 176),
                              (__int64*)(v3 + 152), *(float*)(v3 + 208)),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v566),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        else {
          GameRoutine_1a006e0(v3, (__int64)v591, (__int64*)(v3 + 176),
                              (__int64*)(v3 + 152), *(float*)(v3 + 208)),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        v567 = v571[1];
        v590[0] = *v571;
        v590[1] = v567;
        if (v567 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v567 + 16), 1u,
                                    memory_order_relaxed);
          GameRoutine_1a00ae0(v3, (__int64)v590, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
          std___1___shared_weak_count___release_weak(v567),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        else {
          GameRoutine_1a00ae0(v3, (__int64)v590, 0),
              v115 = COERCE_AS(__typeof__(v115),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v137 = COERCE_AS(__typeof__(v137),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v162 = COERCE_AS(__typeof__(v162),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v198 = COERCE_AS(__typeof__(v198),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v231 = COERCE_AS(__typeof__(v231),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v260 = COERCE_AS(__typeof__(v260),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v282 = COERCE_AS(__typeof__(v282),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v309 = COERCE_AS(__typeof__(v309),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v331 = COERCE_AS(__typeof__(v331),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v399 = COERCE_AS(__typeof__(v399),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v415 = COERCE_AS(__typeof__(v415),
                               PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
              v416 = COERCE_AS(__typeof__(v416),
                               PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
              v417 = COERCE_AS(__typeof__(v417),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v501 = COERCE_AS(__typeof__(v501),
                               PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v74 = COERCE_AS(__typeof__(v74),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
              v96 = COERCE_AS(__typeof__(v96),
                              PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        }
        result = v569;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        v568 = result;
        (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result),
            v115 = COERCE_AS(__typeof__(v115),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v137 = COERCE_AS(__typeof__(v137),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v162 = COERCE_AS(__typeof__(v162),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v198 = COERCE_AS(__typeof__(v198),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v231 = COERCE_AS(__typeof__(v231),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v260 = COERCE_AS(__typeof__(v260),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v282 = COERCE_AS(__typeof__(v282),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v309 = COERCE_AS(__typeof__(v309),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v331 = COERCE_AS(__typeof__(v331),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v399 = COERCE_AS(__typeof__(v399),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v415 = COERCE_AS(__typeof__(v415),
                             PSEUDO_REGISTER(unsigned long long, "x1", "=r")),
            v416 = COERCE_AS(__typeof__(v416),
                             PSEUDO_REGISTER(unsigned long long, "x2", "=r")),
            v417 = COERCE_AS(__typeof__(v417),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v501 = COERCE_AS(__typeof__(v501),
                             PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v74 = COERCE_AS(__typeof__(v74),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r")),
            v96 = COERCE_AS(__typeof__(v96),
                            PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
        return std___1___shared_weak_count___release_weak(v568);
      }
    }
  }
  return result;
}

void GameHr_1a006e0(__int64 a1, __int64 a2, __int64* a3, __int64* a4, float a5)
{

#pragma clang fp contract(off)
  __int64 v6;
  __int64 v11;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  _QWORD* v23;
  __int64 v24;
  unsigned __int64* v25;
  char v26;
  unsigned __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  const char* v30;
  __int64 v31;
  __int64* v32;
  __int64 v33;
  unsigned int v34;
  unsigned int v35;
  __int64 v36;
  __int64 v37;
  char v38;
  int v39;
  __int64 v40;
  int v41;
  __int64 v42;
  __int64 v43;
  _QWORD* v44;
  unsigned __int64* v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  __int64 v48;
  const char* v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  struct {
    unsigned __int64 v54;
    unsigned __int64 v55;
    const char* v56;
  } v54_;
  struct {
    __int64* v57;
    __int64 v58;
    char gap64_[8];
    const char* v59;
  } v57_;

  v6 = *(_QWORD*)(a2 + 8);
  if (v6 == 0) {
    return;
  }
  v11 = std___1___shared_weak_count_lock(v6);
  if (v11 == 0) {
    return;
  }
  v12 = *(__int64**)a2;
  v13 = v11;
  if (v12 == nullptr) {
    goto LABEL_60;
  }
  v52 = v11;
  v53 = a1;
  v14 = -7680;
  v15 = 0;
  v57_.v59 = (char*)&v54_.v54 + 1;
  do {
    v20 = *a3;
    v21 = *a3 + v14;
    if (*(_QWORD*)(v21 + 7696) == 0) {
      break;
    }
    v18 = *(_QWORD*)(v21 + 7704);
    v17 = *(_QWORD*)(v21 + 7712);
    if (v18 != v17) {
      v22 = *a4;
      if (v15 >= 0xCCCCCCCCCCCCCCCDLL * ((a4[1] - *a4) >> 3)) {
        break;
      }
      v16 = *(int*)(v21 + 7680);
      v23 = *(_QWORD**)(v18 + 8 * v16);
      if (*v23 == 0) {
        goto LABEL_6;
      }
      v24 = v22 + 40 * v15;
      v26 = *(_BYTE*)(v24 + 8);
      v25 = (unsigned __int64*)(v24 + 8);
      if ((v26 & 1) != 0) {
        fw_text_String_CopyTerminated((__int64*)&v54_.v54,
                                      *(_QWORD*)(v22 + 40 * v15 + 24),
                                      *(_QWORD*)(v22 + 40 * v15 + 16));
      }
      else {
        v27 = *v25;
        v28 = v25[1];
        v29 = v25[2];
        v54_.v55 = v28;
        v54_.v56 = (const char*)v29;
        v54_.v54 = v27;
      }
      if ((v54_.v54 & 1) != 0) {
        v30 = v54_.v56;
      }
      else {
        v30 = v57_.v59;
      }
      LayoutAccessor_1560070((void*)(&v57_.v57), v12, v30);
      if (v57_.v58 != 0) {
        v31 = std___1___shared_weak_count_lock(v57_.v58);
        if (v31 != 0) {
          v32 = v57_.v57;
        }
        else {
          v32 = nullptr;
        }
        if (v57_.v58 != 0) {
          std___1___shared_weak_count___release_weak(v57_.v58);
        }
        if ((v54_.v54 & 1) == 0) {
        LABEL_34:
          if (v32 != nullptr) {
            v34 = *(_DWORD*)(v20 + v14 + 7684);
            v35 = *(_DWORD*)(v20 + v14 + 7688);
            LODWORD(v54_.v55) = 0;
            v54_.v54 = __PAIR64__(v35, v34);
            ui_LayoutAccessor_SetTranslate(v32, (__int64)&v54_.v54);
            v54_.v54 = 0x3F8000003F800000LL;
            ui_LayoutAccessor_SetScale((__int64)v32, &v54_.v54);
            LayoutAccessor_155e830((__int64)v32, 1);
            v36 = ui_LayoutAccessor_FindPane(v32, (__int64)"MapChip_Efficacy");
            if (v36 != 0) {
              v37 = __dynamic_cast(v36, GameData_212d670[0],
                                   GameData_212d678[0], 0);
              if (v37 != 0) {
                v38 = *(_BYTE*)(v37 + 88);
                *(_QWORD*)(v37 + 60) = 0;
                v38 |= 0x10u;
                *(float*)(v37 + 68) = a5;
                *(_BYTE*)(v37 + 88) = v38;
                v39 = *(_DWORD*)(v53 + 212);
                *(_BYTE*)(v37 + 88) = v38;
                *(_DWORD*)(v37 + 80) = v39;
                *(_DWORD*)(v37 + 84) = v39;
                game_18415e0(v37, (__int64)v23);
              }
            }
            v40 = ui_LayoutAccessor_FindPane(v32, (__int64)"N_Rot");
            if (v40 != 0) {
              v41 = *(_DWORD*)(v53 + 212);
              *(_DWORD*)(v40 + 80) = v41;
              *(_DWORD*)(v40 + 84) = v41;
              *(_BYTE*)(v40 + 88) |= 0x10u;
            }
          }
          if (v31 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v31 + 8),
                                           0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v31 + 16LL))(v31);
            std___1___shared_weak_count___release_weak(v31);
          }
          LODWORD(v16) = *(_DWORD*)(v21 + 7680);
          v17 = *(_QWORD*)(v21 + 7712);
          v18 = *(_QWORD*)(v21 + 7704);
          ++v15;
        LABEL_6:
          if ((int)v16 + 1 < (unsigned __int64)((v17 - v18) >> 3)) {
            v19 = v16 + 1;
          }
          else {
            v19 = 0;
          }
          *(_DWORD*)(v21 + 7680) = v19;
          goto LABEL_10;
        }
      }
      else {
        v32 = nullptr;
        v31 = 0;
        if ((v54_.v54 & 1) == 0) {
          goto LABEL_34;
        }
      }
      if (v54_.v56 != nullptr) {
        v33 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v33 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v33, (__int64)v54_.v56);
      }
      goto LABEL_34;
    }
  LABEL_10:
    v14 += 48;
  } while (v14 != 0);
  v42 = *a4;
  v13 = v52;
  if (v15 < 0xCCCCCCCCCCCCCCCDLL * ((a4[1] - *a4) >> 3)) {
    v43 = 40 * v15;
    do {
      v44 = (_QWORD*)(v42 + v43);
      v45 = v44 + 1;
      if ((v44[1] & 1) != 0) {
        fw_text_String_CopyTerminated((__int64*)&v54_.v54, v44[3], v44[2]);
      }
      else {
        v46 = *v45;
        v47 = v45[1];
        v48 = v45[2];
        v54_.v55 = v47;
        v54_.v56 = (const char*)v48;
        v54_.v54 = v46;
      }
      if ((v54_.v54 & 1) != 0) {
        v49 = v54_.v56;
      }
      else {
        v49 = (char*)&v54_.v54 + 1;
      }
      v50 = ui_LayoutAccessor_FindPane(v12, (__int64)v49);
      if (v50 != 0) {
        *(_BYTE*)(v50 + 88) &= ~1u;
      }
      if ((v54_.v54 & 1) != 0 && v54_.v56 != nullptr) {
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
          v51 = 128;
        }
        else {
          v51 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v51, (__int64)v54_.v56);
      }
      v42 = *a4;
      ++v15;
      v43 += 40;
    } while (v15 < 0xCCCCCCCCCCCCCCCDLL * ((a4[1] - *a4) >> 3));
  }
LABEL_60:
  if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    std___1___shared_weak_count___release_weak(v13);
  }
}

void GameHr_1a00ae0(__int64 a1, __int64 a2, int a3)
{
  __int64 v4;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  char v10;
  __int64 v11;
  char v12;
  __int64 v13;
  __int64 v14;
  __int64* v15;
  __int64 v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64* v27;
  __int64 v28;
  __int64 v29;
  int v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64* v37;
  __int64 v38;
  __int64 v39;
  int v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  struct {
    __int64* v46;
    __int64 v47;
    __int64 v48;
    __int64 v49;
    int v50;
    char gap44_[4];
    __int64 v51;
    __int64 v52;
    __int64 v53;
    __int64 v54;
    int v55;
  } v46_;
  int v56;

  *(_DWORD*)(a1 + 200) = 0;
  v56 = a3;
  v4 = *(_QWORD*)(a2 + 8);
  if (v4 != 0) {
    v7 = std___1___shared_weak_count_lock(v4);
    if (v7 != 0) {
      v8 = *(__int64**)a2;
      v45 = v7;
      if (v8 != nullptr) {
        v9 = ui_LayoutAccessor_FindPane(v8, (__int64)"N_Weapon");
        if (v9 != 0) {
          v10 = *(_BYTE*)(v9 + 88) & 0xFE;
          if (a3 == 1) {
            ++v10;
          }
          *(_BYTE*)(v9 + 88) = v10;
        }
        v11 = ui_LayoutAccessor_FindPane(v8, (__int64)"N_Efficacy");
        if (v11 != 0) {
          v12 = *(_BYTE*)(v11 + 88) & 0xFE;
          if (a3 == 2) {
            ++v12;
          }
          *(_BYTE*)(v11 + 88) = v12;
        }
        v13 = *(_QWORD*)(a1 + 56);
        v14 = *(_QWORD*)(a1 + 64);
        v15 = GameData_2130190[0];
        v16 = fw_memory_g_heap_manager_ptr;
        if (v13 != v14) {
          v17 = GameData_21301b8[0] + 2;
          do {
            v46_.v46 = v15 + 2;
            if ((*(_BYTE*)(v13 + 8) & 1) != 0) {
              fw_text_String_CopyTerminated(&v46_.v47, *(_QWORD*)(v13 + 24),
                                            *(_QWORD*)(v13 + 16));
            }
            else {
              v18 = *(_QWORD*)(v13 + 8);
              v19 = *(_QWORD*)(v13 + 24);
              v46_.v48 = *(_QWORD*)(v13 + 16);
              v46_.v49 = v19;
              v46_.v47 = v18;
            }
            v20 = *(_DWORD*)(v13 + 32);
            v46_.v46 = v17;
            v46_.v50 = v20;
            v46_.v51 = *(_QWORD*)(v13 + 40);
            v21 = *(_QWORD*)(v13 + 48);
            v22 = *(_QWORD*)(v13 + 56);
            v23 = *(_QWORD*)(v13 + 64);
            v46_.v55 = *(_DWORD*)(v13 + 72);
            v46_.v53 = v22;
            v46_.v54 = v23;
            v46_.v52 = v21;
            game_map_1a00e90(v8, &v56, &v46_.v46);
            v46_.v46 = v15 + 2;
            if ((v46_.v47 & 1) != 0 && v46_.v49 != 0) {
              v24 = 128;
              if (*(_QWORD*)(*(_QWORD*)v16 + 200LL) == 0) {
                v24 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v16 + v24, v46_.v49);
            }
            v13 += 80;
          } while (v13 != v14);
        }
        v25 = *(_QWORD*)(a1 + 80);
        v26 = *(_QWORD*)(a1 + 88);
        if (v25 != v26) {
          v27 = GameData_21301b8[0] + 2;
          do {
            v46_.v46 = v15 + 2;
            if ((*(_BYTE*)(v25 + 8) & 1) != 0) {
              fw_text_String_CopyTerminated(&v46_.v47, *(_QWORD*)(v25 + 24),
                                            *(_QWORD*)(v25 + 16));
            }
            else {
              v28 = *(_QWORD*)(v25 + 8);
              v29 = *(_QWORD*)(v25 + 24);
              v46_.v48 = *(_QWORD*)(v25 + 16);
              v46_.v49 = v29;
              v46_.v47 = v28;
            }
            v30 = *(_DWORD*)(v25 + 32);
            v46_.v46 = v27;
            v46_.v50 = v30;
            v46_.v51 = *(_QWORD*)(v25 + 40);
            v31 = *(_QWORD*)(v25 + 48);
            v32 = *(_QWORD*)(v25 + 56);
            v33 = *(_QWORD*)(v25 + 64);
            v46_.v55 = *(_DWORD*)(v25 + 72);
            v46_.v53 = v32;
            v46_.v54 = v33;
            v46_.v52 = v31;
            game_map_1a00e90(v8, &v56, &v46_.v46);
            v46_.v46 = v15 + 2;
            if ((v46_.v47 & 1) != 0 && v46_.v49 != 0) {
              v34 = 128;
              if (*(_QWORD*)(*(_QWORD*)v16 + 200LL) == 0) {
                v34 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v16 + v34, v46_.v49);
            }
            v25 += 80;
          } while (v25 != v26);
        }
        v36 = *(_QWORD*)(a1 + 104);
        v35 = *(_QWORD*)(a1 + 112);
        if (v36 != v35) {
          v37 = GameData_21301b8[0] + 2;
          do {
            v46_.v46 = v15 + 2;
            if ((*(_BYTE*)(v36 + 8) & 1) != 0) {
              fw_text_String_CopyTerminated(&v46_.v47, *(_QWORD*)(v36 + 24),
                                            *(_QWORD*)(v36 + 16));
            }
            else {
              v38 = *(_QWORD*)(v36 + 8);
              v39 = *(_QWORD*)(v36 + 24);
              v46_.v48 = *(_QWORD*)(v36 + 16);
              v46_.v49 = v39;
              v46_.v47 = v38;
            }
            v40 = *(_DWORD*)(v36 + 32);
            v46_.v46 = v37;
            v46_.v50 = v40;
            v46_.v51 = *(_QWORD*)(v36 + 40);
            v41 = *(_QWORD*)(v36 + 48);
            v42 = *(_QWORD*)(v36 + 56);
            v43 = *(_QWORD*)(v36 + 64);
            v46_.v55 = *(_DWORD*)(v36 + 72);
            v46_.v53 = v42;
            v46_.v54 = v43;
            v46_.v52 = v41;
            game_map_1a00e90(v8, &v56, &v46_.v46);
            v46_.v46 = v15 + 2;
            if ((v46_.v47 & 1) != 0 && v46_.v49 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v16 + 200LL) != 0) {
                v44 = 128;
              }
              else {
                v44 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v16 + v44, v46_.v49);
            }
            v36 += 80;
          } while (v36 != v35);
        }
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v45 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v45 + 16LL))(v45);
        std___1___shared_weak_count___release_weak(v45);
      }
    }
  }
}

__int64* GameHr_1a010e0(__int64* result, __int64 a2)
{
  void (***v2)(_QWORD);
  void (***v3)(_QWORD);
  __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64* v9;
  void (***v10)(_QWORD);
  __int64 v11;
  _QWORD* v12;
  void (**v13)(_QWORD);
  void (**v14)(_QWORD);
  void (***v15)(_QWORD);
  void (**v16)(_QWORD);
  __int64 v17;

  v2 = (void (***)(_QWORD))result[1];
  v3 = (void (***)(_QWORD))*result;
  v4 = (__int64)v2 - *result;
  if (result[2] - *result > (unsigned __int64)v4) {
    if (v2 == v3) {
      v7 = (__int64)v2 - *result;
    }
    else {
      if (0xCCCCCCCCCCCCCCCDLL * (v4 >> 3) >= 0x666666666666667LL) {
        GameRoutine_60a210(result, a2);
      }
      v5 = result;
      v6 = GameRoutine_651b90(GameData_2265ee0, v4, 16, 0);
      v4 += v6;
      v7 = v6;
      v8 = 0;
      v9 = GameData_2130190[0] + 2;
      do {
        v11 = v7 + v8 * 8;
        *(_QWORD*)(v7 + v8 * 8) = v9;
        v12 = (_QWORD*)(v7 + v8 * 8 + 8);
        if (((__int64)v3[v8 + 1] & 1) != 0) {
          GameRoutine_60a270(v12, v3[v8 + 3], v3[v8 + 2]);
        }
        else {
          v13 = v3[v8 + 1];
          v14 = v3[v8 + 3];
          *(_QWORD*)(v7 + v8 * 8 + 16) = v3[v8 + 2];
          *(_QWORD*)(v7 + v8 * 8 + 24) = v14;
          *v12 = v13;
        }
        v10 = &v3[v8];
        v8 += 5;
        *(_DWORD*)(v11 + 32) = *((_DWORD*)v10 + 8);
      } while (&v3[v8] != v2);
      v15 = v3;
      do {
        v16 = *v15;
        v15 += 5;
        (*v16)(v3);
        v3 = v15;
      } while (v15 != v2);
      v3 = (void (***)(_QWORD))*v5;
      result = v5;
    }
    *result = v7;
    result[1] = v4;
    result[2] = v4;
    if (v3 != nullptr) {
      v17 = 128;
      if (*(_QWORD*)(GameData_2265ee0 + 200) == 0) {
        v17 = 56;
      }
      return (__int64*)GameRoutine_1a0a4e0(GameData_2265ee0 + v17,
                                           (_QWORD)(v3));
    }
  }
  return result;
}

void GameHr_1a01280(__int64* a1)
{
  void (***v1)(__int64);
  __int64 v2;
  __int64 v3;
  __int64* v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  void (***v20)(__int64);
  void (**v21)(__int64);
  __int64 v22;

  v1 = (void (***)(__int64))a1[1];
  v2 = *a1;
  v3 = (__int64)v1 - *a1;
  if (a1[2] - *a1 > (unsigned __int64)v3) {
    v4 = &fw_memory_g_heap_manager;
    if (v1 == (void (***)(__int64))v2) {
      v8 = (__int64)v1 - *a1;
      v7 = v8;
    }
    else {
      if (0xCCCCCCCCCCCCCCCDLL * (v3 >> 4) >= 0x333333333333334LL) {
        GameRoutine_60a210_alt1();
      }
      v5 = a1;
      v6 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v3, 16, 0);
      v7 = v6 + v3;
      v8 = v6;
      v9 = 0;
      v10 = (__int64)v1 + v6 - v2 - v3 + 8;
      do {
        v16 = (__int64*)(v10 + v9);
        *(_QWORD*)(v10 + v9 - 8) = game_map_MapChip_vtable;
        v17 = v10 + v9 - 8;
        if ((*(_BYTE*)(v2 + v9 + 8) & 1) != 0) {
          fw_text_String_CopyTerminated(v16, *(_QWORD*)(v2 + v9 + 24),
                                        *(_QWORD*)(v2 + v9 + 16));
        }
        else {
          v18 = *(_QWORD*)(v2 + v9 + 8);
          v19 = *(_QWORD*)(v2 + v9 + 24);
          v16[1] = *(_QWORD*)(v2 + v9 + 16);
          v16[2] = v19;
          *v16 = v18;
        }
        v11 = v2 + v9;
        v9 += 80;
        v12 = *(_DWORD*)(v11 + 32);
        *(_QWORD*)v17 = game_map_UnitChip_vtable;
        *(_DWORD*)(v17 + 32) = v12;
        *(_QWORD*)(v17 + 40) = *(_QWORD*)(v11 + 40);
        v13 = *(_QWORD*)(v11 + 48);
        v14 = *(_QWORD*)(v11 + 56);
        v15 = *(_QWORD*)(v11 + 64);
        *(_DWORD*)(v17 + 72) = *(_DWORD*)(v11 + 72);
        *(_QWORD*)(v17 + 56) = v14;
        *(_QWORD*)(v17 + 64) = v15;
        *(_QWORD*)(v17 + 48) = v13;
      } while ((void (***)(__int64))(v2 + v9) != v1);
      v20 = (void (***)(__int64))v2;
      do {
        v21 = *v20;
        v20 += 10;
        (*v21)(v2);
        v2 = (__int64)v20;
      } while (v20 != v1);
      v2 = *v5;
      a1 = v5;
      v4 = (__int64*)fw_memory_g_heap_manager_ptr;
    }
    *a1 = v8;
    a1[1] = v7;
    a1[2] = v7;
    if (v2 != 0) {
      v22 = 128;
      if (*(_QWORD*)(*v4 + 200) == 0) {
        v22 = 56;
      }
      nn_mem_StandardAllocator_Free(*v4 + v22, v2);
    }
  }
}

__int64 GameHr_1a01a00(float a1, float a2, float a3, __int64 a4, __int64 a5,
                       const char* a6)
{

#pragma clang fp contract(off)
  __int64 result;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  __int64* v15;
  __int64 v16;
  char v17;
  char v18;
  struct {
    __int64* v19;
    __int64 v20;
  } v19_;

  result = *(_QWORD*)(a5 + 8);
  if (result != 0) {
    result = std___1___shared_weak_count_lock(result);
    if (result != 0) {
      v12 = *(__int64**)a5;
      v13 = result;
      if (v12 == nullptr) {
      LABEL_16:
        if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
          return std___1___shared_weak_count___release_weak(v13);
        }
        return result;
      }
      LayoutAccessor_1560070((void*)(&v19_.v19), v12, a6);
      if (v19_.v20 != 0) {
        v14 = std___1___shared_weak_count_lock(v19_.v20);
        v15 = v19_.v19;
        if (v19_.v20 != 0) {
          std___1___shared_weak_count___release_weak(v19_.v20);
        }
        if (v14 != 0 && v15 != nullptr) {
          v16 = ui_LayoutAccessor_FindPane(v15, (__int64)"N_Top");
          if (v16 != 0) {
            v17 = *(_BYTE*)(v16 + 88);
            *(float*)(v16 + 80) = a3;
            *(float*)(v16 + 84) = a3;
            *(_BYTE*)(v16 + 88) = v17 | 0x10;
          }
          goto LABEL_12;
        }
        if (v14 != 0) {
        LABEL_12:
          if (atomic_fetch_add((atomic_ullong* volatile)(v14 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
            std___1___shared_weak_count___release_weak(v14);
          }
        }
      }
      result = ui_LayoutAccessor_FindPane(v12, (__int64)a6);
      if (result != 0) {
        v18 = *(_BYTE*)(result + 88);
        *(float*)(result + 48) = a1;
        *(float*)(result + 52) = a2;
        *(_DWORD*)(result + 56) = 0;
        *(float*)(result + 80) = a3;
        *(float*)(result + 84) = a3;
        *(_BYTE*)(result + 88) = v18 | 0x11;
      }
      goto LABEL_16;
    }
  }
  return result;
}

__int64 GameHr_1a05260(int** a1, __int64 a2, char a3, const char* a4,
                       const char* a5)
{
  unsigned __int64 v9;
  unsigned __int64 v10;
  __int64* v11;
  char* v12;
  __int64 v13;
  const char* v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  char* v17;
  __int64 v18;
  int* v19;
  int* v20;
  unsigned __int64 v21;
  __int64* v22;
  int v23;
  __int64 v24;
  __int64 v25;
  int v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  unsigned __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  unsigned __int64 v34;
  __int64 v35;
  __int64 v36;
  _QWORD* v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  unsigned __int64 v42;
  unsigned __int64 v43;
  int v44;
  __int64 v45;
  __int64 v46;
  unsigned __int64 v47;
  __int64 v48;
  unsigned __int64 v49;
  unsigned __int64 v50;
  __int64* v51;
  __int64 v52;
  unsigned __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  int v64;
  __int64 v65;
  __int64 v66;
  _QWORD* v67;
  char v68;
  char v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  int v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  unsigned __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  unsigned __int64 v91;
  __int64 v92;
  __int64 v93;
  __int64 v94;
  _QWORD* v95;
  __int64 v96;
  char v97;
  char v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  unsigned __int64 v103;
  _QWORD* v104;
  unsigned __int64 v105;
  char v106;
  char v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  __int64 v111;
  __int64 v113;
  unsigned __int64 v114;
  int* v115;
  char v116;
  __int64 v117;
  __int64 v118;
  __int64 v119;
  struct {
    __int64 v120;
    unsigned __int64 v121;
    char* v122;
  } v120_;
  struct {
    __int64 v123;
    unsigned __int64 v124;
    char* v125;
    __int64 v126;
    __int64 v127;
    __int64 v128;
    char v129;
  } v123_;
  struct {
    __int64 v130;
    unsigned __int64 v131;
    char* v132;
  } v130_;
  __int64 v133;
  unsigned __int64 v134;
  char* v135;
  int v136;
  __int64 v137;
  __int64 v138;
  struct {
    _QWORD v139[2];
    _QWORD** v140;
    _QWORD* v141;
    __int64 v142;
    __int64 v143;
    __int64 v144;
    _BYTE* v145;
    __int64 v146;
    int v147;
    char gap276_[4];
    char v148;
  } v139_;
  struct {
    _BYTE v149[32];
    __int64 v150;
  } v149_;
  struct {
    __int64 v151;
    unsigned __int64 v152;
    char* v153;
  } v151_;
  struct {
    __int64 v154;
    unsigned __int64 v155;
    char* v156;
  } v154_;

  v117 = ProcList_9bd480(a2);
  if (v117 == 0) {
    return 0;
  }
  v9 = strlen(a4);
  if (v9 >= 0xFFFFFFFFFFFFFFF7LL) {
  LABEL_175:
    String_60a1d0();
  }
  v10 = v9;
  v11 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v9 >= 0x17) {
    if ((v9 | 7) == 0x17) {
      v13 = 26;
    }
    else {
      v13 = (v9 | 7) + 1;
    }
    v12 = (char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v13, 16, 0);
    v154_.v155 = v10;
    v154_.v156 = v12;
    v154_.v154 = v13 | 1;
    goto LABEL_10;
  }
  LOBYTE(v154_.v154) = 2 * v9;
  v12 = (char*)&v154_.v154 + 1;
  if (v9 != 0) {
  LABEL_10:
    memcpy((__int64)v12, (__int64)a4, v10);
  }
  v12[v10] = 0;
  if (a5 != nullptr) {
    v14 = a5;
  }
  else {
    v14 = &GameData_1a9f09e;
  }
  v15 = strlen(v14);
  if (v15 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_175;
  }
  v16 = v15;
  v116 = a3 & 1;
  if (v15 >= 0x17) {
    if ((v15 | 7) == 0x17) {
      v18 = 26;
    }
    else {
      v18 = (v15 | 7) + 1;
    }
    v17 = (char*)fw_memory_HeapManager_Allocate(*v11, v18, 16, 0);
    v151_.v152 = v16;
    v151_.v153 = v17;
    v151_.v151 = v18 | 1;
  }
  else {
    LOBYTE(v151_.v151) = 2 * v15;
    v17 = (char*)&v151_.v151 + 1;
    if (v15 == 0) {
      goto LABEL_23;
    }
  }
  memcpy((__int64)v17, (__int64)v14, v16);
LABEL_23:
  v17[v16] = 0;
  v20 = *a1;
  v19 = a1[1];
  if (*a1 == v19) {
    goto LABEL_60;
  }
  v21 = v151_.v152;
  v118 = (__int64)v154_.v156;
  v113 = (__int64)v151_.v153;
  v114 = v154_.v155;
  v22 = GameData_212c878[0];
  do {
    if (*((_WORD*)v20 + 2) == 0 ||
        (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*v22 + 64) +
                              8LL * *((unsigned __int16*)v20 + 2)) +
                   337LL) &
         4) == 0) {
      goto LABEL_26;
    }
    if ((v154_.v154 & 1) != 0) {
      fw_text_String_CopyTerminated(&v130_.v130, v118, v114);
      if ((v151_.v151 & 1) == 0) {
      LABEL_33:
        v133 = v151_.v151;
        v134 = v151_.v152;
        v135 = v151_.v153;
        goto LABEL_34;
      }
    }
    else {
      v130_.v130 = v154_.v154;
      v130_.v131 = v154_.v155;
      v130_.v132 = v154_.v156;
      if ((v151_.v151 & 1) == 0) {
        goto LABEL_33;
      }
    }
    fw_text_String_CopyTerminated(&v133, v113, v21);
  LABEL_34:
    v23 = *v20;
    v137 = 0;
    v136 = v23;
    v24 = *(_QWORD*)(v20 + 1);
    v138 = 0;
    v137 = v24;
    if (*((_BYTE*)v20 + 12) != 0) {
      v25 = *(_QWORD*)(v20 + 3);
    }
    else {
      v25 = 0;
    }
    v138 = v25;
    WORD1(v139_.v139[0]) = 0;
    HIDWORD(v139_.v139[0]) = 0;
    v139_.v141 = nullptr;
    v139_.v142 = 0;
    v139_.v140 = &v139_.v141;
    v139_.v143 = 0;
    v139_.v144 = 0;
    v139_.v145 = nullptr;
    GameRoutine_930b90_alt1((__int64)v139_.v139, (__int64)(v20 + 6));
    v26 = v20[24];
    v27 = *v11;
    v139_.v146 = *((_QWORD*)v20 + 11);
    v139_.v147 = v26;
    v139_.v148 = v116;
    v28 = fw_memory_HeapManager_Allocate(v27, 168, 16, 0);
    v29 = v130_.v130;
    v30 = v130_.v131;
    v31 = v28;
    v130_.v130 = 0;
    v130_.v131 = 0;
    *(_QWORD*)v28 =
        game_menu_ShowItemList_CreateBindResult_lambda0_Destructor_ptr;
    *(_QWORD*)(v28 + 8) = v29;
    v32 = (__int64)v130_.v132;
    v130_.v132 = nullptr;
    *(_QWORD*)(v28 + 16) = v30;
    *(_QWORD*)(v28 + 24) = v32;
    v33 = v133;
    v34 = v134;
    v133 = 0;
    *(_QWORD*)(v28 + 32) = v33;
    *(_QWORD*)(v28 + 40) = v34;
    v35 = (__int64)v135;
    v134 = 0;
    v135 = nullptr;
    *(_QWORD*)(v28 + 48) = v35;
    *(_DWORD*)(v28 + 56) = v136;
    *(_QWORD*)(v28 + 60) = v137;
    if ((_BYTE)v138 != 0) {
      v36 = v138;
    }
    else {
      v36 = 0;
    }
    *(_QWORD*)(v28 + 68) = v36;
    *(_QWORD*)(v28 + 104) = 0;
    *(_WORD*)(v28 + 82) = 0;
    *(_DWORD*)(v28 + 84) = 0;
    *(_QWORD*)(v28 + 112) = 0;
    *(_QWORD*)(v28 + 120) = 0;
    *(_QWORD*)(v28 + 128) = 0;
    *(_QWORD*)(v28 + 136) = 0;
    *(_QWORD*)(v28 + 96) = v28 + 104;
    GameRoutine_930b90_alt1(v28 + 80, (__int64)v139_.v139);
    v149_.v150 = v31;
    *(_QWORD*)(v31 + 144) = v139_.v146;
    *(_DWORD*)(v31 + 152) = v139_.v147;
    *(_BYTE*)(v31 + 160) = v139_.v148;
    game_ProcList_Call_9bcfa0(v117, (__int64)v149_.v149);
    (*(void (**)(__int64))(*(_QWORD*)v31 + 40LL))(v31);
    LODWORD(v139_.v139[1]) = 0;
    v139_.v139[0] = 0;
    if ((v139_.v143 & 1) != 0) {
      *v139_.v145 = 0;
      v139_.v144 = 0;
    }
    else {
      LOWORD(v139_.v143) = 0;
    }
    GameRoutine_6e3b50_alt1((__int64)&v139_.v140, v139_.v141);
    v139_.v141 = nullptr;
    v139_.v142 = 0;
    v139_.v140 = &v139_.v141;
    if ((v139_.v143 & 1) != 0) {
      v37 = v139_.v145;
      if (v139_.v145 != nullptr) {
        v38 = 128;
        if (*(_QWORD*)(*v11 + 200) == 0) {
          v38 = 56;
        }
        nn_mem_StandardAllocator_Free(*v11 + v38, (__int64)v139_.v145);
        v37 = v139_.v141;
      }
    }
    else {
      v37 = nullptr;
    }
    GameRoutine_6e3b50_alt1((__int64)&v139_.v140, v37);
    if ((v133 & 1) != 0 && v135 != nullptr) {
      v39 = 128;
      if (*(_QWORD*)(*v11 + 200) == 0) {
        v39 = 56;
      }
      nn_mem_StandardAllocator_Free(*v11 + v39, (__int64)v135);
    }
    if ((v130_.v130 & 1) != 0 && v130_.v132 != nullptr) {
      v40 = 128;
      if (*(_QWORD*)(*v11 + 200) == 0) {
        v40 = 56;
      }
      nn_mem_StandardAllocator_Free(*v11 + v40, (__int64)v130_.v132);
    }
    v20[23] = 0;
    v19 = a1[1];
  LABEL_26:
    v20 += 28;
  } while (v20 != v19);
  v20 = *a1;
LABEL_60:
  if (v20 != v19) {
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v115 = v19;
    do {
      if (v20[23] >= 1) {
        if (v42 < v43) {
          v44 = *v20;
          *(_QWORD*)(v42 + 4) = 0;
          *(_DWORD*)v42 = v44;
          v45 = *(_QWORD*)(v20 + 1);
          *(_QWORD*)(v42 + 12) = 0;
          *(_QWORD*)(v42 + 4) = v45;
          if (*((_BYTE*)v20 + 12) != 0) {
            v46 = *(_QWORD*)(v20 + 3);
          }
          else {
            v46 = 0;
          }
          *(_QWORD*)(v42 + 48) = 0;
          v47 = v42 + 48;
          *(_QWORD*)(v47 - 36) = v46;
          *(_WORD*)(v47 - 22) = 0;
          *(_DWORD*)(v47 - 20) = 0;
          *(_QWORD*)(v47 - 8) = v47;
          *(_QWORD*)(v47 + 8) = 0;
          *(_QWORD*)(v47 + 16) = 0;
          *(_QWORD*)(v47 + 24) = 0;
          *(_QWORD*)(v47 + 32) = 0;
          GameRoutine_930b90_alt1(v47 - 24, (__int64)(v20 + 6));
          v48 = *((_QWORD*)v20 + 11);
          *(_DWORD*)(v47 + 48) = v20[24];
          *(_QWORD*)(v47 + 40) = v48;
          *(_WORD*)(v47 + 56) = *((_WORD*)v20 + 52);
          v42 = v47 + 64;
        }
        else {
          v49 = v42 - v41;
          v50 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v42 - v41) >> 4) + 1;
          if (v50 > 0x249249249249249LL) {
            goto LABEL_173;
          }
          if (0xDB6DB6DB6DB6DB6ELL * ((__int64)(v43 - v41) >> 4) > v50) {
            v50 = 0xDB6DB6DB6DB6DB6ELL * ((__int64)(v43 - v41) >> 4);
          }
          if ((unsigned __int64)(0x6DB6DB6DB6DB6DB7LL *
                                 ((__int64)(v43 - v41) >> 4)) >=
              0x124924924924924LL) {
            v50 = 0x249249249249249LL;
          }
          if (v50 > 0x249249249249249LL) {
            GameRoutine_60a210_alt1();
          }
          v51 = v11;
          v119 = 112 * v50;
          v52 = fw_memory_HeapManager_Allocate(*v11, 112 * v50, 16, 0);
          v53 = v52 + v49;
          v54 = v52;
          *(_DWORD*)v53 = *v20;
          *(_QWORD*)(v53 + 4) = *(_QWORD*)(v20 + 1);
          if (*((_BYTE*)v20 + 12) != 0) {
            v55 = *(_QWORD*)(v20 + 3);
          }
          else {
            v55 = 0;
          }
          *(_QWORD*)(v53 + 12) = v55;
          *(_QWORD*)(v53 + 48) = 0;
          *(_WORD*)(v53 + 26) = 0;
          *(_DWORD*)(v53 + 28) = 0;
          *(_QWORD*)(v53 + 56) = 0;
          *(_QWORD*)(v53 + 64) = 0;
          *(_QWORD*)(v53 + 72) = 0;
          *(_QWORD*)(v53 + 80) = 0;
          *(_QWORD*)(v53 + 40) = v53 + 48;
          GameRoutine_930b90_alt1(v53 + 24, (__int64)(v20 + 6));
          v56 = *((_QWORD*)v20 + 11);
          v57 = v53 - v49;
          *(_DWORD*)(v53 + 96) = v20[24];
          *(_QWORD*)(v53 + 88) = v56;
          *(_WORD*)(v53 + 104) = *((_WORD*)v20 + 52);
          if (v41 != v42) {
            v58 = 0;
            do {
              v62 = v41 + v58;
              v63 = v57 + v58;
              v64 = *(_DWORD*)(v41 + v58);
              *(_QWORD*)(v63 + 4) = 0;
              *(_DWORD*)v63 = v64;
              v65 = *(_QWORD*)(v41 + v58 + 4);
              *(_QWORD*)(v63 + 12) = 0;
              *(_QWORD*)(v63 + 4) = v65;
              if (*(_BYTE*)(v41 + v58 + 12) != 0) {
                v59 = *(_QWORD*)(v62 + 12);
              }
              else {
                v59 = 0;
              }
              *(_QWORD*)(v63 + 48) = 0;
              v60 = v63 + 48;
              *(_QWORD*)(v63 + 12) = v59;
              *(_WORD*)(v63 + 26) = 0;
              *(_DWORD*)(v63 + 28) = 0;
              *(_QWORD*)(v63 + 40) = v63 + 48;
              *(_QWORD*)(v63 + 56) = 0;
              *(_QWORD*)(v63 + 64) = 0;
              *(_QWORD*)(v63 + 72) = 0;
              *(_QWORD*)(v63 + 80) = 0;
              GameRoutine_930b90_alt1(v63 + 24, v62 + 24);
              v61 = *(_QWORD*)(v62 + 88);
              v58 += 112;
              *(_DWORD*)(v60 + 48) = *(_DWORD*)(v62 + 96);
              *(_QWORD*)(v60 + 40) = v61;
              *(_WORD*)(v60 + 56) = *(_WORD*)(v62 + 104);
            } while (v41 + v58 != v42);
            v66 = v41;
            do {
              v68 = *(_BYTE*)(v66 + 64);
              *(_DWORD*)(v66 + 32) = 0;
              *(_QWORD*)(v66 + 24) = 0;
              if ((v68 & 1) != 0) {
                **(_BYTE**)(v66 + 80) = 0;
                *(_QWORD*)(v66 + 72) = 0;
              }
              else {
                *(_WORD*)(v66 + 64) = 0;
              }
              GameRoutine_6e3b50_alt1(v66 + 40, *(_QWORD**)(v66 + 48));
              v69 = *(_BYTE*)(v66 + 64);
              *(_QWORD*)(v66 + 48) = 0;
              *(_QWORD*)(v66 + 56) = 0;
              *(_QWORD*)(v66 + 40) = v66 + 48;
              if ((v69 & 1) != 0) {
                v67 = *(_QWORD**)(v66 + 80);
                if (v67 != nullptr) {
                  v70 = 128;
                  if (*(_QWORD*)(*v51 + 200) == 0) {
                    v70 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*v51 + v70, (__int64)v67);
                  v67 = *(_QWORD**)(v66 + 48);
                }
              }
              else {
                v67 = nullptr;
              }
              GameRoutine_6e3b50_alt1(v66 + 40, v67);
              v66 += 112;
            } while (v66 != v42);
          }
          v42 = v53 + 112;
          v43 = v54 + v119;
          if (v41 != 0) {
            v11 = v51;
            v71 = 128;
            if (*(_QWORD*)(*v51 + 200) == 0) {
              v71 = 56;
            }
            nn_mem_StandardAllocator_Free(*v51 + v71, v41);
            v41 = v57;
          }
          else {
            v41 = v57;
            v11 = v51;
          }
          v19 = v115;
        }
      }
      v20 += 28;
    } while (v20 != v19);
    if (v42 != v41) {
      if ((v154_.v154 & 1) != 0) {
        fw_text_String_CopyTerminated(&v120_.v120, (__int64)v154_.v156,
                                      v154_.v155);
      }
      else {
        v120_.v120 = v154_.v154;
        v120_.v121 = v154_.v155;
        v120_.v122 = v154_.v156;
      }
      if ((v151_.v151 & 1) != 0) {
        fw_text_String_CopyTerminated(&v123_.v123, (__int64)v151_.v153,
                                      v151_.v152);
      }
      else {
        v123_.v123 = v151_.v151;
        v123_.v124 = v151_.v152;
        v123_.v125 = v151_.v153;
      }
      v72 = v42 - v41;
      v123_.v127 = 0;
      v123_.v128 = 0;
      v123_.v126 = 0;
      if (v42 == v41) {
        v83 = 0;
        v82 = 0;
      }
      else {
        if ((unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * (v72 >> 4)) >
            0x249249249249249LL) {
        LABEL_173:
          GameRoutine_e66f80_alt1();
        }
        v73 = fw_memory_HeapManager_Allocate(*v11, v42 - v41, 16, 0);
        v74 = 0;
        v123_.v126 = v73;
        v123_.v127 = v73;
        v123_.v128 = v73 + v72;
        do {
          v78 = v41 + v74;
          v79 = v73 + v74;
          v80 = *(_DWORD*)(v41 + v74);
          *(_QWORD*)(v79 + 4) = 0;
          *(_DWORD*)v79 = v80;
          v81 = *(_QWORD*)(v41 + v74 + 4);
          *(_QWORD*)(v79 + 12) = 0;
          *(_QWORD*)(v79 + 4) = v81;
          if (*(_BYTE*)(v41 + v74 + 12) != 0) {
            v75 = *(_QWORD*)(v78 + 12);
          }
          else {
            v75 = 0;
          }
          *(_QWORD*)(v79 + 48) = 0;
          v76 = v79 + 48;
          *(_QWORD*)(v79 + 12) = v75;
          *(_WORD*)(v79 + 26) = 0;
          *(_DWORD*)(v79 + 28) = 0;
          *(_QWORD*)(v79 + 40) = v79 + 48;
          *(_QWORD*)(v79 + 56) = 0;
          *(_QWORD*)(v79 + 64) = 0;
          *(_QWORD*)(v79 + 72) = 0;
          *(_QWORD*)(v79 + 80) = 0;
          GameRoutine_930b90_alt1(v79 + 24, v78 + 24);
          v77 = *(_QWORD*)(v78 + 88);
          v74 += 112;
          *(_DWORD*)(v76 + 48) = *(_DWORD*)(v78 + 96);
          *(_QWORD*)(v76 + 40) = v77;
          *(_WORD*)(v76 + 56) = *(_WORD*)(v78 + 104);
        } while (v41 + v74 != v42);
        v72 = v73 + v74;
        v82 = v123_.v126;
        v83 = v123_.v128;
      }
      v84 = *v11;
      v123_.v129 = v116;
      v85 = fw_memory_HeapManager_Allocate(v84, 88, 16, 0);
      v86 = v120_.v120;
      v87 = v120_.v121;
      v88 = v85;
      *(_QWORD*)(v85 + 64) = v72;
      *(_QWORD*)(v85 + 72) = v83;
      *(_BYTE*)(v85 + 80) = v116;
      v149_.v150 = v85;
      v120_.v120 = 0;
      v120_.v121 = 0;
      v123_.v127 = 0;
      v123_.v128 = 0;
      v123_.v126 = 0;
      *(_QWORD*)v85 =
          game_menu_ShowItemList_CreateBindResult_lambda1_Destructor_ptr;
      *(_QWORD*)(v85 + 8) = v86;
      v89 = (__int64)v120_.v122;
      v120_.v122 = nullptr;
      *(_QWORD*)(v85 + 16) = v87;
      *(_QWORD*)(v85 + 24) = v89;
      v90 = v123_.v123;
      v91 = v123_.v124;
      v123_.v123 = 0;
      *(_QWORD*)(v85 + 32) = v90;
      *(_QWORD*)(v85 + 40) = v91;
      v92 = (__int64)v123_.v125;
      v123_.v124 = 0;
      v123_.v125 = nullptr;
      *(_QWORD*)(v85 + 48) = v92;
      *(_QWORD*)(v85 + 56) = v82;
      game_ProcList_Call_9bcfa0(v117, (__int64)v149_.v149);
      (*(void (**)(__int64))(*(_QWORD*)v88 + 40LL))(v88);
      v93 = v123_.v126;
      if (v123_.v126 != 0) {
        if (v123_.v126 == v123_.v127) {
          goto LABEL_132;
        }
        v94 = v123_.v127 - 40;
        do {
          v97 = *(_BYTE*)(v94 - 8);
          *(_DWORD*)(v94 - 40) = 0;
          *(_QWORD*)(v94 - 48) = 0;
          if ((v97 & 1) != 0) {
            **(_BYTE**)(v94 + 8) = 0;
            *(_QWORD*)v94 = 0;
          }
          else {
            *(_WORD*)(v94 - 8) = 0;
          }
          GameRoutine_6e3b50_alt1(v94 - 32, *(_QWORD**)(v94 - 24));
          v98 = *(_BYTE*)(v94 - 8);
          *(_QWORD*)(v94 - 24) = 0;
          *(_QWORD*)(v94 - 16) = 0;
          *(_QWORD*)(v94 - 32) = v94 - 24;
          if ((v98 & 1) != 0) {
            v95 = *(_QWORD**)(v94 + 8);
            if (v95 != nullptr) {
              if (*(_QWORD*)(*v11 + 200) != 0) {
                v99 = 128;
              }
              else {
                v99 = 56;
              }
              nn_mem_StandardAllocator_Free(*v11 + v99, (__int64)v95);
              v95 = *(_QWORD**)(v94 - 24);
            }
          }
          else {
            v95 = nullptr;
          }
          GameRoutine_6e3b50_alt1(v94 - 32, v95);
          v96 = v94 - 72;
          v94 -= 112;
        } while (v96 != v93);
        v123_.v127 = v93;
        v93 = v123_.v126;
        if (v123_.v126 != 0) {
        LABEL_132:
          v100 = 128;
          if (*(_QWORD*)(*v11 + 200) == 0) {
            v100 = 56;
          }
          nn_mem_StandardAllocator_Free(*v11 + v100, v93);
        }
      }
      if ((v123_.v123 & 1) != 0 && v123_.v125 != nullptr) {
        v101 = 128;
        if (*(_QWORD*)(*v11 + 200) == 0) {
          v101 = 56;
        }
        nn_mem_StandardAllocator_Free(*v11 + v101, (__int64)v123_.v125);
      }
      if ((v120_.v120 & 1) != 0 && v120_.v122 != nullptr) {
        v102 = 128;
        if (*(_QWORD*)(*v11 + 200) == 0) {
          v102 = 56;
        }
        nn_mem_StandardAllocator_Free(*v11 + v102, (__int64)v120_.v122);
      }
    }
    if (v41 != 0) {
      if (v41 != v42) {
        v103 = v42 - 40;
        do {
          v106 = *(_BYTE*)(v103 - 8);
          *(_DWORD*)(v103 - 40) = 0;
          *(_QWORD*)(v103 - 48) = 0;
          if ((v106 & 1) != 0) {
            **(_BYTE**)(v103 + 8) = 0;
            *(_QWORD*)v103 = 0;
          }
          else {
            *(_WORD*)(v103 - 8) = 0;
          }
          GameRoutine_6e3b50_alt1(v103 - 32, *(_QWORD**)(v103 - 24));
          v107 = *(_BYTE*)(v103 - 8);
          *(_QWORD*)(v103 - 24) = 0;
          *(_QWORD*)(v103 - 16) = 0;
          *(_QWORD*)(v103 - 32) = v103 - 24;
          if ((v107 & 1) != 0) {
            v104 = *(_QWORD**)(v103 + 8);
            if (v104 != nullptr) {
              if (*(_QWORD*)(*v11 + 200) != 0) {
                v108 = 128;
              }
              else {
                v108 = 56;
              }
              nn_mem_StandardAllocator_Free(*v11 + v108, (__int64)v104);
              v104 = *(_QWORD**)(v103 - 24);
            }
          }
          else {
            v104 = nullptr;
          }
          GameRoutine_6e3b50_alt1(v103 - 32, v104);
          v105 = v103 - 72;
          v103 -= 112LL;
        } while (v105 != v41);
      }
      v109 = 128;
      if (*(_QWORD*)(*v11 + 200) == 0) {
        v109 = 56;
      }
      nn_mem_StandardAllocator_Free(*v11 + v109, v41);
    }
  }
  if ((v151_.v151 & 1) != 0 && v151_.v153 != nullptr) {
    v110 = 128;
    if (*(_QWORD*)(*v11 + 200) == 0) {
      v110 = 56;
    }
    nn_mem_StandardAllocator_Free(*v11 + v110, (__int64)v151_.v153);
  }
  if ((v154_.v154 & 1) != 0 && v154_.v156 != nullptr) {
    v111 = 128;
    if (*(_QWORD*)(*v11 + 200) == 0) {
      v111 = 56;
    }
    nn_mem_StandardAllocator_Free(*v11 + v111, (__int64)v154_.v156);
  }
  return 0;
}

__int64 GameHr_1a07cc0(__int64* a1, __int64 a2)
{
  __int64 v2;
  unsigned __int64 v3;
  unsigned __int64 v5;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  _BYTE** v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  int v24;
  __int64 v25;
  _BYTE** v26;
  _BYTE* v27;
  _BYTE** v28;
  char v29;
  char v30;
  __int64 v31;
  __int64 v32;
  __int64 v34;

  v2 = a1[1] - *a1;
  v3 = 0x6DB6DB6DB6DB6DB7LL * (v2 >> 4) + 1;
  if (v3 > 0x249249249249249LL) {
    GameRoutine_e66f80_alt1();
  }
  if (0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 4) > v3) {
    v3 = 0xDB6DB6DB6DB6DB6ELL * ((a1[2] - *a1) >> 4);
  }
  if ((unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4)) >=
      0x124924924924924LL) {
    v5 = 0x249249249249249LL;
  }
  else {
    v5 = v3;
  }
  if (v5 > 0x249249249249249LL) {
    GameRoutine_60a210_alt1();
  }
  v7 = fw_memory_g_heap_manager_ptr;
  v8 = 112 * v5;
  v9 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      112 * v5, 16, 0);
  v10 = v9 + v2;
  *(_DWORD*)v10 = *(_DWORD*)a2;
  *(_QWORD*)(v10 + 4) = *(_QWORD*)(a2 + 4);
  if (*(_BYTE*)(a2 + 12) != 0) {
    v11 = *(_QWORD*)(a2 + 12);
  }
  else {
    v11 = 0;
  }
  v12 = v9 + v8;
  *(_QWORD*)(v10 + 12) = v11;
  *(_QWORD*)(v10 + 48) = 0;
  *(_WORD*)(v10 + 26) = 0;
  *(_DWORD*)(v10 + 28) = 0;
  *(_QWORD*)(v10 + 56) = 0;
  *(_QWORD*)(v10 + 64) = 0;
  *(_QWORD*)(v10 + 72) = 0;
  *(_QWORD*)(v10 + 80) = 0;
  *(_QWORD*)(v10 + 40) = v10 + 48;
  GameRoutine_930b90_alt1(v10 + 24, a2 + 24);
  v13 = *(_QWORD*)(a2 + 88);
  v14 = *a1;
  v15 = (_BYTE**)a1[1];
  *(_WORD*)(v10 + 104) = 0;
  *(_QWORD*)(v10 + 88) = v13;
  LODWORD(v13) = *(_DWORD*)(a2 + 96);
  v16 = v10 + 112;
  *(_DWORD*)(v10 + 96) = v13;
  v17 = v10 + v14 - (_QWORD)v15;
  if ((_BYTE**)v14 != v15) {
    v34 = v12;
    v18 = 0;
    do {
      v22 = v14 + v18;
      v23 = v17 + v18;
      v24 = *(_DWORD*)(v14 + v18);
      *(_QWORD*)(v23 + 4) = 0;
      *(_DWORD*)v23 = v24;
      v25 = *(_QWORD*)(v14 + v18 + 4);
      *(_QWORD*)(v23 + 12) = 0;
      *(_QWORD*)(v23 + 4) = v25;
      if (*(_BYTE*)(v14 + v18 + 12) != 0) {
        v19 = *(_QWORD*)(v22 + 12);
      }
      else {
        v19 = 0;
      }
      *(_QWORD*)(v23 + 48) = 0;
      v20 = v23 + 48;
      *(_QWORD*)(v23 + 12) = v19;
      *(_WORD*)(v23 + 26) = 0;
      *(_DWORD*)(v23 + 28) = 0;
      *(_QWORD*)(v23 + 40) = v23 + 48;
      *(_QWORD*)(v23 + 56) = 0;
      *(_QWORD*)(v23 + 64) = 0;
      *(_QWORD*)(v23 + 72) = 0;
      *(_QWORD*)(v23 + 80) = 0;
      GameRoutine_930b90_alt1(v23 + 24, v22 + 24);
      v21 = *(_QWORD*)(v22 + 88);
      v18 += 112;
      *(_DWORD*)(v20 + 48) = *(_DWORD*)(v22 + 96);
      *(_QWORD*)(v20 + 40) = v21;
      *(_WORD*)(v20 + 56) = *(_WORD*)(v22 + 104);
    } while ((_BYTE**)(v14 + v18) != v15);
    v26 = (_BYTE**)(v14 + 80);
    do {
      v29 = *((_BYTE*)v26 - 16);
      *((_DWORD*)v26 - 12) = 0;
      *(v26 - 7) = nullptr;
      if ((v29 & 1) != 0) {
        **v26 = 0;
        *(v26 - 1) = nullptr;
      }
      else {
        *((_WORD*)v26 - 8) = 0;
      }
      GameRoutine_6e3b50_alt1((__int64)(v26 - 5), *(v26 - 4));
      v30 = *((_BYTE*)v26 - 16);
      *(v26 - 4) = nullptr;
      *(v26 - 3) = nullptr;
      *(v26 - 5) = v26 - 4;
      if ((v30 & 1) != 0) {
        v27 = *v26;
        if (*v26 != nullptr) {
          if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) != 0) {
            v31 = 128;
          }
          else {
            v31 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v7 + v31, (__int64)v27);
          v27 = *(v26 - 4);
        }
      }
      else {
        v27 = nullptr;
      }
      GameRoutine_6e3b50_alt1((__int64)(v26 - 5), v27);
      v28 = v26 + 4;
      v26 += 14;
    } while (v28 != v15);
    v14 = *a1;
    v12 = v34;
  }
  *a1 = v17;
  a1[1] = v16;
  a1[2] = v12;
  if (v14 != 0) {
    v32 = 128;
    if (*(_QWORD*)(*(_QWORD*)v7 + 200LL) == 0) {
      v32 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v7 + v32, v14);
  }
  return v16;
}

#pragma GCC visibility pop
