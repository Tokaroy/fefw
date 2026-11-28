#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 Alignment_56b600(__int64);
__int64 GameRoutine_155e140(_QWORD);
__int64 GameRoutine_155e830(_QWORD, _QWORD);
__int64 GameRoutine_155ea30(_QWORD);
__int64 GameRoutine_155fbe0(_QWORD, _QWORD);
__int64 GameRoutine_1563f90(_QWORD, _QWORD);
__int64 GameRoutine_1564060(_QWORD);
__int64 GameRoutine_156c910(_QWORD, const char*, ...);
__int64 GameRoutine_1827b90(_QWORD*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 ui_LayoutAccessor_FindAlignment(_QWORD, _QWORD);
__int64 ui_LayoutAccessor_FindPane(_QWORD, _QWORD);
extern __int64 (*GameData_20e2220[])();
extern __int64 (*GameData_20e22f8[])();
extern __int64 (*game_map_MapTerrainInfo_vtable[])();
extern __int64 GameData_212d690;
extern __int64 GameData_21ed0a0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212d560[9];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212fc70[2];
extern char* GameData_20e2230[8];
extern int GameData_226b240;
__int64 MapTerrainInfo_Destructor(_QWORD* a1);
__int64 MapTerrainInfo_1827f00(__int64 a1, int a2, int a3, char a4);
__int64 MapTerrainInfo_18280a0(__int64 a1);
__int64 MapTerrainInfo_Unknown4(_QWORD* a1);
__int64 MapTerrainInfo_1828150(__int64 a1);
__int64 MapTerrainInfo_Unknown5(__int64 result);
__int64 LayoutAccessor_155e830(_QWORD, _QWORD);
__int64 LayoutAccessor_155ea30(_QWORD);
__int64 UnitSkillList_844040(_QWORD, _QWORD);
__int64 UnitSkillList_84cc00(_QWORD, _DWORD*, char);
extern __int64* GameData_212c880[5];
__int64 MapTerrainInfo_DeletingDestructor(__int64 result);
__int64 game_map_MapTerrainInfo_SetSkillIcon_lambda0_Invoke(__int64 result,
                                                            _DWORD* a2);
__int64 game_map_MapTerrainInfo_SetSkillIcon_lambda1_Invoke(__int64 a1,
                                                            __int64 a2);
__attribute__((swiftcall)) void Pane_58dfa0(PSEUDO_X8, __int64);
__int64
ui_LayoutAccessor_FindPane_alt1(__int64*,
                                __int64) __asm__("ui_LayoutAccessor_FindPane");
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
char* game_util_Format(const char*, ...);
const char* Pane_58fac0(__int64, const char*);
__int64 MapTerrainInfo_1824db0(__int64 a1);
_QWORD* Image_72add0(_QWORD* result, __int64, int, int);
_QWORD* Image_72c060(__int64, __int64, unsigned int, unsigned int, __int64);
__attribute__((swiftcall)) void GameRoutine_1573f80(PSEUDO_X8, __int64*,
                                                    __int64*);
__attribute__((swiftcall)) void Layout_1363f00(PSEUDO_X8, __int64, __int64);
__attribute__((swiftcall)) void game_156bc10(PSEUDO_X8, __int64);
__int64* LayoutAccessor_155fbe0(__int64*, const char*);
__int64* game_UnitPool_Get(_BYTE*);
__int64* nn_ui2d_Pane_GetRuntimeTypeInfoStatic();
__int64 ControlCreator_13633c0(__int64);
__int64 GameRoutine_1841190(__int64, unsigned __int8);
__int64 GameRoutine_68e2e0(__int64);
__int64 GameRoutine_68e750(__int64);
__int64 GameRoutine_7a83a0(__int64 result, int);
__int64 IconGimmick_18cae30(__int64*, unsigned int);
__int64 LayoutAccessor_155e830_alt1(__int64 result, char);
__int64 LayoutAccessor_155ea30_alt1(__int64*);
__int64 LayoutAccessor_1562060(__int64 result, __int64, const char*);
__int64 LayoutAccessor_1562680(__int64 result, const char*, float);
__int64 MapTerrainInfo_18280a0_alt1(__int64*);
__int64 UnitSkillList_84cc00_alt1(__int64*, _DWORD*, __int64);
__int64 UnitSkillList_84cf20(__int64, __int64, char);
__int64 game_156c910(__int64 result, const char*, int, ...);
__int64 game_1841930(__int64, __int64);
__int64 game_UnitPool_GetFirst(int*);
__int64 game_map_1827b90(__int64*);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 task_a4dbe0(__int64, const char*, char, void*);
__int64 ui_LayoutAccessor_Arrange(__int64*);
__int64 ui_LayoutAccessor_FindAlignment_alt1(__int64*, __int64);
__int64 ui_LayoutAccessor_FindPane_alt2(__int64*, __int64);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, __int64);
__int64 ui_LayoutAccessor_GetPartsLayout(__int64*, __int64);
__int64 ui_LayoutAccessor_IsPaneVisible(__int64*, __int64);
__int64 ui_LayoutAccessor_RequestAlignment(__int64*, __int64, char);
bool UnitItem_6e8bc0(unsigned __int16*, __int64);
bool UnitSkillList_844040_alt1(_DWORD*, __int64);
bool game_HasActiveSkill_843420(_DWORD*, __int64);
bool game_Unit_IsMounted(__int64);
double ui_LayoutAccessor_GetPaneTranslate(__int64*, __int64);
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN* GameData_212ce70;
extern _UNKNOWN* GameData_212dfd0;
extern _UNKNOWN game_g_random_mutex;
extern __int64 (*GameData_20e2328[])();
extern __int64 (*GameData_20e23a8[])();
extern __int64* GameData_212c878[6];
extern __int64* GameData_212c930;
extern __int64* GameData_212ce90[3];
extern __int64* GameData_212ce98[2];
extern __int64* GameData_212cfb8[11];
extern __int64* GameData_212cfd0[8];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212dfc0[2];
extern __int64* GameData_212dfc8;
extern __int64* GameData_212e348;
extern __int64* GameData_2131fd0[2];
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64* msg_MessageManager_instance__ptr[2];
extern __int64 GameData_212d8b0[3];
extern __int64 GameData_21c9b78;
extern __int64 GameData_21ca310;
extern __int64 game_GameModeData_instance_;
extern char GameData_1a9f09e;
extern const char GameData_1af737a[];
float ui_LayoutAccessor_SetPaneTranslate(__int64*, __int64, __int64);
int GameRoutine_1a09d30(const char*, const char*);
int __cxa_guard_acquire(__int64);
unsigned __int64 GameRoutine_1a09c70(const char*);
unsigned __int64 game_853060(unsigned __int64 result, int*, __int64, char);
unsigned int* MapTerrainInfo_1824db0_alt1(__int64);
void Image_72af70(_QWORD*);
void __cxa_guard_release(__int64);
void game_156c5d0(__int64, __int64, char);
void game_gameui_18ae960(_QWORD*, char);
void MapTerrainInfo_1824f40(int a1, int a2, char a3);

__int64 MapTerrainInfo_Destructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64* v5;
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
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 result;
  __int64 v25;

  *a1 = game_map_MapTerrainInfo_vtable;
  a1[1] = GameData_20e2220;
  v2 = a1[3];
  if (v2 != 0) {
    *(_BYTE*)(v2 + 2376) = 1;
  }
  v3 = a1[4];
  a1[3] = 0;
  a1[4] = 0;
  if (v3 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
    std___1___shared_weak_count___release_weak(v3);
  }
  GameRoutine_155e140(a1 + 5);
  v4 = a1[48];
  v5 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v4 != 0) {
    v6 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
    a1[49] = v4;
    v7 = 128;
    if (*(_QWORD*)(v6 + 200) == 0) {
      v7 = 56;
    }
    nn_mem_StandardAllocator_Free(v6 + v7, v4);
  }
  v8 = a1[45];
  if (v8 != 0) {
    v9 = *v5;
    a1[46] = v8;
    v10 = 128;
    if (*(_QWORD*)(v9 + 200) == 0) {
      v10 = 56;
    }
    nn_mem_StandardAllocator_Free(v9 + v10, v8);
  }
  v11 = a1[41];
  if (v11 != 0) {
    v12 = *v5;
    a1[42] = v11;
    v13 = 128;
    if (*(_QWORD*)(v12 + 200) == 0) {
      v13 = 56;
    }
    nn_mem_StandardAllocator_Free(v12 + v13, v11);
  }
  v14 = a1[36];
  if (v14 != 0) {
    v15 = *v5;
    a1[37] = v14;
    v16 = 128;
    if (*(_QWORD*)(v15 + 200) == 0) {
      v16 = 56;
    }
    nn_mem_StandardAllocator_Free(v15 + v16, v14);
  }
  v17 = a1[33];
  if (v17 != 0) {
    v18 = *v5;
    a1[34] = v17;
    v19 = 128;
    if (*(_QWORD*)(v18 + 200) == 0) {
      v19 = 56;
    }
    nn_mem_StandardAllocator_Free(v18 + v19, v17);
  }
  v20 = a1[29];
  if (v20 != 0) {
    v21 = *v5;
    a1[30] = v20;
    v22 = 128;
    if (*(_QWORD*)(v21 + 200) == 0) {
      v22 = 56;
    }
    nn_mem_StandardAllocator_Free(v21 + v22, v20);
  }
  GameRoutine_155e140(a1 + 5);
  v23 = a1[17];
  if (v23 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
    std___1___shared_weak_count___release_weak(v23);
  }
  GameRoutine_1564060(a1 + 11);
  GameRoutine_1563f90(a1 + 8, a1[9]);
  result = a1[6];
  if (result != 0) {
    result = std___1___shared_weak_count___release_weak(result);
  }
  v25 = a1[4];
  if (v25 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v25 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v25 + 16LL))(v25);
    result = std___1___shared_weak_count___release_weak(v25);
  }
  *a1 = GameData_20e22f8;
  if ((_QWORD*)GameData_21ed0a0 == a1) {
    GameData_21ed0a0 = 0;
    GameData_226b240 = 0;
  }
  return result;
}

__int64 MapTerrainInfo_1824db0(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v6;
  float v7;
  float v8;
  int v9;
  char* v10;
  __int64 v11;
  float v12;
  float v13;
  __int64 result;
  int v15;
  __int64 v16;
  float v17;
  float v18;
  float v19;
  char v20;
  struct {
    float v21;
    float v22;
    float v23;
    float v24;
  } v21_;
  struct {
    float v25;
    float v26;
    float v27;
    float v28;
  } v25_;

  if (*(int*)(a1 + 428) < 1) {
    return ui_LayoutAccessor_SetPaneVisible(a1 + 40, (__int64)"Skill_Bg", 0);
  }
  ui_LayoutAccessor_SetPaneVisible(a1 + 40, (__int64)"Skill_Bg", 1);
  v6 = ui_LayoutAccessor_FindPane_alt1((__int64*)(a1 + 40),
                                       (__int64)"L_Skill00");
  v7 = *(float*)(v6 + 124);
  v8 = *(float*)(v6 + 140);
  Pane_58dfa0((void*)(&v25_.v25), v6);
  v9 = *(_DWORD*)(a1 + 428) - 1;
  v25_.v25 = v7 + v25_.v25;
  v25_.v26 = v8 + v25_.v26;
  v25_.v27 = v7 + v25_.v27;
  v25_.v28 = v8 + v25_.v28;
  v10 = game_util_Format("L_Skill%02d", v9);
  v11 = ui_LayoutAccessor_FindPane_alt1((__int64*)(a1 + 40), (__int64)v10);
  v12 = *(float*)(v11 + 124);
  v13 = *(float*)(v11 + 140);
  Pane_58dfa0((void*)(&v21_.v21), v11);
  v21_.v21 = v12 + v21_.v21;
  v21_.v22 = v13 + v21_.v22;
  v21_.v23 = v12 + v21_.v23;
  v21_.v24 = v13 + v21_.v24;
  result =
      ui_LayoutAccessor_FindPane_alt1((__int64*)(a1 + 40), (__int64)"Skill_Bg");
  if (result != 0) {
    result =
        __dynamic_cast(result, GameData_212d670[0], GameData_212fc70[0], 0);
    if (result != 0) {
      v15 = *(_DWORD*)(result + 84);
      v16 = result;
      result = (__int64)Pane_58fac0(result, "Margin_Width");
      if (result != 0) {
        v17 = (float)*(int*)(result + *(unsigned int*)(result + 4));
      }
      else {
        v17 = 0x0.0p+0f;
      }
      v18 = v21_.v23;
      v19 = v25_.v25;
      v20 = *(_BYTE*)(v16 + 88) | 0x10;
      *(_DWORD*)(v16 + 84) = v15;
      *(_BYTE*)(v16 + 88) = v20;
      *(float*)(v16 + 80) = v17 + (float)(v18 - v19);
    }
  }
  return result;
}

