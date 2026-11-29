#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

_QWORD* GameRoutine_64df20(_QWORD*, __int64, unsigned __int64);
_QWORD* snd_coef_BiQuadCoef_setType(_QWORD* result, unsigned int);
__attribute__((swiftcall)) void EventManager_cbbf20(PSEUDO_X8, __int64 result,
                                                    __int64, unsigned __int64);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void LocatorDispos_db1ce0(PSEUDO_X8,
                                                     unsigned __int8* result);
__attribute__((swiftcall)) void LocatorDispos_db1e20(PSEUDO_X8,
                                                     __int64* result);
__attribute__((swiftcall)) void LocatorDispos_db2800(PSEUDO_X8,
                                                     unsigned __int8*);
__attribute__((swiftcall)) void game_e99570(PSEUDO_X8, __int64***);
__attribute__((swiftcall)) void
    game_hub_GlobalHashUtil_FindFacilityList(PSEUDO_X8);
__attribute__((swiftcall)) void game_hub_d80c00(PSEUDO_X8, _QWORD*);
__attribute__((swiftcall)) void game_hub_f7a7a0(PSEUDO_X8, unsigned __int8**);
__int64** GameRoutine_f7db00(__int64**, __int64);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64* game_8224a0(unsigned __int8);
__int64* game_hub_f77560(__int64, unsigned __int8*);
__int64 AreaGaya_ff8f70(__int64 result, __int64*, __int64**);
__int64 GameRoutine_1a0b940(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0ba50(__int64, int, unsigned __int64);
__int64 GameRoutine_60a020(__int64, const char*);
__int64 GameRoutine_d80dc0(__int64 result, __int64*);
__int64 GameRoutine_dfffe0(_QWORD*, __int64, unsigned __int64);
__int64 GameRoutine_f71d40(__int64, __int64, __int64);
__int64 GameRoutine_f7bbf0(__int64*, __int64*);
__int64 GameRoutine_f7dc20(__int64*, __int64);
__int64 GameRoutine_f7de90(__int64, __int64*);
__int64 GameRoutine_fb1ed0(__int64 result, __int64);
__int64 GameSubquestData_1256ec0(_QWORD*, char);
__int64 GameSubquestData_125b8e0(_QWORD*, __int64, unsigned __int8);
__int64 GlobalHashUtil_ff21e0(__int64);
__int64 HubCharacterNatives_cadba0(__int64);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LocatorDispos_db2560(__int64, unsigned __int8*);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 Manager_d540c0();
__int64 MapMiniMap_18e9a40(__int64);
__int64 WarpChip_1126960(__int64 result, _QWORD*, __int64, __int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_cmdbtl_ea5e20(__int64 result, __int64*, __int64*,
                           unsigned __int64);
__int64 game_hub_d6b220(__int64, float32x4_t*, double, double);
__int64 game_hub_dfb3f0(_QWORD*);
__int64 game_hub_f71cb0(__int64, int);
__int64 game_hub_f71fc0(__int64, __int64, __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneScale(__int64 result, __int64, _QWORD*);
__int64 ui_LayoutAccessor_SetPaneSize(__int64 result, __int64, float, float);
__int64 ui_LayoutAccessor_SetScale(__int64 result, _QWORD*);
bool game_hub_d5b4e0(__int64);
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN GameData_21a6130;
extern __int128 GameData_1a831c0;
extern __int128 GameData_21a6120;
extern __int64 (*GameData_1ff7988[])();
extern __int64 (*GameData_1fffc28[])();
extern __int64* GameData_212c790;
extern __int64* GameData_212ce98[2];
extern __int64* GameData_212cfc0[10];
extern __int64* GameData_212cfc8[9];
extern __int64* GameData_212d458[7];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212ebb0[7];
extern __int64* GameData_212ebc0[5];
extern __int64* GameData_212ebe0;
extern __int64* GameData_212eec0[4];
extern __int64* GameData_212ef18[2];
extern __int64* GameData_2130178[20];
extern __int64* GameData_2130188[18];
extern __int64 GameData_212c7b0[11];
extern __int64 GameData_212d020[5];
extern __int64 GameData_212d0d8;
extern __int64 GameData_212dbb8[9];
extern __int64 GameData_212dc68;
extern __int64 GameData_212ec00;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 ui_Manager_instance_;
extern char GameData_1a9f09e;
extern char GameData_21caa70;
extern int GameData_1c1b6f8[8];
float GameRoutine_1a09fb0(float);
float GameRoutine_1a09fc0(float);
float GameRoutine_1a0a6a0(float, float);
float ui_LayoutAccessor_GetPaneScale(__int64*, __int64);
float ui_LayoutAccessor_GetPaneSize(__int64*, __int64);
float ui_LayoutAccessor_SetTranslate(__int64*, __int64);
int GameRoutine_1a09cf0(__int64, __int64, unsigned __int64);
int __cxa_guard_acquire(__int64);
unsigned __int64 GameRoutine_1a09c70(const char*);
unsigned int* Pane_58fac0(__int64, __int64);
unsigned int* game_gmap_SpotMgr_FindSpot(unsigned int* result);
unsigned int* game_gmap_SpotMgr_GetCurrentSpot();
void AreaGaya_ff9140(_QWORD*, _QWORD*);
void EventManager_cbc720(__int64, __int64, __int64);
void GameRoutine_6b7aa0(__int64, __int64*, __int64*, unsigned __int64);
void GameRoutine_f7bc40(__int64);
void GameRoutine_f7e580(__int64);
void GameRoutine_f7e700(__int64);
void GameSubquestData_125a1a0(__int64, __int64*, __int64, char);
void __attribute__((noreturn)) GameRoutine_60a210();
void __attribute__((noreturn)) GameRoutine_60a310();
void __attribute__((noreturn)) GameRoutine_64aa00();
void __attribute__((noreturn)) GameRoutine_8123d0();
void __attribute__((noreturn)) GameRoutine_cdcc10();
void __attribute__((noreturn)) GameRoutine_da89a0();
void __attribute__((noreturn)) GameRoutine_e66f60();
void __attribute__((noreturn)) GameRoutine_f7df90();
void __attribute__((noreturn)) GameRoutine_f7e4c0();
void __attribute__((noreturn)) GameRoutine_ff97c0();
void __attribute__((noreturn)) GameRoutine_ff97e0();
void __attribute__((noreturn)) String_60a1d0();
void __cxa_guard_release(__int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
_QWORD* memory_16d9b0(__int64 a1, int a2);
_QWORD* memory_16ed70(__int64 a1, int a2);
__int64 memory_173fc0(__int64 result, char a2);
_QWORD* memory_176550(__int64 a1, int a2);
void __attribute__((noreturn)) memory_d28ba0();
void memory_d464e0(__int64 a1);
void memory_f72f60(__int64* a1);
void memory_ff7c00(unsigned __int64 a1, _DWORD* a2);
void memory_10042c0(__int64 a1, __int64* a2, __int64* a3);
void __attribute__((noreturn)) memory_10e1fd0();
void __attribute__((noreturn)) memory_1874a20();
void memory_18e8280(__int64 a1, int a2);

_QWORD* memory_16d9b0(__int64 a1, int a2)
{
  return snd_coef_BiQuadCoef_setType(
      *(_QWORD**)(*(_QWORD*)(a1 + 104) + 8LL * a2 + 8), 0);
}

_QWORD* memory_16ed70(__int64 a1, int a2)
{
  return snd_coef_BiQuadCoef_setType(
      *(_QWORD**)(*(_QWORD*)(a1 + 104) + 8LL * a2 + 8), 0);
}

__int64 memory_173fc0(__int64 result, char a2)
{
  *(_BYTE*)(result + 112) = a2;
  return result;
}

_QWORD* memory_176550(__int64 a1, int a2)
{
  return snd_coef_BiQuadCoef_setType(
      *(_QWORD**)(*(_QWORD*)(a1 + 104) + 8LL * a2 + 8), 0);
}

void __attribute__((noreturn)) memory_d28ba0() { __udf(0x8002u); }

void memory_d464e0(__int64 a1)
{
  __int64 v1;
  __int64 v3;
  __int64* v4;
  __int64 v5;
  unsigned int v6;
  __int64* v7;
  unsigned __int64 v8;
  bool v9;
  unsigned __int64 v10;
  char* v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 i;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  struct {
    _QWORD v27[2];
    __int64 v28;
  } v27_;
  struct {
    __int64 v29;
    unsigned __int64 v30;
    char* v31;
    __int64 v32;
    __int64 v33;
  } v29_;
  _BYTE v34[32];

  v1 = *(_QWORD*)(a1 + 48);
  *(_WORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 40) = 0;
  *(_QWORD*)(a1 + 48) = 0;
  *(_QWORD*)(a1 + 24) = 0;
  *(_QWORD*)(a1 + 32) = 0xFFFFFFFE00000000LL;
  if (v1 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v1 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v1 + 16LL))(v1);
    std___1___shared_weak_count___release_weak(v1);
  }
  v3 = *(_QWORD*)(a1 + 56);
  v4 = (__int64*)(a1 + 160);
  *(_QWORD*)(a1 + 80) = 0;
  LOWORD(v27_.v27[0]) = 0;
  LOWORD(v29_.v29) = 0;
  LODWORD(v29_.v32) = 0;
  BYTE4(v29_.v32) = 0;
  v29_.v33 = 0;
  memset(&v34[4], 0, 28);
  *(_QWORD*)(a1 + 64) = v3;
  *(_DWORD*)v34 = 1065353216;
  if ((_QWORD*)(a1 + 160) != v27_.v27) {
    if ((*(_BYTE*)v4 & 1) != 0) {
      SpineModel_64dde0(v4, (__int64)v27_.v27 + 1, 0);
      v6 = (unsigned __int8)v29_.v29;
    }
    else {
      v5 = v27_.v27[1];
      v6 = 0;
      *v4 = v27_.v27[0];
      *(_QWORD*)(a1 + 168) = v5;
      *(_QWORD*)(a1 + 176) = v27_.v28;
    }
    v7 = (__int64*)(a1 + 184);
    if ((*(_BYTE*)(a1 + 184) & 1) != 0) {
      v9 = (v6 & 1) == 0;
      v10 = v6 >> 1;
      if (v9) {
        v11 = (char*)&v29_.v29 + 1;
      }
      else {
        v11 = v29_.v31;
      }
      if (v9) {
        v12 = v10;
      }
      else {
        v12 = v29_.v30;
      }
      SpineModel_64dde0(v7, (__int64)v11, v12);
    }
    else if ((v6 & 1) != 0) {
      GameRoutine_64df20(v7, (__int64)v29_.v31, v29_.v30);
    }
    else {
      v8 = v29_.v30;
      *v7 = v29_.v29;
      *(_QWORD*)(a1 + 192) = v8;
      *(_QWORD*)(a1 + 200) = v29_.v31;
    }
  }
  v13 = *(_QWORD*)&v34[8];
  *(_QWORD*)(a1 + 224) = *(_QWORD*)v34;
  *(_QWORD*)(a1 + 232) = v13;
  v14 = *(_QWORD*)&v34[24];
  *(_QWORD*)(a1 + 240) = *(_QWORD*)&v34[16];
  *(_QWORD*)(a1 + 248) = v14;
  v15 = v29_.v33;
  *(_QWORD*)(a1 + 208) = v29_.v32;
  *(_QWORD*)(a1 + 216) = v15;
  if ((v29_.v29 & 1) != 0 && v29_.v31 != nullptr) {
    v16 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v16 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v16,
                                  (__int64)v29_.v31);
  }
  if ((v27_.v27[0] & 1) != 0 && v27_.v28 != 0) {
    v17 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v17 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v17,
                                  v27_.v28);
  }
  v18 = *(_QWORD*)(a1 + 256);
  for (i = *(_QWORD*)(a1 + 264); i != v18; i -= 16) {
    v20 = *(_QWORD*)(i - 8);
    if (v20 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
      std___1___shared_weak_count___release_weak(v20);
    }
  }
  v21 = *(_QWORD*)(a1 + 288);
  *(_QWORD*)(a1 + 264) = v18;
  *(_QWORD*)(a1 + 280) = 0;
  *(_QWORD*)(a1 + 288) = 0;
  if (v21 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v21 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v21 + 16LL))(v21);
    std___1___shared_weak_count___release_weak(v21);
  }
  v22 = *(_QWORD*)(a1 + 304);
  *(_QWORD*)(a1 + 296) = 0;
  *(_QWORD*)(a1 + 304) = 0;
  if (v22 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22);
    std___1___shared_weak_count___release_weak(v22);
  }
  v23 = *(_QWORD*)(a1 + 320);
  *(_QWORD*)(a1 + 312) = 0;
  *(_QWORD*)(a1 + 320) = 0;
  if (v23 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
    std___1___shared_weak_count___release_weak(v23);
  }
  v24 = *(_QWORD*)(a1 + 336);
  *(_QWORD*)(a1 + 328) = 0;
  *(_QWORD*)(a1 + 336) = 0;
  if (v24 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v24 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v24 + 16LL))(v24);
    std___1___shared_weak_count___release_weak(v24);
  }
  if (*(_BYTE*)(a1 + 348) == 1) {
    *(_BYTE*)(a1 + 348) = 0;
  }
  *(_QWORD*)(a1 + 352) = 0;
  *(_QWORD*)(a1 + 368) = 0;
  *(_DWORD*)(a1 + 376) = 0;
  *(_QWORD*)(a1 + 357) = 0;
  if ((*(_BYTE*)(a1 + 384) & 1) != 0) {
    v25 = *(_QWORD*)(a1 + 400);
    if (v25 != 0) {
      v26 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v26 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v26, v25);
    }
  }
  *(_QWORD*)(a1 + 400) = 0;
  *(_QWORD*)(a1 + 408) = 0;
  *(_QWORD*)(a1 + 384) = 0;
  *(_QWORD*)(a1 + 392) = 0;
}

void memory_f72f60(__int64* a1)
{

#pragma clang fp contract(off)
  _QWORD* v2;
  __int64 v3;
  _QWORD* v4;
  __int64 v5;
  __int64* v6;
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
  char v21;
  __int64 v22;
  __int64 v23;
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
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  char v38;
  __int64 v39;
  __int64 v40;
  int v41;
  int v42;
  unsigned __int8** v43;
  unsigned __int8** v44;
  unsigned __int64 v45;
  unsigned __int8* v46;
  char* v47;
  __int64 v48;
  int v49;
  __int64 v50;
  unsigned __int8** v51;
  char* v52;
  char* v53;
  unsigned __int64 v54;
  unsigned __int64 v55;
  char* v56;
  __int64 v57;
  unsigned __int8* v58;
  __int64* v59;
  __int64* v60;
  unsigned __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64* v64;
  __int64 v65;
  int v66;
  __int64* v67;
  __int64* v68;
  __int64 v69;
  __int64 v70;
  unsigned int* v71;
  __int64 v72;
  __int64* v73;
  __int64* v74;
  __int64 v75;
  unsigned __int64 v76;
  unsigned __int64 v77;
  __int64* v78;
  __int64* v79;
  __int64 v80;
  unsigned int* v81;
  __int64 v82;
  __int64 v83;
  unsigned __int64 v84;
  unsigned __int64 v85;
  char* v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  unsigned __int8* v90;
  __int64 v91;
  __int64 v92;
  unsigned __int8* v93;
  unsigned __int64 v94;
  unsigned __int64 v95;
  char v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64** v102;
  unsigned __int64 v103;
  unsigned __int64 v104;
  unsigned __int64 v105;
  unsigned __int64 v106;
  unsigned __int64 v107;
  __int64 v108;
  __int64 v109;
  char v110;
  unsigned __int64 v111;
  __int64** v112;
  int v113;
  __int64 v114;
  __int64 v115;
  char* v116;
  unsigned __int64 v117;
  __int64 v118;
  char v119;
  int v120;
  __int64 v121;
  __int64 v122;
  __int64* v123;
  __int64 v124;
  __int64 v125;
  __int64* v126;
  __int64 v127;
  __int64 v128;
  __int64 v129;
  __int64 v130;
  __int64 v131;
  __int64 v132;
  __int64 v133;
  char v134;
  _QWORD* v135;
  __int64 v136;
  __int64 v137;
  int v138;
  _QWORD* v139;
  _QWORD* v140;
  __int64 v141;
  __int64 v142;
  __int64 v143;
  _QWORD* v144;
  __int64 v145;
  __int64 v146;
  __int64 v147;
  __int64 v148;
  __int64 v149;
  __int64 v150;
  __int64 v151;
  __int64 v152;
  __int64 v153;
  __int64 v154;
  __int64 v155;
  __int64 v156;
  __int64 v157;
  __int64 v158;
  char v159;
  __int64 v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v164;
  unsigned __int64 v165;
  unsigned __int64 v166;
  char v167;
  __int64 v168;
  __int64 v169;
  __int64 v170;
  __int64 v171;
  __int64 v172;
  __int64 v173;
  unsigned __int64 v174;
  __int64* v175;
  __int64* v176;
  __int64 v177;
  _QWORD* v178;
  __int64 v179;
  _QWORD* v180;
  __int64 v181;
  __int64 v182;
  __int64 v183;
  __int64 v184;
  __int64 v185;
  unsigned __int8 v186;
  __int64 v187;
  unsigned __int64* v188;
  unsigned __int8* v189;
  unsigned __int64 v190;
  unsigned __int64 v191;
  __int64 v192;
  char v193;
  __int64* v194;
  __int64 v195;
  __int64 v196;
  __int64 v197;
  __int64 v198;
  __int64 v199;
  __int64 v200;
  __int64 v201;
  char v202;
  __int64 v203;
  __int64 v204;
  __int64 v205;
  unsigned __int64 v206;
  char* v207;
  _QWORD* v208;
  _QWORD* v209;
  __int64* v210;
  __int64* v211;
  unsigned __int64 v212;
  __int64* v213;
  __int64 v214;
  __int64 v215;
  _QWORD* v216;
  __int64* v217;
  __int64 v218;
  __int64 v219;
  _QWORD* v220;
  _QWORD* v221;
  _QWORD* v222;
  __int64 v223;
  __int64 v224;
  int v225;
  unsigned __int64 v226;
  __int64 v227;
  unsigned __int64 v228;
  unsigned __int8* v229;
  unsigned __int64 v230;
  unsigned __int64 v231;
  unsigned __int8* v232;
  unsigned __int8* v233;
  __int64 v234;
  unsigned __int8* v235;
  unsigned __int8* v236;
  __int64 v237;
  unsigned __int8 v238;
  unsigned __int8* v239;
  __int64 v240;
  __int64 v241;
  int v242;
  unsigned __int8* v243;
  unsigned __int8* v244;
  __int64 v245;
  __int64 v246;
  unsigned __int8* v247;
  unsigned __int8* v248;
  __int64 v249;
  __int64 v250;
  unsigned __int8* v251;
  __int64 v252;
  __int64 v253;
  __int64 v254;
  __int64 v255;
  __int64 v256;
  __int64 v257;
  __int64 v258;
  __int64 v259;
  __int64 v260;
  __int64 v261;
  __int64 v262;
  char v263;
  __int64 v264;
  __int64 v265;
  __int64 v266;
  float32x4_t** v267;
  _QWORD* v268;
  __int64 v269;
  __int64 v270;
  __int64 v271;
  __int64 v272;
  __int64 v273;
  _QWORD* v274;
  _QWORD* v275;
  __int64* v276;
  __int64 v277;
  unsigned __int64 v278;
  __int64* v279;
  unsigned __int64 v280;
  __int64 v281;
  __int64 v282;
  __int64 v283;
  _QWORD* v284;
  __int64 v285;
  unsigned __int64 v286;
  unsigned __int64 v287;
  __int64 v288;
  __int64 v289;
  __int64 v290;
  __int64 v291;
  unsigned __int64 v292;
  __int64 v293;
  __int64 v294;
  float32x4_t* v295;
  char v296;
  __int64* v297;
  __int64* v298;
  __int64 v299;
  __int64* v300;
  __int64 v301;
  __int64 v302;
  unsigned __int64 v303;
  unsigned __int64 v304;
  unsigned __int64 v305;
  __int64 v306;
  float32x4_t* v307;
  unsigned __int64 v308;
  int v309;
  __int64* v310;
  __int64* v311;
  __int64 v312;
  __int64* v313;
  __int64 v314;
  __int64 v315;
  __int64 v316;
  __int64 v317;
  unsigned __int64 v318;
  int v319;
  unsigned __int64 v320;
  __int64 v321;
  __int64* v322;
  unsigned __int8* v323;
  __int64 v324;
  int v325;
  unsigned __int64 v326;
  int v327;
  __int64* v328;
  unsigned __int64 v329;
  __int64 v330;
  __int64 v331;
  __int64 v332;
  __int64 v333;
  __int64 v334;
  char v335;
  _QWORD* v336;
  __int64 v337;
  __int64 v338;
  int v339;
  _QWORD* v340;
  _QWORD* v341;
  __int64 v342;
  __int64 v343;
  __int64 v344;
  _QWORD* v345;
  __int64 v346;
  __int64 v347;
  __int64 v348;
  __int64 v349;
  __int64 v350;
  __int64 v351;
  __int64 v352;
  __int64 v353;
  __int64 v354;
  __int64 v355;
  __int64 v356;
  __int64 v357;
  __int64 v358;
  __int64 v359;
  char v360;
  __int64 v361;
  __int64 v362;
  __int64 v363;
  __int64 v364;
  __int64 v365;
  __int64 v366;
  __int64 v367;
  __int64 v368;
  __int64 v369;
  char v370;
  __int64 v371;
  __int64 v372;
  __int64 v373;
  __int64 v374;
  _QWORD* v375;
  _QWORD* v376;
  __int64* v377;
  unsigned __int64 v378;
  __int64 v379;
  unsigned __int8** v380;
  unsigned __int8** v381;
  unsigned __int8* v382;
  unsigned __int8* v383;
  __int64* v384;
  unsigned __int64 v385;
  __int64 v386;
  __int64 v387;
  unsigned __int8** v388;
  unsigned __int8** v389;
  unsigned __int8* v390;
  unsigned __int8* v391;
  __int64* v392;
  unsigned __int64 v393;
  __int64 v394;
  __int64 v395;
  unsigned __int8** v396;
  unsigned __int8** v397;
  unsigned __int8* v398;
  unsigned __int8* v399;
  __int64* v400;
  unsigned __int64 v401;
  __int64 v402;
  __int64 v403;
  unsigned __int64 v404;
  unsigned __int8** v405;
  __int64* v406;
  __int64* v407;
  unsigned __int8* v408;
  __int64 v409;
  __int64 v410;
  __int64* v411;
  unsigned __int64 v412;
  __int64* v413;
  __int64 v414;
  __int64* v415;
  __int64 v416;
  __int64 v417;
  __int64 v418;
  unsigned __int64 v419;
  __int64* v420;
  __int64* v421;
  __int64 v422;
  __int64 v423;
  __int64 v424;
  __int64 v425;
  __int64 v426;
  int v427;
  __int64 v428;
  __int64 v429;
  __int64 v430;
  __int64 v431;
  __int64 v432;
  __int64 v433;
  __int64 v434;
  __int64 v435;
  __int64 v436;
  __int64* v437;
  __int64* v438;
  __int64 v439;
  __int64 v440;
  __int64 v441;
  __int64 v442;
  __int64 v443;
  _QWORD* j;
  __int64 v445;
  __int64 v446;
  unsigned __int64 v447;
  __int64 v448;
  __int64 v449;
  __int64 v450;
  _QWORD* v451;
  _QWORD* v452;
  _QWORD* v453;
  unsigned __int64 v454;
  unsigned __int64 v455;
  __int64 v456;
  __int64 v457;
  __int64 v458;
  __int64 v459;
  unsigned __int64 v460;
  __int128 v461;
  __int64* v462;
  __int64* v463;
  __int64 v464;
  __int64 v465;
  unsigned __int64 v466;
  _QWORD* v467;
  __int64 v468;
  __int64* v469;
  __int64* v470;
  __int64* v471;
  _QWORD* v472;
  _QWORD* v473;
  __int64 v474;
  __int64 v475;
  __int64 v476;
  _BOOL4 v477;
  unsigned __int64 v478;
  __int64 v479;
  __int64 v480;
  __int64 v481;
  __int64 v482;
  _BOOL4 v483;
  __int64 v484;
  __int128* v485;
  unsigned __int64 v486;
  bool v487;
  unsigned __int64 v488;
  __int64 v489;
  unsigned __int64 v490;
  __int64 v491;
  unsigned __int64 v492;
  __int64 v493;
  _QWORD* v494;
  _QWORD* v495;
  _QWORD* v496;
  _QWORD* v497;
  _QWORD* v498;
  _QWORD* v499;
  _QWORD* v500;
  __int64 v501;
  __int64 v502;
  __int64 v503;
  unsigned __int64 v504;
  bool v505;
  unsigned __int64 v506;
  __int64 v507;
  unsigned __int64 v508;
  __int64 v509;
  __int64 v510;
  unsigned __int64 v511;
  __int64 v512;
  __int128* v513;
  __int64 v514;
  unsigned __int64* v515;
  unsigned __int64 v516;
  __int64 v517;
  __int64 v518;
  float32x4_t* v519;
  __int64 v520;
  __int64* v521;
  int16x4_t v522;
  char v523;
  float32x4_t v524;
  __int64 v525;
  char* v526;
  __int64 v527;
  unsigned __int64 v528;
  __int64 v529;
  unsigned __int64 v530;
  __int64 v531;
  __int64* v532;
  signed __int64 v533;
  char* v534;
  unsigned __int64 v535;
  __int64 v536;
  __int64 v537;
  __int64* v538;
  unsigned __int32 v539;
  unsigned __int8 v540;
  __int64 v541;
  __int64 v542;
  __int64 v543;
  bool v544;
  __int64 v545;
  float32x4_t** v546;
  unsigned __int64 v547;
  __int64 v548;
  _QWORD* v549;
  __int64 v550;
  signed __int64 v551;
  __int64 v552;
  unsigned __int64 v553;
  __int64 v554;
  unsigned __int64 v555;
  __int64 v556;
  float32x4_t** v557;
  __int64* v558;
  unsigned __int64 v559;
  __int64 v560;
  __int64 v561;
  __int64 v562;
  __int64 v563;
  __int64 v564;
  __int64 v565;
  __int64 v566;
  __int64 v567;
  __int64 v568;
  __int64 v569;
  __int64* v570;
  unsigned __int64 v571;
  __int64 v572;
  __int64* v573;
  unsigned __int8* v574;
  __int64 v575;
  __int64 v576;
  __int64 v577;
  __int64 v578;
  __int64 v579;
  __int64 v580;
  __int64* v581;
  __int64 v582;
  __int64 v583;
  __int64 v584;
  __int64 v585;
  __int64 v586;
  char v587;
  __int64 v588;
  __int64 v589;
  __int64 v590;
  __int64 v591;
  unsigned __int8** v592;
  __int64 v593;
  unsigned __int8* v594;
  __int64* v595;
  __int64* v596;
  __int64* v597;
  __int64 v598;
  char v599;
  __int64 v600;
  __int64 v601;
  __int64 v602;
  __int64 v603;
  __int64* v604;
  __int64* v605;
  __int64 v606;
  __int64 v607;
  __int64 v608;
  _QWORD* v609;
  _QWORD* v610;
  _QWORD* v611;
  __int64* v612;
  __int64* v613;
  __int64 v614;
  __int64 i;
  __int64 v616;
  __int64 v617;
  unsigned __int64 v618;
  _QWORD* v619;
  unsigned __int8* v620;
  unsigned __int64 v621;
  __int64 v622;
  char* v623;
  unsigned __int64 v624;
  unsigned __int64 v625;
  __int64 v626;
  __int64 v627;
  __int128 v628;
  __int128 v629;
  __int128 v630;
  __int128 v631;
  __int128 v632;
  float32x4_t v633;
  __int128 v634;
  char v635;
  __int128 v636;
  __int128 v637;
  __int128 v638;
  __int64* v639;
  struct {
    __int64* v640;
    __int64* v641;
    unsigned __int64 v642;
  } v640_;
  struct {
    unsigned __int8* v643;
    unsigned __int64 v644;
    unsigned __int64 v645;
  } v643_;
  struct {
    __int64 v646[2];
    __int64 v647;
  } v646_;
  struct {
    __int64* v648;
    __int64* v649;
    unsigned __int64 v650;
    char* v651;
  } v648_;
  struct {
    unsigned __int8* v652;
    unsigned __int64 v653;
    unsigned __int64 v654;
  } v652_;
  struct {
    float32x4_t* v655;
    unsigned __int8** v656;
    __int64* v657;
    __int64 v658;
    unsigned __int8** v659;
    __int64 v660;
    unsigned __int64 v661;
    __int64 v662;
    unsigned __int8 v663;
    char gap305_[7];
    int v664;
    char gap316_[4];
    char v665;
    unsigned __int64 v666;
    unsigned __int64 v667;
    __int64 v668;
    char v669;
    unsigned __int8* v670;
    unsigned __int64 v671;
    unsigned __int64 v672;
    unsigned __int8 v673;
    char gap385_[7];
    __int64 v674;
  } v655_;

  v2 = a1 + 11;
  GameRoutine_f7e700(a1[11]);
  v4 = a1 + 8;
  v3 = a1[8];
  a1[12] = 0;
  a1[10] = (__int64)v2;
  *v2 = 0;
  GameRoutine_f7e580(v3);
  v613 = a1;
  v7 = a1[1];
  v6 = a1 + 1;
  v5 = v7;
  *v4 = 0;
  v8 = v6[1];
  v6[8] = 0;
  v6[6] = (__int64)v4;
  if (v7 != v8) {
    v9 = fw_memory_g_heap_manager_ptr;
    do {
      if (*(_BYTE*)(v8 - 16) == 1 && (*(_BYTE*)(v8 - 40) & 1) != 0) {
        v13 = *(_QWORD*)(v8 - 24);
        if (v13 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
            v14 = 128;
          }
          else {
            v14 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v14, v13);
        }
      }
      if (*(_BYTE*)(v8 - 48) == 1 && (*(_BYTE*)(v8 - 72) & 1) != 0) {
        v15 = *(_QWORD*)(v8 - 56);
        if (v15 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
            v16 = 128;
          }
          else {
            v16 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v16, v15);
        }
      }
      if (*(_BYTE*)(v8 - 96) == 1) {
        if ((*(_BYTE*)(v8 - 120) & 1) != 0) {
          v17 = *(_QWORD*)(v8 - 104);
          if (v17 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
              v18 = 128;
            }
            else {
              v18 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v18, v17);
          }
        }
        v11 = *(_QWORD*)(v8 - 144);
        if (v11 != 0) {
          v19 = *(_QWORD*)(v8 - 136);
          if (v11 == v19) {
            goto LABEL_4;
          }
          v20 = *(_QWORD*)(v8 - 136);
          do {
            v21 = *(_BYTE*)(v20 - 24);
            v20 -= 24;
            if ((v21 & 1) != 0) {
              v22 = *(_QWORD*)(v19 - 8);
              if (v22 != 0) {
                if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
                  v23 = 128;
                }
                else {
                  v23 = 56;
                }
                nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v23, v22);
              }
            }
            v19 = v20;
          } while (v20 != v11);
          v10 = *(_QWORD*)(v8 - 144);
          *(_QWORD*)(v8 - 136) = v11;
          v11 = v10;
          if (v10 != 0) {
          LABEL_4:
            if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
              v12 = 128;
            }
            else {
              v12 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v12, v11);
          }
        }
      }
      v8 -= 160;
    } while (v5 != v8);
  }
  v24 = v613[4];
  v613[2] = v5;
  v25 = v613[5];
  v612 = v613 + 4;
  if (v24 != v25) {
    v26 = fw_memory_g_heap_manager_ptr;
    do {
      if (*(_BYTE*)(v25 - 16) == 1 && (*(_BYTE*)(v25 - 40) & 1) != 0) {
        v30 = *(_QWORD*)(v25 - 24);
        if (v30 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v26 + 200LL) != 0) {
            v31 = 128;
          }
          else {
            v31 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v26 + v31, v30);
        }
      }
      if (*(_BYTE*)(v25 - 48) == 1 && (*(_BYTE*)(v25 - 72) & 1) != 0) {
        v32 = *(_QWORD*)(v25 - 56);
        if (v32 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v26 + 200LL) != 0) {
            v33 = 128;
          }
          else {
            v33 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v26 + v33, v32);
        }
      }
      if (*(_BYTE*)(v25 - 96) == 1) {
        if ((*(_BYTE*)(v25 - 120) & 1) != 0) {
          v34 = *(_QWORD*)(v25 - 104);
          if (v34 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v26 + 200LL) != 0) {
              v35 = 128;
            }
            else {
              v35 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v26 + v35, v34);
          }
        }
        v28 = *(_QWORD*)(v25 - 144);
        if (v28 != 0) {
          v36 = *(_QWORD*)(v25 - 136);
          if (v28 == v36) {
            goto LABEL_43;
          }
          v37 = *(_QWORD*)(v25 - 136);
          do {
            v38 = *(_BYTE*)(v37 - 24);
            v37 -= 24;
            if ((v38 & 1) != 0) {
              v39 = *(_QWORD*)(v36 - 8);
              if (v39 != 0) {
                if (*(_QWORD*)(*(_QWORD*)v26 + 200LL) != 0) {
                  v40 = 128;
                }
                else {
                  v40 = 56;
                }
                nn_mem_StandardAllocator_Free(*(_QWORD*)v26 + v40, v39);
              }
            }
            v36 = v37;
          } while (v37 != v28);
          v27 = *(_QWORD*)(v25 - 144);
          *(_QWORD*)(v25 - 136) = v28;
          v28 = v27;
          if (v27 != 0) {
          LABEL_43:
            if (*(_QWORD*)(*(_QWORD*)v26 + 200LL) != 0) {
              v29 = 128;
            }
            else {
              v29 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v26 + v29, v28);
          }
        }
      }
      v25 -= 160;
    } while (v24 != v25);
  }
  v640_.v641 = nullptr;
  v640_.v642 = 0;
  v640_.v640 = nullptr;
  v41 = *((unsigned __int8*)v613 + 184);
  v613[5] = v24;
  if (v41 != 0) {
    v42 = 4;
  }
  else {
    v42 = 2;
  }
  if (*((_BYTE*)v613 + 176) == 1) {
    v43 = (unsigned __int8**)v613[19];
    v44 = (unsigned __int8**)v613[20];
    if (v43 != v44) {
      v45 = 0;
      do {
        LOBYTE(v655_.v656) = 0;
        LOBYTE(v655_.v657) = 0;
        v655_.v663 = 0;
        v655_.v665 = 0;
        v655_.v669 = 0;
        LOBYTE(v655_.v670) = 0;
        v655_.v673 = 0;
        v655_.v674 = 0;
        v46 = *v43;
        v655_.v664 = v42;
        v655_.v655 = (float32x4_t*)v46;
        if (v45 >= v640_.v642) {
          v45 = GameRoutine_f7dc20((__int64*)&v640_.v640, (__int64)&v655_.v655);
        }
        else {
          GameRoutine_f7de90(v45, (__int64*)&v655_.v655);
          v45 += 160LL;
        }
        ++v43;
        v640_.v641 = (__int64*)v45;
      } while (v43 != v44);
      goto LABEL_109;
    }
  LABEL_108:
    v45 = 0;
    goto LABEL_109;
  }
  if (game_GameModeData_instance_ != 0) {
    v47 = (char*)(game_GameModeData_instance_ + 200);
  }
  else {
    v47 = &GameData_21caa70;
  }
  v48 = *((_QWORD*)v47 + 1);
  if (v48 == 0) {
    goto LABEL_108;
  }
  v49 = (unsigned __int8)*v47;
  if ((unsigned int)(v49 - 3) < 4) {
    v50 = *GameData_212ef18[0];
    if ((*(_BYTE*)(*GameData_212ef18[0] + 120) & 1) != 0) {
      if ((*(_DWORD*)(v50 + 120) & 1) == 0) {
        goto LABEL_108;
      }
      v51 = (unsigned __int8**)(v50 + 112);
    }
    else {
      v57 = v50 + 176;
      v51 = *(unsigned __int8***)(v50 + 176);
      if (*(unsigned __int8***)(v57 + 8) == v51) {
        goto LABEL_108;
      }
    }
    v58 = *v51;
    LOBYTE(v655_.v657) = 0;
    v655_.v663 = 0;
    v655_.v665 = 0;
    v655_.v669 = 0;
    LOBYTE(v655_.v670) = 0;
    v655_.v673 = 0;
    v655_.v674 = 0;
    v655_.v664 = v42;
    v655_.v655 = (float32x4_t*)v58;
    LOBYTE(v655_.v656) = 1;
    v45 = GameRoutine_f7dc20((__int64*)&v640_.v640, (__int64)&v655_.v655);
    v640_.v641 = (__int64*)v45;
    goto LABEL_109;
  }
  if ((unsigned int)(v49 - 1) > 1 ||
      *((_QWORD*)v47 + 3) == *((_QWORD*)v47 + 2)) {
    goto LABEL_108;
  }
  v52 = *(const char**)(v48 + 88);
  if (v52 != nullptr) {
    v53 = v52;
  }
  else {
    v53 = &GameData_1a9f09e;
  }
  v54 = GameRoutine_1a09c70(v53);
  if (v54 >= 0xFFFFFFFFFFFFFFF7LL) {
    goto LABEL_1243;
  }
  v55 = v54;
  if (v54 >= 0x17) {
    if ((v54 | 7) == 0x17) {
      v568 = 26;
    }
    else {
      v568 = (v54 | 7) + 1;
    }
    v56 = (char*)fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, v568, 16, 0);
    v655_.v656 = (unsigned __int8**)v55;
    v655_.v657 = (__int64*)v56;
    v655_.v655 = (float32x4_t*)(v568 | 1);
    goto LABEL_1160;
  }
  LOBYTE(v655_.v655) = 2 * v54;
  v56 = (char*)&v655_.v655 + 1;
  if (v54 != 0) {
  LABEL_1160:
    GameRoutine_1a0b940((__int64)v56, (__int64)v53, v55);
  }
  v56[v55] = 0;
  LocatorDispos_db1e20((void*)((__int64*)&v643_.v643), (__int64*)&v655_.v655);
  if (((unsigned __int8)v655_.v655 & 1) != 0 && v655_.v657 != nullptr) {
    v569 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v569 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v569,
                                  (__int64)v655_.v657);
  }
  LocatorDispos_db2800((void*)((__int64*)&v648_.v648),
                       (unsigned __int8*)&v643_.v643);
  v570 = *((__int64**)v47 + 2);
  v639 = *((__int64**)v47 + 3);
  if (v570 == v639) {
  LABEL_1210:
    if (*((_QWORD*)v47 + 3) == *((_QWORD*)v47 + 2)) {
      goto LABEL_1217;
    }
    v590 = *((_QWORD*)v47 + 1);
    if (v590 == Manager_d540c0()) {
      goto LABEL_1217;
    }
    v591 = *GameData_212ef18[0];
    if ((*(_BYTE*)(*GameData_212ef18[0] + 120) & 1) != 0) {
      if ((*(_DWORD*)(v591 + 120) & 1) == 0) {
        goto LABEL_1217;
      }
      v592 = (unsigned __int8**)(v591 + 112);
    }
    else {
      v593 = v591 + 176;
      v592 = *(unsigned __int8***)(v591 + 176);
      if (*(unsigned __int8***)(v593 + 8) == v592) {
        goto LABEL_1217;
      }
    }
    v594 = *v592;
    LOBYTE(v655_.v657) = 0;
    v655_.v663 = 0;
    v655_.v665 = 0;
    v655_.v669 = 0;
    LOBYTE(v655_.v670) = 0;
    v655_.v673 = 0;
    v655_.v674 = 0;
    v655_.v664 = v42;
    v655_.v655 = (float32x4_t*)v594;
    LOBYTE(v655_.v656) = 1;
    GameRoutine_f7bbf0((__int64*)&v640_.v640, (__int64*)&v655_.v655);
    GameRoutine_f7bc40((__int64)&v655_.v655);
    goto LABEL_1217;
  }
  v623 = v47;
  v571 = 0;
  v572 = fw_memory_g_heap_manager_ptr;
  v573 = &v655_.v658;
  do {
    v655_.v659 = nullptr;
    v655_.v660 = 0;
    v655_.v657 = nullptr;
    v655_.v658 = 0;
    v655_.v655 = nullptr;
    v655_.v656 = nullptr;
    if (v573 != v570) {
      if ((*(_BYTE*)v570 & 1) != 0) {
        GameRoutine_64df20(v573, v570[2], v570[1]);
      }
      else {
        v576 = *v570;
        v577 = v570[2];
        v573[1] = v570[1];
        v573[2] = v577;
        *v573 = v576;
      }
    }
    GameRoutine_6b7aa0((__int64)&v655_.v655, v648_.v648, v648_.v649,
                       0xAAAAAAAAAAAAAAABLL * (v648_.v649 - v648_.v648));
    game_hub_f7a7a0((void*)((__int64*)&v652_.v652),
                    (unsigned __int8**)&v655_.v655);
    v578 = (__int64)v652_.v652;
    v579 = v652_.v653;
    if (v652_.v652 != (unsigned __int8*)v652_.v653) {
      v580 = v572;
      v581 = v573;
      v582 = (__int64)v652_.v652;
      do {
        *(_DWORD*)(v582 + 72) |= v42;
        if (v571 >= v640_.v642) {
          v571 = GameRoutine_f7dc20((__int64*)&v640_.v640, v582);
        }
        else {
          GameRoutine_f7de90(v571, (__int64*)v582);
          v571 += 160LL;
        }
        v582 += 160;
        v640_.v641 = (__int64*)v571;
      } while (v582 != v579);
      if (v578 == 0) {
        v573 = v581;
        v572 = v580;
        if ((v655_.v658 & 1) == 0) {
          goto LABEL_1199;
        }
      LABEL_1193:
        if (v655_.v660 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v572 + 200LL) != 0) {
            v584 = 128;
          }
          else {
            v584 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v572 + v584, v655_.v660);
        }
        goto LABEL_1199;
      }
      do {
        v579 -= 160;
        GameRoutine_f7bc40(v579);
      } while (v579 != v578);
      v578 = (__int64)v652_.v652;
      v573 = v581;
      v572 = v580;
    }
    if (v578 != 0) {
      if (*(_QWORD*)(*(_QWORD*)v572 + 200LL) != 0) {
        v583 = 128;
      }
      else {
        v583 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v572 + v583, v578);
    }
    if ((v655_.v658 & 1) != 0) {
      goto LABEL_1193;
    }
  LABEL_1199:
    v574 = (unsigned __int8*)v655_.v655;
    if (v655_.v655 != nullptr) {
      v585 = (__int64)v655_.v656;
      if (v655_.v655 == (float32x4_t*)v655_.v656) {
        goto LABEL_1169;
      }
      v586 = (__int64)v655_.v656;
      do {
        v587 = *(_BYTE*)(v586 - 24);
        v586 -= 24;
        if ((v587 & 1) != 0) {
          v588 = *(_QWORD*)(v585 - 8);
          if (v588 != 0) {
            if (*(_QWORD*)(*(_QWORD*)v572 + 200LL) != 0) {
              v589 = 128;
            }
            else {
              v589 = 56;
            }
            nn_mem_StandardAllocator_Free(*(_QWORD*)v572 + v589, v588);
          }
        }
        v585 = v586;
      } while ((unsigned __int8*)v586 != v574);
      v655_.v656 = (unsigned __int8**)v574;
      v574 = (unsigned __int8*)v655_.v655;
      if (v655_.v655 != nullptr) {
      LABEL_1169:
        if (*(_QWORD*)(*(_QWORD*)v572 + 200LL) != 0) {
          v575 = 128;
        }
        else {
          v575 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v572 + v575, (__int64)v574);
      }
    }
    v570 += 3;
  } while (v570 != v639);
  v47 = v623;
  if ((__int64*)v571 == v640_.v640) {
    goto LABEL_1210;
  }
LABEL_1217:
  v595 = v648_.v648;
  if (v648_.v648 != nullptr) {
    v596 = v648_.v649;
    if (v648_.v648 == v648_.v649) {
      goto LABEL_1228;
    }
    v597 = v648_.v649;
    v598 = fw_memory_g_heap_manager_ptr;
    do {
      v599 = *((_BYTE*)v597 - 24);
      v597 -= 3;
      if ((v599 & 1) != 0) {
        v600 = *(v596 - 1);
        if (v600 != 0) {
          if (*(_QWORD*)(*(_QWORD*)v598 + 200LL) != 0) {
            v601 = 128;
          }
          else {
            v601 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)v598 + v601, v600);
        }
      }
      v596 = v597;
    } while (v597 != v595);
    v648_.v649 = v595;
    v595 = v648_.v648;
    if (v648_.v648 != nullptr) {
    LABEL_1228:
      v602 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v602 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v602, (__int64)v595);
    }
  }
  if (((unsigned __int8)v643_.v643 & 1) != 0 && v643_.v645 != 0) {
    v603 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v603 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v603,
                                  v643_.v645);
  }
  v45 = (unsigned __int64)v640_.v641;
LABEL_109:
  v59 = v640_.v640;
  if (v640_.v640 == (__int64*)v45) {
    v60 = v613;
    if (v640_.v640 == nullptr) {
      goto LABEL_124;
    }
  }
  else {
    v60 = v613;
    v61 = v613[2];
    do {
      if (v61 >= v613[3]) {
        v61 = GameRoutine_f7dc20(v6, (__int64)v59);
      }
      else {
        v61 = GameRoutine_f7de90(v61, v59) + 160;
      }
      v59 += 20;
      v613[2] = v61;
    } while (v59 != (__int64*)v45);
    v59 = v640_.v640;
    if (v640_.v640 == nullptr) {
      goto LABEL_124;
    }
  }
  v62 = (__int64)v640_.v641;
  if (v59 == v640_.v641) {
    goto LABEL_121;
  }
  do {
    v62 -= 160;
    GameRoutine_f7bc40(v62);
  } while ((__int64*)v62 != v59);
  v640_.v641 = v59;
  v59 = v640_.v640;
  if (v640_.v640 != nullptr) {
  LABEL_121:
    v63 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v63 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v63,
                                  (__int64)v59);
  }
LABEL_124:
  v64 = (__int64*)GameData_212c7b0[0];
  if (*(_QWORD*)GameData_212c7b0[0] == 0 ||
      game_GameModeData_instance_ != 0 &&
          *(_BYTE*)(game_GameModeData_instance_ + 15) == 5 &&
          *(_DWORD*)(game_GameModeData_instance_ + 60) == 1) {
    goto LABEL_348;
  }
  v65 = *(_QWORD*)(*GameData_212c790 + 8);
  v66 = *(_DWORD*)(v65 + 56);
  v67 = *(__int64**)(v65 + 8);
  v68 = *(__int64**)(v65 + 16);
  if (v66 < 0) {
    if (v67 == v68) {
      goto LABEL_134;
    }
    while (1) {
      v69 = *v67;
      if (*(_QWORD*)(*v67 + 96) == 0 && *(_QWORD*)(v69 + 552) == 0) {
        break;
      }
      if (++v67 == v68) {
        goto LABEL_134;
      }
    }
  LABEL_139:
    v71 = *(unsigned int**)v69;
    if (*(_QWORD*)v69 != 0) {
      goto LABEL_140;
    }
  }
  else {
    while (v67 != v68) {
      v70 = *v67++;
      v69 = v70;
      if (*(_DWORD*)(v70 + 84) == v66) {
        goto LABEL_139;
      }
    }
  LABEL_134:
    v71 = game_gmap_SpotMgr_GetCurrentSpot();
    if (v71 == nullptr) {
      goto LABEL_348;
    }
  LABEL_140:
    v72 = *v64;
    v640_.v641 = nullptr;
    v640_.v642 = 0;
    v640_.v640 = nullptr;
    GameSubquestData_125a1a0(v72, (__int64*)&v640_.v640, (__int64)v71, 1);
    v74 = v640_.v640;
    v73 = v640_.v641;
    if (v640_.v640 != v640_.v641) {
      v75 = 0;
      v76 = 0;
      v77 = 0;
      v78 = (__int64*)fw_memory_g_heap_manager_ptr;
      v605 = v640_.v641;
      while (1) {
        v79 = (__int64*)*v74;
        if (*v74 != 0) {
          v80 = *v79;
          if (*(_WORD*)(*v79 + 144) != 0 && *(_WORD*)(v80 + 128) != 0) {
            v81 = game_gmap_SpotMgr_FindSpot(
                *(unsigned int**)(*(_QWORD*)(v80 + 136) + 8LL));
            if (v81 == nullptr) {
              goto LABEL_142;
            }
            v82 = *((_QWORD*)v81 + 15);
            v73 = v605;
            if (v82 != 0) {
              break;
            }
          }
        }
      LABEL_143:
        if (++v74 == v73) {
          v74 = v640_.v640;
          v60 = v613;
          v64 = (__int64*)GameData_212c7b0[0];
          if (v640_.v640 != nullptr) {
            goto LABEL_330;
          }
          goto LABEL_333;
        }
      }
      v604 = v74;
      v83 = *(_QWORD*)(v82 + 88);
      if (v83 == 0) {
        v74 = v604;
        goto LABEL_143;
      }
      v84 = GameRoutine_1a09c70(*(const char**)(v82 + 88));
      if (v84 < 0xFFFFFFFFFFFFFFF7LL) {
        v85 = v84;
        if (v84 >= 0x17) {
          if ((v84 | 7) == 0x17) {
            v87 = 26;
          }
          else {
            v87 = (v84 | 7) + 1;
          }
          v86 = (char*)fw_memory_HeapManager_Allocate(*v78, v87, 16, 0);
          v643_.v644 = v85;
          v643_.v645 = (unsigned __int64)v86;
          v643_.v643 = (unsigned __int8*)(v87 | 1);
        }
        else {
          v86 = (char*)&v643_.v643 + 1;
          LOBYTE(v643_.v643) = 2 * v84;
          if (v84 == 0) {
            goto LABEL_160;
          }
        }
        GameRoutine_1a0b940((__int64)v86, v83, v85);
      LABEL_160:
        v86[v85] = 0;
        LocatorDispos_db1ce0((void*)((unsigned __int8*)&v655_.v655),
                             (unsigned __int8*)&v643_.v643);
        if (((unsigned __int8)v643_.v643 & 1) != 0 && v643_.v645 != 0) {
          v88 = 128;
          if (*(_QWORD*)(*v78 + 200) == 0) {
            v88 = 56;
          }
          nn_mem_StandardAllocator_Free(*v78 + v88, v643_.v645);
        }
        v648_.v650 = 0;
        v648_.v651 = nullptr;
        v648_.v648 = nullptr;
        v648_.v649 = nullptr;
        GameRoutine_60a020((__int64)&v648_.v649, *(const char**)(*v79 + 8));
        v607 = *v79;
        v606 = *(unsigned __int16*)(*v79 + 144);
        if (*(_WORD*)(*v79 + 144) == 0) {
          goto LABEL_314;
        }
        v89 = 0;
        while (2) {
          v646_.v646[1] = 0;
          v646_.v647 = 0;
          v643_.v645 = 0;
          v646_.v646[0] = 0;
          v92 = *(_QWORD*)(v607 + 152);
          v643_.v643 = nullptr;
          v643_.v644 = 0;
          v608 = v89;
          GameRoutine_60a020((__int64)v646_.v646,
                             *(const char**)(v92 + 8 * v89));
          LocatorDispos_db2800((void*)((__int64*)&v652_.v652),
                               (unsigned __int8*)&v655_.v655);
          v93 = v643_.v643;
          if (v643_.v643 != nullptr) {
            v94 = v643_.v644;
            if (v643_.v643 == (unsigned __int8*)v643_.v644) {
              goto LABEL_182;
            }
            v95 = v643_.v644;
            do {
              v96 = *(_BYTE*)(v95 - 24);
              v95 -= 24LL;
              if ((v96 & 1) != 0) {
                v97 = *(_QWORD*)(v94 - 8);
                if (v97 != 0) {
                  v98 = 128;
                  if (*(_QWORD*)(*v78 + 200) == 0) {
                    v98 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*v78 + v98, v97);
                }
              }
              v94 = v95;
            } while ((unsigned __int8*)v95 != v93);
            v643_.v644 = (unsigned __int64)v93;
            v93 = v643_.v643;
            if (v643_.v643 != nullptr) {
            LABEL_182:
              v99 = 128;
              if (*(_QWORD*)(*v78 + 200) == 0) {
                v99 = 56;
              }
              nn_mem_StandardAllocator_Free(*v78 + v99, (__int64)v93);
            }
          }
          v643_.v643 = v652_.v652;
          v643_.v644 = v652_.v653;
          v643_.v645 = v652_.v654;
          game_hub_f7a7a0((void*)((__int64*)&v652_.v652), &v643_.v643);
          v101 = (__int64)v652_.v652;
          v100 = v652_.v653;
          v624 = v652_.v653;
          if (v652_.v652 == (unsigned __int8*)v652_.v653) {
            if (v652_.v652 != nullptr) {
              goto LABEL_292;
            }
            goto LABEL_300;
          }
        LABEL_192:
          *(_BYTE*)(v101 + 80) = (_BYTE)v648_.v648;
          v102 = (__int64**)(v101 + 80);
          *(_DWORD*)(v101 + 72) |= 8u;
          if (*(_BYTE*)(v101 + 112) == 1) {
            if (v102 != &v648_.v648) {
              if ((*(_BYTE*)(v101 + 88) & 1) == 0) {
                if (((unsigned __int8)v648_.v649 & 1) == 0) {
                  v103 = v648_.v650;
                  *(_QWORD*)(v101 + 88) = v648_.v649;
                  *(_QWORD*)(v101 + 96) = v103;
                  *(_QWORD*)(v101 + 104) = v648_.v651;
                  if (v76 >= v77) {
                    goto LABEL_202;
                  }
                LABEL_225:
                  v118 = *(_QWORD*)v101;
                  v119 = *(_BYTE*)(v101 + 8);
                  *(_BYTE*)(v76 + 16) = 0;
                  *(_BYTE*)(v76 + 64) = 0;
                  *(_BYTE*)(v76 + 8) = v119;
                  *(_QWORD*)v76 = v118;
                  if (*(_BYTE*)(v101 + 64) == 1) {
                    GameRoutine_f7db00((__int64**)(v76 + 16), v101 + 16);
                    *(_BYTE*)(v76 + 64) = 1;
                  }
                  v120 = *(_DWORD*)(v101 + 72);
                  *(_BYTE*)(v76 + 80) = 0;
                  *(_BYTE*)(v76 + 112) = 0;
                  *(_DWORD*)(v76 + 72) = v120;
                  if (*(_BYTE*)(v101 + 112) == 1) {
                    *(_BYTE*)(v76 + 80) = *(_BYTE*)v102;
                    if ((*(_BYTE*)(v101 + 88) & 1) != 0) {
                      fw_text_String_CopyTerminated((__int64*)(v76 + 88),
                                                    *(_QWORD*)(v101 + 104),
                                                    *(_QWORD*)(v101 + 96));
                    }
                    else {
                      v121 = *(_QWORD*)(v101 + 88);
                      v122 = *(_QWORD*)(v101 + 104);
                      *(_QWORD*)(v76 + 96) = *(_QWORD*)(v101 + 96);
                      *(_QWORD*)(v76 + 104) = v122;
                      *(_QWORD*)(v76 + 88) = v121;
                    }
                    *(_BYTE*)(v76 + 112) = 1;
                  }
                  *(_BYTE*)(v76 + 120) = 0;
                  v123 = (__int64*)(v76 + 120);
                  v100 = v624;
                  *(_BYTE*)(v76 + 144) = 0;
                  if (*(_BYTE*)(v101 + 144) == 1) {
                    if ((*(_BYTE*)(v101 + 120) & 1) != 0) {
                      fw_text_String_CopyTerminated(
                          v123, *(_QWORD*)(v101 + 136), *(_QWORD*)(v101 + 128));
                    }
                    else {
                      v124 = *(_QWORD*)(v101 + 120);
                      v125 = *(_QWORD*)(v101 + 136);
                      *(_QWORD*)(v76 + 128) = *(_QWORD*)(v101 + 128);
                      *(_QWORD*)(v76 + 136) = v125;
                      *v123 = v124;
                    }
                    *(_BYTE*)(v76 + 144) = 1;
                  }
                  *(_QWORD*)(v76 + 152) = *(_QWORD*)(v101 + 152);
                  v76 += 160LL;
                LABEL_191:
                  v101 += 160;
                  if (v101 == v100) {
                    v101 = (__int64)v652_.v652;
                    if (v652_.v652 == nullptr) {
                      goto LABEL_300;
                    }
                  LABEL_292:
                    if (v101 == v100) {
                      v652_.v653 = v101;
                    }
                    else {
                      do {
                        v100 -= 160;
                        GameRoutine_f7bc40(v100);
                      } while (v100 != v101);
                      v652_.v653 = v101;
                      v101 = (__int64)v652_.v652;
                      if (v652_.v652 == nullptr) {
                        goto LABEL_300;
                      }
                    }
                    v163 = 128;
                    if (*(_QWORD*)(*v78 + 200) == 0) {
                      v163 = 56;
                    }
                    nn_mem_StandardAllocator_Free(*v78 + v163, v101);
                  LABEL_300:
                    if ((v646_.v646[0] & 1) != 0 && v646_.v647 != 0) {
                      v164 = 128;
                      if (*(_QWORD*)(*v78 + 200) == 0) {
                        v164 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*v78 + v164, v646_.v647);
                    }
                    v90 = v643_.v643;
                    if (v643_.v643 != nullptr) {
                      v165 = v643_.v644;
                      if (v643_.v643 == (unsigned __int8*)v643_.v644) {
                        goto LABEL_168;
                      }
                      v166 = v643_.v644;
                      do {
                        v167 = *(_BYTE*)(v166 - 24);
                        v166 -= 24LL;
                        if ((v167 & 1) != 0) {
                          v168 = *(_QWORD*)(v165 - 8);
                          if (v168 != 0) {
                            v169 = 128;
                            if (*(_QWORD*)(*v78 + 200) == 0) {
                              v169 = 56;
                            }
                            nn_mem_StandardAllocator_Free(*v78 + v169, v168);
                          }
                        }
                        v165 = v166;
                      } while ((unsigned __int8*)v166 != v90);
                      v643_.v644 = (unsigned __int64)v90;
                      v90 = v643_.v643;
                      if (v643_.v643 != nullptr) {
                      LABEL_168:
                        v91 = 128;
                        if (*(_QWORD*)(*v78 + 200) == 0) {
                          v91 = 56;
                        }
                        nn_mem_StandardAllocator_Free(*v78 + v91, (__int64)v90);
                      }
                    }
                    v89 = v608 + 1;
                    if (v608 + 1 != v606) {
                      continue;
                    }
                  LABEL_314:
                    if (((unsigned __int8)v648_.v649 & 1) != 0 &&
                        v648_.v651 != nullptr) {
                      v170 = 128;
                      if (*(_QWORD*)(*v78 + 200) == 0) {
                        v170 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*v78 + v170,
                                                    (__int64)v648_.v651);
                    }
                    v74 = v604;
                    if ((v655_.v658 & 1) != 0 && v655_.v660 != 0) {
                      v171 = 128;
                      if (*(_QWORD*)(*v78 + 200) == 0) {
                        v171 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*v78 + v171, v655_.v660);
                    }
                    if (((unsigned __int8)v655_.v655 & 1) != 0 &&
                        v655_.v657 != nullptr) {
                      v172 = 128;
                      if (*(_QWORD*)(*v78 + 200) == 0) {
                        v172 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*v78 + v172,
                                                    (__int64)v655_.v657);
                    }
                  LABEL_142:
                    v73 = v605;
                    goto LABEL_143;
                  }
                  goto LABEL_192;
                }
                GameRoutine_64df20((_QWORD*)(v101 + 88), (__int64)v648_.v651,
                                   v648_.v650);
                if (v76 < v77) {
                  goto LABEL_225;
                }
              LABEL_202:
                v105 = v76 - v75;
                v106 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(v76 - v75) >> 5) + 1;
                if (v106 > 0x199999999999999LL) {
                LABEL_1238:
                  GameRoutine_f7df90();
                }
                if (0x999999999999999ALL * ((__int64)(v77 - v75) >> 5) > v106) {
                  v106 = 0x999999999999999ALL * ((__int64)(v77 - v75) >> 5);
                }
                if (0xCCCCCCCCCCCCCCCDLL * ((__int64)(v77 - v75) >> 5) >=
                    0xCCCCCCCCCCCCCCLL) {
                  v107 = 0x199999999999999LL;
                }
                else {
                  v107 = v106;
                }
                v618 = v107;
                if (v107 != 0) {
                  if (v107 > 0x199999999999999LL) {
                    goto LABEL_1239;
                  }
                  v108 =
                      fw_memory_HeapManager_Allocate(*v78, 160 * v107, 16, 0);
                }
                else {
                  v108 = 0;
                }
                v109 = *(_QWORD*)v101;
                v110 = *(_BYTE*)(v101 + 8);
                v614 = v108;
                v111 = v108 + v105;
                *(_BYTE*)(v111 + 16) = 0;
                v112 = (__int64**)(v108 + v105 + 16);
                *(_BYTE*)(v111 + 64) = 0;
                *(_BYTE*)(v111 + 8) = v110;
                *(_QWORD*)v111 = v109;
                if (*(_BYTE*)(v101 + 64) == 1) {
                  GameRoutine_f7db00(v112, v101 + 16);
                  *(_BYTE*)(v111 + 64) = 1;
                }
                v113 = *(_DWORD*)(v101 + 72);
                *(_BYTE*)(v111 + 80) = 0;
                *(_BYTE*)(v111 + 112) = 0;
                *(_DWORD*)(v111 + 72) = v113;
                if (*(_BYTE*)(v101 + 112) == 1) {
                  *(_BYTE*)(v111 + 80) = *(_BYTE*)v102;
                  if ((*(_BYTE*)(v101 + 88) & 1) != 0) {
                    fw_text_String_CopyTerminated((__int64*)(v111 + 88),
                                                  *(_QWORD*)(v101 + 104),
                                                  *(_QWORD*)(v101 + 96));
                  }
                  else {
                    v114 = *(_QWORD*)(v101 + 88);
                    v115 = *(_QWORD*)(v101 + 104);
                    *(_QWORD*)(v111 + 96) = *(_QWORD*)(v101 + 96);
                    *(_QWORD*)(v111 + 104) = v115;
                    *(_QWORD*)(v111 + 88) = v114;
                  }
                  *(_BYTE*)(v111 + 112) = 1;
                }
                *(_BYTE*)(v111 + 120) = 0;
                v126 = (__int64*)(v111 + 120);
                *(_BYTE*)(v111 + 144) = 0;
                if (*(_BYTE*)(v101 + 144) == 1) {
                  if ((*(_BYTE*)(v101 + 120) & 1) != 0) {
                    fw_text_String_CopyTerminated(v126, *(_QWORD*)(v101 + 136),
                                                  *(_QWORD*)(v101 + 128));
                  }
                  else {
                    v127 = *(_QWORD*)(v101 + 120);
                    v128 = *(_QWORD*)(v101 + 136);
                    *(_QWORD*)(v111 + 128) = *(_QWORD*)(v101 + 128);
                    *(_QWORD*)(v111 + 136) = v128;
                    *v126 = v127;
                  }
                  *(_BYTE*)(v111 + 144) = 1;
                }
                v129 = v111 - v105;
                *(_QWORD*)(v111 + 152) = *(_QWORD*)(v101 + 152);
                if (v75 != v76) {
                  v130 = 0;
                  do {
                    v131 = v75 + v130;
                    v132 = v129 + v130;
                    v133 = *(_QWORD*)(v75 + v130);
                    v134 = *(_BYTE*)(v75 + v130 + 8);
                    *(_BYTE*)(v132 + 64) = 0;
                    *(_BYTE*)(v132 + 8) = v134;
                    *(_QWORD*)v132 = v133;
                    *(_BYTE*)(v129 + v130 + 16) = 0;
                    v135 = (_QWORD*)(v129 + v130 + 16);
                    if (*(_BYTE*)(v75 + v130 + 64) == 1) {
                      *(_QWORD*)(v129 + v130 + 24) = 0;
                      *(_QWORD*)(v129 + v130 + 32) = 0;
                      *v135 = 0;
                      *v135 = *(_QWORD*)(v131 + 16);
                      *(_QWORD*)(v132 + 24) = *(_QWORD*)(v131 + 24);
                      *(_QWORD*)(v132 + 32) = *(_QWORD*)(v131 + 32);
                      *(_QWORD*)(v131 + 24) = 0;
                      *(_QWORD*)(v131 + 32) = 0;
                      *(_QWORD*)(v131 + 16) = 0;
                      v136 = *(_QWORD*)(v131 + 40);
                      v137 = *(_QWORD*)(v131 + 56);
                      *(_QWORD*)(v132 + 48) = *(_QWORD*)(v131 + 48);
                      *(_QWORD*)(v132 + 56) = v137;
                      *(_QWORD*)(v132 + 40) = v136;
                      *(_QWORD*)(v131 + 48) = 0;
                      *(_QWORD*)(v131 + 56) = 0;
                      *(_QWORD*)(v131 + 40) = 0;
                      *(_BYTE*)(v132 + 64) = 1;
                    }
                    v138 = *(_DWORD*)(v131 + 72);
                    *(_BYTE*)(v132 + 80) = 0;
                    *(_BYTE*)(v132 + 112) = 0;
                    *(_DWORD*)(v132 + 72) = v138;
                    if (*(_BYTE*)(v131 + 112) == 1) {
                      v139 = (_QWORD*)(v75 + v130);
                      *(_BYTE*)(v132 + 80) = *(_BYTE*)(v75 + v130 + 80);
                      v140 = (_QWORD*)(v129 + v130);
                      v141 = *(_QWORD*)(v75 + v130 + 88);
                      v142 = *(_QWORD*)(v75 + v130 + 104);
                      v140[12] = *(_QWORD*)(v75 + v130 + 96);
                      v140[13] = v142;
                      v140[11] = v141;
                      v139[12] = 0;
                      v139[13] = 0;
                      v139[11] = 0;
                      *(_BYTE*)(v132 + 112) = 1;
                    }
                    v143 = v129 + v130;
                    *(_BYTE*)(v129 + v130 + 120) = 0;
                    *(_BYTE*)(v129 + v130 + 144) = 0;
                    if (*(_BYTE*)(v131 + 144) == 1) {
                      v144 = (_QWORD*)(v75 + v130);
                      v145 = *(_QWORD*)(v75 + v130 + 120);
                      v146 = *(_QWORD*)(v75 + v130 + 136);
                      *(_QWORD*)(v129 + v130 + 128) =
                          *(_QWORD*)(v75 + v130 + 128);
                      *(_QWORD*)(v129 + v130 + 136) = v146;
                      *(_QWORD*)(v129 + v130 + 120) = v145;
                      v144[16] = 0;
                      v144[17] = 0;
                      v144[15] = 0;
                      *(_BYTE*)(v143 + 144) = 1;
                    }
                    v130 += 160;
                    *(_QWORD*)(v143 + 152) = *(_QWORD*)(v131 + 152);
                  } while (v131 + 160 != v76);
                  v147 = v75;
                  do {
                    if (*(_BYTE*)(v147 + 144) == 1 &&
                        (*(_BYTE*)(v147 + 120) & 1) != 0) {
                      v151 = *(_QWORD*)(v147 + 136);
                      if (v151 != 0) {
                        v152 = 128;
                        if (*(_QWORD*)(*v78 + 200) == 0) {
                          v152 = 56;
                        }
                        nn_mem_StandardAllocator_Free(*v78 + v152, v151);
                      }
                    }
                    if (*(_BYTE*)(v147 + 112) == 1 &&
                        (*(_BYTE*)(v147 + 88) & 1) != 0) {
                      v153 = *(_QWORD*)(v147 + 104);
                      if (v153 != 0) {
                        v154 = 128;
                        if (*(_QWORD*)(*v78 + 200) == 0) {
                          v154 = 56;
                        }
                        nn_mem_StandardAllocator_Free(*v78 + v154, v153);
                      }
                    }
                    if (*(_BYTE*)(v147 + 64) == 1) {
                      if ((*(_BYTE*)(v147 + 40) & 1) != 0) {
                        v155 = *(_QWORD*)(v147 + 56);
                        if (v155 != 0) {
                          v156 = 128;
                          if (*(_QWORD*)(*v78 + 200) == 0) {
                            v156 = 56;
                          }
                          nn_mem_StandardAllocator_Free(*v78 + v156, v155);
                        }
                      }
                      v149 = *(_QWORD*)(v147 + 16);
                      if (v149 != 0) {
                        v157 = *(_QWORD*)(v147 + 24);
                        if (v149 == v157) {
                          goto LABEL_253;
                        }
                        v158 = *(_QWORD*)(v147 + 24);
                        do {
                          v159 = *(_BYTE*)(v158 - 24);
                          v158 -= 24;
                          if ((v159 & 1) != 0) {
                            v160 = *(_QWORD*)(v157 - 8);
                            if (v160 != 0) {
                              v161 = 128;
                              if (*(_QWORD*)(*v78 + 200) == 0) {
                                v161 = 56;
                              }
                              nn_mem_StandardAllocator_Free(*v78 + v161, v160);
                            }
                          }
                          v157 = v158;
                        } while (v158 != v149);
                        v148 = *(_QWORD*)(v147 + 16);
                        *(_QWORD*)(v147 + 24) = v149;
                        v149 = v148;
                        if (v148 != 0) {
                        LABEL_253:
                          v150 = 128;
                          if (*(_QWORD*)(*v78 + 200) == 0) {
                            v150 = 56;
                          }
                          nn_mem_StandardAllocator_Free(*v78 + v150, v149);
                        }
                      }
                    }
                    v147 += 160;
                  } while (v147 != v76);
                }
                v76 = v111 + 160;
                v77 = v614 + 160 * v618;
                if (v75 != 0) {
                  v162 = 128;
                  if (*(_QWORD*)(*v78 + 200) == 0) {
                    v162 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*v78 + v162, v75);
                }
                v75 = v129;
                v100 = v624;
                goto LABEL_191;
              }
              if (((unsigned __int8)v648_.v649 & 1) != 0) {
                v116 = v648_.v651;
              }
              else {
                v116 = (char*)&v648_.v649 + 1;
              }
              if (((unsigned __int8)v648_.v649 & 1) != 0) {
                v117 = v648_.v650;
              }
              else {
                v117 = (unsigned __int64)(unsigned __int8)v648_.v649 >> 1;
              }
              SpineModel_64dde0((__int64*)(v101 + 88), (__int64)v116, v117);
            }
            if (v76 >= v77) {
              goto LABEL_202;
            }
            goto LABEL_225;
          }
          break;
        }
        if (((unsigned __int8)v648_.v649 & 1) != 0) {
          fw_text_String_CopyTerminated((__int64*)(v101 + 88),
                                        (__int64)v648_.v651, v648_.v650);
        }
        else {
          v104 = v648_.v650;
          *(_QWORD*)(v101 + 88) = v648_.v649;
          *(_QWORD*)(v101 + 96) = v104;
          *(_QWORD*)(v101 + 104) = v648_.v651;
        }
        *(_BYTE*)(v101 + 112) = 1;
        if (v76 < v77) {
          goto LABEL_225;
        }
        goto LABEL_202;
      }
    LABEL_1243:
      String_60a1d0();
    }
    v75 = 0;
    v76 = 0;
    if (v640_.v640 != nullptr) {
    LABEL_330:
      v640_.v641 = v74;
      v173 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v173 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v173, (__int64)v74);
    }
  LABEL_333:
    if (v75 == v76) {
      if (v75 == 0) {
        goto LABEL_348;
      }
    }
    else {
      v174 = v60[5];
      v175 = v60;
      v176 = (__int64*)v75;
      do {
        if (v174 >= v175[6]) {
          v174 = GameRoutine_f7dc20(v612, (__int64)v176);
        }
        else {
          v174 = GameRoutine_f7de90(v174, v176) + 160;
        }
        v175 = v613;
        v176 += 20;
        v613[5] = v174;
      } while (v176 != (__int64*)v76);
      v60 = v613;
      if (v75 == 0) {
        goto LABEL_348;
      }
      do {
        v76 -= 160LL;
        GameRoutine_f7bc40(v76);
      } while (v76 != v75);
    }
    v177 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v177 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v177,
                                  v75);
  }