void MapTerrainInfo_1824f40(int a1, int a2, char a3)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64 v3;
  __int64* v4;
  __int64* v6;
  __int64 v7;
  _QWORD** v8;
  char* v9;
  unsigned int v10;
  __int64 v11;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64* v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  int v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  bool v41;
  __int64 v42;
  _BYTE* v43;
  int v44;
  bool v45;
  char v46;
  char v47;
  __int64 v48;
  int v49;
  int v50;
  bool v51;
  _BOOL4 v52;
  int v53;
  int v54;
  __int64 v55;
  __int64 v56;
  unsigned __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  unsigned __int64 v61;
  bool v62;
  unsigned __int64 v63;
  int v64;
  bool v65;
  int v66;
  char* v67;
  int v68;
  int v69;
  __int64 v70;
  char* v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64* v76;
  __int64 v78;
  __int64 v79;
  __int64 v80;
  __int64 (***v81)();
  char v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  char v86;
  __int64 v87;
  _BOOL4 v88;
  _BOOL4 v89;
  __int64* v90;
  __int64* v91;
  __int64 v92;
  __int64 v93;
  int v94;
  __int64* v95;
  __int64* v96;
  __int64 v97;
  char* v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  __int64 v104;
  int v105;
  int v106;
  __int64 v107;
  int v108;
  __int64 v109;
  _DWORD* v110;
  __int64 v111;
  __int64 v112;
  int v113;
  __int64 v114;
  int v115;
  int v116;
  __int64 v117;
  int v118;
  __int64 v119;
  int v120;
  int v121;
  __int64 v122;
  int v123;
  __int64 v124;
  int v125;
  int v126;
  __int64 v127;
  __int64 v128;
  int* v129;
  int v130;
  __int64 v131;
  __int64 v132;
  unsigned int v133;
  __int64 v134;
  __int64 v135;
  bool v136;
  unsigned int v137;
  unsigned int v138;
  __int64 v139;
  __int64 v140;
  __int64 v141;
  __int64 v142;
  __int64 v143;
  __int64 v144;
  __int64* v145;
  __int64 v146;
  __int64 v147;
  __int64 v148;
  __int64 v149;
  __int64 v150;
  __int64 v151;
  __int64 v152;
  int v153;
  int v154;
  __int64 v155;
  int v156;
  __int64 v157;
  char* v158;
  __int64* v159;
  __int64 v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v164;
  __int64 v165;
  int v166;
  int v167;
  __int64 v168;
  int v169;
  __int64 v170;
  _DWORD* v171;
  __int64 v172;
  __int64 v173;
  int v174;
  __int64 v175;
  int v176;
  int v177;
  __int64 v178;
  int v179;
  __int64 v180;
  int v181;
  int v182;
  __int64 v183;
  int v184;
  __int64 v185;
  int v186;
  int v187;
  __int64 v188;
  __int64 v189;
  int* v190;
  int v191;
  __int64 v192;
  int* v193;
  __int64 v194;
  int v195;
  __int64 v196;
  int v197;
  int v198;
  int v199;
  __int64 v200;
  __int64 v201;
  unsigned __int64 v202;
  int* v203;
  __int64 v204;
  __int64 v205;
  int v206;
  __int64 v207;
  __int64 v208;
  __int64 v209;
  _DWORD* v210;
  _DWORD* v211;
  unsigned int v212;
  __int64* v213;
  __int64 (**v214)();
  __int64 v215;
  __int64 v216;
  int v217;
  char* v218;
  int v219;
  int v220;
  bool v221;
  char v222;
  _BOOL4 v223;
  char* v224;
  int v225;
  __int64 v226;
  __int64 v227;
  __int64 v228;
  __int64 v229;
  __int64* v230;
  __int64* v231;
  __int64 v232;
  __int64 v233;
  __int64 v234;
  int v235;
  unsigned int v236;
  int v237;
  unsigned int v238;
  int v239;
  __int16 v240;
  char* v241;
  bool v242;
  __int64* v243;
  __int64 v244;
  __int64 v245;
  __int64 v246;
  __int64* v247;
  __int64 v248;
  __int64 v249;
  __int64 v250;
  __int64* v251;
  __int64 v252;
  __int64 v253;
  __int64 v254;
  __int64* v255;
  __int64 v256;
  __int64 v257;
  __int64 v258;
  __int64 v259;
  __int64* v260;
  __int64 v261;
  __int64 v262;
  bool v263;
  char v264;
  __int64* v265;
  __int64 v266;
  __int64 v267;
  __int64 v268;
  __int64 v269;
  int v270;
  unsigned int v271;
  __int64 v272;
  __int64 v273;
  __int64* v274;
  __int64 v275;
  __int64 v276;
  char v277;
  int v278;
  int v279;
  int v280;
  int v281;
  int v282;
  int v283;
  char v284;
  __int64 v285;
  int v286;
  int v287;
  int v288;
  int v289;
  int v290;
  int v291;
  int v292;
  int v293;
  int v294;
  int v295;
  __int64 v296;
  int v297;
  __int64 v298;
  char* v299;
  __int64 v300;
  __int64 v301;
  __int64 v302;
  __int64 v303;
  char* v304;
  __int64* v305;
  __int64 v306;
  __int64 v307;
  char* v308;
  bool v309;
  __int64 v310;
  __int64 v311;
  __int64 v312;
  __int64 v313;
  char v314;
  __int64 v315;
  __int64 v316;
  __int64 v317;
  __int64 v318;
  int v319;
  char* v320;
  __int64 v321;
  __int64 v322;
  __int64 v323;
  __int64 v324;
  __int64 v325;
  bool v326;
  __int64 v327;
  int v328;
  int v329;
  int v330;
  __int64 v331;
  __int64 v332;
  __int64 v333;
  __int64 v334;
  __int64 v335;
  __int64 v336;
  __int64 v337;
  __int64 v338;
  __int64 v339;
  float v340;
  float v341;
  int v342;
  int v343;
  double v344;
  int v345;
  float v346;
  __int64 v347;
  __int64 v348;
  __int64* v349;
  char v350;
  __int64* v351;
  __int64 v352;
  __int64 v353;
  __int64 v354;
  __int64 v355;
  _BOOL4 v356;
  __int64 v357;
  __int64 v358;
  __int64 v359;
  __int64 v360;
  __int64 v361;
  __int64 v362;
  __int64 v363;
  __int64 v364;
  __int64 v365;
  unsigned __int8 v366;
  char** v367;
  char** v368;
  char* v369;
  __int64 v370;
  __int64 v371;
  __int64 v372;
  __int64 v373;
  __int64 v374;
  __int64 v375;
  int v376;
  int v377;
  __int64 v378;
  int v379;
  __int64 v380;
  _DWORD* v381;
  __int64 v382;
  __int64 v383;
  int v384;
  __int64 v385;
  int v386;
  int v387;
  __int64 v388;
  int v389;
  __int64 v390;
  int v391;
  int v392;
  __int64 v393;
  int v394;
  __int64 v395;
  int v396;
  int v397;
  __int64 v398;
  __int64 v399;
  int* v400;
  int v401;
  __int64 v402;
  __int64 v403;
  __int64 v404;
  _QWORD* v405;
  __int64 v406;
  char v407;
  char v408;
  int v409;
  int v410;
  int v411;
  int v412;
  int v413;
  int v414;
  int v415;
  char v416;
  char v417;
  __int64* v418;
  __int64 v419;
  __int64 v420;
  __int64 v421;
  unsigned int v422;
  __int64 v423;
  __int64 v424;
  unsigned int v425;
  __int64 v426;
  __int64 v427;
  __int64 v428;
  __int64* v429;
  char v430;
  int v431;
  char v432;
  int v433;
  int v434;
  _BYTE* v435;
  __int64 v436;
  __int64 v437;
  __int64 v438;
  __int64 v439;
  int v440;
  __int64 v441;
  __int64 v442;
  __int64* v443;
  struct {
    char* v444;
    __int64 v445;
  } v444_;
  struct {
    char* v446;
    unsigned __int64 v447;
  } v446_;
  struct {
    __int64 (**v448)();
    __int64 v449;
    char** v450;
    unsigned __int64 v451;
    __int64 (***v452)();
    __int64 v453;
    __int64 v454;
    __int64 v455;
    __int64 v456;
    __int64 v457;
    __int64 v458;
    __int64 v459;
    __int64 v460;
    __int64 v461;
    __int64 v462;
    __int64 v463;
    __int64 v464;
    __int64 v465;
  } v448_;

  v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
  v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
  v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
  v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
  v4 = GameData_212d560[0];
  if (*GameData_212d560[0] != 0) {
    v6 = GameData_212ce98[0];
    v7 = *GameData_212ce98[0];
    v8 = (_QWORD**)GameData_212d8b0[0];
    if (*(unsigned __int8*)(*GameData_212ce98[0] + 18) <=
        (unsigned int)(unsigned __int8)(a1 -
                                        *(_BYTE*)(*GameData_212ce98[0] + 16))) {
      goto LABEL_493;
    }
    LODWORD(v9) = a2;
    if (*(unsigned __int8*)(v7 + 19) <=
        (unsigned int)(unsigned __int8)(a2 - *(_BYTE*)(v7 + 17))) {
      goto LABEL_493;
    }
    v10 = a1 + 32 * a2;
    v11 = *(_QWORD*)(v7 + 72);
    if (v10 >= 0x400) {
      v3 = 0;
    }
    else {
      v3 = v10;
    }
    v13 = 2LL * (unsigned int)v3;
    v14 = GameRoutine_68e750(
        *(_QWORD*)(*(_QWORD*)(*GameData_212c930 + 64) +
                   8LL * *(unsigned __int16*)(v11 + v13 + 8))),
    v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
    v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
    v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
    v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    if ((*(_BYTE*)(v14 + 217) & 0x10) != 0) {
      v15 = GameData_21c9b78;
    }
    else {
      v15 = v14;
    }
    v16 = *(_QWORD*)(*GameData_212cfb8[0] + 16);
    v17 = *(__int16*)(v16 + v13 + 104);
    if (v17 < 0 || (v18 = *(_QWORD*)(v16 + 8)) == 0 ||
        (v19 = v18 + 144LL * (unsigned int)v17,
         (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v19 + 40LL))(v19) != 2) ||
        ((*(__int64 (**)(__int64))(*(_QWORD*)v19 + 16LL))(v19) & 1) == 0 ||
        (v20 = (*(__int64 (**)(__int64))(*(_QWORD*)v19 + 224LL))(v19)) == 0) {
      v20 = **(_QWORD**)(*GameData_212c930 + 64);
    }
    v21 = GameRoutine_68e750(v20),
    v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
    v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
    v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
    v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    v22 = GameData_21c9b78;
    if ((*(_BYTE*)(v21 + 217) & 0x10) == 0) {
      v22 = v21;
    }
    v441 = v22;
    v23 = GameData_212cfb8[0];
    v24 = *(_QWORD*)(*GameData_212cfb8[0] + 16);
    v25 = *(__int16*)(v24 + 2 * v3 + 4200);
    if (v25 < 0 || (v26 = *(_QWORD*)(v24 + 8)) == 0 ||
        (v439 = v26 + 144LL * (int)v25,
         (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v439 + 40LL))(v439) !=
             6)) {
      v439 = 0;
    }
    v27 = *(_QWORD*)(*v23 + 16);
    v28 = *(__int16*)(v27 + 2 * v3 + 2152);
    if (v28 < 0 || (v29 = *(_QWORD*)(v27 + 8)) == 0 ||
        (v442 = v29 + 144LL * (int)v28,
         (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v442 + 40LL))(v442) !=
             1)) {
      v442 = 0;
    }
    v30 = *(_QWORD*)(*v23 + 16);
    v31 = *(__int16*)(v30 + 2 * v3 + 4200);
    if (v31 < 0 || (v32 = *(_QWORD*)(v30 + 8)) == 0 ||
        (v438 = v32 + 144LL * (int)v31,
         (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v438 + 40LL))(v438) !=
             7)) {
      v438 = 0;
    }
    v33 = *v4;
    if (*(_BYTE*)(*v4 + 224) == 1) {
      v34 = ui_LayoutAccessor_IsPaneVisible((__int64*)(v33 + 40),
                                            (__int64)"L_KeyHelp") &
            1,
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      ui_LayoutAccessor_SetPaneVisible(v33 + 40, (__int64)"L_KeyHelp", 0),
          v342 =
              COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
          v343 =
              COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
          v345 =
              COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
          v346 =
              COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v34 != (ui_LayoutAccessor_IsPaneVisible((__int64*)(v33 + 40),
                                                  (__int64)"L_KeyHelp") &
                  1)) {
        MapTerrainInfo_1824db0_alt1(v33),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        v35 = ui_LayoutAccessor_FindAlignment_alt1((__int64*)(v33 + 40),
                                                   (__int64)"A_KeyHelp"),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v35 != 0) {
          Alignment_56b600(v35),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          v36 = *(_QWORD*)(v33 + 48);
          if (v36 != 0) {
            v37 = std___1___shared_weak_count_lock(v36),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v37 != 0) {
              v38 = v37;
              v39 = *(_QWORD*)(v33 + 40);
              if (v39 != 0) {
                ControlCreator_13633c0(v39),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
              if (atomic_fetch_add((atomic_ullong* volatile)(v38 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                (*(void (**)(__int64))(*(_QWORD*)v38 + 16LL))(v38),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                std___1___shared_weak_count___release_weak_alt1(v38),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
          }
        }
      }
      goto LABEL_493;
    }
    if (*(_BYTE*)(*(_QWORD*)(*v6 + 96) + v3 + 8) == 0 ||
        ((v40 = *(_QWORD*)(GameData_21ca310 + 56) +
                2224LL * *(unsigned __int8*)(*(_QWORD*)(*v6 + 96) + v3 + 8),
          *(unsigned __int8*)(*(_QWORD*)(*v6 + 96) + v3 + 8) <= 0xFAu)
             ? (v41 = v40 == 2224)
             : (v41 = true),
         (v443 = (__int64*)(v40 - 2224), v41) || *(_QWORD*)(v40 - 1832) == 0 ||
             (*(_BYTE*)(v40 - 1807) & 0x1C) != 0)) {
      v42 = *GameData_212cfd0[0];
      if (*GameData_212cfd0[0] != 0 && (v44 = *(unsigned __int8*)(v42 + 8),
                                        v43 = (_BYTE*)(v42 + 8), v44 != 0)) {
        v443 = game_UnitPool_Get(v43),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      else {
        v443 = nullptr;
      }
    }
    v437 = v15;
    v45 = *(_DWORD*)(v33 + 436) == a1 & *(_DWORD*)(v33 + 440) == (_DWORD)v9;
    v46 = !v45;
    *(_BYTE*)(v33 + 444) = v46;
    if (v45) {
      v435 = (_BYTE*)(v33 + 425);
      if (*(_BYTE*)(v33 + 425) != 1) {
        goto LABEL_76;
      }
    }
    else {
      *(_DWORD*)(v33 + 436) = a1;
      *(_DWORD*)(v33 + 440) = (_DWORD)v9;
      v435 = (_BYTE*)(v33 + 425);
    }
    v47 = LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)),
    v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
    v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
    v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
    v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v15 == 0 || (v47 & 1) != 0 ||
        (v48 = *v4, *v4 != 0) && *(int*)(v48 + 16) > 0) {
      if ((LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)) & 1) != 0 &&
          (v15 == 0 || *v4 != 0 && *(int*)(*v4 + 16) >= 1)) {
        v49 = LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)) & 1,
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        LayoutAccessor_155e830_alt1(v33 + 40, 0),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v49 != (LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)) & 1)) {
          game_map_1827b90((__int64*)v33),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
        }
      }
    }
    else {
      if (*(_QWORD*)(v33 + 152) == 0) {
        *(_QWORD*)(v33 + 152) = v15;
      }
      if (v48 == 0 || *(int*)(v48 + 16) <= 0) {
        v50 = LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)) & 1,
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        LayoutAccessor_155e830_alt1(v33 + 40, 1),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v50 != (LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)) & 1)) {
          *(_BYTE*)(v33 + 425) = 1;
        }
      }
    }
    LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
  LABEL_76:
    if ((LayoutAccessor_155ea30_alt1((__int64*)(v33 + 40)) & 1) == 0) {
      goto LABEL_493;
    }
    v436 = v3;
    *(_BYTE*)(v33 + 160) = 0;
    v51 = false;
    v52 = false;
    *(_BYTE*)(v33 + 176) = 0;
    *(_DWORD*)(v33 + 432) = 0;
    v53 = *(_DWORD*)(*GameData_212ce90[0] + 20);
    if ((v53 & 0x200) != 0) {
      v54 = *(unsigned __int16*)(*(_QWORD*)(game_GameModeData_instance_ + 16) +
                                 190LL);
      v51 = v54 == 1;
      v52 = v54 == 2;
    }
    v55 = game_UnitPool_GetFirst((int*)GameData_212ce70),
    v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
    v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
    v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
    v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    v56 = game_g_shared_system_skills_ptr;
    if (v55 != 0) {
      v57 = *(unsigned int*)((char*)((int*)0x1E4LL) +
                             game_g_shared_system_skills_ptr);
      v58 = *(_QWORD*)(v55 + 1752);
      v59 = v55;
      LODWORD(v448_.v448) =
          *(int*)((char*)((int*)0x1E4LL) + game_g_shared_system_skills_ptr) &
          0xFFF;
      v60 = *(_QWORD*)(v55 + 1744);
      v61 = (v58 - v60) >> 2;
      if (v61 >= ((v57 >> 5) & 0x7F) + 1 &&
          ((*(_DWORD*)(v60 + 4 * ((v57 >> 5) & 0x7F)) >> v57) & 1) != 0) {
        v62 = game_HasActiveSkill_843420(&v448_.v448, v55 + 1744),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        v56 = game_g_shared_system_skills_ptr;
        v60 = *(_QWORD*)(v59 + 1744);
        v61 = (signed __int64)(*(_QWORD*)(v59 + 1752) - v60) >> 2;
      }
      else {
        v62 = false;
      }
      v63 = *(unsigned int*)(v56 + 0x1E8);
      LODWORD(v448_.v448) = *(_DWORD*)(v56 + 0x1E8) & 0xFFF;
      v55 = v61 >= ((v63 >> 5) & 0x7F) + 1 &&
            ((*(_DWORD*)(v60 + 4 * ((v63 >> 5) & 0x7F)) >> v63) & 1) != 0 &&
            game_HasActiveSkill_843420(&v448_.v448, v59 + 1744),
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v52) {
        v64 = 2;
      }
      else {
        v64 = 3;
      }
      v65 = v51 || (v53 & 0x800) != 0 || v52 || v62;
      if (v51 || (v53 & 0x800) != 0) {
        v66 = (v53 & 0x800) == 0;
      }
      else {
        v66 = v64;
      }
      v67 = "Gimmick_Off";
      if ((v55 & 1) != 0) {
        v67 = "Gimmick_On";
        v68 = 4;
      }
      else {
        v68 = -1;
      }
    }
    else {
      if (v52) {
        v69 = 2;
      }
      else {
        v69 = 3;
      }
      v65 = v51 || (v53 & 0x800) != 0 || v52;
      if (v51 || (v53 & 0x800) != 0) {
        v66 = (v53 & 0x800) == 0;
      }
      else {
        v66 = v69;
      }
      v68 = -1;
      v67 = "Gimmick_Off";
    }
    if (!v65) {
      v66 = v68;
    }
    v431 = *(_DWORD*)(v33 + 220);
    v433 = v66;
    v4 = GameData_212d560[0];
    v8 = (_QWORD**)GameData_212d8b0[0];
    v70 = v437;
    if (v431 != v66) {
      v71 = v65 ? "Gimmick_On" : v67;
      *(_DWORD*)(v33 + 220) = v66;
      LayoutAccessor_1562680(v33 + 40, v71, 0x1.0000000000000p+0f),
          v342 =
              COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
          v343 =
              COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
          v345 =
              COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
          v346 =
              COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      v55 = *(_QWORD*)(v33 + 48);
      if (v55 != 0) {
        v55 = std___1___shared_weak_count_lock(v55),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v55 != 0) {
          v72 = *(_QWORD*)(v33 + 40);
          if (v72 != 0) {
            v73 = v55;
            v74 = ui_LayoutAccessor_GetPartsLayout((__int64*)(v33 + 40),
                                                   (__int64)"L_Gimmick"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v74 != 0) {
              v75 = *(_QWORD*)(v74 + 24);
              if ((atomic_load_explicit(
                       (atomic_uchar* volatile)GameData_212dfd0,
                       memory_order_acquire) &
                   1) == 0 &&
                  __cxa_guard_acquire((__int64)GameData_212dfd0) != 0) {
                *GameData_212dfc8 =
                    (__int64)nn_ui2d_Pane_GetRuntimeTypeInfoStatic(),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                __cxa_guard_release((__int64)GameData_212dfd0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
              if (v75 == 0) {
                goto LABEL_123;
              }
              v76 = (__int64*)(*(__int64 (**)(__int64))(*(_QWORD*)v75 + 16LL))(
                  v75),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v76 != GameData_212dfc8) {
                do {
                  v76 = (__int64*)*v76;
                } while (v76 != GameData_212dfc8 & v76 != nullptr);
                if (v76 == nullptr) {
                LABEL_123:
                  v75 = 0;
                }
              }
              Layout_1363f00((void*)(&v444_.v444), v72, v75),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
              v446_.v446 = nullptr;
              v446_.v447 = 0;
              if (v444_.v445 != 0 &&
                  (v78 = std___1___shared_weak_count_lock(v444_.v445),
                   v446_.v447 = v78, v78 != 0) &&
                  (v446_.v446 = (char*)v444_.v444, v444_.v444 != nullptr) &&
                  (v79 = v78,
                   (v80 = __dynamic_cast(v444_.v444, GameData_212dfc0[0],
                                         GameData_2131fd0[0], 0)) != 0)) {
                v81 = (__int64 (***)(void))&v446_.v446,
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                v448_.v448 = (__int64 (**)(void))v80,
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                v448_.v449 = v79;
              }
              else {
                v81 = &v448_.v448;
              }
              *v81 = nullptr;
              v81[1] = nullptr;
              v72 = v448_.v449;
              v429 = (__int64*)v448_.v448;
              if (v448_.v449 != 0) {
                atomic_fetch_add_explicit(
                    (atomic_ullong* volatile)(v448_.v449 + 16), 1u,
                    memory_order_relaxed);
                if (atomic_fetch_add((atomic_ullong* volatile)(v72 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
                  (*(void (**)(__int64))(*(_QWORD*)v72 + 16LL))(v72),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                  std___1___shared_weak_count___release_weak_alt1(v72),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
              }
              v83 = v446_.v447;
              if (v446_.v447 != 0 &&
                  atomic_fetch_add((atomic_ullong* volatile)(v446_.v447 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                (*(void (**)(__int64))(*(_QWORD*)v83 + 16LL))(v83),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                std___1___shared_weak_count___release_weak_alt1(v83),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
              if (v444_.v445 != 0) {
                std___1___shared_weak_count___release_weak_alt1(v444_.v445),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
              v82 = 0;
            }
            else {
              v82 = 1;
            }
            v55 = v73;
            v70 = v437;
          }
          else {
            v82 = 1;
          }
          if (atomic_fetch_add((atomic_ullong* volatile)(v55 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            v84 = v55;
            (*(void (**)(__int64))(*(_QWORD*)v55 + 16LL))(v55),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v85 = v84;
            v70 = v437;
            v55 = std___1___shared_weak_count___release_weak_alt1(v85),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
          }
          v86 = v72 != 0 ? v82 : 1;
          if ((v86 & 1) == 0) {
            v87 = std___1___shared_weak_count_lock(v72),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            std___1___shared_weak_count___release_weak_alt1(v72),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v55 = (__int64)v429;
            if (v87 != 0 && v429 != nullptr) {
              v55 = IconGimmick_18cae30(v429, *(_DWORD*)(v33 + 220)),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
            }
            else if (v87 == 0) {
              goto LABEL_154;
            }
            if (atomic_fetch_add((atomic_ullong* volatile)(v87 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v87 + 16LL))(v87),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
              v55 = std___1___shared_weak_count___release_weak_alt1(v87),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
            }
          }
        }
      }
    }
  LABEL_154:
    v88 = false;
    v444_.v444 = (const char*)v443;
    if (v443 != nullptr) {
      v3 = v436;
      v89 = false;
      if (v443 == *(__int64**)(v33 + 144)) {
        v90 = v443 + 244;
        if (*((_WORD*)v443 + 976) == 0) {
          v90 = nullptr;
        }
        v88 = v90 != *(__int64**)(v33 + 448);
        v55 = ((__int64 (*)(__int64))game_Unit_IsMounted)((__int64)v443),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        v89 = *(unsigned __int8*)(v33 + 456) != (v55 & 1);
      }
    }
    else {
      v3 = v436;
      v89 = false;
    }
    v91 = GameData_212cfd0[0];
    if ((*(_BYTE*)(v33 + 444) & 1) == 0 && (*(_BYTE*)(v33 + 425) & 1) == 0 &&
        (a3 & 1) == 0 &&
        (((v89 || v88) | *(unsigned __int8*)(v33 + 426)) & 1) == 0) {
      v93 = v439;
      v92 = v441;
      v94 = 0;
      goto LABEL_282;
    }
    if (v443 != nullptr) {
      v95 = GameData_212cfd0[0];
      v55 = ((__int64 (*)(__int64))game_Unit_IsMounted)((__int64)v443),
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      v91 = v95;
      *(_BYTE*)(v33 + 456) = v55 & 1;
      v96 = v443 + 244;
      if (*((_WORD*)v443 + 976) == 0) {
        v96 = nullptr;
      }
      *(_QWORD*)(v33 + 448) = v96;
    }
    v97 = *(_QWORD*)(v33 + 328);
    *(_BYTE*)(v33 + 426) = 0;
    *(_DWORD*)(v33 + 352) = 0;
    *(_QWORD*)(v33 + 408) = 0;
    *(_QWORD*)(v33 + 416) = 0;
    *(_QWORD*)(v33 + 336) = v97;
    *(_QWORD*)(v33 + 368) = *(_QWORD*)(v33 + 360);
    if (game_GameModeData_instance_ != 0 &&
        (*(_BYTE*)(game_GameModeData_instance_ + 92) & 1) != 0) {
      v132 = *(_QWORD*)(*v6 + 96) + v3;
      v133 = *(unsigned __int8*)(v132 + 8);
      if (*(_BYTE*)(v132 + 8) != 0) {
        v134 = *(_QWORD*)(GameData_21ca310 + 56) +
               2224LL * *(unsigned __int8*)(v132 + 8);
        v135 = v134 - 2224;
        v136 = v133 > 0xFA | v134 == 2224;
        if (!v136 && *(_QWORD*)(v134 - 1832) != 0 &&
            (*(_BYTE*)(v134 - 1807) & 0x1C) == 0) {
          v367 = (char**)(v134 - 544);
          v368 = (char**)(v134 - 536);
          v9 = *v367;
          v369 = *v368;
          if (*v367 != *v368) {
            v3 = (__int64)GameData_212c880[0];
            do {
              if (UnitSkillList_844040_alt1(v9, v135) &&
                  (UnitSkillList_84cc00_alt1((__int64*)(v33 + 328), v9, 1) &
                   1) != 0) {
                v371 = *(_QWORD*)(v33 + 360);
                v370 = *(_QWORD*)(v33 + 368);
                *(_QWORD*)(v33 + 408) = 0;
                *(_QWORD*)(v33 + 416) = 0;
                v372 = v370 - v371;
                if ((int)((unsigned __int64)(v370 - v371) >> 2) >= 1) {
                  v373 = *(_QWORD*)v3;
                  v374 = (int)(v372 >> 2);
                  v375 = v374 <= 1 ? 1LL : (int)(v372 >> 2);
                  if (v374 >= 4) {
                    v381 = (_DWORD*)(v371 + 8);
                    v382 = 0;
                    v376 = 0;
                    v377 = 0;
                    v378 = 0;
                    v379 = 0;
                    do {
                      v382 -= 4;
                      v383 = *(_QWORD*)(*(_QWORD*)(v373 + 64) +
                                        8LL * (*(v381 - 2) & 0xFFF));
                      v384 = v379 | (1 << *(_BYTE*)(v383 + 104));
                      *(_WORD*)(v33 + 408) = v384;
                      v385 = (1LL << *(_BYTE*)(v383 + 250)) | v378;
                      *(_QWORD*)(v33 + 416) = v385;
                      v386 = (1 << *(_BYTE*)(v383 + 115)) | v377;
                      *(_DWORD*)(v33 + 412) = v386;
                      v387 =
                          *(unsigned __int16*)(*(_QWORD*)(v383 + 24) + 1064LL) |
                          v376;
                      *(_WORD*)(v33 + 410) = v387;
                      v388 = *(_QWORD*)(*(_QWORD*)(v373 + 64) +
                                        8LL * (*(v381 - 1) & 0xFFF));
                      v389 = v384 | (1 << *(_BYTE*)(v388 + 104));
                      *(_WORD*)(v33 + 408) = v389;
                      v390 = (1LL << *(_BYTE*)(v388 + 250)) | v385;
                      *(_QWORD*)(v33 + 416) = v390;
                      v391 = (1 << *(_BYTE*)(v388 + 115)) | v386;
                      *(_DWORD*)(v33 + 412) = v391;
                      v392 =
                          *(unsigned __int16*)(*(_QWORD*)(v388 + 24) + 1064LL) |
                          v387;
                      *(_WORD*)(v33 + 410) = v392;
                      v393 = *(_QWORD*)(*(_QWORD*)(v373 + 64) +
                                        8LL * (*(_DWORD*)v381 & 0xFFF));
                      v394 = v389 | (1 << *(_BYTE*)(v393 + 104));
                      *(_WORD*)(v33 + 408) = v394;
                      v395 = (1LL << *(_BYTE*)(v393 + 250)) | v390;
                      *(_QWORD*)(v33 + 416) = v395;
                      v396 = (1 << *(_BYTE*)(v393 + 115)) | v391;
                      *(_DWORD*)(v33 + 412) = v396;
                      v397 =
                          *(unsigned __int16*)(*(_QWORD*)(v393 + 24) + 1064LL) |
                          v392;
                      *(_WORD*)(v33 + 410) = v397;
                      LOWORD(v393) = v381[1];
                      v381 += 4;
                      v398 = *(_QWORD*)(*(_QWORD*)(v373 + 64) +
                                        8 * (v393 & 0xFFF));
                      v379 = v394 | (1 << *(_BYTE*)(v398 + 104));
                      *(_WORD*)(v33 + 408) = v379;
                      v378 = (1LL << *(_BYTE*)(v398 + 250)) | v395;
                      *(_QWORD*)(v33 + 416) = v378;
                      v377 = (1 << *(_BYTE*)(v398 + 115)) | v396;
                      *(_DWORD*)(v33 + 412) = v377;
                      v376 =
                          *(unsigned __int16*)(*(_QWORD*)(v398 + 24) + 1064LL) |
                          v397;
                      *(_WORD*)(v33 + 410) = v376;
                    } while (-(__int64)(v375 & 0xFFFFFFFFFFFFFFFCLL) != v382);
                    v380 = -v382;
                  }
                  else {
                    v376 = 0;
                    v377 = 0;
                    v378 = 0;
                    v379 = 0;
                    v380 = 0;
                  }
                  v399 = v375 & 3;
                  if (v399 != 0) {
                    v400 = (int*)(v371 + 4 * v380);
                    do {
                      v401 = *v400++;
                      --v399;
                      v402 = *(_QWORD*)(*(_QWORD*)(v373 + 64) +
                                        8LL * (v401 & 0xFFF));
                      v379 |= 1 << *(_BYTE*)(v402 + 104);
                      *(_WORD*)(v33 + 408) = v379;
                      v378 |= 1LL << *(_BYTE*)(v402 + 250);
                      *(_QWORD*)(v33 + 416) = v378;
                      v377 |= 1 << *(_BYTE*)(v402 + 115);
                      *(_DWORD*)(v33 + 412) = v377;
                      v376 |=
                          *(unsigned __int16*)(*(_QWORD*)(v402 + 24) + 1064LL);
                      *(_WORD*)(v33 + 410) = v376;
                    } while (v399 != 0);
                  }
                }
              }
              v9 += 4;
            } while (v9 != v369);
          }
          goto LABEL_206;
        }
      }
      v137 = a1;
      v138 = (unsigned int)v9;
      v448_.v448 = GameData_20e2328;
      v448_.v449 = v33;
      v448_.v452 = &v448_.v448;
    }
    else {
      if (v443 != nullptr) {
        LOBYTE(v3) = (_BYTE)v443;
        if (*(_BYTE*)(*v91 + 8) != 0 &&
            v443 == game_UnitPool_Get((_BYTE*)(*v91 + 8))) {
          Image_72add0((_QWORD*)*v6, (__int64)v443, a1, (int)v9),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          v9 = (char*)v443[210];
          v158 = (char*)v443[211];
          if (v9 != v158) {
            LOBYTE(v3) = 1;
            v159 = GameData_212c880[0];
            do {
              if (UnitSkillList_844040_alt1(v9, (__int64)v443) &&
                  (UnitSkillList_84cc00_alt1((__int64*)(v33 + 328), v9, 1) &
                   1) != 0) {
                v161 = *(_QWORD*)(v33 + 360);
                v160 = *(_QWORD*)(v33 + 368);
                *(_QWORD*)(v33 + 408) = 0;
                *(_QWORD*)(v33 + 416) = 0;
                v162 = v160 - v161;
                if ((int)((unsigned __int64)(v160 - v161) >> 2) >= 1) {
                  v163 = *v159;
                  v164 = (int)(v162 >> 2);
                  v165 = v164 <= 1 ? 1LL : (int)(v162 >> 2);
                  if (v164 >= 4) {
                    v171 = (_DWORD*)(v161 + 8);
                    v172 = 0;
                    v166 = 0;
                    v167 = 0;
                    v168 = 0;
                    v169 = 0;
                    do {
                      v172 -= 4;
                      v173 = *(_QWORD*)(*(_QWORD*)(v163 + 64) +
                                        8LL * (*(v171 - 2) & 0xFFF));
                      v174 = v169 | (1 << *(_BYTE*)(v173 + 104));
                      *(_WORD*)(v33 + 408) = v174;
                      v175 = (1LL << *(_BYTE*)(v173 + 250)) | v168;
                      *(_QWORD*)(v33 + 416) = v175;
                      v176 = (1 << *(_BYTE*)(v173 + 115)) | v167;
                      *(_DWORD*)(v33 + 412) = v176;
                      v177 =
                          *(unsigned __int16*)(*(_QWORD*)(v173 + 24) + 1064LL) |
                          v166;
                      *(_WORD*)(v33 + 410) = v177;
                      v178 = *(_QWORD*)(*(_QWORD*)(v163 + 64) +
                                        8LL * (*(v171 - 1) & 0xFFF));
                      v179 = v174 | (1 << *(_BYTE*)(v178 + 104));
                      *(_WORD*)(v33 + 408) = v179;
                      v180 = (1LL << *(_BYTE*)(v178 + 250)) | v175;
                      *(_QWORD*)(v33 + 416) = v180;
                      v181 = (1 << *(_BYTE*)(v178 + 115)) | v176;
                      *(_DWORD*)(v33 + 412) = v181;
                      v182 =
                          *(unsigned __int16*)(*(_QWORD*)(v178 + 24) + 1064LL) |
                          v177;
                      *(_WORD*)(v33 + 410) = v182;
                      v183 = *(_QWORD*)(*(_QWORD*)(v163 + 64) +
                                        8LL * (*(_DWORD*)v171 & 0xFFF));
                      v184 = v179 | (1 << *(_BYTE*)(v183 + 104));
                      *(_WORD*)(v33 + 408) = v184;
                      v185 = (1LL << *(_BYTE*)(v183 + 250)) | v180;
                      *(_QWORD*)(v33 + 416) = v185;
                      v186 = (1 << *(_BYTE*)(v183 + 115)) | v181;
                      *(_DWORD*)(v33 + 412) = v186;
                      v187 =
                          *(unsigned __int16*)(*(_QWORD*)(v183 + 24) + 1064LL) |
                          v182;
                      *(_WORD*)(v33 + 410) = v187;
                      LOWORD(v183) = v171[1];
                      v171 += 4;
                      v188 = *(_QWORD*)(*(_QWORD*)(v163 + 64) +
                                        8 * (v183 & 0xFFF));
                      v169 = v184 | (1 << *(_BYTE*)(v188 + 104));
                      *(_WORD*)(v33 + 408) = v169;
                      v168 = (1LL << *(_BYTE*)(v188 + 250)) | v185;
                      *(_QWORD*)(v33 + 416) = v168;
                      v167 = (1 << *(_BYTE*)(v188 + 115)) | v186;
                      *(_DWORD*)(v33 + 412) = v167;
                      v166 =
                          *(unsigned __int16*)(*(_QWORD*)(v188 + 24) + 1064LL) |
                          v187;
                      *(_WORD*)(v33 + 410) = v166;
                    } while (-(__int64)(v165 & 0xFFFFFFFFFFFFFFFCLL) != v172);
                    v170 = -v172;
                  }
                  else {
                    v166 = 0;
                    v167 = 0;
                    v168 = 0;
                    v169 = 0;
                    v170 = 0;
                  }
                  v189 = v165 & 3;
                  if (v189 != 0) {
                    v190 = (int*)(v161 + 4 * v170);
                    do {
                      v191 = *v190++;
                      --v189;
                      v192 = *(_QWORD*)(*(_QWORD*)(v163 + 64) +
                                        8LL * (v191 & 0xFFF));
                      v169 |= 1 << *(_BYTE*)(v192 + 104);
                      *(_WORD*)(v33 + 408) = v169;
                      v168 |= 1LL << *(_BYTE*)(v192 + 250);
                      *(_QWORD*)(v33 + 416) = v168;
                      v167 |= 1 << *(_BYTE*)(v192 + 115);
                      *(_DWORD*)(v33 + 412) = v167;
                      v166 |=
                          *(unsigned __int16*)(*(_QWORD*)(v192 + 24) + 1064LL);
                      *(_WORD*)(v33 + 410) = v166;
                    } while (v189 != 0);
                  }
                }
              }
              v9 += 4;
            } while (v9 != v158);
          }
          Image_72af70((_QWORD*)*v6),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
        }
        else {
          v9 = (char*)v443[210];
          v98 = (char*)v443[211];
          if (v9 != v98) {
            v3 = (__int64)GameData_212c880[0];
            do {
              if (UnitSkillList_844040_alt1(v9, (__int64)v443) &&
                  (UnitSkillList_84cc00_alt1((__int64*)(v33 + 328), v9, 1) &
                   1) != 0) {
                v100 = *(_QWORD*)(v33 + 360);
                v99 = *(_QWORD*)(v33 + 368);
                *(_QWORD*)(v33 + 408) = 0;
                *(_QWORD*)(v33 + 416) = 0;
                v101 = v99 - v100;
                if ((int)((unsigned __int64)(v99 - v100) >> 2) >= 1) {
                  v102 = *(_QWORD*)v3;
                  v103 = (int)(v101 >> 2);
                  v104 = v103 <= 1 ? 1LL : (int)(v101 >> 2);
                  if (v103 >= 4) {
                    v110 = (_DWORD*)(v100 + 8);
                    v111 = 0;
                    v105 = 0;
                    v106 = 0;
                    v107 = 0;
                    v108 = 0;
                    do {
                      v111 -= 4;
                      v112 = *(_QWORD*)(*(_QWORD*)(v102 + 64) +
                                        8LL * (*(v110 - 2) & 0xFFF));
                      v113 = v108 | (1 << *(_BYTE*)(v112 + 104));
                      *(_WORD*)(v33 + 408) = v113;
                      v114 = (1LL << *(_BYTE*)(v112 + 250)) | v107;
                      *(_QWORD*)(v33 + 416) = v114;
                      v115 = (1 << *(_BYTE*)(v112 + 115)) | v106;
                      *(_DWORD*)(v33 + 412) = v115;
                      v116 =
                          *(unsigned __int16*)(*(_QWORD*)(v112 + 24) + 1064LL) |
                          v105;
                      *(_WORD*)(v33 + 410) = v116;
                      v117 = *(_QWORD*)(*(_QWORD*)(v102 + 64) +
                                        8LL * (*(v110 - 1) & 0xFFF));
                      v118 = v113 | (1 << *(_BYTE*)(v117 + 104));
                      *(_WORD*)(v33 + 408) = v118;
                      v119 = (1LL << *(_BYTE*)(v117 + 250)) | v114;
                      *(_QWORD*)(v33 + 416) = v119;
                      v120 = (1 << *(_BYTE*)(v117 + 115)) | v115;
                      *(_DWORD*)(v33 + 412) = v120;
                      v121 =
                          *(unsigned __int16*)(*(_QWORD*)(v117 + 24) + 1064LL) |
                          v116;
                      *(_WORD*)(v33 + 410) = v121;
                      v122 = *(_QWORD*)(*(_QWORD*)(v102 + 64) +
                                        8LL * (*(_DWORD*)v110 & 0xFFF));
                      v123 = v118 | (1 << *(_BYTE*)(v122 + 104));
                      *(_WORD*)(v33 + 408) = v123;
                      v124 = (1LL << *(_BYTE*)(v122 + 250)) | v119;
                      *(_QWORD*)(v33 + 416) = v124;
                      v125 = (1 << *(_BYTE*)(v122 + 115)) | v120;
                      *(_DWORD*)(v33 + 412) = v125;
                      v126 =
                          *(unsigned __int16*)(*(_QWORD*)(v122 + 24) + 1064LL) |
                          v121;
                      *(_WORD*)(v33 + 410) = v126;
                      LOWORD(v122) = v110[1];
                      v110 += 4;
                      v127 = *(_QWORD*)(*(_QWORD*)(v102 + 64) +
                                        8 * (v122 & 0xFFF));
                      v108 = v123 | (1 << *(_BYTE*)(v127 + 104));
                      *(_WORD*)(v33 + 408) = v108;
                      v107 = (1LL << *(_BYTE*)(v127 + 250)) | v124;
                      *(_QWORD*)(v33 + 416) = v107;
                      v106 = (1 << *(_BYTE*)(v127 + 115)) | v125;
                      *(_DWORD*)(v33 + 412) = v106;
                      v105 =
                          *(unsigned __int16*)(*(_QWORD*)(v127 + 24) + 1064LL) |
                          v126;
                      *(_WORD*)(v33 + 410) = v105;
                    } while (-(__int64)(v104 & 0xFFFFFFFFFFFFFFFCLL) != v111);
                    v109 = -v111;
                  }
                  else {
                    v105 = 0;
                    v106 = 0;
                    v107 = 0;
                    v108 = 0;
                    v109 = 0;
                  }
                  v128 = v104 & 3;
                  if (v128 != 0) {
                    v129 = (int*)(v100 + 4 * v109);
                    do {
                      v130 = *v129++;
                      --v128;
                      v131 = *(_QWORD*)(*(_QWORD*)(v102 + 64) +
                                        8LL * (v130 & 0xFFF));
                      v108 |= 1 << *(_BYTE*)(v131 + 104);
                      *(_WORD*)(v33 + 408) = v108;
                      v107 |= 1LL << *(_BYTE*)(v131 + 250);
                      *(_QWORD*)(v33 + 416) = v107;
                      v106 |= 1 << *(_BYTE*)(v131 + 115);
                      *(_DWORD*)(v33 + 412) = v106;
                      v105 |=
                          *(unsigned __int16*)(*(_QWORD*)(v131 + 24) + 1064LL);
                      *(_WORD*)(v33 + 410) = v105;
                    } while (v128 != 0);
                  }
                }
              }
              v9 += 4;
            } while (v9 != v98);
          }
        }
        goto LABEL_206;
      }
      v137 = a1;
      v138 = (unsigned int)v9;
      v448_.v448 = GameData_20e23a8;
      v448_.v449 = v33;
      v448_.v452 = &v448_.v448;
      v448_.v450 = &v444_.v444;
    }
    Image_72c060(v55, 0, v137, v138, (__int64)&v448_.v448),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v448_.v452 == &v448_.v448) {
      v139 = 4;
    }
    else {
      if (v448_.v452 == nullptr) {
        goto LABEL_206;
      }
      v139 = 5;
    }
    ((__int64 (*)(__int64))(*v448_.v452)[v139])((__int64)v448_.v452),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
  LABEL_206:
    v140 = *(_QWORD*)(*GameData_212cfb8[0] + 16);
    v141 = *(__int16*)(v140 + 2 * v436 + 12392);
    if (v141 < 0 || (v142 = *(_QWORD*)(v140 + 8)) == 0 ||
        (v143 = v142 + 144LL * (unsigned int)v141,
         ((*(__int64 (**)(__int64))(*(_QWORD*)v143 + 16LL))(v143) & 1) == 0) ||
        (*(unsigned __int8 (**)(__int64))(*(_QWORD*)v143 + 168LL))(v143) == 9 ||
        (v144 = (*(__int64 (**)(__int64))(*(_QWORD*)v143 + 224LL))(v143)) ==
            0) {
      v144 = **(_QWORD**)(*GameData_212c930 + 64);
    }
    v93 = v439;
    v92 = v441;
    if (*(_BYTE*)(v144 + 57) == 14) {
      v145 = GameData_212c880[0];
      v146 = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) +
                        8LL * *(int*)((char*)((_UNKNOWN*)0x1ECLL) +
                                      game_g_shared_system_skills_ptr));
      if (v146 != 0) {
        LODWORD(v146) = *(_WORD*)(v146 + 16) & 0xFFF;
      }
      LODWORD(v448_.v448) = v146;
      if ((UnitSkillList_84cc00_alt1((__int64*)(v33 + 328), &v448_.v448, 1) &
           1) != 0) {
        v147 = *(_QWORD*)(v33 + 360);
        v148 = *(_QWORD*)(v33 + 368);
        *(_QWORD*)(v33 + 408) = 0;
        *(_QWORD*)(v33 + 416) = 0;
        v149 = v148 - v147;
        if ((int)((unsigned __int64)(v148 - v147) >> 2) >= 1) {
          v150 = *v145;
          v151 = (int)(v149 >> 2);
          v152 = v151 <= 1 ? 1LL : (int)(v149 >> 2);
          if (v151 >= 2) {
            v193 = (int*)(v147 + 4);
            v153 = 0;
            v154 = 0;
            v155 = 0;
            v156 = 0;
            v157 = 0;
            do {
              v157 += 2;
              v194 = *(_QWORD*)(*(_QWORD*)(v150 + 64) +
                                8LL * (*(v193 - 1) & 0xFFF));
              v195 = v156 | (1 << *(_BYTE*)(v194 + 104));
              *(_WORD*)(v33 + 408) = v195;
              v196 = (1LL << *(_BYTE*)(v194 + 250)) | v155;
              *(_QWORD*)(v33 + 416) = v196;
              v197 = (1 << *(_BYTE*)(v194 + 115)) | v154;
              *(_DWORD*)(v33 + 412) = v197;
              v198 =
                  *(unsigned __int16*)(*(_QWORD*)(v194 + 24) + 1064LL) | v153;
              *(_WORD*)(v33 + 410) = v198;
              v199 = *v193;
              v193 += 2;
              v200 = *(_QWORD*)(*(_QWORD*)(v150 + 64) + 8LL * (v199 & 0xFFF));
              v156 = v195 | (1 << *(_BYTE*)(v200 + 104));
              *(_WORD*)(v33 + 408) = v156;
              v155 = (1LL << *(_BYTE*)(v200 + 250)) | v196;
              *(_QWORD*)(v33 + 416) = v155;
              v154 = (1 << *(_BYTE*)(v200 + 115)) | v197;
              *(_DWORD*)(v33 + 412) = v154;
              v153 =
                  *(unsigned __int16*)(*(_QWORD*)(v200 + 24) + 1064LL) | v198;
              *(_WORD*)(v33 + 410) = v153;
            } while ((v152 & 0x7FFFFFFFFFFFFFFELL) != v157);
          }
          else {
            LOWORD(v153) = 0;
            v154 = 0;
            v155 = 0;
            LOWORD(v156) = 0;
            v157 = 0;
          }
          if ((v152 & 1) != 0) {
            v201 = *(_QWORD*)(*(_QWORD*)(v150 + 64) +
                              8LL * (*(_DWORD*)(v147 + 4 * v157) & 0xFFF));
            *(_WORD*)(v33 + 408) = v156 | (1 << *(_BYTE*)(v201 + 104));
            *(_QWORD*)(v33 + 416) = (1LL << *(_BYTE*)(v201 + 250)) | v155;
            *(_DWORD*)(v33 + 412) = (1 << *(_BYTE*)(v201 + 115)) | v154;
            *(_WORD*)(v33 + 410) =
                *(_WORD*)(*(_QWORD*)(v201 + 24) + 1064LL) | v153;
          }
        }
      }
    }
    v202 = *(_QWORD*)(v33 + 360);
    v203 = *(int**)(v33 + 368);
    if ((int*)v202 == v203 ||
        (game_853060(
             v202, v203,
             (2 * __clz((unsigned long long)((__int64)((__int64)v203 - v202) >>
                                             2))) ^
                 0x7E,
             1),
         v204 = *(_QWORD*)(v33 + 360),
         (v205 = *(_QWORD*)(v33 + 368)) == v204)) {
      v206 = 0;
    }
    else {
      v206 = GameRoutine_7a83a0(v204, (v205 - v204) & 0xFFFFFFFC),
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    }
    v207 = *(_QWORD*)(v33 + 264);
    v208 = *(_QWORD*)(v33 + 272);
    if (v208 == v207) {
      if (v206 == 0) {
        goto LABEL_251;
      }
    }
    else if (v206 == (unsigned int)GameRoutine_7a83a0(v207, (v208 - v207) &
                                                                0xFFFFFFFC)) {
    LABEL_251:
      v94 = 0;
      goto LABEL_282;
    }
    v209 = *(_QWORD*)(v33 + 232);
    *(_DWORD*)(v33 + 256) = 0;
    *(_QWORD*)(v33 + 312) = 0;
    *(_QWORD*)(v33 + 320) = 0;
    *(_QWORD*)(v33 + 240) = v209;
    *(_QWORD*)(v33 + 272) = *(_QWORD*)(v33 + 264);
    UnitSkillList_84cf20(v33 + 232, v33 + 328, 1),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
    v210 = *(_DWORD**)(v33 + 264);
    v211 = *(_DWORD**)(v33 + 272);
    if (v210 == v211) {
      v217 = 0;
    LABEL_275:
      LODWORD(v3) = v217;
      do {
        v218 = game_util_Format("L_Skill%02d", v3),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        ui_LayoutAccessor_SetPaneVisible(v33 + 40, (__int64)v218, 0),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        LODWORD(v3) = v3 + 1;
      } while ((_DWORD)v3 != 8);
    LABEL_279:
      v219 = *(_DWORD*)(v33 + 428);
      *(_DWORD*)(v33 + 428) = v217;
      *(_DWORD*)(v33 + 432) = v219 != v217;
      if (v219 != v217) {
        MapTerrainInfo_1824db0_alt1(v33),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      v70 = v437;
      v94 = 1;
      *(_BYTE*)(v33 + 424) = 1;
    LABEL_282:
      if (v431 == v433) {
        v220 = v94;
      }
      else {
        v220 = 1;
      }
      v221 = v93 != 0 && (*(unsigned int (**)(__int64))(*(_QWORD*)v93 + 544LL))(
                             v93) != *(_DWORD*)(v33 + 192),
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v70 == *(_QWORD*)(v33 + 152) && v92 == *(_QWORD*)(v33 + 168) &&
          v93 == *(_QWORD*)(v33 + 184) & !v221 &&
          *(__int64**)(v33 + 144) == v443) {
        goto LABEL_319;
      }
      *(_QWORD*)(v33 + 184) = v93;
      *(_BYTE*)(v33 + 160) = 1;
      *(_BYTE*)(v33 + 176) = 1;
      if (v93 != 0) {
        *(_DWORD*)(v33 + 192) =
            (*(__int64 (**)(__int64))(*(_QWORD*)v93 + 544LL))(v93),
                         v342 = COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                         v343 = COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                         v345 = COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                         v346 = COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
        v222 = (*(__int64 (**)(__int64))(*(_QWORD*)v93 + 16LL))(v93),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        v223 = *(_WORD*)(v92 + 16) == 0;
        if ((v222 & 1) != 0) {
          v434 = *(unsigned __int16*)(v92 + 16);
          if (*(_WORD*)(v92 + 16) != 0) {
            v224 = "Type_Cannon2";
          }
          else {
            v224 = "Type_Cannon1";
          }
          LayoutAccessor_1562680(v33 + 40, v224, 0x1.0000000000000p+0f),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          v225 = *(unsigned __int8*)((*(__int64 (**)(__int64))(*(_QWORD*)v93 +
                                                               224LL))(v93) +
                                     57),
          v342 =
              COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
          v343 =
              COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
          v345 =
              COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
          v346 =
              COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
          switch (v225) {
          case 4:
            LOBYTE(v9) = 3;
            break;
          case 6:
          LABEL_592:
            ui_LayoutAccessor_SetPaneVisible(v33 + 40, (__int64)"Cannon_Icon00",
                                             0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            ui_LayoutAccessor_SetPaneVisible(v33 + 40, (__int64)"Cannon_Icon01",
                                             0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
          LABEL_593:
            v420 = (*(__int64 (**)(__int64))(*(_QWORD*)v93 + 224LL))(v93),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            LayoutAccessor_1562060(v33 + 40, (__int64)"T_Cannon",
                                   *(const char**)(v420 + 32)),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v421 = ui_LayoutAccessor_FindAlignment_alt1((__int64*)(v33 + 40),
                                                        (__int64)"A_Cannon"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v421 != 0) {
              Alignment_56b600(v421),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
            }
            v422 = (*(__int64 (**)(__int64))(*(_QWORD*)v93 + 544LL))(v93),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v423 = ui_LayoutAccessor_FindPane_alt2((__int64*)(v33 + 40),
                                                   (__int64)"T_Endurance_Num"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v423 != 0) {
              v424 = __dynamic_cast(v423, GameData_212d670[0], GameData_212d690,
                                    0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v424 != 0) {
                game_156c910(v424, "%d", 1, v422),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            v425 = *(unsigned __int8*)((*(__int64 (**)(__int64, __int64*))(
                                           *(_QWORD*)v93 + 584LL))(v93, v443) +
                                       88),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v426 = ui_LayoutAccessor_FindPane_alt2((__int64*)(v33 + 40),
                                                   (__int64)"T_Power_Num"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v426 != 0) {
              v427 = __dynamic_cast(v426, GameData_212d670[0], GameData_212d690,
                                    0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v427 != 0) {
                game_156c910(v427, "%d", 1, v425),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            if (v434 == 0) {
              goto LABEL_319;
            }
          LABEL_318:
            LayoutAccessor_1562060(v33 + 40, (__int64)"T_Terrain01",
                                   *(const char**)(v92 + 32)),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            goto LABEL_319;
          case 5:
            v226 = (*(__int64 (**)(__int64))(*(_QWORD*)v93 + 224LL))(v93),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v227 = *(unsigned __int16*)(v226 + 96);
            if (*(_WORD*)(v226 + 96) != 0) {
              v228 = *(_QWORD*)(v226 + 104);
              v229 = (__int64)v443;
              if (v443 != nullptr) {
                v432 = 0;
                v430 = 0;
                v230 = (__int64*)(v228 + 8);
                LOBYTE(v9) = 5;
                v231 = game_map_MapRandom_instance__ptr[0];
                while (1) {
                  v233 = *v230;
                  v230 += 2;
                  v232 = v233;
                  v448_.v448 = nullptr;
                  if (v233 != 0) {
                    v234 = *(unsigned __int16*)(v232 + 16);
                    DWORDn(v448_.v448, sizeof(v448_.v448) / 4 - 1) = 1;
                    LOWORD(v448_.v448) = v234;
                    if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] +
                                                        64) +
                                             8 * v234) +
                                  73LL) == 17) {
                      v3 = (__int64)&game_g_random_mutex;
                      nn_os_LockMutex((__int64)&game_g_random_mutex),
                          v342 = COERCE_AS(__typeof__(v342),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v343 = COERCE_AS(__typeof__(v343),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v345 = COERCE_AS(__typeof__(v345),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v346 = COERCE_AS(__typeof__(v346),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                      v235 =
                          *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v231);
                      v236 = *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) +
                                        (_QWORD)v231 + 4);
                      v237 = v220;
                      v238 = *(_DWORD*)v231 ^ (*(_DWORD*)v231 << 11);
                      *(_DWORD*)v231 = *((_DWORD*)v231 + 1);
                      *((_DWORD*)v231 + 1) = v235;
                      v239 = (v238 >> 8) ^ (v236 >> 19) ^ v238 ^ v236;
                      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v231) =
                          v236;
                      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v231 +
                                 4) = v239;
                      nn_os_UnlockMutex((__int64)&game_g_random_mutex),
                          v342 = COERCE_AS(__typeof__(v342),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v343 = COERCE_AS(__typeof__(v343),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v345 = COERCE_AS(__typeof__(v345),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v346 = COERCE_AS(__typeof__(v346),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                      v229 = (__int64)v443;
                      v240 = v239 - 1000 * ((v239 & 0x7FFFFFFFu) / 0x3E8);
                      v220 = v237;
                      DWORDn(v448_.v448, sizeof(v448_.v448) / 4 - 1) =
                          (16 * v240 + 16) & 0x3FF0 | 1;
                    }
                  }
                  if (UnitItem_6e8bc0((unsigned __int16*)&v448_.v448, v229)) {
                    LODWORD(v9) = *(unsigned __int8*)(v232 + 72);
                    if ((_DWORD)v9 != 5) {
                      v4 = GameData_212d560[0];
                      if ((_DWORD)v9 == 6) {
                        v430 = 1;
                      }
                      goto LABEL_304;
                    }
                    v432 = 1;
                  }
                  v4 = GameData_212d560[0];
                LABEL_304:
                  if (--v227 == 0) {
                    goto LABEL_591;
                  }
                }
              }
              v403 = v227 & 7;
              if ((unsigned int)v227 >= 8) {
                v405 = (_QWORD*)(v228 + 72);
                v406 = 0;
                v407 = 0;
                v408 = 0;
                do {
                  v409 = *(unsigned __int8*)(*(v405 - 8) + 72LL);
                  if (v409 == 5) {
                    v407 = 1;
                  }
                  else if (v409 == 6) {
                    v408 = 1;
                  }
                  v410 = *(unsigned __int8*)(*(v405 - 6) + 72LL);
                  if (v410 == 5) {
                    v407 = 1;
                  }
                  else if (v410 == 6) {
                    v408 = 1;
                  }
                  v411 = *(unsigned __int8*)(*(v405 - 4) + 72LL);
                  if (v411 == 5) {
                    v407 = 1;
                  }
                  else if (v411 == 6) {
                    v408 = 1;
                  }
                  v412 = *(unsigned __int8*)(*(v405 - 2) + 72LL);
                  if (v412 == 5) {
                    v407 = 1;
                  }
                  else if (v412 == 6) {
                    v408 = 1;
                  }
                  v413 = *(unsigned __int8*)(*v405 + 72LL);
                  if (v413 == 5) {
                    v407 = 1;
                  }
                  else if (v413 == 6) {
                    v408 = 1;
                  }
                  v414 = *(unsigned __int8*)(v405[2] + 72LL);
                  if (v414 == 5) {
                    v407 = 1;
                  }
                  else if (v414 == 6) {
                    v408 = 1;
                  }
                  v415 = *(unsigned __int8*)(v405[4] + 72LL);
                  if (v415 == 5) {
                    v407 = 1;
                  }
                  else if (v415 == 6) {
                    v408 = 1;
                  }
                  LODWORD(v9) = *(unsigned __int8*)(v405[6] + 72LL);
                  if ((_DWORD)v9 == 5) {
                    v407 = 1;
                  }
                  else if ((_DWORD)v9 == 6) {
                    v408 = 1;
                  }
                  v406 -= 8;
                  v405 += 16;
                } while (-(__int64)((unsigned __int16)v227 & 0xFFF8) != v406);
                v404 = -v406;
                v430 = v408;
                v432 = v407;
              }
              else {
                v404 = 0;
                v432 = 0;
                v430 = 0;
              }
              if ((v227 & 7) != 0) {
                v416 = v432;
                v417 = v430;
                v418 = (__int64*)(v228 + 16 * v404 + 8);
                do {
                  v419 = *v418;
                  v418 += 2;
                  LODWORD(v9) = *(unsigned __int8*)(v419 + 72);
                  if ((_DWORD)v9 == 5) {
                    v416 = 1;
                  }
                  else if ((_DWORD)v9 == 6) {
                    v417 = 1;
                  }
                  --v403;
                } while (v403 != 0);
                v430 = v417;
                v432 = v416;
              }
            LABEL_591:
              v8 = (_QWORD**)GameData_212d8b0[0];
              v70 = v437;
              v93 = v439;
              v92 = v441;
              if ((unsigned __int8)v9 == 7) {
                goto LABEL_592;
              }
              ui_LayoutAccessor_SetPaneVisible(v33 + 40,
                                               (__int64)"Cannon_Icon00", 1),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
              if (((unsigned __int8)v432 & (unsigned __int8)v430 & 1) != 0) {
                ui_LayoutAccessor_SetPaneVisible(v33 + 40,
                                                 (__int64)"Cannon_Icon01", 1),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                v428 = ui_LayoutAccessor_FindPane_alt2(
                    (__int64*)(v33 + 40), (__int64)"Cannon_Icon00"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v428 != 0) {
                  v428 = __dynamic_cast(v428, GameData_212d670[0],
                                        GameData_212d678[0], 0),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
                }
                GameRoutine_1841190(v428, 5u),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                v365 = ui_LayoutAccessor_FindPane_alt2(
                    (__int64*)(v33 + 40), (__int64)"Cannon_Icon01"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v365 != 0) {
                  v365 = __dynamic_cast(v365, GameData_212d670[0],
                                        GameData_212d678[0], 0),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
                }
                v366 = 6;
              LABEL_527:
                GameRoutine_1841190(v365, v366),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                goto LABEL_593;
              }
            LABEL_524:
              ui_LayoutAccessor_SetPaneVisible(v33 + 40,
                                               (__int64)"Cannon_Icon01", 0),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
              v365 = ui_LayoutAccessor_FindPane_alt2((__int64*)(v33 + 40),
                                                     (__int64)"Cannon_Icon00"),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v365 != 0) {
                v365 = __dynamic_cast(v365, GameData_212d670[0],
                                      GameData_212d678[0], 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
              }
              v366 = (unsigned __int8)v9;
              goto LABEL_527;
            }
            v93 = v439;
            v92 = v441;
            LOBYTE(v9) = 5;
            break;
          default:
          LABEL_319:
            v242 = v442 != 0 &&
                   (*(unsigned int (**)(__int64))(*(_QWORD*)v442 + 152LL))(
                       v442) != *(_DWORD*)(v33 + 216),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v70 == *(_QWORD*)(v33 + 152) && v92 == *(_QWORD*)(v33 + 168) &&
                v442 == *(_QWORD*)(v33 + 200) &&
                v438 == *(_QWORD*)(v33 + 208) & !v242) {
              goto LABEL_448;
            }
            v243 = LayoutAccessor_155fbe0((__int64*)(v33 + 40), "L_Parts_HP"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v244 = ui_LayoutAccessor_FindPane_alt2(v243, (__int64)"T_Num"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v244 != 0) {
              v245 = __dynamic_cast(v244, GameData_212d670[0], GameData_212d690,
                                    0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v245 != 0) {
                game_156c910(v245, "%d", 1, 0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            v246 = ui_LayoutAccessor_FindPane_alt2(v243, (__int64)"T_Percent"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            *(_BYTE*)(v246 + 88) &= ~1u;
            LayoutAccessor_155e830_alt1((__int64)v243, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v247 =
                LayoutAccessor_155fbe0((__int64*)(v33 + 40), "L_Parts_Guard"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v248 = ui_LayoutAccessor_FindPane_alt2(v247, (__int64)"T_Num"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v248 != 0) {
              v249 = __dynamic_cast(v248, GameData_212d670[0], GameData_212d690,
                                    0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v249 != 0) {
                game_156c910(v249, "%d", 1, 0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            v250 = ui_LayoutAccessor_FindPane_alt2(v247, (__int64)"T_Percent"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            *(_BYTE*)(v250 + 88) &= ~1u;
            LayoutAccessor_155e830_alt1((__int64)v247, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v251 = LayoutAccessor_155fbe0((__int64*)(v33 + 40),
                                          "L_Parts_MagicGuard"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v252 = ui_LayoutAccessor_FindPane_alt2(v251, (__int64)"T_Num"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v252 != 0) {
              v253 = __dynamic_cast(v252, GameData_212d670[0], GameData_212d690,
                                    0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v253 != 0) {
                game_156c910(v253, "%d", 1, 0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            v440 = v220;
            v254 = ui_LayoutAccessor_FindPane_alt2(v251, (__int64)"T_Percent"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            *(_BYTE*)(v254 + 88) &= ~1u;
            LayoutAccessor_155e830_alt1((__int64)v251, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v255 =
                LayoutAccessor_155fbe0((__int64*)(v33 + 40), "L_Parts_Avoid"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v256 = ui_LayoutAccessor_FindPane_alt2(v255, (__int64)"T_Num"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v256 != 0) {
              v257 = __dynamic_cast(v256, GameData_212d670[0], GameData_212d690,
                                    0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v257 != 0) {
                game_156c910(v257, "%d", 1, 0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            v258 = ui_LayoutAccessor_FindPane_alt2(v255, (__int64)"T_Percent"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v259 = 0;
            *(_BYTE*)(v258 + 88) |= 1u;
            v260 = GameData_212d670[0];
            v261 = GameData_212d690;
            do {
              v265 = LayoutAccessor_155fbe0((__int64*)(v33 + 40),
                                            GameData_20e2230[v259 + 4]),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v266 = ui_LayoutAccessor_FindPane_alt2(v265, (__int64)"T_Num"),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v266 != 0) {
                v267 = __dynamic_cast(v266, v260, v261, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v267 != 0) {
                  game_156c910(v267, "%d", 1, 0),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
              }
              v262 =
                  ui_LayoutAccessor_FindPane_alt2(v265, (__int64)"T_Percent"),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v263 = v259 == 2 | v259 == 3;
              v264 = *(_BYTE*)(v262 + 88) & 0xFE;
              if (v263) {
                ++v264;
              }
              *(_BYTE*)(v262 + 88) = v264;
              LayoutAccessor_155e830_alt1((__int64)v265, 0),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
              ++v259;
            } while (v259 != 4);
            *(_BYTE*)(v33 + 160) = 1;
            *(_BYTE*)(v33 + 176) = 1;
            *(_QWORD*)(v33 + 200) = v442;
            *(_QWORD*)(v33 + 208) = v438;
            if (v442 != 0) {
              *(_DWORD*)(v33 +
                         216) =
                  (*(__int64 (**)(__int64))(*(_QWORD*)v442 + 152LL))(v442),
                         v342 = COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                         v343 = COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                         v345 = COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                         v346 = COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
              v268 = v437;
              v269 = v441;
              if (((*(__int64 (**)(__int64))(*(_QWORD*)v442 + 272LL))(v442) &
                   1) != 0) {
                v270 = (*(__int64 (**)(__int64))(*(_QWORD*)v442 + 152LL))(v442),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
              }
              else {
                v270 = 0;
              }
              MapTerrainInfo_1827f00(v33, 0, v270, 0),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
              goto LABEL_362;
            }
            v268 = v437;
            v269 = v441;
            *(_DWORD*)(v33 + 216) = 0;
            if (v438 == 0 ||
                ((*(__int64 (**)(__int64))(*(_QWORD*)v438 + 16LL))(v438) & 1) ==
                    0) {
              goto LABEL_360;
            }
            LayoutAccessor_1562680(v33 + 40, "Warp_On", 0x1.0000000000000p+0f),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            if ((*(int (**)(__int64))(*(_QWORD*)v438 + 160LL))(v438) < 1) {
              v448_.v453 = -1;
              v448_.v454 = -1;
              v448_.v455 = -1;
              v448_.v456 = -1;
              v361 = *msg_MessageManager_instance__ptr[0];
              v448_.v457 = -1;
              v448_.v458 = -1;
              v448_.v459 = -1;
              v448_.v460 = -1;
              v448_.v461 = -1;
              v448_.v462 = -1;
              v448_.v463 = -1;
              v448_.v464 = -1;
              v448_.v448 = (__int64 (**)(void))(GameData_212e348 + 2),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v448_.v449 = 0xFFFF0001FFFF0000LL;
              v448_.v450 = (const char**)0xFFFF0004FFFF0002LL;
              v448_.v451 = 0xFFFF0006FFFF0005LL;
              v448_.v465 = 8;
              v448_.v452 = (__int64 (***)(void))0xFFFF0008FFFF0007LL,
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v362 = task_a4dbe0(v361, "MID_Sys_unlimited", 0, &v448_.v448),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v362 != 0) {
                v363 = v362;
                v364 = ui_LayoutAccessor_FindTextBox(
                    (__int64*)(v33 + 40), (__int64)"L_Remaining/T_Num"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v364 != 0) {
                  game_156c5d0(v364, v363, 0),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
              }
              goto LABEL_361;
            }
            if ((*(int (**)(__int64))(*(_QWORD*)v438 + 152LL))(v438) >= 1) {
              v271 = (*(__int64 (**)(__int64))(*(_QWORD*)v438 + 152LL))(v438),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v272 = ui_LayoutAccessor_FindPane_alt2(
                  (__int64*)(v33 + 40), (__int64)"L_Remaining/T_Num"),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v272 != 0) {
                v273 = __dynamic_cast(v272, GameData_212d670[0],
                                      GameData_212d690, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v273 != 0) {
                  game_156c910(v273, "%d", 1, v271),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
              }
            }
            else {
            LABEL_360:
              LayoutAccessor_1562680(v33 + 40, "Warp_Off",
                                     0x1.0000000000000p+0f),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
            }
          LABEL_361:
            v274 = LayoutAccessor_155fbe0((__int64*)(v33 + 40), "L_Parts_HP"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v275 = ui_LayoutAccessor_FindPane_alt2(v274, (__int64)"T_Plus"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            *(_BYTE*)(v275 + 88) &= ~1u;
            v276 = ui_LayoutAccessor_FindPane_alt2(v274, (__int64)"T_Minus"),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            *(_BYTE*)(v276 + 88) &= ~1u;
          LABEL_362:
            v277 = *(_BYTE*)(*GameData_212ce90[0] + 24);
            if (v268 != 0 &&
                ((*(unsigned __int8*)(v268 + 61) >> v277) & 1) != 0) {
              v278 = *(__int16*)(v268 + 82);
            }
            else {
              v278 = 0;
            }
            if (v269 != 0 &&
                ((*(unsigned __int8*)(v269 + 61) >> v277) & 1) != 0) {
              v279 = *(__int16*)(v269 + 82);
            }
            else {
              v279 = 0;
            }
            MapTerrainInfo_1827f00(v33, 1, v279 + v278, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            if (v268 != 0 &&
                ((*(unsigned __int8*)(v268 + 61) >> v277) & 1) != 0) {
              v280 = *(__int16*)(v268 + 84);
            }
            else {
              v280 = 0;
            }
            if (v269 != 0 &&
                ((*(unsigned __int8*)(v269 + 61) >> v277) & 1) != 0) {
              v281 = *(__int16*)(v269 + 84);
            }
            else {
              v281 = 0;
            }
            MapTerrainInfo_1827f00(v33, 2, v281 + v280, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            if (v268 != 0 &&
                ((*(unsigned __int8*)(v268 + 61) >> v277) & 1) != 0) {
              v282 = *(__int16*)(v268 + 88);
            }
            else {
              v282 = 0;
            }
            if (v269 != 0 &&
                ((*(unsigned __int8*)(v269 + 61) >> v277) & 1) != 0) {
              v283 = *(__int16*)(v269 + 88);
            }
            else {
              v283 = 0;
            }
            v284 = (*(unsigned __int8*)(v268 + 62) |
                    *(unsigned __int8*)(v268 + 63)) == 0 &&
                   *(unsigned __int8*)(*(_QWORD*)(v268 + 48) + 40LL) != 255 &&
                   (*(_BYTE*)(v268 + 216) & 0x40) == 0;
            MapTerrainInfo_1827f00(v33, 3, v283 + v282, v284),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v285 = v268;
            v286 = (1 << v277) & *(unsigned __int8*)(v268 + 61);
            v287 = (1 << v277) & *(unsigned __int8*)(v269 + 61);
            if (v286 != 0) {
              v288 = *(char*)(v285 + 66);
              if (v287 != 0) {
              LABEL_392:
                v289 = *(char*)(v269 + 66);
                goto LABEL_395;
              }
            }
            else {
              v288 = 0;
              if (v287 != 0) {
                goto LABEL_392;
              }
            }
            v289 = 0;
          LABEL_395:
            v290 = v289 + v288;
            v291 = (v289 + v288) >> 31;
            MapTerrainInfo_1827f00(v33, 4, (v289 + v288) & ~v291, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            MapTerrainInfo_1827f00(v33, 5, v290 & v291, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            if (v286 != 0) {
              v292 = *(char*)(v437 + 67);
              if (v287 != 0) {
              LABEL_397:
                v293 = *(char*)(v269 + 67);
                goto LABEL_400;
              }
            }
            else {
              v292 = 0;
              if (v287 != 0) {
                goto LABEL_397;
              }
            }
            v293 = 0;
          LABEL_400:
            v294 = v293 + v292;
            v295 = (v293 + v292) >> 31;
            MapTerrainInfo_1827f00(v33, 6, (v293 + v292) & ~v295, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            MapTerrainInfo_1827f00(v33, 7, v294 & v295, 0),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            v296 = *(_QWORD*)(v437 + 48);
            v297 = *(unsigned __int8*)(v296 + 40);
            if (v297 == 255) {
              v299 = "MID_Sys_NoEntry";
              v448_.v453 = -1;
              v448_.v454 = -1;
              v448_.v455 = -1;
              v448_.v456 = -1;
              v300 = *msg_MessageManager_instance__ptr[0];
              v448_.v457 = -1;
              v448_.v458 = -1;
              v448_.v459 = -1;
              v448_.v460 = -1;
              v448_.v461 = -1;
              v448_.v462 = -1;
              v448_.v463 = -1;
              v448_.v464 = -1;
              v448_.v448 = (__int64 (**)(void))(GameData_212e348 + 2),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v448_.v449 = 0xFFFF0001FFFF0000LL;
            }
            else {
              if (*(unsigned __int8*)(v296 + 33) != 255) {
                v298 = ui_LayoutAccessor_FindTextBox(
                    (__int64*)(v33 + 40), (__int64)"T_Help_MoveType"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v298 != 0) {
                  game_156c5d0(v298, (__int64)&GameData_1a9f09e, 0),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
                LODWORD(v3) = 0;
              LABEL_414:
                v304 = "T_Help_MoveType";
                v305 = GameData_212cfb8[0];
                ui_LayoutAccessor_SetPaneVisible(
                    v33 + 40, (__int64)"T_Help_MoveType", v3),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                v306 = GameRoutine_68e2e0(v437),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                v307 = ui_LayoutAccessor_FindTextBox((__int64*)(v33 + 40),
                                                     (__int64)"T_Help_Gimmick"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if (v307 != 0) {
                  if (v306 != 0) {
                    v308 = (char*)v306;
                  }
                  else {
                    v308 = &GameData_1a9f09e;
                  }
                  game_156c5d0(v307, (__int64)v308, 0),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
                ui_LayoutAccessor_SetPaneVisible(
                    v33 + 40, (__int64)"T_Help_Gimmick", v306 != 0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                v309 = false;
                v310 = *(_QWORD*)(*v305 + 16);
                v311 = *(__int16*)(v310 + 2 * v436 + 14440);
                if ((v311 & 0x8000000000000000LL) == 0) {
                  v312 = *(_QWORD*)(v310 + 8);
                  if (v312 != 0) {
                    v313 = v312 + 144LL * (unsigned int)v311;
                    v309 = ((*(__int64 (**)(__int64))(*(_QWORD*)v313 + 16LL))(
                                v313) &
                            1) != 0 &&
                           (*(__int64 (**)(__int64))(*(_QWORD*)v313 + 224LL))(
                               v313) != 0,
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                  }
                }
                if (v297 != 255) {
                  v314 = !v309;
                  if (*(_QWORD*)(v33 + 184) != 0) {
                    v314 = 1;
                  }
                  if ((v314 & 1) == 0) {
                    v448_.v453 = -1;
                    v448_.v454 = -1;
                    v448_.v455 = -1;
                    v448_.v456 = -1;
                    if ((_DWORD)v3 != 0) {
                      v304 = "T_Help_Gimmick";
                    }
                    v315 = *msg_MessageManager_instance__ptr[0];
                    v448_.v457 = -1;
                    v448_.v458 = -1;
                    v448_.v459 = -1;
                    v448_.v460 = -1;
                    v448_.v461 = -1;
                    v448_.v462 = -1;
                    v448_.v463 = -1;
                    v448_.v464 = -1;
                    v448_.v448 = (__int64 (**)(void))(GameData_212e348 + 2),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                    v448_.v449 = 0xFFFF0001FFFF0000LL;
                    v448_.v450 = (const char**)0xFFFF0004FFFF0002LL;
                    v448_.v451 = 0xFFFF0006FFFF0005LL;
                    v448_.v465 = 8;
                    v448_.v452 = (__int64 (***)(void))0xFFFF0008FFFF0007LL,
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                    v316 =
                        task_a4dbe0(v315, "MTID_H_NoTeleport", 0, &v448_.v448),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                    if (v316 != 0) {
                      v317 = v316;
                      v318 = ui_LayoutAccessor_FindTextBox((__int64*)(v33 + 40),
                                                           (__int64)v304),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                      if (v318 != 0) {
                        game_156c5d0(v318, v317, 0),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                    }
                    LODWORD(v3) = 1;
                    ui_LayoutAccessor_SetPaneVisible(v33 + 40, (__int64)v304,
                                                     1),
                        v342 = COERCE_AS(__typeof__(v342),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v343 = COERCE_AS(__typeof__(v343),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v345 = COERCE_AS(__typeof__(v345),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v346 = COERCE_AS(__typeof__(v346),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                  }
                }
                if (v306 != 0) {
                  v319 = 1;
                }
                else {
                  v319 = v3;
                }
                if (v319 != 0) {
                  v320 = "Help_On";
                }
                else {
                  v320 = "Help_Off";
                }
                LayoutAccessor_1562680(v33 + 40, v320, 0x1.0000000000000p+0f),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                v321 = ui_LayoutAccessor_FindAlignment_alt1(
                    (__int64*)(v33 + 40), (__int64)"A_Help"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                v8 = (_QWORD**)GameData_212d8b0[0];
                v220 = v440;
                if (v321 != 0) {
                  Alignment_56b600(v321),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                  v322 = *(_QWORD*)(v33 + 48);
                  if (v322 != 0) {
                    v323 = std___1___shared_weak_count_lock(v322),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                    if (v323 != 0) {
                      v324 = v323;
                      v325 = *(_QWORD*)(v33 + 40);
                      if (v325 != 0) {
                        ControlCreator_13633c0(v325),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                      if (atomic_fetch_add((atomic_ullong* volatile)(v324 + 8),
                                           0xFFFFFFFFFFFFFFFFLL) == 0) {
                        (*(void (**)(__int64))(*(_QWORD*)v324 + 16LL))(v324),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                        std___1___shared_weak_count___release_weak_alt1(v324),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                    }
                  }
                }
                *(_BYTE*)(v33 + 424) = 1;
              LABEL_448:
                *(_QWORD*)(v33 + 144) = v443;
                if (((v220 | *(unsigned __int8*)(v33 + 425)) & 1) != 0) {
                  *v435 = 0;
                  if (*v8 != nullptr) {
                    game_gameui_18ae960(*v8, 1),
                        v342 = COERCE_AS(__typeof__(v342),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v343 = COERCE_AS(__typeof__(v343),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v345 = COERCE_AS(__typeof__(v345),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v346 = COERCE_AS(__typeof__(v346),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                  }
                  game_map_1827b90((__int64*)v33),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
                v326 = *(_DWORD*)(v33 + 220) == -1 &
                       (signed __int32)*(_DWORD*)(v33 + 428) <= 0;
                v327 = (__int64)*v8;
                v328 = !v326;
                if (v327 != 0) {
                  v328 = ((signed __int32)*(_DWORD*)(v327 + 252) < 1) &
                         (unsigned __int8)v328;
                }
                v329 = v328 ^ ui_LayoutAccessor_IsPaneVisible(
                                  (__int64*)(v33 + 40), (__int64)"L_KeyHelp"),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
                if ((v329 & 1) != 0) {
                  ui_LayoutAccessor_SetPaneVisible(v33 + 40,
                                                   (__int64)"L_KeyHelp", v328),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                  *(_BYTE*)(v33 + 424) = 1;
                }
                if (*v8 != nullptr) {
                  v330 = (signed __int32)*((_DWORD*)*v8 + 63) > 0;
                  if (*(unsigned __int8*)(v33 + 427) == v330) {
                  LABEL_468:
                    if ((*(_BYTE*)(v33 + 424) & 1) != 0 ||
                        *(_DWORD*)(v33 + 432) != 0) {
                      v331 = ui_LayoutAccessor_FindAlignment_alt1(
                          (__int64*)(v33 + 40), (__int64)"A_Skill"),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                      if (v331 != 0) {
                        Alignment_56b600(v331),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                      v332 = ui_LayoutAccessor_FindAlignment_alt1(
                          (__int64*)(v33 + 40), (__int64)"A_PartsList"),
                      v342 = COERCE_AS(__typeof__(v342),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v343 = COERCE_AS(__typeof__(v343),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v345 = COERCE_AS(__typeof__(v345),
                                       PSEUDO_REGISTER(float, "s2", "=w")),
                      v346 = COERCE_AS(__typeof__(v346),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                      if (v332 != 0) {
                        Alignment_56b600(v332),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                      v333 = *(_QWORD*)(v33 + 48);
                      if (v333 != 0) {
                        v334 = std___1___shared_weak_count_lock(v333),
                        v342 = COERCE_AS(__typeof__(v342),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v343 = COERCE_AS(__typeof__(v343),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v345 = COERCE_AS(__typeof__(v345),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v346 = COERCE_AS(__typeof__(v346),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                        if (v334 != 0) {
                          v335 = v334;
                          v336 = *(_QWORD*)(v33 + 40);
                          if (v336 != 0) {
                            ControlCreator_13633c0(v336),
                                v342 = COERCE_AS(
                                    __typeof__(v342),
                                    PSEUDO_REGISTER(float, "s1", "=w")),
                                v343 = COERCE_AS(
                                    __typeof__(v343),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v345 = COERCE_AS(
                                    __typeof__(v345),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v346 = COERCE_AS(
                                    __typeof__(v346),
                                    PSEUDO_REGISTER(float, "s1", "=w"));
                          }
                          if (atomic_fetch_add(
                                  (atomic_ullong* volatile)(v335 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
                            (*(void (**)(__int64))(*(_QWORD*)v335 + 16LL))(
                                v335),
                                v342 = COERCE_AS(
                                    __typeof__(v342),
                                    PSEUDO_REGISTER(float, "s1", "=w")),
                                v343 = COERCE_AS(
                                    __typeof__(v343),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v345 = COERCE_AS(
                                    __typeof__(v345),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v346 = COERCE_AS(
                                    __typeof__(v346),
                                    PSEUDO_REGISTER(float, "s1", "=w"));
                            std___1___shared_weak_count___release_weak_alt1(
                                v335),
                                v342 = COERCE_AS(
                                    __typeof__(v342),
                                    PSEUDO_REGISTER(float, "s1", "=w")),
                                v343 = COERCE_AS(
                                    __typeof__(v343),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v345 = COERCE_AS(
                                    __typeof__(v345),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v346 = COERCE_AS(
                                    __typeof__(v346),
                                    PSEUDO_REGISTER(float, "s1", "=w"));
                          }
                        }
                      }
                      if (v328 != 0) {
                        if (*(_DWORD*)(v33 + 428) != 0) {
                          if (((*(_DWORD*)(v33 + 432) == 0) & ~v329) == 0) {
                            MapTerrainInfo_1824db0_alt1(v33),
                                v342 = COERCE_AS(
                                    __typeof__(v342),
                                    PSEUDO_REGISTER(float, "s1", "=w")),
                                v343 = COERCE_AS(
                                    __typeof__(v343),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v345 = COERCE_AS(
                                    __typeof__(v345),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v346 = COERCE_AS(
                                    __typeof__(v346),
                                    PSEUDO_REGISTER(float, "s1", "=w"));
                            ui_LayoutAccessor_RequestAlignment(
                                (__int64*)(v33 + 40), (__int64)"A_KeyHelp", 1),
                                v342 = COERCE_AS(
                                    __typeof__(v342),
                                    PSEUDO_REGISTER(float, "s1", "=w")),
                                v343 = COERCE_AS(
                                    __typeof__(v343),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v345 = COERCE_AS(
                                    __typeof__(v345),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v346 = COERCE_AS(
                                    __typeof__(v346),
                                    PSEUDO_REGISTER(float, "s1", "=w"));
                            ui_LayoutAccessor_Arrange((__int64*)(v33 + 40)),
                                v342 = COERCE_AS(
                                    __typeof__(v342),
                                    PSEUDO_REGISTER(float, "s1", "=w")),
                                v343 = COERCE_AS(
                                    __typeof__(v343),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v345 = COERCE_AS(
                                    __typeof__(v345),
                                    PSEUDO_REGISTER(float, "s2", "=w")),
                                v346 = COERCE_AS(
                                    __typeof__(v346),
                                    PSEUDO_REGISTER(float, "s1", "=w"));
                            v337 = MapTerrainInfo_18280a0_alt1(
                                (__int64*)(v33 + 40)),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                            if (v337 != 0) {
                              v338 = v337;
                              game_156bc10((void*)((__int64)&v448_.v448), v337),
                                  v342 = COERCE_AS(
                                      __typeof__(v342),
                                      PSEUDO_REGISTER(float, "s1", "=w")),
                                  v343 = COERCE_AS(
                                      __typeof__(v343),
                                      PSEUDO_REGISTER(float, "s2", "=w")),
                                  v345 = COERCE_AS(
                                      __typeof__(v345),
                                      PSEUDO_REGISTER(float, "s2", "=w")),
                                  v346 = COERCE_AS(
                                      __typeof__(v346),
                                      PSEUDO_REGISTER(float, "s1", "=w"));
                              v339 = ui_LayoutAccessor_FindPane_alt2(
                                  (__int64*)(v33 + 40),
                                  (__int64)"L_KeyHelp/Wdw"),
                              v342 =
                                  COERCE_AS(__typeof__(v342),
                                            PSEUDO_REGISTER(float, "s1", "=w")),
                              v343 =
                                  COERCE_AS(__typeof__(v343),
                                            PSEUDO_REGISTER(float, "s2", "=w")),
                              v345 =
                                  COERCE_AS(__typeof__(v345),
                                            PSEUDO_REGISTER(float, "s2", "=w")),
                              v346 =
                                  COERCE_AS(__typeof__(v346),
                                            PSEUDO_REGISTER(float, "s1", "=w"));
                              game_156bc10((void*)((__int64)&v446_.v446), v339),
                                  v342 = COERCE_AS(
                                      __typeof__(v342),
                                      PSEUDO_REGISTER(float, "s1", "=w")),
                                  v343 = COERCE_AS(
                                      __typeof__(v343),
                                      PSEUDO_REGISTER(float, "s2", "=w")),
                                  v345 = COERCE_AS(
                                      __typeof__(v345),
                                      PSEUDO_REGISTER(float, "s2", "=w")),
                                  v346 = COERCE_AS(
                                      __typeof__(v346),
                                      PSEUDO_REGISTER(float, "s1", "=w"));
                              v340 = *(float*)(v338 + 80);
                              v341 =
                                  *(float*)&v446_.v447 - *(float*)&v446_.v446;
                              *(_BYTE*)(v338 + 88) |= 0x10u;
                              *(float*)(v338 + 80) = v340 + v341;
                            }
                          }
                        }
                        else {
                          ui_LayoutAccessor_GetPaneTranslate(
                              (__int64*)(v33 + 40), (__int64)"L_KeyHelp"),
                              v342 =
                                  COERCE_AS(__typeof__(v342),
                                            PSEUDO_REGISTER(float, "s1", "=w")),
                              v343 =
                                  COERCE_AS(__typeof__(v343),
                                            PSEUDO_REGISTER(float, "s2", "=w")),
                              v345 =
                                  COERCE_AS(__typeof__(v345),
                                            PSEUDO_REGISTER(float, "s2", "=w")),
                              v346 =
                                  COERCE_AS(__typeof__(v346),
                                            PSEUDO_REGISTER(float, "s1", "=w"));
                          DWORDn(v448_.v448, sizeof(v448_.v448) / 4 - 1) = v342;
                          LODWORD(v448_.v449) = v343;
                          LODWORD(v448_.v448) = -1063256064;
                          ui_LayoutAccessor_SetPaneTranslate(
                              (__int64*)(v33 + 40), (__int64)"L_KeyHelp",
                              (__int64)&v448_.v448),
                              v342 =
                                  COERCE_AS(__typeof__(v342),
                                            PSEUDO_REGISTER(float, "s1", "=w")),
                              v343 =
                                  COERCE_AS(__typeof__(v343),
                                            PSEUDO_REGISTER(float, "s2", "=w")),
                              v345 =
                                  COERCE_AS(__typeof__(v345),
                                            PSEUDO_REGISTER(float, "s2", "=w")),
                              v346 =
                                  COERCE_AS(__typeof__(v346),
                                            PSEUDO_REGISTER(float, "s1", "=w"));
                        }
                      }
                      if (*(_DWORD*)(v33 + 428) == 0) {
                        v344 = ui_LayoutAccessor_GetPaneTranslate(
                            (__int64*)(v33 + 40), (__int64)"N_Skill"),
                        v342 = COERCE_AS(__typeof__(v342),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v343 = COERCE_AS(__typeof__(v343),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v345 = COERCE_AS(__typeof__(v345),
                                         PSEUDO_REGISTER(float, "s2", "=w")),
                        v346 = COERCE_AS(__typeof__(v346),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                        LODWORD(v448_.v449) = v345;
                        LODWORD(v448_.v448) = LODWORD(v344);
                        *((float*)&v448_.v448 + 1) =
                            v346 + 0x1.a000000000000p+3f;
                        ui_LayoutAccessor_SetPaneTranslate(
                            (__int64*)(v33 + 40), (__int64)"N_Skill",
                            (__int64)&v448_.v448),
                            v342 =
                                COERCE_AS(__typeof__(v342),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v343 =
                                COERCE_AS(__typeof__(v343),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v345 =
                                COERCE_AS(__typeof__(v345),
                                          PSEUDO_REGISTER(float, "s2", "=w")),
                            v346 =
                                COERCE_AS(__typeof__(v346),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                      *(_BYTE*)(v33 + 424) = 0;
                    }
                    if (*(_BYTE*)(v33 + 160) == 1) {
                      *(_QWORD*)(v33 + 152) = v437;
                    }
                    if (*(_BYTE*)(v33 + 176) == 1) {
                      *(_QWORD*)(v33 + 168) = v441;
                    }
                  LABEL_493:
                    v347 = (__int64)*v8;
                    if (*v8 == nullptr) {
                      return;
                    }
                    v348 = *(_QWORD*)(v347 + 152);
                    if (*(_BYTE*)(*v4 + 457) == (v348 != 0)) {
                      goto LABEL_516;
                    }
                    v349 = LayoutAccessor_155fbe0((__int64*)(*v4 + 40),
                                                  "L_KeyHelp"),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                    v350 = v348 != 0 ? 40 : -1;
                    if (v349[2] == 0) {
                      goto LABEL_516;
                    }
                    v351 = v349;
                    v352 = v349[1];
                    if (v352 == 0) {
                      goto LABEL_516;
                    }
                    v353 = std___1___shared_weak_count_lock(v352),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                    if (v353 == 0) {
                      goto LABEL_509;
                    }
                    v354 = *v351;
                    if (*v351 != 0) {
                      LODWORD(v3) = *(unsigned __int8*)(v354 + 24);
                      v355 = v354 + 152;
                      if ((_DWORD)v3 == 0) {
                        v355 = 0;
                      }
                      v356 = v355 != v351[2];
                    }
                    else {
                      v356 = true;
                    }
                    if (atomic_fetch_add((atomic_ullong* volatile)(v353 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
                      v357 = v353;
                      (*(void (**)(__int64))(*(_QWORD*)v353 + 16LL))(v353),
                          v342 = COERCE_AS(__typeof__(v342),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v343 = COERCE_AS(__typeof__(v343),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v345 = COERCE_AS(__typeof__(v345),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v346 = COERCE_AS(__typeof__(v346),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                      std___1___shared_weak_count___release_weak_alt1(v357),
                          v342 = COERCE_AS(__typeof__(v342),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v343 = COERCE_AS(__typeof__(v343),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v345 = COERCE_AS(__typeof__(v345),
                                           PSEUDO_REGISTER(float, "s2", "=w")),
                          v346 = COERCE_AS(__typeof__(v346),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                    }
                    if (!v356) {
                      if ((v3 & 1) == 0) {
                      LABEL_516:
                        *(_BYTE*)(*v4 + 457) = *(_QWORD*)(v347 + 152) != 0;
                        return;
                      }
                    }
                    else {
                    LABEL_509:
                      v358 = v351[1];
                      if (v358 == 0 || *(_QWORD*)(v358 + 8) == -1) {
                        goto LABEL_516;
                      }
                    }
                    v359 = v351[2];
                    if (v359 != 0) {
                      v360 = *(_QWORD*)(v359 + 24);
                      if (v360 != 0) {
                        *(_BYTE*)(v360 + 89) = v350;
                      }
                    }
                    goto LABEL_516;
                  }
                }
                else {
                  if (*(_BYTE*)(v33 + 427) == 0) {
                    goto LABEL_468;
                  }
                  LOBYTE(v330) = 0;
                }
                *(_BYTE*)(v33 + 427) = v330;
                MapTerrainInfo_1824db0_alt1(v33),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                goto LABEL_468;
              }
              if (GameRoutine_1a09d30(*(const char**)(v437 + 8),
                                      GameData_1af737a) != 0) {
                v299 = "MID_Sys_NoWalkingEntry";
              }
              else {
                v299 = "MID_Sys_NoWalkingAndDestroy";
              }
              v448_.v453 = -1;
              v448_.v454 = -1;
              v448_.v455 = -1;
              v448_.v456 = -1;
              v300 = *msg_MessageManager_instance__ptr[0];
              v448_.v457 = -1;
              v448_.v458 = -1;
              v448_.v459 = -1;
              v448_.v460 = -1;
              v448_.v461 = -1;
              v448_.v462 = -1;
              v448_.v463 = -1;
              v448_.v464 = -1;
              v448_.v448 = (__int64 (**)(void))(GameData_212e348 + 2),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              v448_.v449 = 0xFFFF0001FFFF0000LL;
            }
            v448_.v450 = (const char**)0xFFFF0004FFFF0002LL;
            v448_.v451 = 0xFFFF0006FFFF0005LL;
            v448_.v465 = 8;
            v448_.v452 = (__int64 (***)(void))0xFFFF0008FFFF0007LL,
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            v301 = task_a4dbe0(v300, v299, 0, &v448_.v448),
            v342 =
                COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
            v343 =
                COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
            v345 =
                COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
            v346 =
                COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
            if (v301 != 0) {
              v302 = v301;
              v303 = ui_LayoutAccessor_FindTextBox((__int64*)(v33 + 40),
                                                   (__int64)"T_Help_MoveType"),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
              if (v303 != 0) {
                game_156c5d0(v303, v302, 0),
                    v342 = COERCE_AS(__typeof__(v342),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v343 = COERCE_AS(__typeof__(v343),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v345 = COERCE_AS(__typeof__(v345),
                                     PSEUDO_REGISTER(float, "s2", "=w")),
                    v346 = COERCE_AS(__typeof__(v346),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
              }
            }
            LODWORD(v3) = 1;
            goto LABEL_414;
          }
          ui_LayoutAccessor_SetPaneVisible(v33 + 40, (__int64)"Cannon_Icon00",
                                           1),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          goto LABEL_524;
        }
      }
      else {
        *(_DWORD*)(v33 + 192) = 0;
        v223 = *(_WORD*)(v92 + 16) == 0;
      }
      if (v223) {
        v241 = "Type_Terrain1";
      }
      else {
        v241 = "Type_Terrain2";
      }
      LayoutAccessor_1562680(v33 + 40, v241, 0x1.0000000000000p+0f),
          v342 =
              COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
          v343 =
              COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
          v345 =
              COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
          v346 =
              COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      LayoutAccessor_1562060(v33 + 40, (__int64)"T_Terrain00",
                             *(const char**)(v70 + 32)),
          v342 =
              COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
          v343 =
              COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
          v345 =
              COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
          v346 =
              COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v223) {
        goto LABEL_319;
      }
      goto LABEL_318;
    }
    v212 = -1;
    v9 = "L_Skill%02d";
    v213 = GameData_212c880[0];
    while (1) {
      v446_.v446 = game_util_Format("L_Skill%02d", v212 + 1),
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      v446_.v447 = GameRoutine_1a09c70(v446_.v446),
      v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
      v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
      v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
      v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      GameRoutine_1573f80((void*)(&v448_.v448), (__int64*)(v33 + 40),
                          (__int64*)&v446_.v446),
          v342 =
              COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
          v343 =
              COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
          v345 =
              COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
          v346 =
              COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v448_.v449 != 0) {
        v3 = std___1___shared_weak_count_lock(v448_.v449),
        v342 = COERCE_AS(__typeof__(v342), PSEUDO_REGISTER(float, "s1", "=w")),
        v343 = COERCE_AS(__typeof__(v343), PSEUDO_REGISTER(float, "s2", "=w")),
        v345 = COERCE_AS(__typeof__(v345), PSEUDO_REGISTER(float, "s2", "=w")),
        v346 = COERCE_AS(__typeof__(v346), PSEUDO_REGISTER(float, "s1", "=w"));
        v214 = v448_.v448;
        if (v448_.v449 != 0) {
          std___1___shared_weak_count___release_weak_alt1(v448_.v449),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
        }
        if (v3 != 0 && v214 != nullptr) {
          v215 = *(_DWORD*)v210 & 0xFFFLL;
          if ((*(_DWORD*)v210 & 0xFFF) != 0) {
            v216 = (__int64)v214[135];
            *((_DWORD*)v214 + 274) = *(_DWORD*)v210;
            v214[136] = nullptr;
            if (v216 != 0) {
              game_1841930(v216, *(_QWORD*)(*(_QWORD*)(*v213 + 64) + 8 * v215)),
                  v342 = COERCE_AS(__typeof__(v342),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v343 = COERCE_AS(__typeof__(v343),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v345 = COERCE_AS(__typeof__(v345),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                  v346 = COERCE_AS(__typeof__(v346),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
            }
          }
          else {
            v214[136] = nullptr;
            *((_DWORD*)v214 + 274) = 0;
          }
          (*((void (**)(__int64 (**)(void), bool))*v214 + 5))(
              v214, (_DWORD)v215 != 0),
              v342 = COERCE_AS(__typeof__(v342),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v343 = COERCE_AS(__typeof__(v343),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v345 = COERCE_AS(__typeof__(v345),
                               PSEUDO_REGISTER(float, "s2", "=w")),
              v346 = COERCE_AS(__typeof__(v346),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          v4 = GameData_212d560[0];
        LABEL_267:
          if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
            std___1___shared_weak_count___release_weak_alt1(v3),
                v342 = COERCE_AS(__typeof__(v342),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v343 = COERCE_AS(__typeof__(v343),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v345 = COERCE_AS(__typeof__(v345),
                                 PSEUDO_REGISTER(float, "s2", "=w")),
                v346 = COERCE_AS(__typeof__(v346),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
          }
          goto LABEL_269;
        }
        if (v3 != 0) {
          goto LABEL_267;
        }
      }
    LABEL_269:
      if (v212 == 6) {
        v217 = 8;
        v8 = (_QWORD**)GameData_212d8b0[0];
        v93 = v439;
        v92 = v441;
        goto LABEL_279;
      }
      ++v210;
      ++v212;
      if (v210 == v211) {
        v217 = v212 + 1;
        v8 = (_QWORD**)GameData_212d8b0[0];
        v326 = v212 > 6;
        v93 = v439;
        v92 = v441;
        if (v326) {
          goto LABEL_279;
        }
        goto LABEL_275;
      }
    }
  }
}

__int64 MapTerrainInfo_1827f00(__int64 a1, int a2, int a3, char a4)
{
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 result;
  __int64 v11;
  __int64 v12;
  char v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;

  v7 = GameRoutine_155fbe0(a1 + 40, GameData_20e2230[a2]);
  v8 = v7;
  if (a3 != 0 || (a4 & 1) != 0) {
    GameRoutine_155e830(v7, 1);
    if ((unsigned int)(a2 - 4) >= 4 && a2 != 0) {
      v16 = ui_LayoutAccessor_FindPane(v8, "T_Minus");
      *(_BYTE*)(v16 + 88) = *(_BYTE*)(v16 + 88) & 0xFE | (a3 < 0);
      v12 = ui_LayoutAccessor_FindPane(v8, "T_Plus");
      v13 = *(_BYTE*)(v12 + 88) & 0xFE;
      if (a3 > 0) {
        ++v13;
      }
    }
    else {
      v11 = ui_LayoutAccessor_FindPane(v8, "T_Plus");
      *(_BYTE*)(v11 + 88) &= ~1u;
      v12 = ui_LayoutAccessor_FindPane(v8, "T_Minus");
      v13 = *(_BYTE*)(v12 + 88) & 0xFE;
    }
    *(_BYTE*)(v12 + 88) = v13;
    v14 = ui_LayoutAccessor_FindPane(v8, "T_Num");
    if (v14 != 0) {
      v15 = __dynamic_cast(v14, GameData_212d670[0], GameData_212d690, 0);
      if (v15 != 0) {
        GameRoutine_156c910(v15, "%d", 1);
      }
    }
    result = ui_LayoutAccessor_FindAlignment(v8, "A_Num");
    if (result != 0) {
      return Alignment_56b600(result);
    }
  }
  else {
    v9 = ui_LayoutAccessor_FindPane(v7, "T_Plus");
    *(_BYTE*)(v9 + 88) &= ~1u;
    result = ui_LayoutAccessor_FindPane(v8, "T_Minus");
    *(_BYTE*)(result + 88) &= ~1u;
  }
  return result;
}

__int64 MapTerrainInfo_18280a0(__int64 a1)
{
  __int64 result;

  result = ui_LayoutAccessor_FindPane(a1, "Skill_Bg");
  if (result != 0) {
    return __dynamic_cast(result, GameData_212d670[0], GameData_212fc70[0], 0);
  }
  return result;
}

__int64 MapTerrainInfo_Unknown4(_QWORD* a1)
{
  int v2;
  __int64 result;

  v2 = GameRoutine_155ea30(a1 + 5) & 1;
  GameRoutine_155e830(a1 + 5, 0);
  result = GameRoutine_155ea30(a1 + 5);
  if (v2 != (result & 1)) {
    return GameRoutine_1827b90(a1);
  }
  return result;
}

__int64 MapTerrainInfo_1828150(__int64 a1)
{
  int v2;
  __int64 result;

  v2 = GameRoutine_155ea30(a1 + 32) & 1;
  GameRoutine_155e830(a1 + 32, 0);
  result = GameRoutine_155ea30(a1 + 32);
  if (v2 != (result & 1)) {
    return GameRoutine_1827b90((_QWORD*)(a1 - 8));
  }
  return result;
}

__int64 MapTerrainInfo_Unknown5(__int64 result)
{
  __int64 v1;
  int v2;

  if (*(_QWORD*)(result + 152) != 0) {
    v1 = result;
    if (*GameData_212d560[0] == 0 || *(int*)(*GameData_212d560[0] + 16) <= 0) {
      v2 = GameRoutine_155ea30(result + 40) & 1;
      GameRoutine_155e830(v1 + 40, 1);
      result = GameRoutine_155ea30(v1 + 40);
      if (v2 != (result & 1)) {
        *(_BYTE*)(v1 + 425) = 1;
      }
    }
  }
  return result;
}

__int64 MapTerrainInfo_DeletingDestructor(__int64 result)
{
  __int64 v1;
  int v2;

  if (*(_QWORD*)(result + 144) != 0) {
    v1 = result;
    if (*GameData_212d560[0] == 0 || *(int*)(*GameData_212d560[0] + 16) <= 0) {
      v2 = LayoutAccessor_155ea30(result + 32) & 1;
      LayoutAccessor_155e830(v1 + 32, 1);
      result = LayoutAccessor_155ea30(v1 + 32);
      if (v2 != (result & 1)) {
        *(_BYTE*)(v1 + 417) = 1;
      }
    }
  }
  return result;
}

__int64 game_map_MapTerrainInfo_SetSkillIcon_lambda0_Invoke(__int64 result,
                                                            _DWORD* a2)
{
  __int64* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  int v11;
  int v12;
  __int64 v13;
  int v14;
  __int64 v15;
  int* v16;
  __int64 v17;
  int v18;
  __int64 v19;
  int v20;
  int v21;
  int v22;
  __int64 v23;
  __int64 v24;

  v2 = GameData_212c880[0];
  v3 = *(_QWORD*)(*(_QWORD*)(*GameData_212c880[0] + 64) + 8LL * (*a2 & 0xFFF));
  if (v3 != 0 && (*(_WORD*)(v3 + 754) & 0x10) != 0) {
    v4 = *(_QWORD*)(result + 8);
    result = UnitSkillList_84cc00(v4 + 328, a2, 1);
    if ((result & 1) != 0) {
      v5 = *(_QWORD*)(v4 + 360);
      v6 = *(_QWORD*)(v4 + 368);
      *(_QWORD*)(v4 + 408) = 0;
      *(_QWORD*)(v4 + 416) = 0;
      v7 = v6 - v5;
      if ((int)((unsigned __int64)(v6 - v5) >> 2) >= 1) {
        v8 = *v2;
        v9 = (int)(v7 >> 2);
        if (v9 <= 1) {
          v10 = 1;
        }
        else {
          v10 = (int)(v7 >> 2);
        }
        if (v9 >= 2) {
          v16 = (int*)(v5 + 4);
          v11 = 0;
          v12 = 0;
          v13 = 0;
          v14 = 0;
          v15 = 0;
          do {
            v15 += 2;
            v17 = *(_QWORD*)(*(_QWORD*)(v8 + 64) + 8LL * (*(v16 - 1) & 0xFFF));
            v18 = v14 | (1 << *(_BYTE*)(v17 + 104));
            *(_WORD*)(v4 + 408) = v18;
            v19 = (1LL << *(_BYTE*)(v17 + 250)) | v13;
            *(_QWORD*)(v4 + 416) = v19;
            v20 = (1 << *(_BYTE*)(v17 + 115)) | v12;
            *(_DWORD*)(v4 + 412) = v20;
            v21 = *(unsigned __int16*)(*(_QWORD*)(v17 + 24) + 1064LL) | v11;
            *(_WORD*)(v4 + 410) = v21;
            v22 = *v16;
            v16 += 2;
            v23 = *(_QWORD*)(*(_QWORD*)(v8 + 64) + 8LL * (v22 & 0xFFF));
            v14 = v18 | (1 << *(_BYTE*)(v23 + 104));
            *(_WORD*)(v4 + 408) = v14;
            v13 = (1LL << *(_BYTE*)(v23 + 250)) | v19;
            *(_QWORD*)(v4 + 416) = v13;
            v12 = (1 << *(_BYTE*)(v23 + 115)) | v20;
            *(_DWORD*)(v4 + 412) = v12;
            result = *(unsigned __int16*)(*(_QWORD*)(v23 + 24) + 1064LL);
            v11 = result | v21;
            *(_WORD*)(v4 + 410) = v11;
          } while ((v10 & 0x7FFFFFFFFFFFFFFELL) != v15);
        }
        else {
          LOWORD(v11) = 0;
          v12 = 0;
          v13 = 0;
          LOWORD(v14) = 0;
          v15 = 0;
        }
        if ((v10 & 1) != 0) {
          v24 = *(_QWORD*)(*(_QWORD*)(v8 + 64) +
                           8LL * (*(_DWORD*)(v5 + 4 * v15) & 0xFFF));
          *(_WORD*)(v4 + 408) = v14 | (1 << *(_BYTE*)(v24 + 104));
          *(_QWORD*)(v4 + 416) = (1LL << *(_BYTE*)(v24 + 250)) | v13;
          *(_DWORD*)(v4 + 412) = (1 << *(_BYTE*)(v24 + 115)) | v12;
          *(_WORD*)(v4 + 410) = *(_WORD*)(*(_QWORD*)(v24 + 24) + 1064LL) | v11;
        }
      }
    }
  }
  return result;
}

__int64 game_map_MapTerrainInfo_SetSkillIcon_lambda1_Invoke(__int64 a1,
                                                            __int64 a2)
{
  __int64 v2;
  __int64 result;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  int v11;
  __int64 v12;
  int v13;
  __int64 v14;
  int* v15;
  __int64 v16;
  int v17;
  __int64 v18;
  int v19;
  int v20;
  int v21;
  __int64 v22;
  __int64 v23;

  v2 = *(_QWORD*)(a1 + 8);
  result = UnitSkillList_844040(a2, **(_QWORD**)(a1 + 16));
  if ((result & 1) != 0) {
    result = UnitSkillList_84cc00(v2 + 328, (_DWORD*)a2, 1);
    if ((result & 1) != 0) {
      v4 = *(_QWORD*)(v2 + 360);
      v5 = *(_QWORD*)(v2 + 368);
      *(_QWORD*)(v2 + 408) = 0;
      *(_QWORD*)(v2 + 416) = 0;
      v6 = v5 - v4;
      if ((int)((unsigned __int64)(v5 - v4) >> 2) >= 1) {
        v7 = (int)(v6 >> 2);
        if (v7 <= 1) {
          v8 = 1;
        }
        else {
          v8 = (int)(v6 >> 2);
        }
        v9 = *GameData_212c880[0];
        if (v7 >= 2) {
          v15 = (int*)(v4 + 4);
          v10 = 0;
          v11 = 0;
          v12 = 0;
          v13 = 0;
          v14 = 0;
          do {
            v14 += 2;
            v16 = *(_QWORD*)(*(_QWORD*)(v9 + 64) + 8LL * (*(v15 - 1) & 0xFFF));
            v17 = v13 | (1 << *(_BYTE*)(v16 + 104));
            *(_WORD*)(v2 + 408) = v17;
            v18 = (1LL << *(_BYTE*)(v16 + 250)) | v12;
            *(_QWORD*)(v2 + 416) = v18;
            v19 = (1 << *(_BYTE*)(v16 + 115)) | v11;
            *(_DWORD*)(v2 + 412) = v19;
            v20 = *(unsigned __int16*)(*(_QWORD*)(v16 + 24) + 1064LL) | v10;
            *(_WORD*)(v2 + 410) = v20;
            v21 = *v15;
            v15 += 2;
            v22 = *(_QWORD*)(*(_QWORD*)(v9 + 64) + 8LL * (v21 & 0xFFF));
            v13 = v17 | (1 << *(_BYTE*)(v22 + 104));
            *(_WORD*)(v2 + 408) = v13;
            v12 = (1LL << *(_BYTE*)(v22 + 250)) | v18;
            *(_QWORD*)(v2 + 416) = v12;
            v11 = (1 << *(_BYTE*)(v22 + 115)) | v19;
            *(_DWORD*)(v2 + 412) = v11;
            result = *(unsigned __int16*)(*(_QWORD*)(v22 + 24) + 1064LL);
            v10 = result | v20;
            *(_WORD*)(v2 + 410) = v10;
          } while ((v8 & 0x7FFFFFFFFFFFFFFELL) != v14);
        }
        else {
          LOWORD(v10) = 0;
          v11 = 0;
          v12 = 0;
          LOWORD(v13) = 0;
          v14 = 0;
        }
        if ((v8 & 1) != 0) {
          v23 = *(_QWORD*)(*(_QWORD*)(v9 + 64) +
                           8LL * (*(_DWORD*)(v4 + 4 * v14) & 0xFFF));
          *(_WORD*)(v2 + 408) = v13 | (1 << *(_BYTE*)(v23 + 104));
          *(_QWORD*)(v2 + 416) = (1LL << *(_BYTE*)(v23 + 250)) | v12;
          *(_DWORD*)(v2 + 412) = (1 << *(_BYTE*)(v23 + 115)) | v11;
          *(_WORD*)(v2 + 410) = *(_WORD*)(*(_QWORD*)(v23 + 24) + 1064LL) | v10;
        }
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