LABEL_348:
  v178 = (_QWORD*)*v64;
  v648_.v649 = nullptr;
  v648_.v650 = 0;
  v648_.v648 = nullptr;
  if (v178 == nullptr) {
    goto LABEL_451;
  }
  v179 = *(_QWORD*)(*GameData_212ebe0 + 8);
  v180 = *(_QWORD**)(v179 + 24);
  v619 = (_QWORD*)(v179 + 32);
  if (v180 == (_QWORD*)(v179 + 32)) {
    goto LABEL_451;
  }
  while (2) {
    v181 = v180[7];
    v182 = v180[8];
    while (2) {
      if (v181 != v182) {
        v183 = *(_QWORD*)(*(_QWORD*)v181 + 552LL);
        v184 = *(_QWORD*)(*(_QWORD*)v181 + 560LL);
        if (v184 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v184 + 8), 1u,
                                    memory_order_relaxed);
        }
        if (v183 == 0 || *(_BYTE*)(v183 + 272) != 1) {
          goto LABEL_420;
        }
        v185 = (*(_BYTE*)(v183 + 240) & 1) != 0 ? *(_QWORD*)(v183 + 256)
                                                : v183 + 241;
        v186 = game_GameModeData_instance_ != 0
                   ? *(_BYTE*)(game_GameModeData_instance_ + 15)
                   : 0;
        v187 = GameSubquestData_125b8e0(v178, v185, v186);
        if (v187 == 0 || (*(_BYTE*)(v187 + 9) & 0xFE) == 4 ||
            (GameSubquestData_1256ec0((_QWORD*)v187, 1) & 1) == 0) {
          goto LABEL_420;
        }
        v655_.v655 = nullptr;
        LOBYTE(v655_.v656) = 0;
        v188 = (unsigned __int64*)(v183 + 240);
        LOBYTE(v655_.v657) = 0;
        v655_.v663 = 0;
        v655_.v664 = 0;
        v655_.v665 = 0;
        v655_.v669 = 0;
        LOBYTE(v655_.v670) = 0;
        v655_.v673 = 0;
        v655_.v674 = 0;
        v189 = *(unsigned __int8**)(*(_QWORD*)v181 + 56LL);
        v643_.v645 = 0;
        v646_.v646[0] = 0;
        v643_.v644 = 0;
        v643_.v643 = (_BYTE*)(((_UNKNOWN*)((char*)0x0LL + 1)));
        v655_.v655 = (float32x4_t*)v189;
        if (&v643_.v644 == (unsigned __int64*)(v183 + 240)) {
          v193 = 0;
        LABEL_372:
          v655_.v665 = 1;
          v655_.v664 = 8;
        }
        else {
          if ((*(_BYTE*)v188 & 1) == 0) {
            v190 = *v188;
            v191 = *(_QWORD*)(v183 + 248);
            v192 = *(_QWORD*)(v183 + 256);
            v643_.v644 = v190;
            v643_.v645 = v191;
            v646_.v646[0] = v192;
            v193 = v190;
            goto LABEL_372;
          }
          GameRoutine_64df20(&v643_.v644, *(_QWORD*)(v183 + 256),
                             *(_QWORD*)(v183 + 248));
          v655_.v665 = (char)v643_.v643;
          v193 = v643_.v644;
          v655_.v664 |= 8u;
          if (v655_.v669 == 1) {
            if ((v655_.v666 & 1) != 0) {
              if ((v643_.v644 & 1) != 0) {
                v206 = v643_.v645;
              }
              else {
                v206 = (unsigned __int64)(unsigned __int8)v643_.v644 >> 1;
              }
              if ((v643_.v644 & 1) != 0) {
                v207 = (char*)v646_.v646[0];
              }
              else {
                v207 = (char*)&v643_.v644 + 1;
              }
              SpineModel_64dde0((__int64*)&v655_.v666, (__int64)v207, v206);
            }
            else if ((v643_.v644 & 1) != 0) {
              GameRoutine_64df20(&v655_.v666, v646_.v646[0], v643_.v645);
            }
            else {
              v655_.v666 = v643_.v644;
              v655_.v667 = v643_.v645;
              v655_.v668 = v646_.v646[0];
            }
          LABEL_377:
            if ((unsigned __int64)v648_.v649 >= v648_.v650) {
              v194 = (__int64*)GameRoutine_f7dc20((__int64*)&v648_.v648,
                                                  (__int64)&v655_.v655);
            }
            else {
              v194 = (__int64*)(GameRoutine_f7de90((__int64)v648_.v649,
                                                   (__int64*)&v655_.v655) +
                                160);
            }
            v648_.v649 = v194;
            if ((v643_.v644 & 1) != 0 && v646_.v646[0] != 0) {
              v195 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v195 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v195, v646_.v646[0]);
            }
            if (v655_.v673 == 1 && ((unsigned __int8)v655_.v670 & 1) != 0 &&
                v655_.v672 != 0) {
              v196 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v196 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v196, v655_.v672);
            }
            if (v655_.v669 == 1 && (v655_.v666 & 1) != 0 && v655_.v668 != 0) {
              v197 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v197 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v197, v655_.v668);
            }
            if (v655_.v663 == 1) {
              if ((v655_.v660 & 1) != 0 && v655_.v662 != 0) {
                v198 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v198 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v198, v655_.v662);
              }
              v199 = (__int64)v655_.v657;
              if (v655_.v657 != nullptr) {
                v200 = v655_.v658;
                if (v655_.v657 == (__int64*)v655_.v658) {
                  goto LABEL_417;
                }
                v201 = v655_.v658;
                do {
                  v202 = *(_BYTE*)(v201 - 24);
                  v201 -= 24;
                  if ((v202 & 1) != 0) {
                    v203 = *(_QWORD*)(v200 - 8);
                    if (v203 != 0) {
                      v204 = 128;
                      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                     200LL) == 0) {
                        v204 = 56;
                      }
                      nn_mem_StandardAllocator_Free(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr + v204, v203);
                    }
                  }
                  v200 = v201;
                } while (v201 != v199);
                v60 = v613;
                v655_.v658 = v199;
                v199 = (__int64)v655_.v657;
                if (v655_.v657 != nullptr) {
                LABEL_417:
                  v205 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v205 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v205, v199);
                }
              }
            }
          LABEL_420:
            if (v184 != 0 &&
                atomic_fetch_add((atomic_ullong* volatile)(v184 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v184 + 16LL))(v184);
              std___1___shared_weak_count___release_weak(v184);
            }
            v181 += 48;
            continue;
          }
        }
        if ((v193 & 1) != 0) {
          fw_text_String_CopyTerminated((__int64*)&v655_.v666, v646_.v646[0],
                                        v643_.v645);
        }
        else {
          v655_.v666 = v643_.v644;
          v655_.v667 = v643_.v645;
          v655_.v668 = v646_.v646[0];
        }
        v655_.v669 = 1;
        goto LABEL_377;
      }
      break;
    }
    v208 = (_QWORD*)v180[1];
    if (v208 != nullptr) {
      do {
        v209 = v208;
        v208 = (_QWORD*)*v208;
      } while (v208 != nullptr);
    }
    else {
      do {
        v209 = (_QWORD*)v180[2];
        v487 = v180 == (_QWORD*)*v209;
        v180 = v209;
      } while (!v487);
    }
    v180 = v209;
    if (v209 != v619) {
      continue;
    }
    break;
  }
  v211 = v648_.v648;
  v210 = v648_.v649;
  if (v648_.v648 != v648_.v649) {
    v212 = v60[5];
    do {
      if (v212 >= v60[6]) {
        v212 = GameRoutine_f7dc20(v612, (__int64)v211);
      }
      else {
        v212 = GameRoutine_f7de90(v212, v211) + 160;
      }
      v211 += 20;
      v60[5] = v212;
    } while (v211 != v210);
    v211 = v648_.v648;
  }
  if (v211 != nullptr) {
    v213 = v648_.v649;
    if (v211 == v648_.v649) {
      goto LABEL_448;
    }
    do {
      v213 -= 20;
      GameRoutine_f7bc40((__int64)v213);
    } while (v213 != v211);
    v648_.v649 = v211;
    v211 = v648_.v648;
    if (v648_.v648 != nullptr) {
    LABEL_448:
      v214 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v214 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v214, (__int64)v211);
    }
  }
LABEL_451:
  v643_.v643 = nullptr;
  v643_.v644 = 0;
  v643_.v645 = 0;
  v215 = *(_QWORD*)(*GameData_212ebe0 + 8);
  v216 = *(_QWORD**)(v215 + 24);
  v609 = (_QWORD*)(v215 + 32);
  if (v216 != (_QWORD*)(v215 + 32)) {
    v217 = (__int64*)fw_memory_g_heap_manager_ptr;
    do {
      v218 = v216[7];
      v219 = v216[8];
      v611 = v216;
      for (i = v219; v218 != v219; v218 += 48) {
        v223 = *(_QWORD*)(*(_QWORD*)v218 + 552LL);
        v224 = *(_QWORD*)(*(_QWORD*)v218 + 560LL);
        if (v224 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v224 + 8), 1u,
                                    memory_order_relaxed);
        }
        if (v223 != 0 && *(_BYTE*)(v223 + 300) == 1) {
          v225 = *(_DWORD*)(v223 + 296);
          v226 = v643_.v644;
          v227 = *(_QWORD*)(*(_QWORD*)v218 + 56LL);
          if (v643_.v644 >= v643_.v645) {
            v229 = v643_.v643;
            v230 = v643_.v644 - (_QWORD)v643_.v643;
            v231 = 0xCCCCCCCCCCCCCCCDLL *
                       ((__int64)(v643_.v644 - (_QWORD)v643_.v643) >> 5) +
                   1;
            if (v231 > 0x199999999999999LL) {
              goto LABEL_1238;
            }
            if (0x999999999999999ALL *
                    ((__int64)(v643_.v645 - (_QWORD)v643_.v643) >> 5) >
                v231) {
              v231 = 0x999999999999999ALL *
                     ((__int64)(v643_.v645 - (_QWORD)v643_.v643) >> 5);
            }
            if (0xCCCCCCCCCCCCCCCDLL *
                    ((__int64)(v643_.v645 - (_QWORD)v643_.v643) >> 5) >=
                0xCCCCCCCCCCCCCCLL) {
              v231 = 0x199999999999999LL;
            }
            v625 = v231;
            if (v231 != 0) {
              if (v231 > 0x199999999999999LL) {
                goto LABEL_1239;
              }
              v232 = (unsigned __int8*)fw_memory_HeapManager_Allocate(
                  *v217, 160 * v231, 16, 0);
            }
            else {
              v232 = nullptr;
            }
            v233 = &v232[v230];
            *(_QWORD*)v233 = v227;
            v233[8] = 0;
            v233[16] = 0;
            v233[64] = 0;
            *((_DWORD*)v233 + 18) = v225;
            v233[80] = 0;
            v233[112] = 0;
            v233[120] = 0;
            v233[144] = 0;
            v620 = &v232[v230];
            *((_QWORD*)v233 + 19) = 0;
            if (v229 != (unsigned __int8*)v226) {
              v234 = 0;
              do {
                v235 = &v229[v234];
                v236 = &v232[v234];
                v237 = *(_QWORD*)&v229[v234];
                v238 = v229[v234 + 8];
                v236[64] = 0;
                v236[8] = v238;
                *(_QWORD*)v236 = v237;
                v232[v234 + 16] = 0;
                v239 = &v232[v234 + 16];
                if (v229[v234 + 64] == 1) {
                  *(_QWORD*)&v232[v234 + 24] = 0;
                  *(_QWORD*)&v232[v234 + 32] = 0;
                  *(_QWORD*)v239 = 0;
                  *(_QWORD*)v239 = *((_QWORD*)v235 + 2);
                  *((_QWORD*)v236 + 3) = *((_QWORD*)v235 + 3);
                  *((_QWORD*)v236 + 4) = *((_QWORD*)v235 + 4);
                  *((_QWORD*)v235 + 3) = 0;
                  *((_QWORD*)v235 + 4) = 0;
                  *((_QWORD*)v235 + 2) = 0;
                  v240 = *((_QWORD*)v235 + 5);
                  v241 = *((_QWORD*)v235 + 7);
                  *((_QWORD*)v236 + 6) = *((_QWORD*)v235 + 6);
                  *((_QWORD*)v236 + 7) = v241;
                  *((_QWORD*)v236 + 5) = v240;
                  *((_QWORD*)v235 + 6) = 0;
                  *((_QWORD*)v235 + 7) = 0;
                  *((_QWORD*)v235 + 5) = 0;
                  v236[64] = 1;
                }
                v242 = *((_DWORD*)v235 + 18);
                v236[80] = 0;
                v236[112] = 0;
                *((_DWORD*)v236 + 18) = v242;
                if (v235[112] == 1) {
                  v243 = &v229[v234];
                  v236[80] = v229[v234 + 80];
                  v244 = &v232[v234];
                  v245 = *(_QWORD*)&v229[v234 + 88];
                  v246 = *(_QWORD*)&v229[v234 + 104];
                  *((_QWORD*)v244 + 12) = *(_QWORD*)&v229[v234 + 96];
                  *((_QWORD*)v244 + 13) = v246;
                  *((_QWORD*)v244 + 11) = v245;
                  *((_QWORD*)v243 + 12) = 0;
                  *((_QWORD*)v243 + 13) = 0;
                  *((_QWORD*)v243 + 11) = 0;
                  v236[112] = 1;
                }
                v247 = &v232[v234];
                v232[v234 + 120] = 0;
                v232[v234 + 144] = 0;
                if (v235[144] == 1) {
                  v248 = &v229[v234];
                  v249 = *(_QWORD*)&v229[v234 + 120];
                  v250 = *(_QWORD*)&v229[v234 + 136];
                  *(_QWORD*)&v232[v234 + 128] = *(_QWORD*)&v229[v234 + 128];
                  *(_QWORD*)&v232[v234 + 136] = v250;
                  *(_QWORD*)&v232[v234 + 120] = v249;
                  *((_QWORD*)v248 + 16) = 0;
                  *((_QWORD*)v248 + 17) = 0;
                  *((_QWORD*)v248 + 15) = 0;
                  v247[144] = 1;
                }
                v234 += 160;
                *((_QWORD*)v247 + 19) = *((_QWORD*)v235 + 19);
              } while (v235 + 160 != (unsigned __int8*)v226);
              v251 = v229;
              do {
                if (v251[144] == 1 && (v251[120] & 1) != 0) {
                  v255 = *((_QWORD*)v251 + 17);
                  if (v255 != 0) {
                    v256 = 128;
                    if (*(_QWORD*)(*v217 + 200) == 0) {
                      v256 = 56;
                    }
                    nn_mem_StandardAllocator_Free(*v217 + v256, v255);
                  }
                }
                if (v251[112] == 1 && (v251[88] & 1) != 0) {
                  v257 = *((_QWORD*)v251 + 13);
                  if (v257 != 0) {
                    v258 = 128;
                    if (*(_QWORD*)(*v217 + 200) == 0) {
                      v258 = 56;
                    }
                    nn_mem_StandardAllocator_Free(*v217 + v258, v257);
                  }
                }
                if (v251[64] == 1) {
                  if ((v251[40] & 1) != 0) {
                    v259 = *((_QWORD*)v251 + 7);
                    if (v259 != 0) {
                      v260 = 128;
                      if (*(_QWORD*)(*v217 + 200) == 0) {
                        v260 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*v217 + v260, v259);
                    }
                  }
                  v253 = *((_QWORD*)v251 + 2);
                  if (v253 != 0) {
                    v261 = *((_QWORD*)v251 + 3);
                    if (v253 == v261) {
                      goto LABEL_485;
                    }
                    v262 = *((_QWORD*)v251 + 3);
                    do {
                      v263 = *(_BYTE*)(v262 - 24);
                      v262 -= 24;
                      if ((v263 & 1) != 0) {
                        v264 = *(_QWORD*)(v261 - 8);
                        if (v264 != 0) {
                          v265 = 128;
                          if (*(_QWORD*)(*v217 + 200) == 0) {
                            v265 = 56;
                          }
                          nn_mem_StandardAllocator_Free(*v217 + v265, v264);
                        }
                      }
                      v261 = v262;
                    } while (v262 != v253);
                    v252 = *((_QWORD*)v251 + 2);
                    *((_QWORD*)v251 + 3) = v253;
                    v253 = v252;
                    if (v252 != 0) {
                    LABEL_485:
                      v254 = 128;
                      if (*(_QWORD*)(*v217 + 200) == 0) {
                        v254 = 56;
                      }
                      nn_mem_StandardAllocator_Free(*v217 + v254, v253);
                    }
                  }
                }
                v251 += 160;
              } while (v251 != (unsigned __int8*)v226);
            }
            v643_.v643 = v232;
            v228 = (unsigned __int64)(v620 + 160);
            v643_.v645 = (unsigned __int64)&v232[160 * v625];
            if (v229 != nullptr) {
              v266 = 128;
              if (*(_QWORD*)(*v217 + 200) == 0) {
                v266 = 56;
              }
              nn_mem_StandardAllocator_Free(*v217 + v266, (__int64)v229);
            }
            v219 = i;
          }
          else {
            *(_QWORD*)v643_.v644 = v227;
            *(_BYTE*)(v226 + 8) = 0;
            *(_BYTE*)(v226 + 16) = 0;
            *(_BYTE*)(v226 + 64) = 0;
            *(_DWORD*)(v226 + 72) = v225;
            v228 = v226 + 160;
            *(_BYTE*)(v226 + 80) = 0;
            *(_BYTE*)(v226 + 112) = 0;
            *(_BYTE*)(v226 + 120) = 0;
            *(_BYTE*)(v226 + 144) = 0;
            *(_QWORD*)(v226 + 152) = 0;
          }
          v643_.v644 = v228;
        }
        if (v224 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v224 + 8),
                                          0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v224 + 16LL))(v224);
          std___1___shared_weak_count___release_weak(v224);
        }
      }
      v220 = v611;
      v221 = (_QWORD*)v611[1];
      if (v221 != nullptr) {
        do {
          v222 = v221;
          v221 = (_QWORD*)*v221;
        } while (v221 != nullptr);
      }
      else {
        do {
          v222 = (_QWORD*)v220[2];
          v487 = v220 == (_QWORD*)*v222;
          v220 = v222;
        } while (!v487);
      }
      v216 = v222;
    } while (v222 != v609);
  }
  v267 = &v655_.v655;
  v655_.v655 = (float32x4_t*)GameData_1ff7988;
  v655_.v656 = &v643_.v643;
  v655_.v659 = (unsigned __int8**)&v655_.v655;
  v268 = *(_QWORD**)(*(_QWORD*)GameData_212dc68 + 152LL);
  v269 = *(_QWORD*)GameData_212dc68 + 160LL;
  if (v268 == (_QWORD*)v269) {
  LABEL_546:
    v276 = v613;
    v277 = 4;
  LABEL_547:
    (*(void (**)(float32x4_t**))((char*)*v267 + 8 * v277))(v267);
    goto LABEL_548;
  }
  while (2) {
    v270 = v268[7];
    v271 = v268[8];
    if (v270 != v271) {
      while (v655_.v659 != nullptr) {
        (*((void (**)(unsigned __int8**, __int64))*v655_.v659 + 6))(v655_.v659,
                                                                    v270);
        v270 += 16;
        if (v270 == v271) {
          goto LABEL_534;
        }
      }
    LABEL_1237:
      GameRoutine_60a310();
    }
  LABEL_534:
    v272 = v268[10];
    v273 = v268[11];
    if (v272 != v273) {
      while (v655_.v659 != nullptr) {
        (*((void (**)(unsigned __int8**, __int64))*v655_.v659 + 6))(v655_.v659,
                                                                    v272);
        v272 += 16;
        if (v272 == v273) {
          goto LABEL_537;
        }
      }
      goto LABEL_1237;
    }
  LABEL_537:
    v274 = (_QWORD*)v268[1];
    if (v274 != nullptr) {
      do {
        v275 = v274;
        v274 = (_QWORD*)*v274;
      } while (v274 != nullptr);
    }
    else {
      do {
        v275 = (_QWORD*)v268[2];
        v487 = v268 == (_QWORD*)*v275;
        v268 = v275;
      } while (!v487);
    }
    v268 = v275;
    if (v275 != (_QWORD*)v269) {
      continue;
    }
    break;
  }
  v267 = (float32x4_t**)v655_.v659;
  if (v655_.v659 == (unsigned __int8**)&v655_.v655) {
    goto LABEL_546;
  }
  v276 = v613;
  if (v655_.v659 != nullptr) {
    v277 = 5;
    goto LABEL_547;
  }
LABEL_548:
  v279 = (__int64*)v643_.v643;
  v278 = v643_.v644;
  if (v643_.v643 != (unsigned __int8*)v643_.v644) {
    v280 = v276[5];
    do {
      if (v280 >= v276[6]) {
        v280 = GameRoutine_f7dc20(v612, (__int64)v279);
      }
      else {
        v280 = GameRoutine_f7de90(v280, v279) + 160;
      }
      v279 += 20;
      v276[5] = v280;
    } while (v279 != (__int64*)v278);
    v279 = (__int64*)v643_.v643;
  }
  if (v279 != nullptr) {
    v281 = v643_.v644;
    if (v279 == (__int64*)v643_.v644) {
      goto LABEL_559;
    }
    do {
      v281 -= 160;
      GameRoutine_f7bc40(v281);
    } while ((__int64*)v281 != v279);
    v643_.v644 = (unsigned __int64)v279;
    v279 = (__int64*)v643_.v643;
    if (v643_.v643 != nullptr) {
    LABEL_559:
      v282 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v282 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v282, (__int64)v279);
    }
  }
  v283 = *(_QWORD*)(*GameData_212ebe0 + 8);
  v284 = *(_QWORD**)(v283 + 24);
  v610 = (_QWORD*)(v283 + 32);
  if (v284 != (_QWORD*)(v283 + 32)) {
    v285 = 0;
    v286 = 0;
    v287 = 0;
    do {
      v289 = v284[7];
      v288 = v284[8];
      v626 = v288;
      while (v289 != v288) {
        v290 = *(_QWORD*)(*(_QWORD*)v289 + 552LL);
        v291 = *(_QWORD*)(*(_QWORD*)v289 + 560LL);
        if (v291 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v291 + 8), 1u,
                                    memory_order_relaxed);
        }
        if (v290 != 0 && *(_BYTE*)(v290 + 288) == 1) {
          game_e99570((void*)((__int64)&v655_.v655), (__int64***)(v290 + 280));
          if (((unsigned __int8)v655_.v655 & 1) != 0) {
            v292 = (unsigned __int64)v655_.v656;
            if (v655_.v657 != nullptr) {
              v293 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v293 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v293,
                  (__int64)v655_.v657);
            }
          }
          else {
            v292 = (unsigned __int64)(unsigned __int8)v655_.v655 >> 1;
          }
          if (v292 != 0) {
            v294 = *(_QWORD*)(v290 + 280);
            v643_.v644 = 0;
            v643_.v645 = 0;
            v643_.v643 = nullptr;
            GameRoutine_60a020((__int64)&v643_.v643,
                               *(const char**)(*(_QWORD*)v294 + 8LL));
            v655_.v655 = nullptr;
            LOBYTE(v655_.v656) = 0;
            LOBYTE(v655_.v657) = 0;
            v655_.v663 = 0;
            v655_.v665 = 0;
            v655_.v669 = 0;
            LOBYTE(v655_.v670) = 0;
            v655_.v673 = 0;
            v655_.v674 = 0;
            v655_.v664 = 16;
            if (((unsigned __int8)v643_.v643 & 1) != 0) {
              fw_text_String_CopyTerminated((__int64*)&v655_.v670, v643_.v645,
                                            v643_.v644);
            }
            else {
              v655_.v670 = v643_.v643;
              v655_.v671 = v643_.v644;
              v655_.v672 = v643_.v645;
            }
            v655_.v673 = 1;
            v655_.v655 = *(float32x4_t**)(*(_QWORD*)v289 + 56LL);
            if (v286 >= v287) {
              v303 = v286 - v285;
              v304 = 1 - 0x3333333333333333LL * ((__int64)(v286 - v285) >> 5);
              if (v304 > 0x199999999999999LL) {
                goto LABEL_1238;
              }
              if (0x999999999999999ALL * ((__int64)(v287 - v285) >> 5) > v304) {
                v304 = 0x999999999999999ALL * ((__int64)(v287 - v285) >> 5);
              }
              if (0xCCCCCCCCCCCCCCCDLL * ((__int64)(v287 - v285) >> 5) >=
                  0xCCCCCCCCCCCCCCLL) {
                v305 = 0x199999999999999LL;
              }
              else {
                v305 = v304;
              }
              v621 = v305;
              if (v305 != 0) {
                if (v305 > 0x199999999999999LL) {
                  goto LABEL_1239;
                }
                v306 = fw_memory_HeapManager_Allocate(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr, 160 * v305, 16, 0);
              }
              else {
                v306 = 0;
              }
              v307 = v655_.v655;
              v308 = v306 + v303;
              v309 = v655_.v663;
              v616 = v306;
              *(_BYTE*)(v308 + 64) = 0;
              *(_QWORD*)v308 = v307;
              *(_BYTE*)(v308 + 8) = (_BYTE)v655_.v656;
              *(_BYTE*)(v306 + v303 + 16) = 0;
              if (v309 == 1) {
                v310 = v655_.v657;
                v311 = (__int64*)v655_.v658;
                *(_QWORD*)(v306 + v303 + 24) = 0;
                *(_QWORD*)(v306 + v303 + 32) = 0;
                v312 = (char*)v311 - (char*)v310;
                *(_QWORD*)(v306 + v303 + 16) = 0;
                if (v311 != v310) {
                  if (0xAAAAAAAAAAAAAAABLL * (v312 >> 3) >
                      0xAAAAAAAAAAAAAAALL) {
                  LABEL_1240:
                    GameRoutine_64aa00();
                  }
                  v313 = (__int64*)fw_memory_HeapManager_Allocate(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr,
                      (char*)v311 - (char*)v310, 16, 0);
                  *(_QWORD*)(v308 + 16) = v313;
                  *(_QWORD*)(v308 + 24) = v313;
                  *(_QWORD*)(v308 + 32) = (char*)v313 + v312;
                  do {
                    if ((*(_BYTE*)v310 & 1) != 0) {
                      fw_text_String_CopyTerminated(v313, v310[2], v310[1]);
                    }
                    else {
                      v314 = *v310;
                      v315 = v310[2];
                      v313[1] = v310[1];
                      v313[2] = v315;
                      *v313 = v314;
                    }
                    v310 += 3;
                    v313 += 3;
                  } while (v310 != v311);
                  *(_QWORD*)(v308 + 24) = v313;
                  v303 = v286 - v285;
                }
                if ((v655_.v660 & 1) != 0) {
                  fw_text_String_CopyTerminated((__int64*)(v308 + 40),
                                                v655_.v662, v655_.v661);
                }
                else {
                  v318 = v655_.v661;
                  *(_QWORD*)(v308 + 40) = v655_.v660;
                  *(_QWORD*)(v308 + 48) = v318;
                  *(_QWORD*)(v308 + 56) = v655_.v662;
                }
                *(_BYTE*)(v308 + 64) = 1;
              }
              v325 = v655_.v664;
              *(_BYTE*)(v308 + 80) = 0;
              *(_BYTE*)(v308 + 112) = 0;
              *(_DWORD*)(v308 + 72) = v325;
              if (v655_.v669 == 1) {
                *(_BYTE*)(v308 + 80) = v655_.v665;
                if ((v655_.v666 & 1) != 0) {
                  fw_text_String_CopyTerminated((__int64*)(v308 + 88),
                                                v655_.v668, v655_.v667);
                }
                else {
                  v326 = v655_.v667;
                  *(_QWORD*)(v308 + 88) = v655_.v666;
                  *(_QWORD*)(v308 + 96) = v326;
                  *(_QWORD*)(v308 + 104) = v655_.v668;
                }
                *(_BYTE*)(v308 + 112) = 1;
              }
              v327 = v655_.v673;
              *(_BYTE*)(v308 + 120) = 0;
              v328 = (__int64*)(v308 + 120);
              *(_BYTE*)(v308 + 144) = 0;
              if (v327 == 1) {
                if (((unsigned __int8)v655_.v670 & 1) != 0) {
                  fw_text_String_CopyTerminated(v328, v655_.v672, v655_.v671);
                }
                else {
                  v329 = v655_.v671;
                  *v328 = (__int64)v655_.v670;
                  *(_QWORD*)(v308 + 128) = v329;
                  *(_QWORD*)(v308 + 136) = v655_.v672;
                }
                *(_BYTE*)(v308 + 144) = 1;
              }
              v330 = v308 - v303;
              *(_QWORD*)(v308 + 152) = v655_.v674;
              if (v285 != v286) {
                v331 = 0;
                do {
                  v332 = v285 + v331;
                  v333 = v330 + v331;
                  v334 = *(_QWORD*)(v285 + v331);
                  v335 = *(_BYTE*)(v285 + v331 + 8);
                  *(_BYTE*)(v333 + 64) = 0;
                  *(_BYTE*)(v333 + 8) = v335;
                  *(_QWORD*)v333 = v334;
                  *(_BYTE*)(v330 + v331 + 16) = 0;
                  v336 = (_QWORD*)(v330 + v331 + 16);
                  if (*(_BYTE*)(v285 + v331 + 64) == 1) {
                    *(_QWORD*)(v330 + v331 + 24) = 0;
                    *(_QWORD*)(v330 + v331 + 32) = 0;
                    *v336 = 0;
                    *v336 = *(_QWORD*)(v332 + 16);
                    *(_QWORD*)(v333 + 24) = *(_QWORD*)(v332 + 24);
                    *(_QWORD*)(v333 + 32) = *(_QWORD*)(v332 + 32);
                    *(_QWORD*)(v332 + 24) = 0;
                    *(_QWORD*)(v332 + 32) = 0;
                    *(_QWORD*)(v332 + 16) = 0;
                    v337 = *(_QWORD*)(v332 + 40);
                    v338 = *(_QWORD*)(v332 + 56);
                    *(_QWORD*)(v333 + 48) = *(_QWORD*)(v332 + 48);
                    *(_QWORD*)(v333 + 56) = v338;
                    *(_QWORD*)(v333 + 40) = v337;
                    *(_QWORD*)(v332 + 48) = 0;
                    *(_QWORD*)(v332 + 56) = 0;
                    *(_QWORD*)(v332 + 40) = 0;
                    *(_BYTE*)(v333 + 64) = 1;
                  }
                  v339 = *(_DWORD*)(v332 + 72);
                  *(_BYTE*)(v333 + 80) = 0;
                  *(_BYTE*)(v333 + 112) = 0;
                  *(_DWORD*)(v333 + 72) = v339;
                  if (*(_BYTE*)(v332 + 112) == 1) {
                    v340 = (_QWORD*)(v285 + v331);
                    *(_BYTE*)(v333 + 80) = *(_BYTE*)(v285 + v331 + 80);
                    v341 = (_QWORD*)(v330 + v331);
                    v342 = *(_QWORD*)(v285 + v331 + 88);
                    v343 = *(_QWORD*)(v285 + v331 + 104);
                    v341[12] = *(_QWORD*)(v285 + v331 + 96);
                    v341[13] = v343;
                    v341[11] = v342;
                    v340[12] = 0;
                    v340[13] = 0;
                    v340[11] = 0;
                    *(_BYTE*)(v333 + 112) = 1;
                  }
                  v344 = v330 + v331;
                  *(_BYTE*)(v330 + v331 + 120) = 0;
                  *(_BYTE*)(v330 + v331 + 144) = 0;
                  if (*(_BYTE*)(v332 + 144) == 1) {
                    v345 = (_QWORD*)(v285 + v331);
                    v346 = *(_QWORD*)(v285 + v331 + 120);
                    v347 = *(_QWORD*)(v285 + v331 + 136);
                    *(_QWORD*)(v330 + v331 + 128) =
                        *(_QWORD*)(v285 + v331 + 128);
                    *(_QWORD*)(v330 + v331 + 136) = v347;
                    *(_QWORD*)(v330 + v331 + 120) = v346;
                    v345[16] = 0;
                    v345[17] = 0;
                    v345[15] = 0;
                    *(_BYTE*)(v344 + 144) = 1;
                  }
                  v331 += 160;
                  *(_QWORD*)(v344 + 152) = *(_QWORD*)(v332 + 152);
                } while (v332 + 160 != v286);
                v348 = v285;
                do {
                  if (*(_BYTE*)(v348 + 144) == 1 &&
                      (*(_BYTE*)(v348 + 120) & 1) != 0) {
                    v352 = *(_QWORD*)(v348 + 136);
                    if (v352 != 0) {
                      v353 = 128;
                      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                     200LL) == 0) {
                        v353 = 56;
                      }
                      nn_mem_StandardAllocator_Free(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr + v353, v352);
                    }
                  }
                  if (*(_BYTE*)(v348 + 112) == 1 &&
                      (*(_BYTE*)(v348 + 88) & 1) != 0) {
                    v354 = *(_QWORD*)(v348 + 104);
                    if (v354 != 0) {
                      v355 = 128;
                      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                     200LL) == 0) {
                        v355 = 56;
                      }
                      nn_mem_StandardAllocator_Free(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr + v355, v354);
                    }
                  }
                  if (*(_BYTE*)(v348 + 64) == 1) {
                    if ((*(_BYTE*)(v348 + 40) & 1) != 0) {
                      v356 = *(_QWORD*)(v348 + 56);
                      if (v356 != 0) {
                        v357 = 128;
                        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                       200LL) == 0) {
                          v357 = 56;
                        }
                        nn_mem_StandardAllocator_Free(
                            *(_QWORD*)fw_memory_g_heap_manager_ptr + v357,
                            v356);
                      }
                    }
                    v350 = *(_QWORD*)(v348 + 16);
                    if (v350 != 0) {
                      v358 = *(_QWORD*)(v348 + 24);
                      if (v350 == v358) {
                        goto LABEL_651;
                      }
                      v359 = *(_QWORD*)(v348 + 24);
                      do {
                        v360 = *(_BYTE*)(v359 - 24);
                        v359 -= 24;
                        if ((v360 & 1) != 0) {
                          v361 = *(_QWORD*)(v358 - 8);
                          if (v361 != 0) {
                            v362 = 128;
                            if (*(_QWORD*)(*(_QWORD*)
                                               fw_memory_g_heap_manager_ptr +
                                           200LL) == 0) {
                              v362 = 56;
                            }
                            nn_mem_StandardAllocator_Free(
                                *(_QWORD*)fw_memory_g_heap_manager_ptr + v362,
                                v361);
                          }
                        }
                        v358 = v359;
                      } while (v359 != v350);
                      v349 = *(_QWORD*)(v348 + 16);
                      *(_QWORD*)(v348 + 24) = v350;
                      v350 = v349;
                      if (v349 != 0) {
                      LABEL_651:
                        v351 = 128;
                        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                       200LL) == 0) {
                          v351 = 56;
                        }
                        nn_mem_StandardAllocator_Free(
                            *(_QWORD*)fw_memory_g_heap_manager_ptr + v351,
                            v350);
                      }
                    }
                  }
                  v348 += 160;
                } while (v348 != v286);
              }
              v286 = v308 + 160;
              v287 = v616 + 160 * v621;
              if (v285 != 0) {
                v363 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v363 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v363, v285);
              }
              v285 = v330;
            }
            else {
              v295 = v655_.v655;
              v296 = (char)v655_.v656;
              *(_BYTE*)(v286 + 64) = 0;
              *(_BYTE*)(v286 + 8) = v296;
              *(_QWORD*)v286 = v295;
              *(_BYTE*)(v286 + 16) = 0;
              if (v655_.v663 == 1) {
                *(_QWORD*)(v286 + 24) = 0;
                *(_QWORD*)(v286 + 32) = 0;
                *(_QWORD*)(v286 + 16) = 0;
                v297 = v655_.v657;
                v298 = (__int64*)v655_.v658;
                v299 = v655_.v658 - (_QWORD)v655_.v657;
                if ((__int64*)v655_.v658 != v655_.v657) {
                  if (0xAAAAAAAAAAAAAAABLL * (v299 >> 3) >
                      0xAAAAAAAAAAAAAAALL) {
                    goto LABEL_1240;
                  }
                  v300 = (__int64*)fw_memory_HeapManager_Allocate(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr,
                      v655_.v658 - (_QWORD)v655_.v657, 16, 0);
                  *(_QWORD*)(v286 + 16) = v300;
                  *(_QWORD*)(v286 + 24) = v300;
                  *(_QWORD*)(v286 + 32) = (char*)v300 + v299;
                  do {
                    if ((*(_BYTE*)v297 & 1) != 0) {
                      fw_text_String_CopyTerminated(v300, v297[2], v297[1]);
                    }
                    else {
                      v301 = *v297;
                      v302 = v297[2];
                      v300[1] = v297[1];
                      v300[2] = v302;
                      *v300 = v301;
                    }
                    v297 += 3;
                    v300 += 3;
                  } while (v297 != v298);
                  *(_QWORD*)(v286 + 24) = v300;
                }
                if ((v655_.v660 & 1) != 0) {
                  fw_text_String_CopyTerminated((__int64*)(v286 + 40),
                                                v655_.v662, v655_.v661);
                }
                else {
                  v316 = v655_.v660;
                  v317 = v655_.v662;
                  *(_QWORD*)(v286 + 48) = v655_.v661;
                  *(_QWORD*)(v286 + 56) = v317;
                  *(_QWORD*)(v286 + 40) = v316;
                }
                *(_BYTE*)(v286 + 64) = 1;
              }
              v319 = v655_.v664;
              *(_BYTE*)(v286 + 80) = 0;
              *(_BYTE*)(v286 + 112) = 0;
              *(_DWORD*)(v286 + 72) = v319;
              if (v655_.v669 == 1) {
                *(_BYTE*)(v286 + 80) = v655_.v665;
                if ((v655_.v666 & 1) != 0) {
                  fw_text_String_CopyTerminated((__int64*)(v286 + 88),
                                                v655_.v668, v655_.v667);
                }
                else {
                  v320 = v655_.v666;
                  v321 = v655_.v668;
                  *(_QWORD*)(v286 + 96) = v655_.v667;
                  *(_QWORD*)(v286 + 104) = v321;
                  *(_QWORD*)(v286 + 88) = v320;
                }
                *(_BYTE*)(v286 + 112) = 1;
              }
              *(_BYTE*)(v286 + 120) = 0;
              v322 = (__int64*)(v286 + 120);
              *(_BYTE*)(v286 + 144) = 0;
              if (v655_.v673 == 1) {
                if (((unsigned __int8)v655_.v670 & 1) != 0) {
                  fw_text_String_CopyTerminated(v322, v655_.v672, v655_.v671);
                }
                else {
                  v323 = v655_.v670;
                  v324 = v655_.v672;
                  *(_QWORD*)(v286 + 128) = v655_.v671;
                  *(_QWORD*)(v286 + 136) = v324;
                  *v322 = (__int64)v323;
                }
                *(_BYTE*)(v286 + 144) = 1;
              }
              *(_QWORD*)(v286 + 152) = v655_.v674;
              v286 += 160LL;
            }
            if (v655_.v673 == 1 && ((unsigned __int8)v655_.v670 & 1) != 0 &&
                v655_.v672 != 0) {
              v364 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v364 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v364, v655_.v672);
            }
            if (v655_.v669 == 1 && (v655_.v666 & 1) != 0 && v655_.v668 != 0) {
              v365 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v365 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v365, v655_.v668);
            }
            if (v655_.v663 == 1) {
              if ((v655_.v660 & 1) != 0 && v655_.v662 != 0) {
                v366 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v366 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v366, v655_.v662);
              }
              v367 = (__int64)v655_.v657;
              if (v655_.v657 != nullptr) {
                v368 = v655_.v658;
                if (v655_.v657 == (__int64*)v655_.v658) {
                  goto LABEL_715;
                }
                v369 = v655_.v658;
                do {
                  v370 = *(_BYTE*)(v369 - 24);
                  v369 -= 24;
                  if ((v370 & 1) != 0) {
                    v371 = *(_QWORD*)(v368 - 8);
                    if (v371 != 0) {
                      v372 = 128;
                      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                     200LL) == 0) {
                        v372 = 56;
                      }
                      nn_mem_StandardAllocator_Free(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr + v372, v371);
                    }
                  }
                  v368 = v369;
                } while (v369 != v367);
                v655_.v658 = v367;
                v367 = (__int64)v655_.v657;
                if (v655_.v657 != nullptr) {
                LABEL_715:
                  v373 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v373 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v373, v367);
                }
              }
            }
            if (((unsigned __int8)v643_.v643 & 1) != 0 && v643_.v645 != 0) {
              v374 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v374 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v374, v643_.v645);
            }
          }
        }
        if (v291 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v291 + 8),
                                          0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v291 + 16LL))(v291);
          std___1___shared_weak_count___release_weak(v291);
        }
        v288 = v626;
        v289 += 48;
      }
      v375 = (_QWORD*)v284[1];
      if (v375 != nullptr) {
        do {
          v376 = v375;
          v375 = (_QWORD*)*v375;
        } while (v375 != nullptr);
      }
      else {
        do {
          v376 = (_QWORD*)v284[2];
          v487 = v284 == (_QWORD*)*v376;
          v284 = v376;
        } while (!v487);
      }
      v284 = v376;
    } while (v376 != v610);
    if (v285 == v286) {
      if (v285 != 0) {
        goto LABEL_742;
      }
    }
    else {
      v377 = (__int64*)v285;
      v378 = v613[5];
      do {
        if (v378 >= v613[6]) {
          v378 = GameRoutine_f7dc20(v612, (__int64)v377);
        }
        else {
          v378 = GameRoutine_f7de90(v378, v377) + 160;
        }
        v377 += 20;
        v613[5] = v378;
      } while (v377 != (__int64*)v286);
      if (v285 != 0) {
        do {
          v286 -= 160LL;
          GameRoutine_f7bc40(v286);
        } while (v286 != v285);
      LABEL_742:
        v379 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v379 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v379, v285);
      }
    }
  }
  v643_.v644 = 0;
  v643_.v645 = 0;
  v643_.v643 = nullptr;
  v380 = *(unsigned __int8***)(*GameData_212ef18[0] + 128);
  v381 = *(unsigned __int8***)(*GameData_212ef18[0] + 136);
  if (v380 != v381) {
    v382 = nullptr;
    do {
      LOBYTE(v655_.v656) = 0;
      LOBYTE(v655_.v657) = 0;
      v655_.v663 = 0;
      v655_.v665 = 0;
      v655_.v669 = 0;
      LOBYTE(v655_.v670) = 0;
      v655_.v673 = 0;
      v655_.v674 = 0;
      v383 = *v380;
      v655_.v664 = 128;
      v655_.v655 = (float32x4_t*)v383;
      if ((unsigned __int64)v382 >= v643_.v645) {
        v382 = (unsigned __int8*)GameRoutine_f7dc20((__int64*)&v643_.v643,
                                                    (__int64)&v655_.v655);
      }
      else {
        GameRoutine_f7de90((__int64)v382, (__int64*)&v655_.v655);
        v382 += 160;
      }
      ++v380;
      v643_.v644 = (unsigned __int64)v382;
    } while (v380 != v381);
    v384 = (__int64*)v643_.v643;
    if (v643_.v643 != v382) {
      v385 = v613[5];
      do {
        if (v385 >= v613[6]) {
          v385 = GameRoutine_f7dc20(v612, (__int64)v384);
        }
        else {
          v385 = GameRoutine_f7de90(v385, v384) + 160;
        }
        v384 += 20;
        v613[5] = v385;
      } while (v384 != (__int64*)v382);
      v384 = (__int64*)v643_.v643;
    }
    if (v384 != nullptr) {
      v386 = v643_.v644;
      if (v384 == (__int64*)v643_.v644) {
        goto LABEL_762;
      }
      do {
        v386 -= 160;
        GameRoutine_f7bc40(v386);
      } while ((__int64*)v386 != v384);
      v643_.v644 = (unsigned __int64)v384;
      v384 = (__int64*)v643_.v643;
      if (v643_.v643 != nullptr) {
      LABEL_762:
        v387 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v387 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v387, (__int64)v384);
      }
    }
  }
  v643_.v644 = 0;
  v643_.v645 = 0;
  v643_.v643 = nullptr;
  v388 = *(unsigned __int8***)(*GameData_212ef18[0] + 152);
  v389 = *(unsigned __int8***)(*GameData_212ef18[0] + 160);
  if (v388 != v389) {
    v390 = nullptr;
    do {
      LOBYTE(v655_.v656) = 0;
      LOBYTE(v655_.v657) = 0;
      v655_.v663 = 0;
      v655_.v665 = 0;
      v655_.v669 = 0;
      LOBYTE(v655_.v670) = 0;
      v655_.v673 = 0;
      v655_.v674 = 0;
      v391 = *v388;
      v655_.v664 = 256;
      v655_.v655 = (float32x4_t*)v391;
      if ((unsigned __int64)v390 >= v643_.v645) {
        v390 = (unsigned __int8*)GameRoutine_f7dc20((__int64*)&v643_.v643,
                                                    (__int64)&v655_.v655);
      }
      else {
        GameRoutine_f7de90((__int64)v390, (__int64*)&v655_.v655);
        v390 += 160;
      }
      ++v388;
      v643_.v644 = (unsigned __int64)v390;
    } while (v388 != v389);
    v392 = (__int64*)v643_.v643;
    if (v643_.v643 != v390) {
      v393 = v613[5];
      do {
        if (v393 >= v613[6]) {
          v393 = GameRoutine_f7dc20(v612, (__int64)v392);
        }
        else {
          v393 = GameRoutine_f7de90(v393, v392) + 160;
        }
        v392 += 20;
        v613[5] = v393;
      } while (v392 != (__int64*)v390);
      v392 = (__int64*)v643_.v643;
    }
    if (v392 != nullptr) {
      v394 = v643_.v644;
      if (v392 == (__int64*)v643_.v644) {
        goto LABEL_782;
      }
      do {
        v394 -= 160;
        GameRoutine_f7bc40(v394);
      } while ((__int64*)v394 != v392);
      v643_.v644 = (unsigned __int64)v392;
      v392 = (__int64*)v643_.v643;
      if (v643_.v643 != nullptr) {
      LABEL_782:
        v395 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v395 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v395, (__int64)v392);
      }
    }
  }
  v643_.v644 = 0;
  v643_.v645 = 0;
  v643_.v643 = nullptr;
  v396 = *(unsigned __int8***)(*GameData_212ef18[0] + 176);
  v397 = *(unsigned __int8***)(*GameData_212ef18[0] + 184);
  if (v396 != v397) {
    v398 = nullptr;
    do {
      LOBYTE(v655_.v656) = 0;
      LOBYTE(v655_.v657) = 0;
      v655_.v663 = 0;
      v655_.v665 = 0;
      v655_.v669 = 0;
      LOBYTE(v655_.v670) = 0;
      v655_.v673 = 0;
      v655_.v674 = 0;
      v399 = *v396;
      v655_.v664 = 64;
      v655_.v655 = (float32x4_t*)v399;
      if ((unsigned __int64)v398 >= v643_.v645) {
        v398 = (unsigned __int8*)GameRoutine_f7dc20((__int64*)&v643_.v643,
                                                    (__int64)&v655_.v655);
      }
      else {
        GameRoutine_f7de90((__int64)v398, (__int64*)&v655_.v655);
        v398 += 160;
      }
      ++v396;
      v643_.v644 = (unsigned __int64)v398;
    } while (v396 != v397);
    v400 = (__int64*)v643_.v643;
    if (v643_.v643 != v398) {
      v401 = v613[5];
      do {
        if (v401 >= v613[6]) {
          v401 = GameRoutine_f7dc20(v612, (__int64)v400);
        }
        else {
          v401 = GameRoutine_f7de90(v401, v400) + 160;
        }
        v400 += 20;
        v613[5] = v401;
      } while (v400 != (__int64*)v398);
      v400 = (__int64*)v643_.v643;
    }
    if (v400 != nullptr) {
      v402 = v643_.v644;
      if (v400 == (__int64*)v643_.v644) {
        goto LABEL_802;
      }
      do {
        v402 -= 160;
        GameRoutine_f7bc40(v402);
      } while ((__int64*)v402 != v400);
      v643_.v644 = (unsigned __int64)v400;
      v400 = (__int64*)v643_.v643;
      if (v643_.v643 != nullptr) {
      LABEL_802:
        v403 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v403 = 56;
        }
        nn_mem_StandardAllocator_Free(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v403, (__int64)v400);
      }
    }
  }
  v648_.v649 = nullptr;
  v648_.v650 = 0;
  v648_.v648 = nullptr;
  game_hub_GlobalHashUtil_FindFacilityList((void*)((__int64*)&v643_.v643));
  v405 = (unsigned __int8**)v643_.v643;
  v404 = v643_.v644;
  if (v643_.v643 == (unsigned __int8*)v643_.v644) {
    v406 = v613;
    v407 = nullptr;
    if (v643_.v643 != nullptr) {
      goto LABEL_814;
    }
  }
  else {
    v406 = v613;
    v407 = nullptr;
    do {
      LOBYTE(v655_.v656) = 0;
      LOBYTE(v655_.v657) = 0;
      v655_.v663 = 0;
      v655_.v665 = 0;
      v655_.v669 = 0;
      LOBYTE(v655_.v670) = 0;
      v655_.v673 = 0;
      v655_.v674 = 0;
      v408 = *v405;
      v655_.v664 = 0;
      v655_.v655 = (float32x4_t*)v408;
      v409 = GlobalHashUtil_ff21e0((__int64)v408);
      if (v409 != 0) {
        v655_.v674 = v409;
      }
      if ((unsigned __int64)v407 >= v648_.v650) {
        v407 = (__int64*)GameRoutine_f7dc20((__int64*)&v648_.v648,
                                            (__int64)&v655_.v655);
      }
      else {
        GameRoutine_f7de90((__int64)v407, (__int64*)&v655_.v655);
        v407 += 20;
      }
      ++v405;
      v648_.v649 = v407;
    } while (v405 != (unsigned __int8**)v404);
    v405 = (unsigned __int8**)v643_.v643;
    if (v643_.v643 != nullptr) {
    LABEL_814:
      v643_.v644 = (unsigned __int64)v405;
      v410 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v410 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v410, (__int64)v405);
    }
  }
  v411 = v648_.v648;
  if (v648_.v648 != v407) {
    v412 = v406[5];
    do {
      if (v412 >= v406[6]) {
        v412 = GameRoutine_f7dc20(v612, (__int64)v411);
      }
      else {
        v412 = GameRoutine_f7de90(v412, v411) + 160;
      }
      v411 += 20;
      v406[5] = v412;
    } while (v411 != v407);
    v411 = v648_.v648;
  }
  if (v411 != nullptr) {
    v413 = v648_.v649;
    if (v411 == v648_.v649) {
      v406 = v613;
    }
    else {
      do {
        v413 -= 20;
        GameRoutine_f7bc40((__int64)v413);
      } while (v413 != v411);
      v406 = v613;
      v648_.v649 = v411;
      v411 = v648_.v648;
      if (v648_.v648 == nullptr) {
        goto LABEL_835;
      }
    }
    v414 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v414 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v414,
                                  (__int64)v411);
  }
LABEL_835:
  v415 = GameData_212ebc0[0];
  v416 = v406[16];
  v417 = v406[17];
  if (v416 != v417) {
    v418 = *(_QWORD*)(*GameData_212ebc0[0] + 8);
    do {
      v643_.v643 = *(unsigned __int8**)v416;
      v419 = *(_QWORD*)(v416 + 8);
      v643_.v644 = v419;
      if (v419 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v419 + 16), 1u,
                                  memory_order_relaxed);
      }
      GameRoutine_d80dc0(v418, (__int64*)&v643_.v643);
      if (v643_.v644 != 0) {
        std___1___shared_weak_count___release_weak(v643_.v644);
      }
      v416 += 16;
    } while (v416 != v417);
    v406 = v613;
    v416 = v613[16];
    v417 = v613[17];
  }
  for (; v417 != v416; v417 -= 16) {
    v423 = *(_QWORD*)(v417 - 8);
    if (v423 != 0) {
      std___1___shared_weak_count___release_weak(v423);
    }
  }
  v406[17] = v416;
  v420 = (__int64*)v406[13];
  v421 = (__int64*)v406[14];
  if (v420 != v421) {
    v422 = fw_memory_g_heap_manager_ptr;
    do {
      v424 = v420[1];
      if (v424 != 0) {
        v425 = std___1___shared_weak_count_lock(v424);
        if (v425 != 0) {
          v426 = *v420;
          if (*v420 != 0) {
            v427 = *(unsigned __int8*)(v426 + 160);
            *(_QWORD*)(v426 + 200) = 0;
            if (v427 == 1) {
              if ((*(_BYTE*)(v426 + 136) & 1) != 0) {
                v428 = *(_QWORD*)(v426 + 152);
                if (v428 != 0) {
                  v429 = v425;
                  if (*(_QWORD*)(*(_QWORD*)v422 + 200LL) != 0) {
                    v430 = 128;
                  }
                  else {
                    v430 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*(_QWORD*)v422 + v430, v428);
                  v425 = v429;
                }
              }
              *(_BYTE*)(v426 + 160) = 0;
            }
            if (*(_BYTE*)(v426 + 192) == 1) {
              if ((*(_BYTE*)(v426 + 168) & 1) != 0) {
                v431 = *(_QWORD*)(v426 + 184);
                if (v431 != 0) {
                  v432 = v425;
                  if (*(_QWORD*)(*(_QWORD*)v422 + 200LL) != 0) {
                    v433 = 128;
                  }
                  else {
                    v433 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*(_QWORD*)v422 + v433, v431);
                  v425 = v432;
                }
              }
              *(_BYTE*)(v426 + 192) = 0;
            }
            *(_DWORD*)(v426 + 120) = 0;
            *(_BYTE*)(v426 + 304) = 1;
          }
          v406 = v613;
          if (atomic_fetch_add((atomic_ullong* volatile)(v425 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            v434 = v425;
            (*(void (**)(__int64))(*(_QWORD*)v425 + 16LL))(v425);
            v435 = v434;
            v406 = v613;
            std___1___shared_weak_count___release_weak(v435);
          }
        }
      }
      v420 += 2;
    } while (v420 != v421);
    v420 = (__int64*)v406[13];
    v421 = (__int64*)v406[14];
  }
  for (; v421 != v420; v421 -= 2) {
    v442 = *(v421 - 1);
    if (v442 != 0) {
      std___1___shared_weak_count___release_weak(v442);
    }
  }
  v406[14] = (__int64)v420;
  v436 = (__int64)v406;
  v437 = (__int64*)GameData_212dbb8[0];
  v438 = game_hub_f77560(
      v436, (unsigned __int8*)(*(_QWORD*)GameData_212dbb8[0] + 64LL));
  v441 = *v438;
  v440 = v438[1];
  v617 = v440;
  while (v441 != v440) {
    v622 = v441;
    v443 = *(_QWORD*)(v441 + 104);
    for (j = *(_QWORD**)(*(_QWORD*)GameData_212ec00 + 8LL);; j += 2) {
      if (j == *(_QWORD**)(*(_QWORD*)GameData_212ec00 + 16LL)) {
        v461 = (__typeof__(v461)){0};
        v462 = *(__int64**)(*GameData_212d458[0] + 24);
        v463 = *(__int64**)(*GameData_212d458[0] + 32);
        if (v462 == v463) {
        LABEL_912:
          LODWORD(v465) = 0;
          v466 = 0;
          v448 = 0;
        }
        else {
          while (1) {
            v464 = *v462;
            if (*(_QWORD*)(*v462 + 264) == v443) {
              break;
            }
            v462 += 2;
            if (v462 == v463) {
              goto LABEL_912;
            }
          }
          v448 = v462[1];
          if (v448 != 0) {
            v481 = v462[1];
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v448 + 16), 1u,
                                      memory_order_relaxed);
            v482 = std___1___shared_weak_count_lock(v481);
            std___1___shared_weak_count___release_weak(v448);
            if (v482 != 0) {
              HubCharacterNatives_cadba0(v464);
              v448 = *(_QWORD*)(v464 + 200);
              v461 = (__typeof__(v461)){0};
              if (v448 != 0) {
                v483 = true;
                v466 = *(_QWORD*)(v464 + 192);
                v484 = *(_QWORD*)(v464 + 200);
                atomic_fetch_add_explicit((atomic_ullong* volatile)(v448 + 16),
                                          1u, memory_order_relaxed);
                v465 = std___1___shared_weak_count_lock(v484);
                std___1___shared_weak_count___release_weak(v448);
                if (v465 != 0) {
                  v446 = v465;
                  v483 = v466 == 0;
                  if (v466 != 0) {
                    atomic_fetch_add_explicit(
                        (atomic_ullong* volatile)(v465 + 16), 1u,
                        memory_order_relaxed);
                    if (*(_BYTE*)(v466 + 64) == 1) {
                      v485 = (__int128*)(v466 + 48);
                    }
                    else if ((atomic_load_explicit(
                                  (atomic_uchar* volatile)&GameData_21a6130,
                                  memory_order_acquire) &
                              1) != 0) {
                      v485 = &GameData_21a6120;
                    }
                    else {
                      if (__cxa_guard_acquire((__int64)&GameData_21a6130) !=
                          0) {
                        v567 = *((_QWORD*)GameData_212c540 + 1);
                        *(_QWORD*)&GameData_21a6120 =
                            *(_QWORD*)GameData_212c540;
                        *((_QWORD*)&GameData_21a6120 + 1) = v567;
                        __cxa_guard_release((__int64)&GameData_21a6130);
                      }
                      v485 = &GameData_21a6120;
                      v437 = (__int64*)GameData_212dbb8[0];
                      v415 = GameData_212ebc0[0];
                    }
                    v461 = *v485;
                    if (atomic_fetch_add((atomic_ullong* volatile)(v465 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) != 0) {
                      if (atomic_fetch_add((atomic_ullong* volatile)(v482 + 8),
                                           0xFFFFFFFFFFFFFFFFLL) == 0) {
                        v637 = v461;
                        (*(void (**)(__int64))(*(_QWORD*)v482 + 16LL))(v482);
                        std___1___shared_weak_count___release_weak(v482);
                        v461 = v637;
                      }
                      LODWORD(v465) = 1;
                    LABEL_1041:
                      v460 = v466;
                    LABEL_1042:
                      v632 = v461;
                      v514 = v622;
                      v448 = std___1___shared_weak_count_lock(v446);
                      if (v448 != 0) {
                        if (v460 != 0) {
                          GameRoutine_fb1ed0(v460 + 120, v622 + 16);
                          *(_BYTE*)(v460 + 304) = 1;
                          atomic_fetch_add_explicit(
                              (atomic_ullong* volatile)(v448 + 16), 1u,
                              memory_order_relaxed);
                          v515 = (unsigned __int64*)v613[14];
                          v516 = v613[15];
                          if ((unsigned __int64)v515 < v516) {
                            *v515 = v460;
                            v515[1] = v448;
                            v517 = (__int64)(v515 + 2);
                          LABEL_1073:
                            LOBYTE(v460) = 0;
                            v613[14] = v517;
                            goto LABEL_1115;
                          }
                          v525 = v613[13];
                          v526 = (char*)v515 - v525;
                          v527 = ((__int64)v515 - v525) >> 4;
                          v528 = v527 + 1;
                          if ((unsigned __int64)(v527 + 1) >> 60 == 0) {
                            v529 = v516 - v525;
                            if (v529 >> 3 > v528) {
                              v528 = v529 >> 3;
                            }
                            if ((unsigned __int64)v529 >=
                                0x7FFFFFFFFFFFFFF0LL) {
                              v530 = 0xFFFFFFFFFFFFFFFLL;
                            }
                            else {
                              v530 = v528;
                            }
                            if (v530 == 0) {
                              v532 = v613;
                              v531 = 0;
                              v533 = (signed __int64)v526;
                            LABEL_1069:
                              v534 = &v526[v531];
                              v535 = v531 + 16 * v530;
                              *(_QWORD*)v534 = v460;
                              *((_QWORD*)v534 + 1) = v448;
                              v536 = (__int64)&v526[v531 + -16 * v527];
                              v517 = (__int64)&v526[v531 + 16];
                              GameRoutine_1a0b950(v536, v525, v533);
                              v532[13] = v536;
                              v532[14] = v517;
                              v532[15] = v535;
                              if (v525 != 0) {
                                v537 = 128;
                                if (*(_QWORD*)(*(_QWORD*)
                                                   fw_memory_g_heap_manager_ptr +
                                               200LL) == 0) {
                                  v537 = 56;
                                }
                                nn_mem_StandardAllocator_Free(
                                    *(_QWORD*)fw_memory_g_heap_manager_ptr +
                                        v537,
                                    v525);
                              }
                              goto LABEL_1073;
                            }
                            if (v530 >> 60 == 0) {
                              v531 = fw_memory_HeapManager_Allocate(
                                  *(_QWORD*)fw_memory_g_heap_manager_ptr,
                                  16 * v530, 16, 0);
                              v532 = v613;
                              v525 = v613[13];
                              v533 = v613[14] - v525;
                              v527 = v533 >> 4;
                              goto LABEL_1069;
                            }
                          LABEL_1239:
                            GameRoutine_60a210();
                          }
                        LABEL_1241:
                          GameRoutine_f7e4c0();
                        }
                        v461 = v632;
                        if ((_DWORD)v465 == 0) {
                          goto LABEL_1114;
                        }
                      }
                      else {
                        v461 = v632;
                        LOBYTE(v460) = 0;
                        if ((_DWORD)v465 == 0) {
                          goto LABEL_1114;
                        }
                      }
                    LABEL_1051:
                      v633 = COERCE_AS(float32x4_t, v461);
                      game_hub_d80c00((void*)(&v655_.v655),
                                      *(_QWORD**)(*v415 + 8));
                      if (v655_.v656 != nullptr) {
                        v518 = std___1___shared_weak_count_lock(
                            (__int64)v655_.v656);
                        if (v518 != 0) {
                          v519 = v655_.v655;
                          v520 = v518;
                          if (v655_.v655 != nullptr) {
                            v521 = GameData_212ebb0[0];
                            if (LANES128(v655_.v655[4]).n128_u8[0] == 1) {
                              LANES64(v522).n64_u64[0] =
                                  LANES64_OF(
                                      vmovn_s32(vceqq_f32(v655_.v655[3], v633)))
                                      .n64_u64[0];
                              if ((LANES64(v522).n64_u8[0] & 1) == 0 ||
                                  (LANES64(v522).n64_u8[2] & 1) == 0 ||
                                  (LANES64(v522).n64_u8[4] & 1) == 0) {
                                LANES128(v655_.v655[3]).n128_u64[0] =
                                    LANES128(v633).n128_u64[0];
                                v523 = v460;
                                v524 = v519[3];
                                LANES128(v524).n128_u64[1] =
                                    LANES128(v633).n128_u32[2];
                                goto LABEL_1075;
                              }
                            }
                            else {
                              v524 = v633;
                              v523 = v460;
                              LANES128(v655_.v655[4]).n128_u8[0] = 1;
                            LABEL_1075:
                              v519[3] = v524;
                              v538 = v521;
                              v539 = GameRoutine_f71d40(
                                  *v521, (__int64)&v519[3], *v437 + 64);
                              v540 = LANES128(v519[4]).n128_u8[0];
                              LANES128(v519[13]).n128_u32[1] = v539;
                              if ((v540 & 1) == 0) {
                                GameRoutine_8123d0();
                              }
                              v541 = *v437;
                              v542 = *v538;
                              v543 = GameRoutine_f71d40(v542, (__int64)&v519[3],
                                                        *v437 + 64);
                              v544 = (game_hub_f71cb0(v543, v543) & 1) != 0 &&
                                     ((unsigned int)game_hub_f71fc0(
                                          v542, (__int64)&v519[3], v541 + 64) ==
                                          0 ||
                                      (*(_BYTE*)(v542 + 32) & 2) != 0);
                              LANES128(v519[13]).n128_u8[8] = v544;
                              LOBYTE(v460) = v523;
                            }
                            GameRoutine_fb1ed0(
                                (__int64)&LANES128(v519[7]).n128_i64[1],
                                v514 + 16);
                            LANES128(v519[19]).n128_u8[0] = 1;
                          }
                          if (atomic_fetch_add(
                                  (atomic_ullong* volatile)(v520 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
                            (*(void (**)(__int64))(*(_QWORD*)v520 + 16LL))(
                                v520);
                            std___1___shared_weak_count___release_weak(v520);
                          }
                        }
                      }
                      v546 = (float32x4_t**)v613[17];
                      v547 = v613[18];
                      if ((unsigned __int64)v546 >= v547) {
                        v635 = v460;
                        v550 = v613[16];
                        v551 = (signed __int64)v546 - v550;
                        v552 = ((__int64)v546 - v550) >> 4;
                        v553 = v552 + 1;
                        if ((unsigned __int64)(v552 + 1) >> 60 != 0) {
                          goto LABEL_1241;
                        }
                        v554 = v547 - v550;
                        if (v554 >> 3 > v553) {
                          v553 = v554 >> 3;
                        }
                        if ((unsigned __int64)v554 >= 0x7FFFFFFFFFFFFFF0LL) {
                          v555 = 0xFFFFFFFFFFFFFFFLL;
                        }
                        else {
                          v555 = v553;
                        }
                        if (v555 >> 60 != 0) {
                          goto LABEL_1239;
                        }
                        v556 = fw_memory_HeapManager_Allocate(
                            *(_QWORD*)fw_memory_g_heap_manager_ptr, 16 * v555,
                            16, 0);
                        v548 = (__int64)v655_.v656;
                        v557 = (float32x4_t**)(v556 + v551);
                        *v557 = v655_.v655;
                        v557[1] = (float32x4_t*)v548;
                        if (v548 != 0) {
                          atomic_fetch_add_explicit(
                              (atomic_ullong* volatile)(v548 + 16), 1u,
                              memory_order_relaxed);
                          v558 = v613;
                          v550 = v613[16];
                          v551 = v613[17] - v550;
                          v552 = v551 >> 4;
                        }
                        else {
                          v558 = v613;
                        }
                        v559 = v556 + 16 * v555;
                        v560 = (__int64)&v557[-2 * v552];
                        v549 = v557 + 2;
                        GameRoutine_1a0b950(v560, v550, v551);
                        v558[16] = v560;
                        v558[17] = (__int64)v549;
                        v558[18] = v559;
                        if (v550 != 0) {
                          v561 = 128;
                          if (*(_QWORD*)(*(_QWORD*)
                                             fw_memory_g_heap_manager_ptr +
                                         200LL) == 0) {
                            v561 = 56;
                          }
                          nn_mem_StandardAllocator_Free(
                              *(_QWORD*)fw_memory_g_heap_manager_ptr + v561,
                              v550);
                        }
                        v437 = (__int64*)GameData_212dbb8[0];
                        v514 = v622;
                        LOBYTE(v460) = v635;
                      }
                      else {
                        *v546 = v655_.v655;
                        v548 = (__int64)v655_.v656;
                        v546[1] = (float32x4_t*)v655_.v656;
                        if (v548 != 0) {
                          atomic_fetch_add_explicit(
                              (atomic_ullong* volatile)(v548 + 16), 1u,
                              memory_order_relaxed);
                        }
                        v549 = v546 + 2;
                      }
                      v613[17] = (__int64)v549;
                      v415 = GameData_212ebc0[0];
                      if (v548 != 0) {
                        std___1___shared_weak_count___release_weak(v548);
                      }
                      goto LABEL_1114;
                    }
                    v562 = v465;
                    v636 = v461;
                    v448 = v465;
                  LABEL_1129:
                    LODWORD(v465) = v466 != 0;
                    (*(void (**)(__int64))(*(_QWORD*)v562 + 16LL))(v562);
                    std___1___shared_weak_count___release_weak(v562);
                    v461 = v636;
                  }
                  else {
                    v461 = (__typeof__(v461)){0};
                    v448 = 0;
                    if (atomic_fetch_add((atomic_ullong* volatile)(v465 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
                      v562 = v465;
                      v636 = (__typeof__(v636)){0};
                      goto LABEL_1129;
                    }
                    LODWORD(v465) = 0;
                    v483 = true;
                    v466 = 0;
                  }
                }
                else {
                  v466 = 0;
                  v448 = 0;
                  v461 = (__typeof__(v461)){0};
                }
              }
              else {
                LODWORD(v465) = 0;
                v466 = 0;
                v483 = true;
              }
              if (atomic_fetch_add((atomic_ullong* volatile)(v482 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) != 0) {
                if (!v483) {
                  goto LABEL_1039;
                }
              }
              else {
                v638 = v461;
                (*(void (**)(__int64))(*(_QWORD*)v482 + 16LL))(v482);
                std___1___shared_weak_count___release_weak(v482);
                v461 = v638;
                if (!v483) {
                  goto LABEL_1039;
                }
              }
            }
            else {
              LODWORD(v465) = 0;
              v466 = 0;
              v448 = 0;
              v461 = (__typeof__(v461)){0};
            }
          }
          else {
            LODWORD(v465) = 0;
            v466 = 0;
          }
        }
        v467 = *(_QWORD**)(*(_QWORD*)GameData_212dc68 + 152LL);
        v468 = *(_QWORD*)GameData_212dc68 + 160LL;
        if (v467 == (_QWORD*)v468) {
        LABEL_973:
          v493 = *GameData_212eec0[0];
          v494 = *(_QWORD**)(*GameData_212eec0[0] + 40);
          v495 = *(_QWORD**)(*GameData_212eec0[0] + 48);
          if (v494 == v495) {
          LABEL_976:
            v499 = *(_QWORD**)(v493 + 64);
            v498 = *(_QWORD**)(v493 + 72);
            if (v499 == v498) {
              goto LABEL_1039;
            }
            while (1) {
              v500 = (_QWORD*)*v499;
              v499 += 2;
              v496 = v500;
              if (v500[9] == v443) {
                break;
              }
              if (v499 == v498) {
                goto LABEL_1039;
              }
            }
          }
          else {
            while (1) {
              v497 = (_QWORD*)*v494;
              v494 += 2;
              v496 = v497;
              if (v497[9] == v443) {
                break;
              }
              if (v494 == v495) {
                goto LABEL_976;
              }
            }
          }
          v630 = v461;
          game_hub_dfb3f0(v496);
          v501 = v496[91];
          if (v501 == 0 ||
              (v460 = v496[90], v502 = v496[91],
               atomic_fetch_add_explicit((atomic_ullong* volatile)(v501 + 16),
                                         1u, memory_order_relaxed),
               v446 = std___1___shared_weak_count_lock(v502),
               std___1___shared_weak_count___release_weak(v501), v446 == 0)) {
            v461 = v630;
            goto LABEL_1039;
          }
          v461 = v630;
          if (v460 != 0) {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v446 + 16), 1u,
                                      memory_order_relaxed);
            if (v448 != 0) {
              std___1___shared_weak_count___release_weak(v448);
            }
            if (*(_BYTE*)(v460 + 64) == 1) {
              v461 = *(_OWORD*)(v460 + 48);
              if ((_DWORD)v465 != 0) {
                goto LABEL_987;
              }
            }
            else {
              if ((atomic_load_explicit(
                       (atomic_uchar* volatile)&GameData_21a6130,
                       memory_order_acquire) &
                   1) != 0) {
                v461 = GameData_21a6120;
                if ((_DWORD)v465 == 0) {
                  goto LABEL_988;
                }
              }
              else {
                if (__cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
                  v563 = *((_QWORD*)GameData_212c540 + 1);
                  *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
                  *((_QWORD*)&GameData_21a6120 + 1) = v563;
                  __cxa_guard_release((__int64)&GameData_21a6130);
                }
                v437 = (__int64*)GameData_212dbb8[0];
                v415 = GameData_212ebc0[0];
                v461 = GameData_21a6120;
                if ((_DWORD)v465 == 0) {
                  goto LABEL_988;
                }
              }
            LABEL_987:
              DWORDn(v461, sizeof(v461) / 4 - 1) = 0;
            }
          LABEL_988:
            LODWORD(v465) = 1;
            v448 = v446;
            if (atomic_fetch_add((atomic_ullong* volatile)(v446 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) != 0) {
              goto LABEL_1042;
            }
          }
          else {
            v460 = v466;
            if (atomic_fetch_add((atomic_ullong* volatile)(v446 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) != 0) {
              goto LABEL_1039;
            }
          }
        LABEL_1036:
          v631 = v461;
          (*(void (**)(__int64))(*(_QWORD*)v446 + 16LL))(v446);
          std___1___shared_weak_count___release_weak(v446);
          v461 = v631;
        LABEL_1038:
          v466 = v460;
          goto LABEL_1039;
        }
        while (1) {
          v469 = (__int64*)v467[7];
          v470 = (__int64*)v467[8];
          if (v469 != v470) {
            while (*(_QWORD*)(*v469 + 176) != v443) {
              v469 += 2;
              if (v469 == v470) {
                goto LABEL_921;
              }
            }
          }
          if (v469 != v470) {
            break;
          }
        LABEL_921:
          v469 = (__int64*)v467[10];
          v471 = (__int64*)v467[11];
          if (v469 != v471) {
            while (*(_QWORD*)(*v469 + 176) != v443) {
              v469 += 2;
              if (v469 == v471) {
                goto LABEL_926;
              }
            }
          }
          if (v469 != v471) {
            break;
          }
        LABEL_926:
          v472 = (_QWORD*)v467[1];
          if (v472 != nullptr) {
            do {
              v473 = v472;
              v472 = (_QWORD*)*v472;
            } while (v472 != nullptr);
          }
          else {
            do {
              v473 = (_QWORD*)v467[2];
              v487 = v467 == (_QWORD*)*v473;
              v467 = v473;
            } while (!v487);
          }
          v467 = v473;
          if (v473 == (_QWORD*)v468) {
            goto LABEL_973;
          }
        }
        v475 = *v469;
        v474 = v469[1];
        v628 = v461;
        if (v474 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v474 + 8), 1u,
                                    memory_order_relaxed);
        }
        if (v475 != 0 &&
            (game_hub_d5b4e0(v475), (v476 = *(_QWORD*)(v475 + 1560)) != 0)) {
          v477 = true;
          v478 = *(_QWORD*)(v475 + 1552);
          v479 = *(_QWORD*)(v475 + 1560);
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v476 + 16), 1u,
                                    memory_order_relaxed);
          v480 = std___1___shared_weak_count_lock(v479);
          std___1___shared_weak_count___release_weak(v476);
          if (v480 != 0) {
            v461 = v628;
            v477 = v478 == 0;
            if (v478 != 0) {
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v480 + 16),
                                        1u, memory_order_relaxed);
              if (v448 != 0) {
                std___1___shared_weak_count___release_weak(v448);
              }
              if (*(_BYTE*)(v478 + 64) != 1) {
                if ((atomic_load_explicit(
                         (atomic_uchar* volatile)&GameData_21a6130,
                         memory_order_acquire) &
                     1) != 0) {
                  v461 = GameData_21a6120;
                  if ((_DWORD)v465 == 0) {
                    goto LABEL_943;
                  }
                }
                else {
                  if (__cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
                    v564 = *((_QWORD*)GameData_212c540 + 1);
                    *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
                    *((_QWORD*)&GameData_21a6120 + 1) = v564;
                    __cxa_guard_release((__int64)&GameData_21a6130);
                  }
                  v437 = (__int64*)GameData_212dbb8[0];
                  v461 = GameData_21a6120;
                  if ((_DWORD)v465 == 0) {
                    goto LABEL_943;
                  }
                }
              LABEL_942:
                DWORDn(v461, sizeof(v461) / 4 - 1) = 0;
                goto LABEL_943;
              }
              v461 = *(_OWORD*)(v478 + 48);
              if ((_DWORD)v465 != 0) {
                goto LABEL_942;
              }
            LABEL_943:
              LODWORD(v465) = 1;
              if (atomic_fetch_add((atomic_ullong* volatile)(v480 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) != 0) {
                v466 = v478;
                v477 = false;
                v448 = v480;
                v415 = GameData_212ebc0[0];
                if (v474 == 0) {
                  goto LABEL_956;
                }
                goto LABEL_955;
              }
              v628 = v461;
              v448 = v480;
              v466 = v478;
            }
            else if (atomic_fetch_add((atomic_ullong* volatile)(v480 + 8),
                                      0xFFFFFFFFFFFFFFFFLL) != 0) {
              v477 = true;
              v415 = GameData_212ebc0[0];
              if (v474 == 0) {
              LABEL_956:
                if (!v477) {
                  goto LABEL_1039;
                }
                goto LABEL_973;
              }
            LABEL_955:
              if (atomic_fetch_add((atomic_ullong* volatile)(v474 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) == 0) {
                v629 = v461;
                (*(void (**)(__int64))(*(_QWORD*)v474 + 16LL))(v474);
                std___1___shared_weak_count___release_weak(v474);
                v461 = v629;
                if (!v477) {
                  goto LABEL_1039;
                }
                goto LABEL_973;
              }
              goto LABEL_956;
            }
            v415 = GameData_212ebc0[0];
            (*(void (**)(__int64))(*(_QWORD*)v480 + 16LL))(v480);
            std___1___shared_weak_count___release_weak(v480);
          }
          else {
            v415 = GameData_212ebc0[0];
          }
        }
        else {
          v477 = true;
        }
        v461 = v628;
        if (v474 == 0) {
          goto LABEL_956;
        }
        goto LABEL_955;
      }
      v445 = *j;
      if ((*(_BYTE*)(*j + 16LL) & 1) == 0 && *(_QWORD*)(v445 + 80) == v443) {
        break;
      }
    }
    v446 = j[1];
    if (v446 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v446 + 8), 1u,
                                memory_order_relaxed);
    }
    v447 = *(unsigned __int8*)(v445 + 704);
    if ((v447 & 1) != 0) {
      v448 = *(_QWORD*)(v445 + 712);
    }
    else {
      v448 = v447 >> 1;
    }
    if (v448 == 0) {
      v460 = 0;
    LABEL_1033:
      *(_QWORD*)&v461 = *(_QWORD*)(v445 + 160);
      {
        __typeof__(v439) z_ = (__typeof__(v439)){0};
        LODWORD(z_) = *(_DWORD*)(v445 + 168);
        v439 = z_;
      }
      *((_QWORD*)&v461 + 1) = v439;
      goto LABEL_1034;
    }
    v627 = v446;
    v449 = *GameData_212d458[0];
    if ((v447 & 1) != 0) {
      v450 = *(_QWORD*)(v445 + 720);
    }
    else {
      v450 = v445 + 705;
    }
    v451 = *(_QWORD**)(v449 + 24);
    v452 = *(_QWORD**)(v449 + 32);
    while (1) {
      if (v451 == v452) {
        v460 = 0;
        v448 = 0;
        goto LABEL_960;
      }
      v453 = (_QWORD*)*v451;
      v454 = *(unsigned __int8*)(*v451 + 320LL);
      v455 = *(_QWORD*)(*v451 + 328LL);
      if ((v454 & 1) == 0) {
        v455 = v454 >> 1;
      }
      if (v448 == v455) {
        v456 = (v454 & 1) != 0 ? v453[42] : (__int64)v453 + 321;
        if (GameRoutine_1a09cf0(v450, v456, v448) == 0) {
          break;
        }
      }
      v451 += 2;
    }
    v448 = v451[1];
    if (v448 != 0) {
      v457 = v451[1];
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v448 + 16), 1u,
                                memory_order_relaxed);
      v458 = std___1___shared_weak_count_lock(v457);
      std___1___shared_weak_count___release_weak(v448);
      if (v458 != 0) {
        v459 = v453[25];
        if (v459 != 0) {
          v460 = v453[24];
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v459 + 16), 1u,
                                    memory_order_relaxed);
          if (*(_QWORD*)(v459 + 8) == -1) {
            v460 = 0;
            v448 = 0;
          }
          else {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v459 + 16), 1u,
                                      memory_order_relaxed);
            v448 = v459;
          }
          std___1___shared_weak_count___release_weak(v459);
        }
        else {
          v460 = 0;
          v448 = 0;
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v458 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v458 + 16LL))(v458);
          std___1___shared_weak_count___release_weak(v458);
        }
      }
      else {
        v460 = 0;
        v448 = 0;
      }
    }
    else {
      v460 = 0;
    }
  LABEL_960:
    v486 = *(unsigned __int8*)(v445 + 704);
    v487 = (v486 & 1) == 0;
    v488 = v486 >> 1;
    if (v487) {
      v489 = v445 + 705;
    }
    else {
      v489 = *(_QWORD*)(v445 + 720);
    }
    if (v487) {
      v490 = v488;
    }
    else {
      v490 = *(_QWORD*)(v445 + 712);
    }
    EventManager_cbbf20((void*)(&v655_.v655), *(_QWORD*)GameData_212dc68, v489,
                        v490);
    if (v655_.v655 != nullptr) {
      v491 = LANES128(v655_.v655[97]).n128_i64[1];
      if (v491 != 0) {
        v492 = LANES128(v655_.v655[97]).n128_u64[0];
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v491 + 16), 1u,
                                  memory_order_relaxed);
        if (*(_QWORD*)(v491 + 8) == -1) {
          v492 = v460;
        }
        else {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v491 + 16), 1u,
                                    memory_order_relaxed);
          if (v448 != 0) {
            std___1___shared_weak_count___release_weak(v448);
          }
          v448 = v491;
        }
        std___1___shared_weak_count___release_weak(v491);
        v460 = v492;
      }
    }
    v503 = (__int64)v655_.v656;
    if (v655_.v656 != nullptr &&
        atomic_fetch_add((atomic_ullong* volatile)(v655_.v656 + 1),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v503 + 16LL))(v503);
      std___1___shared_weak_count___release_weak(v503);
    }
    v504 = *(unsigned __int8*)(v445 + 704);
    v505 = (v504 & 1) == 0;
    v506 = v504 >> 1;
    if (v505) {
      v507 = v445 + 705;
    }
    else {
      v507 = *(_QWORD*)(v445 + 720);
    }
    if (v505) {
      v508 = v506;
    }
    else {
      v508 = *(_QWORD*)(v445 + 712);
    }
    v509 = GameRoutine_dfffe0(*(_QWORD**)GameData_212eec0[0], v507, v508);
    if (v509 != 0) {
      v510 = *(_QWORD*)(v509 + 728);
      if (v510 != 0) {
        v511 = *(_QWORD*)(v509 + 720);
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v510 + 16), 1u,
                                  memory_order_relaxed);
        if (*(_QWORD*)(v510 + 8) == -1) {
          v511 = v460;
        }
        else {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v510 + 16), 1u,
                                    memory_order_relaxed);
          if (v448 != 0) {
            std___1___shared_weak_count___release_weak(v448);
          }
          v448 = v510;
        }
        std___1___shared_weak_count___release_weak(v510);
        v460 = v511;
      }
    }
    v446 = v627;
    if (v448 == 0) {
      goto LABEL_1033;
    }
    v512 = std___1___shared_weak_count_lock(v448);
    if (v512 == 0) {
      goto LABEL_1033;
    }
    if (v460 != 0) {
      if (*(_BYTE*)(v460 + 64) == 1) {
        v513 = (__int128*)(v460 + 48);
        goto LABEL_1085;
      }
      if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                                memory_order_acquire) &
           1) != 0) {
        v513 = &GameData_21a6120;
      LABEL_1085:
        v461 = *v513;
      }
      else {
        v565 = v512;
        if (__cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
          v566 = *((_QWORD*)GameData_212c540 + 1);
          *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
          *((_QWORD*)&GameData_21a6120 + 1) = v566;
          __cxa_guard_release((__int64)&GameData_21a6130);
        }
        v512 = v565;
        v437 = (__int64*)GameData_212dbb8[0];
        v415 = GameData_212ebc0[0];
        v461 = GameData_21a6120;
        v446 = v627;
      }
    }
    else {
      *(_QWORD*)&v461 = *(_QWORD*)(v445 + 160);
      {
        __typeof__(v439) z_ = (__typeof__(v439)){0};
        LODWORD(z_) = *(_DWORD*)(v445 + 168);
        v439 = z_;
      }
      *((_QWORD*)&v461 + 1) = v439;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v512 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      v545 = v512;
      v634 = v461;
      (*(void (**)(__int64))(*(_QWORD*)v512 + 16LL))(v512);
      std___1___shared_weak_count___release_weak(v545);
      v461 = v634;
    }
  LABEL_1034:
    if (v446 == 0) {
      LODWORD(v465) = 1;
      goto LABEL_1038;
    }
    LODWORD(v465) = 1;
    v466 = v460;
    if (atomic_fetch_add((atomic_ullong* volatile)(v446 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      goto LABEL_1036;
    }
  LABEL_1039:
    if (v448 != 0) {
      v446 = v448;
      goto LABEL_1041;
    }
    v514 = v622;
    LOBYTE(v460) = 1;
    v446 = 0;
    if ((_DWORD)v465 != 0) {
      goto LABEL_1051;
    }
  LABEL_1114:
    if (v448 == 0) {
      goto LABEL_1116;
    }
  LABEL_1115:
    if (atomic_fetch_add((atomic_ullong* volatile)(v448 + 8),
                         0xFFFFFFFFFFFFFFFFLL) != 0) {
    LABEL_1116:
      if ((v460 & 1) == 0) {
      LABEL_1119:
        std___1___shared_weak_count___release_weak(v446);
      }
    }
    else {
      (*(void (**)(__int64))(*(_QWORD*)v448 + 16LL))(v448);
      std___1___shared_weak_count___release_weak(v448);
      if ((v460 & 1) == 0) {
        goto LABEL_1119;
      }
    }
    v440 = v617;
    v441 = v514 + 112;
  }
}

void memory_ff7c00(unsigned __int64 a1, _DWORD* a2)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 i;
  __int64 v5;
  __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64* v12;
  __int64* v13;
  char* v14;
  __int64 v15;
  __int64* v16;
  __int64 v17;
  __int64 v18;
  double v19;
  __int64 v20;
  __int64 v21;
  float32x4_t v22;
  __int64 v23;
  __int64 v24;
  char* v25;
  __int64 v26;
  unsigned __int64 v27;
  __int64 v28;
  unsigned __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  unsigned __int64 v37;
  _QWORD* v38;
  __int64 v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  __int64 v42;
  unsigned __int64 v43;
  __int64 v44;
  __int64* v45;
  unsigned __int64 v46;
  unsigned __int64 v47;
  unsigned __int64 v48;
  unsigned __int64 v49;
  __int64 v50;
  __int64* v51;
  __int64 v52;
  unsigned __int64 v53;
  char* v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  _QWORD* v59;
  __int64* v60;
  __int64* v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  float32x4_t* v66;
  __int64 v67;
  int8x16_t v68;
  int8x16_t v69;
  __int64 v70;
  unsigned __int64 v71;
  char v72;
  float v73;
  float v74;
  int8x16_t v75;
  int8x16_t v76;
  float v77;
  float v78;
  __int64 v79;
  __int64 v80;
  int v81;
  __int64 v82;
  float32x4_t v83;
  __int64 v84;
  int v85;
  char* v86;
  __int64 v87;
  unsigned __int64 v88;
  __int64 v89;
  unsigned __int64 v90;
  __int64 v91;
  float32x4_t* v92;
  __int64 v93;
  float32x4_t* v94;
  _QWORD* v95;
  unsigned __int64 v96;
  __int64 v97;
  __int64 v98;
  float32x4_t v99;
  unsigned __int64 v100;
  float32x4_t v101;
  unsigned __int64 v102;
  float32x4_t* v103;
  float32x4_t* v104;
  float32x4_t* v105;
  float32x4_t* v106;
  float32x4_t* v107;
  float v108;
  float32x4_t* v109;
  float32x4_t v110;
  float32x4_t v111;
  int8x16_t v112;
  float v113;
  float32x4_t** v114;
  unsigned __int64 v115;
  __int64 v116;
  float32x4_t* v117;
  float32x4_t v118;
  int8x16_t v119;
  char* v120;
  __int64 v121;
  unsigned __int64 v122;
  unsigned __int64 v123;
  __int64 v124;
  unsigned __int64 v125;
  __int64 v126;
  __int64 v127;
  unsigned __int64 v128;
  float32x4_t* v129;
  float32x4_t v130;
  float32x4_t* v131;
  float32x4_t** v132;
  __int64 v133;
  unsigned __int64 v134;
  __int64 v135;
  float32x4_t* v136;
  float32x4_t v137;
  __int64 v138;
  unsigned __int64 v139;
  unsigned __int64 v140;
  __int64 v141;
  unsigned __int64 v142;
  unsigned __int64 v143;
  float32x4_t* v144;
  float32x4_t* v145;
  float32x4_t* v146;
  unsigned __int64 v147;
  __int64 v148;
  float32x4_t v149;
  unsigned __int32 v150;
  float32x4_t v151;
  float32x4_t* v152;
  float32x4_t* v153;
  float32x4_t v154;
  float32x4_t* v155;
  __int64 v156;
  char* v157;
  __int64 v158;
  unsigned __int64 v159;
  __int64 v160;
  unsigned __int64 v161;
  __int64 v162;
  float32x4_t* v163;
  unsigned __int64 v164;
  float32x4_t* v165;
  _QWORD* v166;
  unsigned __int64 v167;
  __int64 v168;
  float32x4_t* j;
  __int64 v170;
  __int64 v171;
  float32x4_t* v172;
  float32x4_t v173;
  int16x4_t v174;
  float32x4_t* k;
  float32x4_t v176;
  int16x4_t v177;
  __int64 v178;
  __int64 v179;
  _QWORD* v180;
  float32x4_t* v181;
  unsigned __int64 v182;
  unsigned __int64 v183;
  float32x4_t* v184;
  float32x4_t* v185;
  __int64 v186;
  __int64 v187;
  __int64 v188;
  __int64 v189;
  __int64 v190;
  __int64 v191;
  __int64 v192;
  __int64* v193;
  __int64 v194;
  __int64 v195;
  __int64 v196;
  __int64 v197;
  __int64 v198;
  __int64 v199;
  _QWORD* v200;
  int v201;
  __int64* v202;
  __int64* v203;
  __int64 v204;
  __int64 v205;
  int8x16_t v206;
  float32x4_t v207;
  int8x16_t v208;
  float32x4_t v209;
  float32x4_t v210;
  float32x4_t v211;
  float32x4_t v212;
  struct {
    float32x4_t v213;
    unsigned __int64 v214;
    float32x4_t* v215;
    float32x4_t* v216;
    __int64 v217;
    __int64 v218;
    __int64 v219;
    __int64 v220;
    float32x4_t* v221;
    __int64 v222;
    unsigned __int64 n128_u64;
  } v213_;
  float32x4_t v224;
  struct {
    float32x4_t v225;
    _QWORD* v226;
  } v225_;
  struct {
    _QWORD v227[4];
    _QWORD* v228;
  } v227_;
  struct {
    __int64 v229;
    __int64 v230;
    __int64 v231;
    char gap344_[16];
    float32x4_t* v232;
  } v229_;

  if (*(_DWORD*)a2 == 1) {
    return;
  }
  v2 = *(_QWORD*)(a1 + 8);
  for (i = *(_QWORD*)(a1 + 16); i != v2; i -= 16) {
    v5 = *(_QWORD*)(i - 8);
    if (v5 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                                    0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      std___1___shared_weak_count___release_weak(v5);
    }
  }
  *(_QWORD*)(a1 + 16) = v2;
  v229_.v230 = 0;
  v229_.v231 = 0;
  v229_.v229 = 0;
  v227_.v227[2] = a1;
  v6 = *(_QWORD*)GameData_212dc68;
  v227_.v228 = v227_.v227;
  v227_.v227[0] = GameData_1fffc28;
  v227_.v227[1] = &v229_.v229;
  v7 = (__int64*)GameData_212dbb8[0];
  LANES128(v213_.v213).n128_u64[0] = (unsigned __int64)GameData_1fffc28;
  LANES128(v213_.v213).n128_u64[1] = (unsigned __int64)&v229_.v229;
  v213_.v216 = &v213_.v213;
  v213_.v214 = a1;
  EventManager_cbc720(v6, *(_QWORD*)GameData_212dbb8[0] + 88LL,
                      (__int64)&v213_.v213);
  if (v213_.v216 == &v213_.v213) {
    v8 = 32;
  }
  else {
    if (v213_.v216 == nullptr) {
      goto LABEL_13;
    }
    v8 = 40;
  }
  (*(void (**)(void*))(LANES128(*(v213_.v216)).n128_u64[0] + v8))(
      (void*)v213_.v216);
LABEL_13:
  if (v227_.v228 == v227_.v227) {
    v9 = 32;
  }
  else {
    if (v227_.v228 == nullptr) {
      goto LABEL_18;
    }
    v9 = 40;
  }
  (*(void (**)(__int64))(*v227_.v228 + v9))((__int64)v227_.v228);
LABEL_18:
  v10 = *v7;
  LANES128(v213_.v213).n128_u8[7] = 0;
  LANES128(v213_.v213).n128_u8[0] = 12;
  *(unsigned __int32*)((char*)LANES128(v213_.v213).n128_u32 + 1) =
      *(_DWORD*)"Temple";
  *(unsigned __int16*)((char*)&LANES128(v213_.v213).n128_u16[2] + 1) =
      *(_WORD*)"le";
  if ((LocatorDispos_db2560(v10 + 64, (unsigned __int8*)&v213_.v213) & 1) !=
      0) {
    goto LABEL_294;
  }
  v213_.v214 = 0;
  v213_.v213 = (__typeof__(v213_.v213)){0};
  v12 = *(__int64**)(*GameData_212d458[0] + 24);
  v13 = *(__int64**)(*GameData_212d458[0] + 32);
  if (v12 == v13) {
    goto LABEL_294;
  }
  v200 = (_QWORD*)a1;
  v14 = nullptr;
  v15 = 0;
  v16 = (__int64*)fw_memory_g_heap_manager_ptr;
  do {
    v17 = *v12;
    if (*(_DWORD*)(*v12 + 1112) == 0) {
      v18 = *(_QWORD*)(v17 + 24);
      if (*(_DWORD*)(v18 + 376) == 4 && (*(_BYTE*)(v18 + 568) & 2) != 0 &&
          *(_QWORD*)(v17 + 760) == 0 && *(_DWORD*)(v17 + 1224) != 0) {
        v19 = 0x1.0000000000000p-3;
        v20 = v229_.v229;
        v21 = v229_.v230;
        v22 = vaddq_f32(*(float32x4_t*)(*(_QWORD*)(v18 + 16) + 560LL),
                        COERCE_AS(float32x4_t, GameData_1a831c0));
        v225_.v225 = v22;
        while (v20 != v21) {
          v23 = *(_QWORD*)v20;
          if (*(float*)(*(_QWORD*)v20 + 276LL) > 0x0.0p+0f) {
            PSEUDO_LOW_LANE128(v22, n128_u32, *(_DWORD*)(v23 + 280));
            if (LANES128(v22).n128_f32[0] > 0x0.0p+0f &&
                (game_hub_d6b220(v23 + 16, &v225_.v225,
                                 LANES128(v22).n128_f64[0], v19) &
                 1) != 0) {
              goto LABEL_24;
            }
          }
          v20 += 8;
        }
        v24 = *v12;
        if ((unsigned __int64)v14 < v213_.v214) {
          *(_QWORD*)v14 = v24;
          v14 += 8;
        }
        else {
          v25 = &v14[-v15];
          v26 = (__int64)&v14[-v15] >> 3;
          v27 = v26 + 1;
          if ((unsigned __int64)(v26 + 1) >> 61 != 0) {
          LABEL_302:
            GameRoutine_da89a0();
          }
          v28 = v213_.v214 - v15;
          if ((__int64)(v213_.v214 - v15) >> 2 > v27) {
            v27 = v28 >> 2;
          }
          if ((unsigned __int64)v28 >= 0x7FFFFFFFFFFFFFF8LL) {
            v29 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else {
            v29 = v27;
          }
          if (v29 != 0) {
            if (v29 >> 61 != 0) {
            LABEL_299:
              GameRoutine_60a210();
            }
            v30 = fw_memory_HeapManager_Allocate(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v29, 16, 0);
          }
          else {
            v30 = 0;
          }
          v31 = v30 + 8 * v29;
          v32 = (unsigned __int64)&v14[-v15];
          v33 = (__int64)&v25[v30 + -8 * v26];
          *(_QWORD*)&v25[v30] = v24;
          v14 = &v25[v30 + 8];
          GameRoutine_1a0b950(v33, v15, v32);
          LANES128(v213_.v213).n128_u64[1] = (unsigned __int64)v14;
          v213_.v214 = v31;
          if (v15 != 0) {
            v16 = (__int64*)fw_memory_g_heap_manager_ptr;
            v34 = 128;
            if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                0) {
              v34 = 56;
            }
            nn_mem_StandardAllocator_Free(
                *(_QWORD*)fw_memory_g_heap_manager_ptr + v34, v15);
            v15 = v33;
            goto LABEL_23;
          }
          v15 = v33;
        }
        v16 = (__int64*)fw_memory_g_heap_manager_ptr;
      LABEL_23:
        LANES128(v213_.v213).n128_u64[1] = (unsigned __int64)v14;
      }
    }
  LABEL_24:
    v12 += 2;
  } while (v12 != v13);
  LANES128(v213_.v213).n128_u64[0] = v15;
  if (v14 != (char*)v15) {
    v35 = 0;
    v36 = 0;
    v203 = nullptr;
    v37 = 0;
    while (1) {
      if (*(_QWORD*)(v15 + 8 * v35) != 0) {
        v38 = (_QWORD*)fw_memory_HeapManager_Allocate(*v16, 64, 16, 0);
        LANES128(v225_.v225).n128_u64[0] = (unsigned __int64)v38;
        LANES128(v225_.v225).n128_u64[1] = (unsigned __int64)v38;
        v225_.v226 = v38 + 8;
        *v38 = *(_QWORD*)(v15 + 8 * v35);
        LANES128(v225_.v225).n128_u64[1] = (unsigned __int64)(v38 + 1);
        v224 = vaddq_f32(
            *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v15 + 8 * v35) +
                                                  24LL) +
                                       16LL) +
                            560LL),
            COERCE_AS(float32x4_t, GameData_1a831c0));
        *(_QWORD*)(v15 + 8 * v35) = 0;
        AreaGaya_ff8f70((__int64)&v224, (__int64*)&v225_.v225,
                        (__int64**)&v213_.v213);
        v40 = LANES128(v225_.v225).n128_u64[1];
        v39 = LANES128(v225_.v225).n128_u64[0];
        v41 =
            LANES128(v225_.v225).n128_u64[1] - LANES128(v225_.v225).n128_u64[0];
        if (LANES128(v225_.v225).n128_u64[1] -
                LANES128(v225_.v225).n128_u64[0] >=
            0x11) {
          if ((unsigned __int64)v203 >= v37) {
            v47 = (unsigned __int64)v203 - v36;
            v48 = 1 - 0x5555555555555555LL * (((__int64)v203 - v36) >> 3);
            if (v48 > 0xAAAAAAAAAAAAAAALL) {
              GameRoutine_ff97c0();
            }
            if (0x5555555555555556LL * ((__int64)(v37 - v36) >> 3) > v48) {
              v48 = 0x5555555555555556LL * ((__int64)(v37 - v36) >> 3);
            }
            if (0xAAAAAAAAAAAAAAABLL * ((__int64)(v37 - v36) >> 3) >=
                0x555555555555555LL) {
              v49 = 0xAAAAAAAAAAAAAAALL;
            }
            else {
              v49 = v48;
            }
            if (v49 != 0) {
              if (v49 > 0xAAAAAAAAAAAAAAALL) {
                goto LABEL_299;
              }
              v50 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 24 * v49, 16, 0);
            }
            else {
              v50 = 0;
            }
            v51 = (__int64*)(v50 + v47);
            v51[1] = 0;
            v51[2] = 0;
            *v51 = 0;
            if (v40 != v39) {
              if ((v41 & 0x8000000000000000LL) != 0) {
                goto LABEL_302;
              }
              v52 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, v40 - v39, 16, 0);
              *(_QWORD*)(v50 + v47) = v52;
              v53 = v52 + v41;
              *(_QWORD*)(v50 + v47 + 16) = v52 + v41;
              GameRoutine_1a0b950(v52, v39, v41);
              v51 = (__int64*)(v50 + v47);
              *(_QWORD*)(v50 + v47 + 8) = v53;
            }
            v54 = (char*)v51 - v47;
            v45 = v51;
            v37 = v50 + 24 * v49;
            GameRoutine_1a0b950((__int64)v51 - v47, v36, v47);
            if (v36 != 0) {
              v16 = (__int64*)fw_memory_g_heap_manager_ptr;
              v55 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v55 = 56;
              }
              nn_mem_StandardAllocator_Free(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v55, v36);
              v36 = (__int64)v54;
            }
            else {
              v36 = (__int64)v54;
              v16 = (__int64*)fw_memory_g_heap_manager_ptr;
            }
          }
          else {
            v203[1] = 0;
            v203[2] = 0;
            *v203 = 0;
            v42 = LANES128(v225_.v225).n128_u64[0];
            v43 = LANES128(v225_.v225).n128_u64[1] -
                  LANES128(v225_.v225).n128_u64[0];
            if (LANES128(v225_.v225).n128_u64[1] ==
                LANES128(v225_.v225).n128_u64[0]) {
              v45 = v203;
            }
            else {
              if ((v43 & 0x8000000000000000LL) != 0) {
                goto LABEL_302;
              }
              v44 = fw_memory_HeapManager_Allocate(
                  *v16,
                  LANES128(v225_.v225).n128_u64[1] -
                      LANES128(v225_.v225).n128_u64[0],
                  16, 0);
              v45 = v203;
              v46 = v44 + v43;
              *v203 = v44;
              v203[1] = v44;
              v203[2] = v44 + v43;
              GameRoutine_1a0b950(v44, v42, v43);
              v203[1] = v46;
            }
          }
          v39 = LANES128(v225_.v225).n128_u64[0];
          v203 = v45 + 3;
        }
        if (v39 != 0) {
          v56 = 128;
          if (*(_QWORD*)(*v16 + 200) == 0) {
            v56 = 56;
          }
          nn_mem_StandardAllocator_Free(*v16 + v56, v39);
        }
        v14 = (char*)LANES128(v213_.v213).n128_u64[1];
        v15 = LANES128(v213_.v213).n128_u64[0];
      }
      if (++v35 >= (unsigned __int64)((__int64)&v14[-v15] >> 3)) {
        goto LABEL_88;
      }
    }
  }
  v203 = nullptr;
  v36 = 0;
LABEL_88:
  if (v15 != 0) {
    v57 = *v16;
    LANES128(v213_.v213).n128_u64[1] = v15;
    v58 = 128;
    if (*(_QWORD*)(v57 + 200) == 0) {
      v58 = 56;
    }
    nn_mem_StandardAllocator_Free(v57 + v58, v15);
  }
  v59 = v200;
  if ((__int64*)v36 == v203) {
    v192 = v36;
    if (v203 != nullptr) {
      goto LABEL_291;
    }
    goto LABEL_294;
  }
  v199 = v36;
  v60 = (__int64*)v36;
  while (2) {
    v213_.v222 = 0;
    v213_.n128_u64 = 0;
    v213_.v220 = 0;
    v213_.v221 = nullptr;
    v213_.v218 = 0;
    v213_.v219 = 0;
    v213_.v216 = nullptr;
    v213_.v217 = 0;
    v213_.v214 = 0;
    v213_.v215 = nullptr;
    v213_.v213 = (__typeof__(v213_.v213)){0};
    v63 = *v60;
    v62 = v60[1];
    v64 = v62 - *v60;
    if (v62 == *v60) {
      v66 = nullptr;
      v67 = v60[1];
    }
    else {
      v65 = v64 >> 3;
      if ((unsigned __int64)(v64 >> 3) >> 60 != 0) {
        goto LABEL_301;
      }
      v213_.v221 =
          (float32x4_t*)fw_memory_HeapManager_Allocate(*v16, 2 * v64, 16, 0);
      v213_.v222 = (__int64)v213_.v221;
      v66 = v213_.v221;
      v213_.n128_u64 = (unsigned __int64)LANES128(v213_.v221[v65]).n128_u64;
      v63 = *v60;
      v67 = v60[1];
    }
    LODWORD(v36) = v36 & 0xFFFFFF00;
    v204 = v67;
    v205 = v63;
    if (v67 != v63) {
      v68 = (__typeof__(v68)){0};
      v69 = (__typeof__(v69)){0};
      v70 = v63;
      v71 = 0;
      v72 = 0;
      while (1) {
        if ((v72 & 1) != 0) {
          v79 = *(_QWORD*)(v70 + 8 * v71);
          if ((_DWORD)v36 != 0) {
            if (*(_DWORD*)(v79 + 1112) != 0 ||
                *(_DWORD*)((v80 = *(_QWORD*)(v79 + 24)) + 376) != 4) {
              v81 = 0;
            }
            else {
              v81 = 0;
              if ((*(_BYTE*)(v80 + 568) & 2) != 0 &&
                  *(_QWORD*)(v79 + 760) == 0) {
                v81 = *(_DWORD*)(v79 + 1224);
              }
            }
            if ((_DWORD)v36 != v81) {
              LODWORD(v36) = 0;
            }
          }
        }
        else {
          v79 = *(_QWORD*)(v70 + 8 * v71);
          if (*(_DWORD*)(v79 + 1112) != 0 ||
              *(_DWORD*)((v82 = *(_QWORD*)(v79 + 24)) + 376) != 4) {
            LODWORD(v36) = 0;
          }
          else {
            LODWORD(v36) = 0;
            if ((*(_BYTE*)(v82 + 568) & 2) != 0 && *(_QWORD*)(v79 + 760) == 0) {
              LODWORD(v36) = *(_DWORD*)(v79 + 1224);
            }
          }
        }
        v83 = vaddq_f32(
            *(float32x4_t*)(*(_QWORD*)(*(_QWORD*)(v79 + 24) + 16LL) + 560LL),
            COERCE_AS(float32x4_t, GameData_1a831c0));
        if ((unsigned __int64)v66 < v213_.n128_u64) {
          *v66++ = v83;
          v213_.v222 = (__int64)v66;
          if (v71 != 0) {
            goto LABEL_102;
          }
        }
        else {
          v84 = (__int64)v213_.v221;
          v85 = v36;
          v86 = (char*)((char*)v66 - (char*)v213_.v221);
          v87 = v66 - v213_.v221;
          v88 = v87 + 1;
          if ((unsigned __int64)(v87 + 1) >> 60 != 0) {
            goto LABEL_301;
          }
          v89 = v213_.n128_u64 - (_QWORD)v213_.v221;
          v208 = v69;
          v210 = v83;
          if ((__int64)(v213_.n128_u64 - (_QWORD)v213_.v221) >> 3 > v88) {
            v88 = v89 >> 3;
          }
          v206 = v68;
          if ((unsigned __int64)v89 >= 0x7FFFFFFFFFFFFFF0LL) {
            v90 = 0xFFFFFFFFFFFFFFFLL;
          }
          else {
            v90 = v88;
          }
          if (v90 >> 60 != 0) {
            goto LABEL_299;
          }
          v91 = fw_memory_HeapManager_Allocate(*v16, 16 * v90, 16, 0);
          v83 = v210;
          v92 = (float32x4_t*)&v86[v91];
          v93 = (__int64)&v92[-v87];
          *v92 = v210;
          v36 = (__int64)&v92[1];
          if ((float32x4_t*)v84 != v66) {
            v94 = (float32x4_t*)v84;
            v95 = (_QWORD*)v93;
            do {
              v95[1] = LANES128(*(v94)).n128_u64[1];
              v96 = LANES128(*(v94)).n128_u64[0];
              ++v94;
              *v95 = v96;
              v95 += 2;
            } while (v94 != v66);
          }
          v213_.v221 = (float32x4_t*)v93;
          v213_.v222 = v36;
          v213_.n128_u64 = v91 + 16 * v90;
          if (v84 != 0) {
            v97 = 128;
            if (*(_QWORD*)(*v16 + 200) == 0) {
              v97 = 56;
            }
            nn_mem_StandardAllocator_Free(*v16 + v97, v84);
            v83 = v210;
          }
          v68 = v206;
          v69 = v208;
          v66 = (float32x4_t*)v36;
          LODWORD(v36) = v85;
          v213_.v222 = (__int64)v66;
          if (v71 != 0) {
          LABEL_102:
            v73 = LANES128(v68).n128_f32[1];
            v74 = LANES128(v68).n128_f32[2];
            LANES128(v75).n128_u32[0] =
                LANES128_OF(vbslq_s8(vcgtq_f32(v68, v83), v83, v68))
                    .n128_u32[0];
            if (LANES128(v83).n128_f32[1] < LANES128(v68).n128_f32[1]) {
              v73 = LANES128(v83).n128_f32[1];
            }
            LANES128(v75).n128_f32[1] = v73;
            LANES128(v76).n128_u32[0] =
                LANES128_OF(vbslq_s8(vcgtq_f32(v83, v69), v83, v69))
                    .n128_u32[0];
            if (LANES128(v83).n128_f32[2] < LANES128(v68).n128_f32[2]) {
              v74 = LANES128(v83).n128_f32[2];
            }
            LANES128(v75).n128_f32[2] = v74;
            if (LANES128(v69).n128_f32[1] >= LANES128(v83).n128_f32[1]) {
              v77 = LANES128(v69).n128_f32[1];
            }
            else {
              v77 = LANES128(v83).n128_f32[1];
            }
            LANES128(v76).n128_f32[1] = v77;
            if (LANES128(v69).n128_f32[2] >= LANES128(v83).n128_f32[2]) {
              v78 = LANES128(v69).n128_f32[2];
            }
            else {
              v78 = LANES128(v83).n128_f32[2];
            }
            LANES128(v75).n128_u32[3] = 0;
            LANES128(v76).n128_u64[1] = LODWORD(v78);
            v68 = v75;
            v69 = v76;
            goto LABEL_113;
          }
        }
        LANES128(v83).n128_u32[3] = 0;
        v68 = v83;
        v69 = v83;
      LABEL_113:
        v70 = *v60;
        ++v71;
        v72 = 1;
        if (v71 >= (v60[1] - *v60) >> 3) {
          v98 = (__int64)v213_.v221;
          v63 = v205;
          goto LABEL_149;
        }
      }
    }
    v68 = (__typeof__(v68)){0};
    v98 = (__int64)v66;
    v69 = (__typeof__(v69)){0};
  LABEL_149:
    LANES128(v99).n128_u64[0] = 0x3F0000003F000000LL;
    LANES128(v99).n128_u64[1] = 0x3F0000003F000000LL;
    v100 = (unsigned __int64)LANES128(*(v66)).n128_u64 - v98;
    v101 = vmulq_f32(vaddq_f32(v68, v69), v99);
    LANES128(v99).n128_u64[0] = LANES128(v101).n128_u64[0];
    LANES128(v99).n128_u64[1] = LANES128(v101).n128_u32[2];
    v213_.v213 = v99;
    if (v66 != (float32x4_t*)v98) {
      v207 = v68;
      v201 = v36;
      v202 = v60;
      if ((v100 & 0x8000000000000000LL) != 0) {
      LABEL_301:
        GameRoutine_cdcc10();
      }
      v102 = v100 & 0x7FFFFFFFFFFFFFF0LL;
      v103 = (float32x4_t*)fw_memory_HeapManager_Allocate(
          *v16, (__int64)v66 - v98, 16, 0);
      GameRoutine_1a0b950((__int64)v103, v98, v102);
      if (v102 != 0) {
        v104 = (float32x4_t*)((char*)v103 + v102);
        v229_.v232 = v103;
        do {
          v105 = v104;
          v106 = v104;
          v107 = v103;
          v108 = __builtin_inff();
          v109 = v103;
          do {
            v110 = *v109++;
            v111 = vsubq_f32(v207, v110);
            v112 = vmulq_f32(v111, v111);
            LANES128(v112).n128_u64[0] =
                LANES64_OF(
                    vadd_f32(
                        COERCE_AS(
                            float32x2_t,
                            LANES128_OF(vextq_s8(v112, v112, 8u)).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v112).n128_u64[0])))
                    .n64_u64[0];
            v113 = LANES64_OF(
                       vpadd_f32(
                           COERCE_AS(float32x2_t, LANES128(v112).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v112).n128_u64[0])))
                       .n64_f32[0];
            if (v113 < v108) {
              v108 = v113;
              v106 = v107;
            }
            v107 = v109;
          } while (v109 != v104);
          v114 = nullptr;
          v115 = 0;
          v116 = 0;
          v117 = v103;
          do {
            v118 = vsubq_f32(*v106, *v103);
            v119 = vmulq_f32(v118, v118);
            LANES128(v119).n128_u64[0] =
                LANES64_OF(
                    vadd_f32(
                        COERCE_AS(
                            float32x2_t,
                            LANES128_OF(vextq_s8(v119, v119, 8u)).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v119).n128_u64[0])))
                    .n64_u64[0];
            if (LANES64_OF(
                    vpadd_f32(
                        COERCE_AS(float32x2_t, LANES128(v119).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v119).n128_u64[0])))
                    .n64_f32[0] < 0x1.8800000000000p+5f) {
              if ((unsigned __int64)v114 < v115) {
                *v114++ = v117;
              }
              else {
                v120 = (char*)v114 - v116;
                v121 = ((__int64)v114 - v116) >> 3;
                v122 = v121 + 1;
                if ((unsigned __int64)(v121 + 1) >> 61 != 0) {
                  GameRoutine_ff97e0();
                }
                if ((__int64)(v115 - v116) >> 2 > v122) {
                  v122 = (__int64)(v115 - v116) >> 2;
                }
                if (v115 - v116 >= 0x7FFFFFFFFFFFFFF8LL) {
                  v123 = 0x1FFFFFFFFFFFFFFFLL;
                }
                else {
                  v123 = v122;
                }
                if (v123 != 0) {
                  if (v123 >> 61 != 0) {
                    goto LABEL_299;
                  }
                  v124 = fw_memory_HeapManager_Allocate(*v16, 8 * v123, 16, 0);
                }
                else {
                  v124 = 0;
                }
                v115 = v124 + 8 * v123;
                v125 = (unsigned __int64)v114 - v116;
                v126 = (__int64)&v120[v124 + -8 * v121];
                *(_QWORD*)&v120[v124] = v117;
                v114 = (float32x4_t**)&v120[v124 + 8];
                GameRoutine_1a0b950(v126, v116, v125);
                if (v116 != 0) {
                  v127 = 128;
                  if (*(_QWORD*)(*v16 + 200) == 0) {
                    v127 = 56;
                  }
                  nn_mem_StandardAllocator_Free(*v16 + v127, v116);
                }
                v116 = v126;
              }
            }
            ++v103;
            ++v117;
          } while (v103 != v105);
          v128 = ((__int64)v114 - v116) >> 3;
          if (v128 < 4) {
            v103 = v229_.v232;
            if (&v106[1] == v105) {
              v104 = v106;
            }
            else {
              v104 = v106;
              do {
                v149 = v104[1];
                ++v104;
                v150 = LANES128(v106[1]).n128_u32[1];
                LANES128(*(v106)).n128_u32[0] = LANES128(v149).n128_u32[0];
                LANES128(*(v106)).n128_u32[1] = v150;
                v151 = *v106;
                v152 = v106 + 2;
                LANES128(v151).n128_u64[1] = LANES128(v106[1]).n128_u32[2];
                *v106 = v151;
                v106 = v104;
              } while (v152 != v105);
            }
          }
          else {
            if (v128 >> 60 != 0) {
              goto LABEL_301;
            }
            v129 = (float32x4_t*)fw_memory_HeapManager_Allocate(
                *v16, 2 * ((_QWORD)v114 - v116), 16, 0);
            if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_21a6130,
                                      memory_order_acquire) &
                 1) == 0 &&
                __cxa_guard_acquire((__int64)&GameData_21a6130) != 0) {
              v178 = *((_QWORD*)GameData_212c540 + 1);
              *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
              *((_QWORD*)&GameData_21a6120 + 1) = v178;
              __cxa_guard_release((__int64)&GameData_21a6130);
            }
            v130 = COERCE_AS(float32x4_t, GameData_21a6120);
            if ((float32x4_t**)v116 != v114) {
              v131 = &v129[v128];
              v132 = (float32x4_t**)v116;
              v133 = (__int64)v129;
              while (1) {
                v136 = *v132;
                v137 = **v132;
                if (v129 < v131) {
                  LANES128(*(v129)).n128_u64[1] = LANES128(*(v136)).n128_u64[1];
                  v134 = LANES128(*(v136)).n128_u64[0];
                  v135 = v133;
                  LANES128(*(v129)).n128_u64[0] = v134;
                }
                else {
                  v138 = ((__int64)v129 - v133) >> 4;
                  v139 = v138 + 1;
                  if ((unsigned __int64)(v138 + 1) >> 60 != 0) {
                    goto LABEL_301;
                  }
                  if (((__int64)v131 - v133) >> 3 > v139) {
                    v139 = ((__int64)v131 - v133) >> 3;
                  }
                  if ((unsigned __int64)LANES128(*(v131)).n128_u64 - v133 >=
                      0x7FFFFFFFFFFFFFF0LL) {
                    v140 = 0xFFFFFFFFFFFFFFFLL;
                  }
                  else {
                    v140 = v139;
                  }
                  if (v140 >> 60 != 0) {
                    goto LABEL_299;
                  }
                  v209 = **v132;
                  v211 = v130;
                  v141 = fw_memory_HeapManager_Allocate(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr, 16 * v140, 16, 0);
                  v143 = LANES128(*(v136)).n128_u64[0];
                  v142 = LANES128(*(v136)).n128_u64[1];
                  v144 =
                      (float32x4_t*)((char*)v129 + ((char*)v141 - (char*)v133));
                  v135 = (__int64)&v144[-v138];
                  LANES128(*(v144)).n128_u64[0] = v143;
                  LANES128(*(v144)).n128_u64[1] = v142;
                  if ((float32x4_t*)v133 != v129) {
                    v145 = (float32x4_t*)v133;
                    v146 = &v144[-v138];
                    do {
                      LANES128(*(v146)).n128_u64[1] =
                          LANES128(*(v145)).n128_u64[1];
                      v147 = LANES128(*(v145)).n128_u64[0];
                      ++v145;
                      LANES128(*(v146)).n128_u64[0] = v147;
                      ++v146;
                    } while (v145 != v129);
                  }
                  v131 = (float32x4_t*)(v141 + 16 * v140);
                  v16 = (__int64*)fw_memory_g_heap_manager_ptr;
                  v148 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v148 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v148, v133);
                  v137 = v209;
                  v130 = v211;
                  v129 = v144;
                  v133 = v135;
                }
                v130 = vaddq_f32(v130, v137);
                ++v129;
                if (++v132 == v114) {
                  goto LABEL_205;
                }
              }
            }
            v135 = (__int64)v129;
          LABEL_205:
            v153 = v213_.v215;
            v154 = vmulq_n_f32(
                v130,
                0x1.0000000000000p+0f /
                    (float)(unsigned __int64)(((__int64)v114 - v116) >> 3));
            LANES128(v154).n128_u32[3] = 0;
            if (v213_.v215 >= v213_.v216) {
              v156 = v213_.v214;
              v157 = (char*)v213_.v215 - v213_.v214;
              v158 = (__int64)((__int64)v213_.v215 - v213_.v214) >> 4;
              v159 = v158 + 1;
              if ((unsigned __int64)(v158 + 1) >> 60 != 0) {
                goto LABEL_301;
              }
              v160 = (__int64)v213_.v216 - v213_.v214;
              v212 = v154;
              if ((__int64)((__int64)v213_.v216 - v213_.v214) >> 3 > v159) {
                v159 = v160 >> 3;
              }
              if ((unsigned __int64)v160 >= 0x7FFFFFFFFFFFFFF0LL) {
                v161 = 0xFFFFFFFFFFFFFFFLL;
              }
              else {
                v161 = v159;
              }
              if (v161 >> 60 != 0) {
                goto LABEL_299;
              }
              v162 = fw_memory_HeapManager_Allocate(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr, 16 * v161, 16, 0);
              v163 = (float32x4_t*)&v157[v162];
              v164 = (unsigned __int64)LANES128(v163[-v158]).n128_u64;
              *v163 = v212;
              v155 = v163 + 1;
              if ((float32x4_t*)v156 != v153) {
                v165 = (float32x4_t*)v156;
                v166 = (_QWORD*)v164;
                do {
                  v166[1] = LANES128(*(v165)).n128_u64[1];
                  v167 = LANES128(*(v165)).n128_u64[0];
                  ++v165;
                  *v166 = v167;
                  v166 += 2;
                } while (v165 != v153);
              }
              v213_.v214 = v164;
              v213_.v215 = v155;
              v213_.v216 = (float32x4_t*)(v162 + 16 * v161);
              v16 = (__int64*)fw_memory_g_heap_manager_ptr;
              if (v156 != 0) {
                v168 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v168 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v168, v156);
              }
            }
            else {
              *v213_.v215 = v154;
              v155 = v153 + 1;
            }
            v103 = v229_.v232;
            v213_.v215 = v155;
            for (j = (float32x4_t*)v135; j != v129; v105 = v172) {
              v173 = *j;
              v172 = v103;
              if (v103 != v105) {
                v172 = v103;
                while (1) {
                  LANES64(v174).n64_u64[0] =
                      LANES64_OF(vmovn_s32(vceqq_f32(v173, *v172))).n64_u64[0];
                  if ((LANES64(v174).n64_u8[0] & 1) != 0 &&
                      (LANES64(v174).n64_u8[2] & 1) != 0 &&
                      (LANES64(v174).n64_u8[4] & 1) != 0) {
                    break;
                  }
                  if (++v172 == v105) {
                    goto LABEL_229;
                  }
                }
              }
              if (v172 == v105) {
                goto LABEL_229;
              }
              for (k = v172 + 1; k != v105; ++k) {
                LANES64(v177).n64_u64[0] =
                    LANES64_OF(vmovn_s32(vceqq_f32(v173, *k))).n64_u64[0];
                if ((LANES64(v177).n64_u8[0] & 1) == 0 ||
                    (LANES64(v177).n64_u8[2] & 1) == 0 ||
                    (LANES64(v177).n64_u8[4] & 1) == 0) {
                  LANES128(*(v172)).n128_u32[0] = *(unsigned __int32*)&(*k);
                  LANES128(*(v172)).n128_u32[1] = LANES128(*(k)).n128_u32[1];
                  v176 = *v172;
                  LANES128(v176).n128_u64[1] = LANES128(*(k)).n128_u32[2];
                  *v172++ = v176;
                }
              }
              if (v172 == v105) {
              LABEL_229:
                v172 = v105;
              }
              ++j;
            }
            v170 = 128;
            if (*(_QWORD*)(*v16 + 200) == 0) {
              v170 = 56;
            }
            nn_mem_StandardAllocator_Free(*v16 + v170, v135);
            v104 = v105;
          }
          if (v116 != 0) {
            v171 = 128;
            if (*(_QWORD*)(*v16 + 200) == 0) {
              v171 = 56;
            }
            nn_mem_StandardAllocator_Free(*v16 + v171, v116);
          }
        } while (v104 != v103);
      }
      v179 = 128;
      if (*(_QWORD*)(*v16 + 200) == 0) {
        v179 = 56;
      }
      nn_mem_StandardAllocator_Free(*v16 + v179, (__int64)v103);
      v59 = v200;
      v60 = v202;
      LODWORD(v36) = v201;
      v63 = v205;
    }
    v180 = (_QWORD*)v213_.v214;
    if ((unsigned __int64)LANES128(*(v213_.v215)).n128_u64 - v213_.v214 <=
        0x10) {
      v213_.v215 = (float32x4_t*)v213_.v214;
      if (v213_.v214 >= (unsigned __int64)v213_.v216) {
        v182 = (__int64)((__int64)v213_.v216 - v213_.v214) >> 3;
        if (v182 <= 1) {
          v182 = 1;
        }
        if ((unsigned __int64)LANES128(*(v213_.v216)).n128_u64 - v213_.v214 >=
            0x7FFFFFFFFFFFFFF0LL) {
          v183 = 0xFFFFFFFFFFFFFFFLL;
        }
        else {
          v183 = v182;
        }
        if (v183 >> 60 != 0) {
          goto LABEL_299;
        }
        v184 = (float32x4_t*)fw_memory_HeapManager_Allocate(*v16, 16 * v183, 16,
                                                            0);
        v185 = &v184[v183];
        v181 = v184 + 1;
        v213_.v214 = (unsigned __int64)v184;
        v213_.v215 = v184 + 1;
        v213_.v216 = v185;
        *v184 = v213_.v213;
        if (v180 != nullptr) {
          v186 = 128;
          if (*(_QWORD*)(*v16 + 200) == 0) {
            v186 = 56;
          }
          nn_mem_StandardAllocator_Free(*v16 + v186, (__int64)v180);
        }
      }
      else {
        v181 = (float32x4_t*)(v213_.v214 + 16);
        *(_QWORD*)(v213_.v214 + 8) = LANES128(v213_.v213).n128_u64[1];
        *v180 = LANES128(v213_.v213).n128_u64[0];
      }
      v63 = v205;
      v213_.v215 = v181;
    }
    LODWORD(v213_.v220) = (unsigned __int64)(v60[1] - *v60) >> 3;
    if (v204 != v63) {
      DWORDn(v213_.v220, sizeof(v213_.v220) / 4 - 1) = v36;
    }
    AreaGaya_ff9140(v59, &v213_.v213);
    if (v213_.v221 != nullptr) {
      v187 = *v16;
      v213_.v222 = (__int64)v213_.v221;
      v188 = 128;
      if (*(_QWORD*)(v187 + 200) == 0) {
        v188 = 56;
      }
      nn_mem_StandardAllocator_Free(v187 + v188, (__int64)v213_.v221);
    }
    if ((v213_.v217 & 1) != 0 && v213_.v219 != 0) {
      v189 = 128;
      if (*(_QWORD*)(*v16 + 200) == 0) {
        v189 = 56;
      }
      nn_mem_StandardAllocator_Free(*v16 + v189, v213_.v219);
    }
    if (v213_.v214 != 0) {
      v190 = *v16;
      v213_.v215 = (float32x4_t*)v213_.v214;
      v191 = 128;
      if (*(_QWORD*)(v190 + 200) == 0) {
        v191 = 56;
      }
      nn_mem_StandardAllocator_Free(v190 + v191, v213_.v214);
    }
    v61 = v203;
    v60 += 3;
    if (v60 != v203) {
      continue;
    }
    break;
  }
  v192 = v199;
  if (v199 != 0) {
    v193 = v203;
    do {
      v195 = *(v193 - 3);
      v193 -= 3;
      v194 = v195;
      if (v195 != 0) {
        *(v61 - 2) = v194;
        if (*(_QWORD*)(*v16 + 200) != 0) {
          v196 = 128;
        }
        else {
          v196 = 56;
        }
        nn_mem_StandardAllocator_Free(*v16 + v196, v194);
      }
      v61 = v193;
    } while (v193 != (__int64*)v199);
  LABEL_291:
    v197 = 128;
    if (*(_QWORD*)(*v16 + 200) == 0) {
      v197 = 56;
    }
    nn_mem_StandardAllocator_Free(*v16 + v197, v192);
  }
LABEL_294:
  if (v229_.v229 != 0) {
    v229_.v230 = v229_.v229;
    v198 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v198 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v198,
                                  v229_.v229);
  }
}

void memory_10042c0(__int64 a1, __int64* a2, __int64* a3)
{
  __int64 v3;
  __int64 v6;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64* v14;
  __int64 v15;
  int v16;
  _QWORD* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  int v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  unsigned __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64* v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;

  v3 = a2[1];
  if (v3 == 0) {
    v14 = nullptr;
    goto LABEL_31;
  }
  v6 = *a2;
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v3 + 16), 1u,
                            memory_order_relaxed);
  if (*(_QWORD*)(v3 + 8) == -1) {
    goto LABEL_26;
  }
  v8 = std___1___shared_weak_count_lock(v3);
  if (v8 != 0) {
    v9 = *(_QWORD*)(v6 + 320);
    v10 = v8;
    if (v9 != 0) {
      v11 = *(_QWORD*)(v6 + 312);
      v12 = *(_QWORD*)(v6 + 320);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 16), 1u,
                                memory_order_relaxed);
      v13 = std___1___shared_weak_count_lock(v12);
      std___1___shared_weak_count___release_weak(v9);
      if (v13 != 0) {
        if (v11 != 0) {
          LODWORD(v9) = (*(_DWORD*)(*(_QWORD*)v11 + 76LL) & 0x10) != 0 |
                        (*(_DWORD*)(*(_QWORD*)v11 + 76LL) & 0x20) != 0;
        }
        else {
          LODWORD(v9) = 0;
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v13 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
          std___1___shared_weak_count___release_weak(v13);
        }
      }
      else {
        LODWORD(v9) = 0;
      }
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                         0xFFFFFFFFFFFFFFFFLL) != 0) {
      if ((_DWORD)v9 == 0) {
        goto LABEL_29;
      }
    }
    else {
      (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
      std___1___shared_weak_count___release_weak(v10);
      if ((v9 & 1) == 0) {
        goto LABEL_29;
      }
    }
  LABEL_26:
    std___1___shared_weak_count___release_weak(v3);
    v3 = 0;
    v14 = nullptr;
    goto LABEL_31;
  }
  if (*(_QWORD*)((char*)((_QWORD*)0x13CLL) + 4) != 0) {
    atomic_fetch_add_explicit(
        (atomic_ullong* volatile)(*(_QWORD*)((char*)((_QWORD*)0x13CLL) + 4) +
                                  16LL),
        1u, memory_order_relaxed);
    v15 = std___1___shared_weak_count_lock(
        *(__int64*)((char*)((_QWORD*)0x13CLL) + 4));
    std___1___shared_weak_count___release_weak(
        *(__int64*)((char*)((_QWORD*)0x13CLL) + 4));
    if (v15 != 0) {
      if ((*(_QWORD*)0x138LL) == 0) {
        if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
          std___1___shared_weak_count___release_weak(v15);
        }
        goto LABEL_29;
      }
      v16 = *(_DWORD*)(*(_QWORD*)(*(_QWORD*)0x138LL) + 76LL) & 0x30;
      if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
        std___1___shared_weak_count___release_weak(v15);
      }
      if (v16 != 0) {
        goto LABEL_26;
      }
    }
  }
LABEL_29:
  std___1___shared_weak_count___release_weak(v3);
  v17 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 16, 16, 0);
  v18 = a2[1];
  v14 = v17 + 2;
  v3 = (__int64)v17;
  *v17 = *a2;
  v17[1] = v18;
  if (v18 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v18 + 16), 1u,
                              memory_order_relaxed);
  }
LABEL_31:
  v19 = a3[1];
  if (v19 == 0) {
    goto LABEL_56;
  }
  v20 = *a3;
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v19 + 16), 1u,
                            memory_order_relaxed);
  if (*(_QWORD*)(v19 + 8) == -1) {
    goto LABEL_55;
  }
  v21 = std___1___shared_weak_count_lock(v19);
  if (v21 != 0) {
    v22 = *(_QWORD*)(v20 + 320);
    v23 = v21;
    if (v22 != 0) {
      v24 = *(_QWORD*)(v20 + 312);
      v25 = *(_QWORD*)(v20 + 320);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v22 + 16), 1u,
                                memory_order_relaxed);
      v26 = std___1___shared_weak_count_lock(v25);
      std___1___shared_weak_count___release_weak(v22);
      if (v26 != 0) {
        if (v24 != 0) {
          LODWORD(v22) = (*(_DWORD*)(*(_QWORD*)v24 + 76LL) & 0x10) != 0 |
                         (*(_DWORD*)(*(_QWORD*)v24 + 76LL) & 0x20) != 0;
        }
        else {
          LODWORD(v22) = 0;
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v26 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v26 + 16LL))(v26);
          std___1___shared_weak_count___release_weak(v26);
        }
      }
      else {
        LODWORD(v22) = 0;
      }
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                         0xFFFFFFFFFFFFFFFFLL) != 0) {
      if ((_DWORD)v22 == 0) {
        goto LABEL_64;
      }
    }
    else {
      (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
      std___1___shared_weak_count___release_weak(v23);
      if ((v22 & 1) == 0) {
        goto LABEL_64;
      }
    }
    goto LABEL_55;
  }
  if (*(_QWORD*)((char*)((_QWORD*)0x13CLL) + 4) != 0) {
    atomic_fetch_add_explicit(
        (atomic_ullong* volatile)(*(_QWORD*)((char*)((_QWORD*)0x13CLL) + 4) +
                                  16LL),
        1u, memory_order_relaxed);
    v27 = std___1___shared_weak_count_lock(
        *(__int64*)((char*)((_QWORD*)0x13CLL) + 4));
    std___1___shared_weak_count___release_weak(
        *(__int64*)((char*)((_QWORD*)0x13CLL) + 4));
    if (v27 != 0) {
      if ((*(_QWORD*)0x138LL) != 0) {
        v28 = *(_DWORD*)(*(_QWORD*)(*(_QWORD*)0x138LL) + 76LL) & 0x30;
        if (atomic_fetch_add((atomic_ullong* volatile)(v27 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v27 + 16LL))(v27);
          std___1___shared_weak_count___release_weak(v27);
        }
        if (v28 == 0) {
          goto LABEL_64;
        }
      LABEL_55:
        std___1___shared_weak_count___release_weak(v19);
      LABEL_56:
        v29 = (__int64)v14 - v3;
        if (v14 == (__int64*)v3) {
          goto LABEL_77;
        }
        goto LABEL_57;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v27 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v27 + 16LL))(v27);
        std___1___shared_weak_count___release_weak(v27);
      }
    }
  }
LABEL_64:
  std___1___shared_weak_count___release_weak(v19);
  v31 = (unsigned __int64)v14 - v3;
  v32 = ((__int64)v14 - v3) >> 4;
  v33 = v32 + 1;
  if ((unsigned __int64)(v32 + 1) >> 60 != 0) {
    GameRoutine_e66f60();
  }
  if (v31 >> 3 > v33) {
    v33 = v31 >> 3;
  }
  if (v31 >= 0x7FFFFFFFFFFFFFF0LL) {
    v33 = 0xFFFFFFFFFFFFFFFLL;
  }
  if (v33 >> 60 != 0) {
    GameRoutine_60a210();
  }
  v34 = fw_memory_g_heap_manager_ptr;
  v35 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                       16 * v33, 16, 0);
  v36 = a3[1];
  v37 = (__int64*)(v35 + v31);
  *v37 = *a3;
  v37[1] = v36;
  if (v36 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v36 + 16), 1u,
                              memory_order_relaxed);
  }
  v38 = (__int64)&v37[-2 * v32];
  v14 = v37 + 2;
  GameRoutine_1a0b950(v38, v3, v31);
  if (v3 != 0) {
    v39 = 128;
    if (*(_QWORD*)(*(_QWORD*)v34 + 200LL) == 0) {
      v39 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v34 + v39, v3);
  }
  v3 = v38;
  v29 = (__int64)v14 - v38;
  if (v14 == (__int64*)v38) {
  LABEL_77:
    if (v3 == 0) {
      return;
    }
    goto LABEL_78;
  }
LABEL_57:
  game_cmdbtl_ea5e20(a1 + 8, (__int64*)v3, v14, v29 >> 4);
  if (v3 == 0) {
    return;
  }
  do {
    v30 = *(v14 - 1);
    if (v30 != 0) {
      std___1___shared_weak_count___release_weak(v30);
    }
    v14 -= 2;
  } while (v14 != (__int64*)v3);
LABEL_78:
  v40 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v40 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v40,
                                v3);
}

void __attribute__((noreturn)) memory_10e1fd0() { __udf(0x8002u); }

void __attribute__((noreturn)) memory_1874a20() { __udf(0x8002u); }

void memory_18e8280(__int64 a1, int a2)
{
  int v3;
  __int64* v4;
  __int64 v5;
  _BOOL4 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  _BOOL4 v10;
  float v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  int v16;
  float v17;
  __int64 v18;
  __int64 v19;
  unsigned int* v20;
  __int64 v21;
  __int64* v22;
  __int64 v23;
  __int64 v24;
  float v25;
  unsigned int* v26;
  float v27;
  float v28;
  float v29;
  int v30;
  __int64 v31;
  __int64* v32;
  __int64 v33;
  __int64 v34;
  float v35;
  unsigned int* v36;
  __int64* v37;
  _QWORD* v38;
  __int64 v39;
  float v40;
  float v41;
  float v42;
  __int64 v43;
  float v44;
  __int64 v45;
  __int64 v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  __int64 v52;
  float v53;
  int v54;
  _BOOL4 v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  float v67;
  float v68;
  char v69;
  char v70;
  char v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float v84;
  float v85;
  float v86;
  float v87;
  float v88;
  float v89;
  float v90;
  float v91;
  float v92;
  float v93;
  float v94;
  float v95;
  bool v96;
  float v97;
  __int64* v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float v103;
  __int64* v104;
  float v105;
  float v106;
  float v107;
  long double v108;
  __int64 v109;
  float v110;
  int v111;
  int v112;
  float v113;
  float v114;
  __int64* v115;
  char v116;
  __int64 v117;
  char* v118;
  char* v119;
  long double v120;
  long double v121;
  long double v122;
  __int64 v123;
  __int64* v124;
  __int64 v125;
  __int64 v126;
  __int64 v127;
  char v128;
  float v129;
  int v130;
  __int64 v131;
  _QWORD* v132;
  _QWORD* v133;
  float v134;
  float v135;
  float v136;
  int v137;
  bool v138;
  char v139;
  int v140;
  bool v142;
  unsigned __int8 v143;
  int v144;
  bool v145;
  unsigned __int8 v146;
  int v148;
  __int64* v149;
  __int64* v150;
  __int64 v151;
  __int64 v152;
  __int64 v153;
  __int64 v154;
  __int64 v155;
  __int64 v156;
  __int64* v157;
  __int64* i;
  __int64 v159;
  __int64 v160;
  __int64 v161;
  __int64* v162;
  __int64* j;
  __int64 v164;
  __int64 v165;
  __int64 v166;
  __int64* v167;
  __int64* k;
  __int64 v169;
  unsigned __int64 v170;
  int v171;
  __int64 v172;
  int v173;
  int v174;
  __int64 v175;
  bool v177;
  unsigned __int64 v178;
  int v179;
  _DWORD* v180;
  unsigned __int64 v181;
  unsigned __int64 v182;
  int v183;
  int v184;
  unsigned __int64 v185;
  __int64 v186;
  int v187;
  _DWORD* v188;
  int v189;
  int v190;
  __int64 v191;
  _DWORD* v192;
  _DWORD* v193;
  int v194;
  int v195;
  int v196;
  int v197;
  int v198;
  int v199;
  int v200;
  int v201;
  int v202;
  int v203;
  float v204;
  __int64 v205;
  _DWORD* v206;
  __int64 v207;
  __int64 v208;
  unsigned __int64 v209;
  int v210;
  float v211;
  _QWORD* v212;
  __int64* v213;
  __int64* v214;
  __int64 v215;
  __int64 v216;
  char* v217;
  char* v218;
  __int64 v219;
  __int64* v220;
  __int64 v221;
  __int64 v222;
  __int64 v223;
  __int64 v224;
  __int64 v225;
  __int64 v226;
  char* v227;
  _QWORD* v228;
  __int64* v229;
  __int64* v230;
  __int64 v231;
  __int64 v232;
  char* v233;
  char* v234;
  __int64 v235;
  __int64* v236;
  __int64 v237;
  __int64 v238;
  __int64 v239;
  _QWORD* v240;
  __int64* v241;
  __int64* v242;
  __int64 v243;
  __int64 v244;
  char* v245;
  char* v246;
  __int64* v247;
  __int64 v248;
  __int64 v249;
  __int64 v250;
  __int64 v251;
  __int64 v252;
  _QWORD* v253;
  __int64* v254;
  __int64* v255;
  __int64 v256;
  __int64 v257;
  char* v258;
  char* v259;
  __int64 v260;
  __int64 v261;
  __int64 v262;
  __int64 v263;
  __int64 v264;
  int v265;
  __int64 v266;
  int v267;
  __int64 v268;
  _DWORD* v269;
  __int64 v270;
  int v271;
  struct {
    __int64 v272;
    __int64 v273;
  } v272_;
  struct {
    __int64 v274;
    __int64 v275;
  } v274_;
  struct {
    __int64 v276;
    __int64 v277;
    char* v278;
  } v276_;
  struct {
    __int64* v279;
    __int64 v280;
  } v279_;

  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  if (*(_QWORD*)GameData_212d0d8 != 0 &&
          *(int*)(*(_QWORD*)GameData_212d0d8 + 16LL) >= 1 ||
      (*(_BYTE*)(a1 + 20) & 1) == 0) {
    v7 = *(_QWORD*)(a1 + 40);
    LOBYTE(a2) = 0;
  LABEL_11:
    LayoutAccessor_155e830(v7, a2),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    return;
  }
  if (a2 == 0) {
    v7 = *(_QWORD*)(a1 + 40);
    *(_DWORD*)(a1 + 224) = 0;
    goto LABEL_11;
  }
  if (*(_DWORD*)(a1 + 224) != a2) {
    *(_DWORD*)(a1 + 224) = a2;
    *(_BYTE*)(a1 + 220) = 1;
  }
  v3 = a2;
  v4 = game_8224a0(0xEu),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v6 = game_GameModeData_instance_ == 0 ||
       (v5 = game_GameVariableTable_Find(
            *(_QWORD**)(game_GameModeData_instance_ + 48),
            (unsigned __int64*)v4)) == 0 ||
       *(_DWORD*)(v5 + 32) == 0,
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v8 = game_8224a0(0xEu),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v10 = game_GameModeData_instance_ != 0 &&
        (v9 = game_GameVariableTable_Find(
             *(_QWORD**)(game_GameModeData_instance_ + 48),
             (unsigned __int64*)v8)) != 0 &&
        *(_DWORD*)(v9 + 32) == 2,
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v145 = v3 == 1;
  v11 = 0x1.0000000000000p+0f;
  v13 = *(__int64**)(a1 + 40);
  v12 = *(_QWORD*)(a1 + 48);
  v14 = *GameData_212cfc0[0];
  v15 = *(unsigned __int8*)(*GameData_212ce98[0] + 28);
  v16 = *(unsigned __int8*)(*GameData_212ce98[0] + 31);
  v268 = *(unsigned __int8*)(*GameData_212ce98[0] + 29);
  v265 = *(unsigned __int8*)(*GameData_212ce98[0] + 30);
  if (v145) {
    v17 = 0x1.3333340000000p-1f;
  }
  else {
    v17 = 0x1.0000000000000p+0f;
  }
  if (v12 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 16), 1u,
                              memory_order_relaxed);
  }
  v18 = std___1___shared_weak_count_lock(v12),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v19 = ui_LayoutAccessor_FindPane(v13, (__int64)"N_Map"),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  if (v19 != 0) {
    v20 = Pane_58fac0(v19, (__int64)"MapMargin"),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v20 != nullptr) {
      v11 = (float)*(int*)((char*)v20 + v20[1]);
    }
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    std___1___shared_weak_count___release_weak(v18),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  v266 = (unsigned int)(v265 - v15);
  v267 = v16 - v268;
  std___1___shared_weak_count___release_weak(v12),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v22 = *(__int64**)(a1 + 40);
  v21 = *(_QWORD*)(a1 + 48);
  if (v21 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v21 + 16), 1u,
                              memory_order_relaxed);
  }
  v270 = (unsigned int)(v267 + 1);
  v23 = std___1___shared_weak_count_lock(v21),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v24 = ui_LayoutAccessor_FindPane(v22, (__int64)"N_Map"),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v25 = 0x1.0000000000000p+0f;
  if (v24 != 0) {
    v26 = Pane_58fac0(v24, (__int64)"MapMargin"),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v26 != nullptr) {
      v25 = (float)*(int*)((char*)v26 + v26[1]);
    }
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v23 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    std___1___shared_weak_count___release_weak(v23),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  v27 = (float)(v266 + 1) * 0x1.0000000000000p+4f;
  v28 = (float)(int)v270 * 0x1.0000000000000p+4f;
  v29 = (float)(v25 / v17) + (float)(v25 / v17);
  std___1___shared_weak_count___release_weak(v21),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v30 = *(unsigned __int8*)(a1 + 220) | *(unsigned __int8*)(a1 + 244);
  if ((v30 & 1) != 0) {
    *(_BYTE*)(a1 + 244) = 0;
    *(_BYTE*)(a1 + 220) = 0;
    MapMiniMap_18e9a40(a1),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    v32 = *(__int64**)(a1 + 40);
    v31 = *(_QWORD*)(a1 + 48);
    if (v31 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v31 + 16), 1u,
                                memory_order_relaxed);
    }
    v33 = std___1___shared_weak_count_lock(v31),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    v34 = ui_LayoutAccessor_FindPane(v32, (__int64)"N_Map"),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    v35 = 0x1.0000000000000p+0f;
    if (v34 != 0) {
      v36 = Pane_58fac0(v34, (__int64)"MapMargin"),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v36 != nullptr) {
        v35 = (float)*(int*)((char*)v36 + v36[1]);
      }
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v33 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v33 + 16LL))(v33),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      std___1___shared_weak_count___release_weak(v33),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    }
    std___1___shared_weak_count___release_weak(v31),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    ui_LayoutAccessor_SetPaneSize(
        *(_QWORD*)(a1 + 40), (__int64)"Map_Base",
        v27 + (float)((float)(v35 / 0x1.3333340000000p-1f) +
                      (float)(v35 / 0x1.3333340000000p-1f)),
        v28 + (float)((float)(v35 / 0x1.3333340000000p-1f) +
                      (float)(v35 / 0x1.3333340000000p-1f))),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    ui_LayoutAccessor_SetPaneSize(*(_QWORD*)(a1 + 40), (__int64)"N_ChipBase",
                                  v27 + v29, v28 + v29),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  LayoutAccessor_155e830(*(_QWORD*)(a1 + 40), 1),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v37 = GameData_212cfc8[0];
  v38 = *(_QWORD**)(*GameData_212cfc8[0] + 432);
  v39 = v38[2];
  v38 += 2;
  v40 = (*(float (**)(_QWORD*))(v39 + 16))(v38),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v41 = (*(float (**)(_QWORD*))(*v38 + 16LL))(v38),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v42 = GameRoutine_1a0a6a0(v41, 0x1.6800000000000p+8f),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v43 = *(_QWORD*)(*v37 + 432);
  if (v40 >= 0x0.0p+0f) {
    v44 = v42;
  }
  else {
    v44 = v42 + 0x1.6800000000000p+8f;
  }
  v46 = *(_QWORD*)(v43 + 16);
  v45 = v43 + 16;
  v47 = (*(float (**)(__int64))(v46 + 16))(v45),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v48 = (*(float (**)(__int64))(*(_QWORD*)v45 + 16LL))(v45),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v49 = GameRoutine_1a0a6a0(v48, 0x1.6800000000000p+8f),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  if (v47 < 0x0.0p+0f) {
    v49 = v49 + 0x1.6800000000000p+8f;
  }
  v50 = GameRoutine_1a0a6a0(0x1.6800000000000p+8f - v49, 0x1.6800000000000p+8f),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  if (v44 <= 0x1.6800000000000p+8f) {
    v51 = v50;
  }
  else {
    v51 = v50 + 0x1.6800000000000p+8f;
  }
  if (game_GameModeData_instance_ != 0 &&
      (v52 = *(_QWORD*)(game_GameModeData_instance_ + 16)) != 0) {
    {
      __typeof__(v50) z_ = (__typeof__(v50)){0};
      LOWORD(z_) = *(_WORD*)(v52 + 134);
      v50 = z_;
    }
    v53 = (float)LODWORD(v50);
    *(float*)(a1 + 192) = v53;
  }
  else {
    v53 = *(float*)(a1 + 192);
  }
  v54 = v6 || v10;
  v55 = v53 == 0x1.6800000000000p+6f;
  if (v53 == 0x1.0e00000000000p+8f) {
    v55 = true;
  }
  if (v55) {
    v56 = (float)(int)v270 * 0x1.0000000000000p+4f;
  }
  else {
    v56 = (float)(v266 + 1) * 0x1.0000000000000p+4f;
  }
  if (v55) {
    v57 = (float)(v266 + 1) * 0x1.0000000000000p+4f;
  }
  else {
    v57 = (float)(int)v270 * 0x1.0000000000000p+4f;
  }
  if (v27 <= v28) {
    v58 = (float)(int)v270 * 0x1.0000000000000p+4f;
  }
  else {
    v58 = (float)(v266 + 1) * 0x1.0000000000000p+4f;
  }
  if (v6) {
    v59 = v56;
  }
  else {
    v59 = v58;
  }
  if (v6) {
    v60 = v57;
  }
  else {
    v60 = v58;
  }
  v61 = v29 + v59;
  if ((v54 & 1) != 0) {
    v62 = v29 + v60;
    v63 = v29 + v59;
  }
  else {
    v62 =
        sqrtf((float)(PSEUDO_UNFUSED((float)(v28 + v29) * (float)(v28 + v29))) +
              (float)((float)(v27 + v29) * (float)(v27 + v29)));
    v63 = v62;
  }
  ui_LayoutAccessor_SetPaneSize(*(_QWORD*)(a1 + 40), (__int64)"N_Map", v63,
                                v62),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v64 = *(_QWORD*)(a1 + 40);
  *(float*)&v276_.v276 = v17;
  *((float*)&v276_.v276 + 1) = v17;
  ui_LayoutAccessor_SetPaneScale(v64, (__int64)"N_Map", &v276_.v276),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v65 =
      ui_LayoutAccessor_FindPane(*(__int64**)(a1 + 40), (__int64)"N_RotCenter"),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v66 = v65;
  if (v6) {
    v67 = 0x1.6800000000000p+8f - *(float*)(a1 + 192);
    v68 = GameRoutine_1a0a6a0(v67, 0x1.6800000000000p+8f),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    v69 = *(_BYTE*)(v66 + 88);
    *(_QWORD*)(v66 + 60) = 0;
    v70 = v69 | 0x10;
    if (v67 < 0x0.0p+0f) {
      v68 = v68 + 0x1.6800000000000p+8f;
    }
    *(float*)(v66 + 68) = v68;
    goto LABEL_103;
  }
  v71 = *(_BYTE*)(v65 + 88);
  *(_QWORD*)(v65 + 60) = 0;
  *(float*)(v65 + 68) = v51;
  v70 = v71 | 0x10;
  *(_BYTE*)(v65 + 88) = v70;
  if (!v10) {
  LABEL_103:
    *(_QWORD*)(v66 + 72) = 0x3F8000003F800000LL;
    goto LABEL_104;
  }
  v72 = v27 + v29;
  v73 = v28 + v29;
  v74 = v51 * 0x1.1df46a0000000p-6f;
  v75 = GameRoutine_1a09fb0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v76 = GameRoutine_1a09fc0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v77 = fabsf((float)(v76 * v72) - (float)(PSEUDO_UNFUSED(v75 * v73)));
  v78 = fabsf((float)(PSEUDO_UNFUSED(v73 * v76)) + (float)(v75 * v72));
  if (v77 >= v78) {
    v79 = v77;
  }
  else {
    v79 = v78;
  }
  v80 = GameRoutine_1a09fb0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v81 = GameRoutine_1a09fc0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v82 = fabsf((float)-(float)(PSEUDO_UNFUSED(v80 * v73)) - (float)(v81 * v72));
  v83 = fabsf((float)(PSEUDO_UNFUSED(v73 * v81)) - (float)(v80 * v72));
  if (v79 >= v82) {
    v82 = v79;
  }
  if (v82 >= v83) {
    v84 = v82;
  }
  else {
    v84 = v83;
  }
  v85 = GameRoutine_1a09fb0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v86 = GameRoutine_1a09fc0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v87 = fabsf((float)(PSEUDO_UNFUSED(v73 * v85)) + (float)(v86 * v72));
  v88 = fabsf((float)(v85 * v72) - (float)(PSEUDO_UNFUSED(v73 * v86)));
  if (v84 >= v87) {
    v87 = v84;
  }
  if (v87 >= v88) {
    v89 = v87;
  }
  else {
    v89 = v88;
  }
  v90 = GameRoutine_1a09fb0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v91 = GameRoutine_1a09fc0(v74),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v92 = fabsf((float)(PSEUDO_UNFUSED(v73 * v90)) - (float)(v91 * v72));
  v93 = fabsf((float)-(float)(PSEUDO_UNFUSED(v73 * v91)) - (float)(v90 * v72));
  if (v89 >= v92) {
    v92 = v89;
  }
  if (v92 >= v93) {
    v93 = v92;
  }
  v70 = *(_BYTE*)(v66 + 88) | 0x10;
  v94 = 0x1.0000000000000p+0f;
  v95 = v61 / (float)(v93 + (float)(-0x1.4000000000000p+5f / v17));
  if (v95 <= 0x1.0000000000000p+0f) {
    v94 = v95;
  }
  v96 = v95 < 0x0.0p+0f;
  v97 = 0x0.0p+0f;
  if (!v96) {
    v97 = v94;
  }
  *(float*)(v66 + 72) = v97;
  *(float*)(v66 + 76) = v97;
LABEL_104:
  *(_BYTE*)(v66 + 88) = v70;
  LODWORD(v276_.v277) = 0;
  v98 = *(__int64**)(a1 + 40);
  v276_.v276 = 0x44020000446B0000LL;
  v99 = ui_LayoutAccessor_GetPaneSize(v98, (__int64)"N_Map"),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v101 = v100;
  v102 =
      ui_LayoutAccessor_GetPaneScale(*(__int64**)(a1 + 40), (__int64)"N_Map"),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v104 = *(__int64**)(a1 + 40);
  v105 = (float)(v99 * v102) * 0x1.0000000000000p-1f;
  v106 = (float)(v101 * v103) * 0x1.0000000000000p-1f;
  if (v105 >= v106) {
    v107 = v105;
  }
  else {
    v107 = v106;
  }
  if (v54 == 0) {
    v105 = v107;
    v106 = v107;
  }
  *(float*)&v276_.v276 = *(float*)&v276_.v276 - v105;
  *((float*)&v276_.v276 + 1) = *((float*)&v276_.v276 + 1) - v106;
  *(float*)&v108 = ui_LayoutAccessor_SetTranslate(v104, (__int64)&v276_.v276),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v109 = GameData_212d020[0];
  v271 =
      *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)GameData_212d020[0] + 4536LL) +
                          112LL);
  if (*(_BYTE*)(*(_QWORD*)GameData_212d020[0] + 5552LL) == 1) {
    v30 = 1;
    *(_BYTE*)(*(_QWORD*)GameData_212d020[0] + 5552LL) = 0;
  }
  v110 = v11 / v17;
  (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64, long double))(
      *(_QWORD*)(*(_QWORD*)(v14 + 48) + 16LL) + 16LL))(
      (void*)(&v276_.v276), *(_QWORD*)(v14 + 48) + 16LL, v108),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v111 = (int)(float)(PSEUDO_UNFUSED(
             (float)(*(float*)&v276_.v276 + 0x1.4000000000000p+10f) *
             0x1.99999a0000000p-3f)) -
         v15 - 256;
  (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
      *(_QWORD*)(*(_QWORD*)(v14 + 48) + 16LL) + 16LL))(
      (void*)(&v276_.v276), *(_QWORD*)(v14 + 48) + 16LL),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v112 = (int)(float)(PSEUDO_UNFUSED(
             (float)(*(float*)&v276_.v277 + 0x1.4000000000000p+10f) *
             0x1.99999a0000000p-3f)) -
         v268 - 256;
  if (*(_DWORD*)(a1 + 212) != v111 || *(_DWORD*)(a1 + 216) != v112) {
    v30 = 1;
    *(_DWORD*)(a1 + 212) = v111;
    *(_DWORD*)(a1 + 216) = v112;
  }
  v113 =
      (float)((float)((float)v111 * -0x1.0000000000000p+4f) + 0x0.0p+0f) - v110;
  v114 = (float)((float)((float)(v267 - v112) * -0x1.0000000000000p+4f) +
                 0x0.0p+0f) -
         v110;
  if (*(_BYTE*)(a1 + 208) == 1) {
    v113 = COERCE_FLOAT(*(_QWORD*)(a1 + 200)) +
           (float)((float)(v113 - COERCE_FLOAT(*(_QWORD*)(a1 + 200))) /
                   0x1.8000000000000p+1f);
    v114 = COERCE_FLOAT(DWORDn(*(_QWORD*)(a1 + 200),
                               sizeof(*(_QWORD*)(a1 + 200)) / 4 - 1)) +
           (float)((float)(v114 - COERCE_FLOAT(DWORDn(
                                      *(_QWORD*)(a1 + 200),
                                      sizeof(*(_QWORD*)(a1 + 200)) / 4 - 1))) /
                   0x1.8000000000000p+1f);
  }
  v115 = *(__int64**)(a1 + 40);
  v116 = *(_BYTE*)(a1 + 160);
  *(float*)(a1 + 200) = v113;
  *(float*)(a1 + 204) = v114;
  if ((v116 & 1) != 0) {
    fw_text_String_CopyTerminated(&v276_.v276, *(_QWORD*)(a1 + 176),
                                  *(_QWORD*)(a1 + 168)),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  else {
    v117 = *(_QWORD*)(a1 + 168);
    v118 = *(const char**)(a1 + 176);
    v276_.v276 = *(_QWORD*)(a1 + 160);
    v276_.v277 = v117;
    v276_.v278 = v118;
  }
  if ((v276_.v276 & 1) != 0) {
    v119 = v276_.v278;
  }
  else {
    v119 = (char*)&v276_.v276 + 1;
  }
  LayoutAccessor_1560070((void*)(&v279_.v279), v115, v119),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  if (v279_.v280 != 0) {
    v123 = std___1___shared_weak_count_lock(v279_.v280),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v123 != 0) {
      v124 = v279_.v279;
    }
    else {
      v124 = nullptr;
    }
    if (v279_.v280 != 0) {
      std___1___shared_weak_count___release_weak(v279_.v280),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    }
    if ((v276_.v276 & 1) == 0) {
      goto LABEL_135;
    }
    goto LABEL_131;
  }
  v124 = nullptr;
  v123 = 0;
  if ((v276_.v276 & 1) != 0) {
  LABEL_131:
    if (v276_.v278 != nullptr) {
      v125 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v125 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v125, (__int64)v276_.v278),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    }
  }
LABEL_135:
  if (v124 != nullptr) {
    v126 = *(_QWORD*)(a1 + 200);
    LODWORD(v276_.v277) = 0;
    v276_.v276 = v126;
    ui_LayoutAccessor_SetTranslate(v124, (__int64)&v276_.v276),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    v276_.v276 = 0x3F8000003F800000LL;
    ui_LayoutAccessor_SetScale((__int64)v124, &v276_.v276),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    LayoutAccessor_155e830((__int64)v124, 1),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    v127 = ui_LayoutAccessor_FindPane(v124, (__int64)"N_Cursor"),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v127 != 0) {
      *(_QWORD*)(v127 + 80) = 0x4180000041800000LL;
      v128 = *(_BYTE*)(v127 + 88) | 0x10;
      *(_BYTE*)(v127 + 88) = v128;
      if (*GameData_212cfc0[0] != 0) {
        *(_BYTE*)(v127 + 88) =
            *(_BYTE*)(*GameData_212cfc0[0] + 24) | v128 & 0xFE;
      }
    }
  }
  if (v123 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v123 + 8),
                                    0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v123 + 16LL))(v123),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    std___1___shared_weak_count___release_weak(v123),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  v129 = *(float*)(a1 + 232);
  {
    __typeof__(v121) z_ = (__typeof__(v121)){0};
    LODWORD(z_) = *(_DWORD*)(a1 + 236);
    v121 = z_;
  }
  {
    __typeof__(v122) z_ = (__typeof__(v122)){0};
    LODWORD(z_) = *(_DWORD*)(a1 + 240);
    v122 = z_;
  }
  v130 = *(unsigned __int8*)(a1 + 228);
  *(_BYTE*)(a1 + 208) = 1;
  v131 = *(_QWORD*)v109;
  v132 = *(_QWORD**)(a1 + 80);
  v133 = *(_QWORD**)(a1 + 88);
  v134 = *(float*)(*(_QWORD*)v109 + 5520LL);
  *(float*)(a1 + 232) = v134;
  v96 = v134 < v129;
  {
    __typeof__(v120) z_ = (__typeof__(v120)){0};
    LODWORD(z_) = 1036831949;
    v120 = z_;
  }
  v135 = *(float*)(v131 + 5524);
  *(float*)(a1 + 236) = v135;
  v136 = *(float*)(v131 + 5528);
  v137 = !v96;
  if (v134 <= 0x1.99999a0000000p-4f) {
    v137 = 0;
  }
  *(_BYTE*)(a1 + 228) = v137;
  v138 = v135 <= 0x1.99999a0000000p-4f | v135 < *(float*)&v121;
  *(float*)(a1 + 240) = v136;
  v139 = !v138;
  v140 = v139 & 1;
  v142 = v136 > 0x1.99999a0000000p-4f & v136 >= *(float*)&v122;
  v145 = v130 == v137;
  v143 = *(_BYTE*)(a1 + 229);
  *(_BYTE*)(a1 + 229) = v140;
  v144 = v142;
  v145 = v145 && v140 == v143;
  v146 = *(_BYTE*)(a1 + 230);
  *(_BYTE*)(a1 + 230) = v144;
  v148 = !v145 | v144 != v146;
  if (v132 != v133) {
    v149 = GameData_2130188[0];
    v150 = GameData_2130178[0];
    do {
      if (*v132 != 0) {
        v151 = __dynamic_cast(*v132, v149, v150, 0),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v151 != 0) {
          v152 = *(_QWORD*)(a1 + 48);
          v153 = v151;
          v274_.v274 = *(_QWORD*)(a1 + 40);
          v274_.v275 = v152;
          if (v152 != 0) {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v152 + 16), 1u,
                                      memory_order_relaxed);
          }
          WarpChip_1126960(v151, &v274_.v274, *(unsigned int*)(a1 + 212),
                           *(unsigned int*)(a1 + 216)),
              v100 = COERCE_AS(__typeof__(v100),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v103 = COERCE_AS(__typeof__(v103),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          if (v274_.v275 != 0) {
            std___1___shared_weak_count___release_weak(v274_.v275),
                v100 = COERCE_AS(__typeof__(v100),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v103 = COERCE_AS(__typeof__(v103),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
          }
          v154 = *(_QWORD*)(a1 + 48);
          v272_.v272 = *(_QWORD*)(a1 + 40);
          v272_.v273 = v154;
          if (v154 != 0) {
            atomic_fetch_add_explicit((atomic_ullong* volatile)(v154 + 16), 1u,
                                      memory_order_relaxed);
          }
          (*(void (**)(__int64, __int64*))(*(_QWORD*)v153 + 48LL))(v153,
                                                                   &v272_.v272),
              v100 = COERCE_AS(__typeof__(v100),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v103 = COERCE_AS(__typeof__(v103),
                               PSEUDO_REGISTER(float, "s1", "=w"));
          if (v272_.v273 != 0) {
            std___1___shared_weak_count___release_weak(v272_.v273),
                v100 = COERCE_AS(__typeof__(v100),
                                 PSEUDO_REGISTER(float, "s1", "=w")),
                v103 = COERCE_AS(__typeof__(v103),
                                 PSEUDO_REGISTER(float, "s1", "=w"));
          }
        }
      }
      v132 += 2;
    } while (v132 != v133);
  }
  if (((v30 | v148) & 1) == 0) {
    return;
  }
  v156 = *(_QWORD*)(a1 + 40);
  v155 = *(_QWORD*)(a1 + 48);
  if (v155 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v155 + 16), 1u,
                              memory_order_relaxed);
  }
  v157 = *(__int64**)(a1 + 56);
  for (i = *(__int64**)(a1 + 64); v157 != i; v157 += 2) {
    v159 = *v157;
    if (*v157 != 0) {
      v276_.v276 = v156;
      v276_.v277 = v155;
      if (v155 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v155 + 16), 1u,
                                  memory_order_relaxed);
      }
      (*(void (**)(__int64, __int64*, long double, long double, long double))(
          *(_QWORD*)v159 + 48LL))(v159, &v276_.v276, v120, v121, v122),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v276_.v277 != 0) {
        std___1___shared_weak_count___release_weak(v276_.v277),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
    }
  }
  if (v155 != 0) {
    std___1___shared_weak_count___release_weak(v155),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  v161 = *(_QWORD*)(a1 + 40);
  v160 = *(_QWORD*)(a1 + 48);
  if (v160 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v160 + 16), 1u,
                              memory_order_relaxed);
  }
  v162 = *(__int64**)(a1 + 80);
  for (j = *(__int64**)(a1 + 88); v162 != j; v162 += 2) {
    v164 = *v162;
    if (*v162 != 0) {
      v276_.v276 = v161;
      v276_.v277 = v160;
      if (v160 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v160 + 16), 1u,
                                  memory_order_relaxed);
      }
      (*(void (**)(__int64, __int64*, long double, long double, long double))(
          *(_QWORD*)v164 + 48LL))(v164, &v276_.v276, v120, v121, v122),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v276_.v277 != 0) {
        std___1___shared_weak_count___release_weak(v276_.v277),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
    }
  }
  if (v160 != 0) {
    std___1___shared_weak_count___release_weak(v160),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  v166 = *(_QWORD*)(a1 + 40);
  v165 = *(_QWORD*)(a1 + 48);
  if (v165 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v165 + 16), 1u,
                              memory_order_relaxed);
  }
  v167 = *(__int64**)(a1 + 104);
  for (k = *(__int64**)(a1 + 112); v167 != k; v167 += 2) {
    v169 = *v167;
    if (*v167 != 0) {
      v276_.v276 = v166;
      v276_.v277 = v165;
      if (v165 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v165 + 16), 1u,
                                  memory_order_relaxed);
      }
      (*(void (**)(__int64, __int64*, long double, long double, long double))(
          *(_QWORD*)v169 + 48LL))(v169, &v276_.v276, v120, v121, v122),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v276_.v277 != 0) {
        std___1___shared_weak_count___release_weak(v276_.v277),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
    }
  }
  if (v165 != 0) {
    std___1___shared_weak_count___release_weak(v165),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  }
  v264 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        4096, 16, 0),
  v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
  v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  GameRoutine_1a0ba50(v264, 0, 0x1000u),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
  v170 = 0;
  if (v267 < 0 || (v266 & 0x80000000) != 0) {
    goto LABEL_398;
  }
  v171 = *(unsigned __int8*)(a1 + 228);
  v172 = 0;
  v173 = *(unsigned __int8*)(a1 + 229);
  v174 = *(unsigned __int8*)(a1 + 230);
  v175 = *(_QWORD*)GameData_212d020[0] + 272LL;
  v177 = *(_BYTE*)(a1 + 228) == 0 | v173 == 0 || v174 == 0;
  v178 = ((unsigned __int64)(unsigned int)v268 << 7) + 4LL * (unsigned int)v15 +
         v264;
  v179 = v177;
  v180 = (_DWORD*)(v178 + 4LL * (unsigned int)v266);
  v181 = v178 - 12;
  v182 = v178 - 20;
  v183 = v268 + 32 * v265;
  v184 = v268 - 224;
  do {
    v185 = (unsigned int)(v265 - v15);
    if ((((_BYTE)v265 - (_BYTE)v15) & 7) != 7) {
      v186 = ((_BYTE)v265 - (_BYTE)v15 + 1) & 7;
      v187 = v183;
      v188 = v180;
      do {
        v189 = *(_DWORD*)(v175 + 4LL * v187);
        if (v179 != 0) {
          if (v171 == 0) {
            v189 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v189 &= ~8u;
          }
          if (v174 == 0) {
            v189 &= ~0x10u;
          }
        }
        *(_DWORD*)v188-- = v189;
        v187 -= 32;
        --v186;
      } while (v186 != 0);
      v185 = (unsigned int)(v265 - v15) -
             (unsigned __int64)(((_BYTE)v265 - (_BYTE)v15 + 1) & 7);
    }
    if ((unsigned int)v266 >= 7) {
      v190 = v15 + v185;
      v191 = v185 + 8;
      v192 = (_DWORD*)(v181 + 4 * v185);
      v193 = (_DWORD*)(v182 + 4 * v185);
      v194 = v184;
      v195 = 32 * v190;
      do {
        v196 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 224));
        if (v179 != 0) {
          if (v171 == 0) {
            v196 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v196 &= ~8u;
          }
          if (v174 == 0) {
            v196 &= ~0x10u;
          }
        }
        v192[3] = v196;
        v197 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 192));
        if (v179 != 0) {
          if (v171 == 0) {
            v197 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v197 &= ~8u;
          }
          if (v174 == 0) {
            v197 &= ~0x10u;
          }
        }
        v192[2] = v197;
        v198 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 160));
        if (v179 != 0) {
          if (v171 == 0) {
            v198 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v198 &= ~8u;
          }
          if (v174 == 0) {
            v198 &= ~0x10u;
          }
        }
        v192[1] = v198;
        v199 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 128));
        if (v179 != 0) {
          if (v171 == 0) {
            v199 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v199 &= ~8u;
          }
          if (v174 == 0) {
            v199 &= ~0x10u;
          }
        }
        *(_DWORD*)v192 = v199;
        v200 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 96));
        if (v179 != 0) {
          if (v171 == 0) {
            v200 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v200 &= ~8u;
          }
          if (v174 == 0) {
            v200 &= ~0x10u;
          }
        }
        *(v192 - 1) = v200;
        v201 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 64));
        if (v179 != 0) {
          if (v171 == 0) {
            v201 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v201 &= ~8u;
          }
          if (v174 == 0) {
            v201 &= ~0x10u;
          }
        }
        *(_DWORD*)v193 = v201;
        v202 = *(_DWORD*)(v175 + 4LL * (v195 + v194 + 32));
        if (v179 != 0) {
          if (v171 == 0) {
            v202 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v202 &= ~8u;
          }
          if (v174 == 0) {
            v202 &= ~0x10u;
          }
        }
        *(v192 - 3) = v202;
        v203 = *(_DWORD*)(v175 + 4LL * (v195 + v194));
        if (v179 != 0) {
          if (v171 == 0) {
            v203 &= 0xFFFFFFF9;
          }
          if (v173 == 0) {
            v203 &= ~8u;
          }
          if (v174 == 0) {
            v203 &= ~0x10u;
          }
        }
        *(v192 - 4) = v203;
        v194 -= 256;
        v191 -= 8;
        v192 -= 8;
        v193 -= 8;
      } while (v191 > 7);
    }
    ++v172;
    v180 += 32;
    ++v183;
    ++v184;
    v181 += 128LL;
    v182 += 128LL;
  } while (v172 != v270);
  v204 = -v110;
  v205 = 0;
  v170 = 0;
  v206 = (_DWORD*)(v264 + (v268 << 7) + 4 * v15 + 4 * v266);
  while (2) {
    v207 = (unsigned int)(v265 - v15);
    v269 = v206;
    do {
      v208 = *(_QWORD*)(a1 + 128);
      v209 = 0xCCCCCCCCCCCCCCCDLL *
             ((signed __int64)(*(_QWORD*)(a1 + 136) - v208) >> 3);
      if (v170 >= v209) {
        goto LABEL_369;
      }
      v210 = *(_DWORD*)v206;
      if ((*(_DWORD*)v206 & 1) == 0 || (v211 = 0x0.0p+0f, v271 != 0)) {
        v211 = 0x1.0000000000000p+2f;
        if ((v210 & 2) == 0) {
          v211 = 0x1.4000000000000p+2f;
          if ((v210 & 4) == 0) {
            v211 = 0x1.8000000000000p+2f;
            if ((v210 & 8) == 0) {
              v211 = (v210 & 0x10) != 0 ? 0x1.c000000000000p+2f : 0x0.0p+0f;
              if ((v210 & 0x11) == 0) {
                if ((*(_DWORD*)v206 & 0x60) != 0x20) {
                  goto LABEL_369;
                }
                v228 = (_QWORD*)(v208 + 40 * v170);
                v229 = *(__int64**)(a1 + 40);
                v230 = v228 + 1;
                if ((v228[1] & 1) != 0) {
                  fw_text_String_CopyTerminated(&v276_.v276, v228[3], v228[2]),
                      v100 = COERCE_AS(__typeof__(v100),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v103 = COERCE_AS(__typeof__(v103),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
                else {
                  v231 = *v230;
                  v232 = v230[1];
                  v233 = (const char*)v230[2];
                  v276_.v277 = v232;
                  v276_.v278 = v233;
                  v276_.v276 = v231;
                }
                if ((v276_.v276 & 1) != 0) {
                  v234 = v276_.v278;
                }
                else {
                  v234 = (char*)&v276_.v276 + 1;
                }
                LayoutAccessor_1560070((void*)(&v279_.v279), v229, v234),
                    v100 = COERCE_AS(__typeof__(v100),
                                     PSEUDO_REGISTER(float, "s1", "=w")),
                    v103 = COERCE_AS(__typeof__(v103),
                                     PSEUDO_REGISTER(float, "s1", "=w"));
                if (v279_.v280 != 0) {
                  v235 = std___1___shared_weak_count_lock(v279_.v280),
                  v100 = COERCE_AS(__typeof__(v100),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                  v103 = COERCE_AS(__typeof__(v103),
                                   PSEUDO_REGISTER(float, "s1", "=w"));
                  if (v235 != 0) {
                    v236 = v279_.v279;
                  }
                  else {
                    v236 = nullptr;
                  }
                  if (v279_.v280 != 0) {
                    std___1___shared_weak_count___release_weak(v279_.v280),
                        v100 = COERCE_AS(__typeof__(v100),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v103 = COERCE_AS(__typeof__(v103),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                  }
                  if ((v276_.v276 & 1) == 0) {
                    goto LABEL_361;
                  }
                }
                else {
                  v235 = 0;
                  v236 = nullptr;
                  if ((v276_.v276 & 1) == 0) {
                  LABEL_361:
                    if (v236 != nullptr) {
                      *(float*)&v276_.v276 =
                          v204 + (float)((float)(unsigned int)v207 *
                                         -0x1.0000000000000p+4f);
                      *((float*)&v276_.v276 + 1) =
                          v204 + (float)((float)(v267 - v205) *
                                         -0x1.0000000000000p+4f);
                      LODWORD(v276_.v277) = 0;
                      ui_LayoutAccessor_SetTranslate(v236,
                                                     (__int64)&v276_.v276),
                          v100 = COERCE_AS(__typeof__(v100),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v103 = COERCE_AS(__typeof__(v103),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                      LayoutAccessor_155e830((__int64)v236, 1),
                          v100 = COERCE_AS(__typeof__(v100),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v103 = COERCE_AS(__typeof__(v103),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                      v238 = ui_LayoutAccessor_FindPane(v236,
                                                        (__int64)"Deploy_Move"),
                      v100 = COERCE_AS(__typeof__(v100),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v103 = COERCE_AS(__typeof__(v103),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                      if (v238 != 0) {
                        v239 = __dynamic_cast(v238, GameData_212d670[0],
                                              GameData_212d678[0], 0),
                        v100 = COERCE_AS(__typeof__(v100),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v103 = COERCE_AS(__typeof__(v103),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                        if (v239 != 0) {
                          *(_QWORD*)(v239 + 80) = 0x4180000041800000LL;
                          *(_BYTE*)(v239 + 88) |= 0x10u;
                          Manager_136a920(
                              ui_Manager_instance_ + 1264, v239, 0, 8u,
                              "Battle_MiniMap_Deploy_EnemyRangeWhole"),
                              v100 =
                                  COERCE_AS(__typeof__(v100),
                                            PSEUDO_REGISTER(float, "s1", "=w")),
                              v103 =
                                  COERCE_AS(__typeof__(v103),
                                            PSEUDO_REGISTER(float, "s1", "=w"));
                        }
                      }
                    }
                    if (v235 != 0 &&
                        atomic_fetch_add((atomic_ullong* volatile)(v235 + 8),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
                      (*(void (**)(__int64))(*(_QWORD*)v235 + 16LL))(v235),
                          v100 = COERCE_AS(__typeof__(v100),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v103 = COERCE_AS(__typeof__(v103),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                      std___1___shared_weak_count___release_weak(v235),
                          v100 = COERCE_AS(__typeof__(v100),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v103 = COERCE_AS(__typeof__(v103),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                    }
                    v208 = *(_QWORD*)(a1 + 128);
                    ++v170;
                    v209 = 0xCCCCCCCCCCCCCCCDLL *
                           ((signed __int64)(*(_QWORD*)(a1 + 136) - v208) >> 3);
                  LABEL_369:
                    if (v170 >= v209 || (*(_BYTE*)v206 & 0x40) == 0) {
                      goto LABEL_307;
                    }
                    v240 = (_QWORD*)(v208 + 40 * v170);
                    v241 = *(__int64**)(a1 + 40);
                    v242 = v240 + 1;
                    if ((v240[1] & 1) != 0) {
                      fw_text_String_CopyTerminated(&v276_.v276, v240[3],
                                                    v240[2]),
                          v100 = COERCE_AS(__typeof__(v100),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v103 = COERCE_AS(__typeof__(v103),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                    }
                    else {
                      v243 = *v242;
                      v244 = v242[1];
                      v245 = (const char*)v242[2];
                      v276_.v277 = v244;
                      v276_.v278 = v245;
                      v276_.v276 = v243;
                    }
                    if ((v276_.v276 & 1) != 0) {
                      v246 = v276_.v278;
                    }
                    else {
                      v246 = (char*)&v276_.v276 + 1;
                    }
                    LayoutAccessor_1560070((void*)(&v279_.v279), v241, v246),
                        v100 = COERCE_AS(__typeof__(v100),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v103 = COERCE_AS(__typeof__(v103),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                    if (v279_.v280 != 0) {
                      v219 = std___1___shared_weak_count_lock(v279_.v280),
                      v100 = COERCE_AS(__typeof__(v100),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v103 = COERCE_AS(__typeof__(v103),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                      if (v219 != 0) {
                        v247 = v279_.v279;
                      }
                      else {
                        v247 = nullptr;
                      }
                      if (v279_.v280 != 0) {
                        std___1___shared_weak_count___release_weak(v279_.v280),
                            v100 =
                                COERCE_AS(__typeof__(v100),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v103 =
                                COERCE_AS(__typeof__(v103),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                      }
                      if ((v276_.v276 & 1) == 0) {
                        goto LABEL_390;
                      }
                    }
                    else {
                      v219 = 0;
                      v247 = nullptr;
                      if ((v276_.v276 & 1) == 0) {
                      LABEL_390:
                        if (v247 == nullptr) {
                          goto LABEL_395;
                        }
                        *(float*)&v276_.v276 =
                            v204 + (float)((float)(unsigned int)v207 *
                                           -0x1.0000000000000p+4f);
                        *((float*)&v276_.v276 + 1) =
                            v204 + (float)((float)(v267 - v205) *
                                           -0x1.0000000000000p+4f);
                        LODWORD(v276_.v277) = 0;
                        ui_LayoutAccessor_SetTranslate(v247,
                                                       (__int64)&v276_.v276),
                            v100 =
                                COERCE_AS(__typeof__(v100),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v103 =
                                COERCE_AS(__typeof__(v103),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                        LayoutAccessor_155e830((__int64)v247, 1),
                            v100 =
                                COERCE_AS(__typeof__(v100),
                                          PSEUDO_REGISTER(float, "s1", "=w")),
                            v103 =
                                COERCE_AS(__typeof__(v103),
                                          PSEUDO_REGISTER(float, "s1", "=w"));
                        v249 = ui_LayoutAccessor_FindPane(
                            v247, (__int64)"Deploy_Move"),
                        v100 = COERCE_AS(__typeof__(v100),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v103 = COERCE_AS(__typeof__(v103),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                        if (v249 == 0) {
                          goto LABEL_395;
                        }
                        v250 = __dynamic_cast(v249, GameData_212d670[0],
                                              GameData_212d678[0], 0),
                        v100 = COERCE_AS(__typeof__(v100),
                                         PSEUDO_REGISTER(float, "s1", "=w")),
                        v103 = COERCE_AS(__typeof__(v103),
                                         PSEUDO_REGISTER(float, "s1", "=w"));
                        if (v250 == 0) {
                          goto LABEL_395;
                        }
                        v224 = v250;
                        v227 = "Battle_MiniMap_Deploy_EnemyRange";
                        *(_QWORD*)(v250 + 80) = 0x4180000041800000LL;
                        *(_BYTE*)(v250 + 88) |= 0x10u;
                        v226 = ui_Manager_instance_ + 1264;
                        goto LABEL_394;
                      }
                    }
                    if (v276_.v278 != nullptr) {
                      v248 = 128;
                      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                     200LL) == 0) {
                        v248 = 56;
                      }
                      nn_mem_StandardAllocator_Free(
                          *(_QWORD*)fw_memory_g_heap_manager_ptr + v248,
                          (__int64)v276_.v278),
                          v100 = COERCE_AS(__typeof__(v100),
                                           PSEUDO_REGISTER(float, "s1", "=w")),
                          v103 = COERCE_AS(__typeof__(v103),
                                           PSEUDO_REGISTER(float, "s1", "=w"));
                    }
                    goto LABEL_390;
                  }
                }
                if (v276_.v278 != nullptr) {
                  v237 = 128;
                  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                 200LL) == 0) {
                    v237 = 56;
                  }
                  nn_mem_StandardAllocator_Free(
                      *(_QWORD*)fw_memory_g_heap_manager_ptr + v237,
                      (__int64)v276_.v278),
                      v100 = COERCE_AS(__typeof__(v100),
                                       PSEUDO_REGISTER(float, "s1", "=w")),
                      v103 = COERCE_AS(__typeof__(v103),
                                       PSEUDO_REGISTER(float, "s1", "=w"));
                }
                goto LABEL_361;
              }
            }
          }
        }
      }
      v212 = (_QWORD*)(v208 + 40 * v170);
      v213 = *(__int64**)(a1 + 40);
      v214 = v212 + 1;
      if ((v212[1] & 1) != 0) {
        fw_text_String_CopyTerminated(&v276_.v276, v212[3], v212[2]),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      else {
        v215 = *v214;
        v216 = v214[1];
        v217 = (const char*)v214[2];
        v276_.v277 = v216;
        v276_.v278 = v217;
        v276_.v276 = v215;
      }
      if ((v276_.v276 & 1) != 0) {
        v218 = v276_.v278;
      }
      else {
        v218 = (char*)&v276_.v276 + 1;
      }
      LayoutAccessor_1560070((void*)(&v279_.v279), v213, v218),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v279_.v280 != 0) {
        v219 = std___1___shared_weak_count_lock(v279_.v280),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v219 != 0) {
          v220 = v279_.v279;
        }
        else {
          v220 = nullptr;
        }
        if (v279_.v280 != 0) {
          std___1___shared_weak_count___release_weak(v279_.v280),
              v100 = COERCE_AS(__typeof__(v100),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v103 = COERCE_AS(__typeof__(v103),
                               PSEUDO_REGISTER(float, "s1", "=w"));
        }
        if ((v276_.v276 & 1) == 0) {
          goto LABEL_337;
        }
      LABEL_333:
        if (v276_.v278 != nullptr) {
          v221 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v221 = 56;
          }
          nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                            v221,
                                        (__int64)v276_.v278),
              v100 = COERCE_AS(__typeof__(v100),
                               PSEUDO_REGISTER(float, "s1", "=w")),
              v103 = COERCE_AS(__typeof__(v103),
                               PSEUDO_REGISTER(float, "s1", "=w"));
        }
        goto LABEL_337;
      }
      v220 = nullptr;
      v219 = 0;
      if ((v276_.v276 & 1) != 0) {
        goto LABEL_333;
      }
    LABEL_337:
      if (v220 == nullptr) {
        goto LABEL_395;
      }
      *(float*)&v276_.v276 =
          v204 + (float)((float)(unsigned int)v207 * -0x1.0000000000000p+4f);
      *((float*)&v276_.v276 + 1) =
          v204 + (float)((float)(v267 - v205) * -0x1.0000000000000p+4f);
      LODWORD(v276_.v277) = 0;
      ui_LayoutAccessor_SetTranslate(v220, (__int64)&v276_.v276),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      LayoutAccessor_155e830((__int64)v220, 1),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      v222 = ui_LayoutAccessor_FindPane(v220, (__int64)"Deploy_Move"),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v222 != 0) {
        v223 =
            __dynamic_cast(v222, GameData_212d670[0], GameData_212d678[0], 0),
        v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
        v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
        if (v223 == 0) {
          goto LABEL_395;
        }
        v224 = v223;
        v225 = ui_Manager_instance_;
        *(_QWORD*)(v223 + 80) = 0x4180000041800000LL;
        *(_BYTE*)(v223 + 88) |= 0x10u;
        v226 = v225 + 1264;
        v227 = (char*)GameData_1c1b6f8 + GameData_1c1b6f8[(int)v211];
      LABEL_394:
        Manager_136a920(v226, v224, 0, 8u, v227),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
    LABEL_395:
      if (v219 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v219 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v219 + 16LL))(v219),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
        std___1___shared_weak_count___release_weak(v219),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      ++v170;
    LABEL_307:
      --v206;
      v138 = v207-- <= 0;
    } while (!v138);
    ++v205;
    v206 = v269 + 32;
    if (v205 != v270) {
      continue;
    }
    break;
  }
LABEL_398:
  v251 = *(_QWORD*)(a1 + 128);
  if (v170 < 0xCCCCCCCCCCCCCCCDLL *
                 ((signed __int64)(*(_QWORD*)(a1 + 136) - v251) >> 3)) {
    v252 = 40 * v170;
    while (1) {
      v253 = (_QWORD*)(v251 + v252);
      v254 = *(__int64**)(a1 + 40);
      v255 = v253 + 1;
      if ((v253[1] & 1) != 0) {
        fw_text_String_CopyTerminated(&v276_.v276, v253[3], v253[2]),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      else {
        v256 = *v255;
        v257 = v255[1];
        v258 = (const char*)v255[2];
        v276_.v277 = v257;
        v276_.v278 = v258;
        v276_.v276 = v256;
      }
      v259 = (v276_.v276 & 1) != 0 ? v276_.v278 : (char*)&v276_.v276 + 1;
      LayoutAccessor_1560070((void*)(&v279_.v279), v254, v259),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      if (v279_.v280 != 0) {
        break;
      }
      v260 = 0;
      v261 = 0;
      if ((v276_.v276 & 1) != 0) {
        goto LABEL_416;
      }
    LABEL_421:
      if (v261 != 0) {
        LayoutAccessor_155e830(v261, 0),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      if (v260 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v260 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v260 + 16LL))(v260),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
        std___1___shared_weak_count___release_weak(v260),
            v100 =
                COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
            v103 =
                COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
      }
      v251 = *(_QWORD*)(a1 + 128);
      ++v170;
      v252 += 40;
      if (v170 >= 0xCCCCCCCCCCCCCCCDLL *
                      ((signed __int64)(*(_QWORD*)(a1 + 136) - v251) >> 3)) {
        goto LABEL_426;
      }
    }
    v260 = std___1___shared_weak_count_lock(v279_.v280),
    v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
    v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    if (v260 != 0) {
      v261 = (__int64)v279_.v279;
    }
    else {
      v261 = 0;
    }
    if (v279_.v280 != 0) {
      std___1___shared_weak_count___release_weak(v279_.v280),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    }
    if ((v276_.v276 & 1) == 0) {
      goto LABEL_421;
    }
  LABEL_416:
    if (v276_.v278 != nullptr) {
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) != 0) {
        v262 = 128;
      }
      else {
        v262 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v262, (__int64)v276_.v278),
          v100 =
              COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
          v103 =
              COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
    }
    goto LABEL_421;
  }
LABEL_426:
  v263 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v263 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v263,
                                v264),
      v100 = COERCE_AS(__typeof__(v100), PSEUDO_REGISTER(float, "s1", "=w")),
      v103 = COERCE_AS(__typeof__(v103), PSEUDO_REGISTER(float, "s1", "=w"));
}

#pragma GCC visibility pop
