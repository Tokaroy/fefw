#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

// The callee writes v0 to v3 before it reads them, so none of the float
// registers left here is an argument.
void physx_Dy_FeatherstoneArticulation_propagateLinksDown(__int64, __int64,
                                                          __int64, __int64,
                                                          __int64);
_QWORD* GameRoutine_654050(_QWORD* result, _QWORD*);
_QWORD* GameRoutine_d30390(_QWORD* result, _QWORD*);
_QWORD* game_hub_d6bda0(_QWORD* result);
_QWORD*
physx_Dy_FeatherstoneArticulation_computeAndEnforceJointPositions(__int64,
                                                                  __int64);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       const char*);
__attribute__((swiftcall)) void game_e9fe30(PSEUDO_X8, __int64*);
__attribute__((swiftcall)) void game_hub_d6d640(PSEUDO_X8, _QWORD);
__int64* GameRoutine_6380e0(__int64, __int64**);
__int64 Alignment_56b600(__int64);
__int64 BaseNx_2a0820(__int64, __int64, __int64);
__int64 BaseNx_2a0cc0(__int64, char);
__int64 BaseNx_2a0e80(__int64, _QWORD*);
__int64 ControlCreator_13633c0(__int64);
__int64 FxBase_1679b0(_QWORD*);
__int64 GameReliance_8e17a0(_QWORD*, __int64, __int64);
__int64 GameRoutine_15152a0();
__int64 GameRoutine_1515420();
__int64 GameRoutine_1515490();
__int64 GameRoutine_15154a0();
__int64 GameRoutine_15154c0();
__int64 GameRoutine_1840a20(__int64, unsigned int, __int64*, unsigned __int8,
                            char);
__int64 GameRoutine_1944880(__int64, __int64);
__int64 GameRoutine_1a09c60(__int64, int, unsigned __int64);
__int64 GameRoutine_60a020(__int64, const char*);
__int64 GameRoutine_a08060(_QWORD*);
__int64 GameRoutine_d55fd0(__int64, __int64);
__int64 GameRoutine_d56220(__int64);
__int64 GameRoutine_e9fce0(__int64*, __int64, _BYTE*);
__int64 GameRoutine_f55b70(__int64);
__int64 GameRoutine_f71d40(__int64, __int64, __int64);
__int64 LayoutAccessor_155e830(__int64 result, char);
__int64 LayoutAccessor_1562060(__int64 result, __int64, const char*);
__int64 LayoutAccessor_1562680(__int64 result, const char*, float);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 RelianceExpChange_174ea70(__int64, __int64*, __int64*, __int64, __int64,
                                  unsigned int);
__int64 StreamHeaderLoadTask_29c980(__int64, __int64, __int64, int, __int64,
                                    __int64, __int64);
__int64 StreamSoundLoader_29d180(__int64, __int64, __int64, int, __int64,
                                 __int64, __int64);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 dtFindNearestPolyQuery_Destroy_dtFindNearestPolyQuery(void);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_1514d20();
__int64 game_ProcInst_Register(__int64);
__int64 game_e9f200(__int64 result);
__int64 game_gameui_15d2c40(__int64, _WORD*, unsigned int, __int64, int, char);
__int64 game_hub_d6b900(__int64 result);
__int64 game_hub_f71cb0(__int64, int);
__int64 game_hub_f71fc0(__int64, __int64, __int64);
__int64 nn_audio_RemoveCircularBufferSink(_QWORD, _QWORD, _QWORD);
__int64 nn_os_CreateThread_1a0a7e0(__int64, __int64, __int64, __int64,
                                   unsigned __int64, int, int);
__int64 nn_os_CreateThread_1a0b1a0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                   _QWORD);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_SetThreadCoreMask(_QWORD, _QWORD, _QWORD);
__int64 nn_os_SetThreadName(__int64, const char*);
__int64 nn_os_UnlockMutex(__int64);
__int64 physx_Dy_PxcFsFlushVelocity(__int64 result, __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindAlignment(__int64*, __int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
extern _UNKNOWN* GameData_212c540;
extern _UNKNOWN* GameData_212c8a8;
extern _UNKNOWN* GameData_212ce38;
extern _UNKNOWN GameData_21a6130;
extern _UNKNOWN GameData_2252bd8;
extern __int128 GameData_21a6120;
extern __int64 (***GameData_212dae8)();
extern __int64 (*GameData_1fdb5c8[])();
extern __int64 (*GameData_1fdb648[])();
extern __int64 (*GameData_1fdb6c8[])();
extern __int64 (*GameData_2044668[])();
extern __int64 (*GameData_212c720)();
extern __int64 (*GameData_212d060[8])();
extern __int64 (*game_80a680_ptr_212c6d0[11])();
extern __int64 (*game_gmap_anonymous_ProcGmapAnimalCmdBtlSeq_vtable[])();
extern __int64 (*snd_g_findLanguage)(_QWORD);
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* GameData_212d708;
extern __int64* GameData_212ebb0[7];
extern __int64* GameData_212ec40[5];
extern __int64* GameData_212f958[3];
extern __int64* GameData_212fac0[3];
extern __int64* GameData_212fb18[3];
extern __int64* GameData_212fd70[9];
extern __int64* GameData_212fd80[7];
extern __int64* GameData_2134878[21];
extern __int64* snd_g_memory_ptr[2];
extern __int64 GameData_212c608[2];
extern __int64 GameData_212c638;
extern __int64 GameData_212dbb8[9];
extern __int64 GameData_21323d8[6];
extern __int64 GameData_2252860;
extern __int64 GameData_2252868;
extern __int64 GameData_2252870;
extern __int64 GameData_2252880;
extern __int64 GameData_2252890;
extern __int64 GameData_22528a0;
extern __int64 GameData_22528a8;
extern __int64 GameData_22528b0;
extern __int64 GameData_22528c0;
extern __int64 GameData_22528d0;
extern __int64 GameData_22528e0;
extern __int64 GameData_22528e8;
extern __int64 GameData_22528f0;
extern __int64 GameData_2252900;
extern __int64 GameData_2252910;
extern __int64 GameData_2252920;
extern __int64 GameData_2252928;
extern __int64 GameData_2252930;
extern __int64 GameData_2252940;
extern __int64 GameData_2252950;
extern __int64 GameData_2252960;
extern __int64 GameData_2252968;
extern __int64 GameData_2252980;
extern __int64 GameData_2252990;
extern __int64 GameData_22529a0;
extern __int64 GameData_22529a8;
extern __int64 GameData_22529c0;
extern __int64 GameData_22529d0;
extern __int64 GameData_22529e0;
extern __int64 GameData_22529e8;
extern __int64 GameData_22529f0;
extern __int64 GameData_2252a00;
extern __int64 GameData_2252a10;
extern __int64 GameData_2252a20;
extern __int64 GameData_2252a28;
extern __int64 GameData_2252a30;
extern __int64 GameData_2252a40;
extern __int64 GameData_2252a50;
extern __int64 GameData_2252a60;
extern __int64 GameData_2252a68;
extern __int64 GameData_2252a70;
extern __int64 GameData_2252a80;
extern __int64 GameData_2252a90;
extern __int64 GameData_2252aa0;
extern __int64 GameData_2252aa8;
extern __int64 GameData_2252ab0;
extern __int64 GameData_2252ac0;
extern __int64 GameData_2252ad0;
extern __int64 GameData_2252ae0;
extern __int64 GameData_2252ae8;
extern __int64 GameData_2252b00;
extern __int64 GameData_2252b10;
extern __int64 GameData_2252b20;
extern __int64 GameData_2252b28;
extern __int64 GameData_2252b40;
extern __int64 GameData_2252b50;
extern __int64 GameData_2252b60;
extern __int64 GameData_2252b68;
extern __int64 GameData_2252b70;
extern __int64 GameData_2252b80;
extern __int64 GameData_2252b90;
extern __int64 GameData_2252ba0;
extern __int64 GameData_2252ba8;
extern __int64 GameData_2252bb0;
extern __int64 GameData_2252bc0;
extern __int64 GameData_2252bd0;
extern __int64 GameData_2252be0;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_script_hub_g_frame_counter_ptr[3];
extern __int64 snd_g_getLanguageInfo;
extern __int64 snd_target_s_platform;
extern __int64 ui_Manager_instance_;
extern char* GameData_20d9138[3];
extern char GameData_2252858;
extern char GameData_2252898;
extern char GameData_22528d8;
extern char GameData_2252918;
extern char GameData_2252958;
extern char GameData_2252998;
extern char GameData_22529d8;
extern char GameData_2252a18;
extern char GameData_2252a58;
extern char GameData_2252a98;
extern char GameData_2252ad8;
extern char GameData_2252b18;
extern char GameData_2252b58;
extern char GameData_2252b98;
extern int GameData_2252878;
extern int GameData_2252888;
extern int GameData_22528b8;
extern int GameData_22528c8;
extern int GameData_22528f8;
extern int GameData_2252908;
extern int GameData_2252938;
extern int GameData_2252948;
extern int GameData_2252978;
extern int GameData_2252988;
extern int GameData_22529b8;
extern int GameData_22529c8;
extern int GameData_22529f8;
extern int GameData_2252a08;
extern int GameData_2252a38;
extern int GameData_2252a48;
extern int GameData_2252a78;
extern int GameData_2252a88;
extern int GameData_2252ab8;
extern int GameData_2252ac8;
extern int GameData_2252af8;
extern int GameData_2252b08;
extern int GameData_2252b38;
extern int GameData_2252b48;
extern int GameData_2252b78;
extern int GameData_2252b88;
extern int GameData_2252bb8;
extern int GameData_2252bc8;
float GameRoutine_1a0a010(float);
float physx_Dy_FeatherstoneArticulation_updateRootBody(float*, float*, __int64,
                                                       float);
float ui_LayoutAccessor_SetTranslate(__int64*, __int64);
float32x4_t llvm_libcxx_21_libcxx_include___vector_a6c440(float32x4_t*,
                                                          __int128*,
                                                          float32x4_t*);
int __cxa_guard_acquire(__int64);
unsigned __int64 GameRoutine_1a09c70(const char*);
unsigned __int64 Registration_18d7920(__int64, __int64, unsigned __int64);
unsigned int* game_6b7f00(unsigned int*, unsigned __int64, unsigned int*,
                          __int64, __int64*);
void* BaseNx_2a18e0();
void* SoundVoiceNX_14e360();
void GameRoutine_651250(__int64);
void GameRoutine_6b71e0(__int64*);
void GameRoutine_e5e8c0(__int64*);
void __attribute__((noreturn)) GameRoutine_8123d0();
void __cxa_guard_release(__int64);
void fs_638220();
void nn_detail_UnexpectedDefaultImpl();
void nn_mem_StandardAllocator_Free(__int64, __int64);
void std___1_locale_Destroy_locale(__int64);
void world_c47a00(_QWORD*, __int64*);
__int64 game_unnamed_150b90(_QWORD* a1);
__int64 game_unnamed_176f10(__int64 a1);
__int64 game_unnamed_176f30(__int64 result);
__int64 game_unnamed_176f40(__int64 result);
void game_unnamed_2687d0(__int64 a1);
__int64 game_unnamed_289ad0(__int64 result, unsigned int a2);
__int64 game_unnamed_28b540(__int64 a1);
void __attribute__((noreturn)) game_unnamed_294090();
__int64 game_unnamed_29c870(__int64 result, __int64 a2, int a3, __int64 a4,
                            __int64 a5, __int64 a6);
void game_unnamed_348280(__int64 a1, __int64 a2, char a3, float a4, double a5,
                         double a6, float a7);
void __attribute__((noreturn)) game_unnamed_48d4e0();
__int64 game_unnamed_5b28f0(__int64 a1);
void game_unnamed_a07d60(__int64 a1, int* a2);
void game_unnamed_c4e300(_QWORD* a1, __int64* a2);
__int64 game_unnamed_ce6d60(__int64 result, float a2);
__int64 game_unnamed_d2fa10(__int64 result, __int64 a2);
__int64 game_unnamed_d59fd0(__int64 a1);
__attribute__((swiftcall)) void game_unnamed_e9f860(PSEUDO_X8 x8_,
                                                    __int64** result,
                                                    int8x16_t* a2, __int64 a3,
                                                    _BYTE* a4, int a5);
__int64 game_unnamed_1514a00(__int64 result, __int64 a2, __int64 a3);
__int64 game_unnamed_15b9050(__int64 result, __int64 a2);
bool game_unnamed_17cd0a0(__int64 a1, char a2);
void game_unnamed_17e6ef0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4);
unsigned __int64 game_unnamed_18d7a10(__int64 a1, __int64 a2, int a3);

__int64 game_unnamed_150b90(_QWORD* a1)
{
  __int64* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

  v2 = GameData_2134878[0];
  v3 = a1[703];
  *a1 = GameData_2134878[0] + 2;
  a1[5] = v2 + 29;
  a1[699] = v2 + 170;
  if (v3 != 0) {
    a1[703] = 0;
    (*(void (**)(__int64))(*(_QWORD*)v3 + 8LL))(v3);
    (*(void (**)(_QWORD, __int64))(**(_QWORD**)snd_g_memory_ptr[0] + 24LL))(
        *snd_g_memory_ptr[0], v3);
  }
  v6 = a1[708];
  if (v6 != 0) {
    v4 = snd_target_s_platform;
    a1[708] = 0;
    (*(void (**)(__int64, __int64))(*(_QWORD*)v4 + 360LL))(v4, v6);
  }
  v7 = a1[711];
  if (v7 != 0) {
    v5 = snd_target_s_platform;
    a1[711] = 0;
    (*(void (**)(__int64, __int64))(*(_QWORD*)v5 + 360LL))(v5, v7);
  }
  return FxBase_1679b0(a1);
}

__int64 game_unnamed_176f10(__int64 a1)
{
  return (unsigned int)((signed __int32)*(_DWORD*)(a1 + 4212) / 10);
}

__int64 game_unnamed_176f30(__int64 result)
{
  *(_BYTE*)(result + 104) = 1;
  return result;
}

__int64 game_unnamed_176f40(__int64 result)
{
  *(_BYTE*)(result + 104) = 0;
  return result;
}

void game_unnamed_2687d0(__int64 a1)
{
  dtFindNearestPolyQuery_Destroy_dtFindNearestPolyQuery();
  GameRoutine_651250(a1);
}

__int64 game_unnamed_289ad0(__int64 result, unsigned int a2)
{
  __int64 v2;
  __int64 v3;
  void* v4;
  void* v5;

  if (a2 >= 4) {
    nn_detail_UnexpectedDefaultImpl();
  }
  v2 = result;
  v3 = *(_QWORD*)(result + 1944) + 40LL * a2;
  if (*(_DWORD*)(v3 + 32) == 1) {
    v4 = SoundVoiceNX_14e360();
    nn_os_LockMutex((__int64)v4 + 1720);
    nn_audio_RemoveCircularBufferSink(v2 + 24, v3, v2 + 1456);
    v5 = SoundVoiceNX_14e360();
    result = nn_os_UnlockMutex((__int64)v5 + 1720);
    *(_DWORD*)(v3 + 32) = 2;
  }
  return result;
}

__int64 game_unnamed_28b540(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 result;

  v1 = *(_QWORD*)(a1 + 1512);
  v2 = a1 + 1504;
  if (v1 == a1 + 1504) {
    return 0;
  }
  LODWORD(result) = 0;
  do {
    v1 = *(_QWORD*)(v1 + 8);
    result = (unsigned int)(result + 1);
  } while (v1 != v2);
  return result;
}

void __attribute__((noreturn)) game_unnamed_294090() { __udf(0x8002u); }

__int64 game_unnamed_29c870(__int64 result, __int64 a2, int a3, __int64 a4,
                            __int64 a5, __int64 a6)
{
  __int64 v6;
  void* v12;
  __int64 v13;
  __int64 v14;
  int v15;
  char v16;

  v13 = COERCE_AS(__typeof__(v13),
                  PSEUDO_REGISTER(unsigned long long, "x5", "=r"));
  if ((*(_BYTE*)(result + 833) & 1) == 0) {
    v6 = result;
    v12 = BaseNx_2a18e0(),
    v13 = COERCE_AS(__typeof__(v13),
                    PSEUDO_REGISTER(unsigned long long, "x5", "=r"));
    v14 = BaseNx_2a0820((__int64)v12, 192, 8),
    v13 = COERCE_AS(__typeof__(v13),
                    PSEUDO_REGISTER(unsigned long long, "x5", "=r"));
    *(_DWORD*)(v14 + 8) = 55;
    *(_WORD*)(v14 + 186) = *(_WORD*)(v6 + 84);
    if (*(_QWORD*)(v6 + 40) == 0) {
      goto LABEL_6;
    }
    v15 = *(_DWORD*)(v6 + 56);
    if (v15 == 1) {
      v16 = StreamSoundLoader_29d180(v6, v14, a2, a3, a4, v13, a6),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x5", "=r"));
      goto LABEL_8;
    }
    if (v15 != 0) {
    LABEL_6:
      v16 = 0;
    }
    else {
      v16 = StreamHeaderLoadTask_29c980(v6, v14, a2, a3, a4, a5, a6),
      v13 = COERCE_AS(__typeof__(v13),
                      PSEUDO_REGISTER(unsigned long long, "x5", "=r"));
    }
  LABEL_8:
    *(_BYTE*)(v14 + 184) = v16 & 1;
    *(_QWORD*)(v14 + 24) = *(_QWORD*)(v6 + 32);
    BaseNx_2a0e80((__int64)v12, (_QWORD*)v14),
        v13 = COERCE_AS(__typeof__(v13),
                        PSEUDO_REGISTER(unsigned long long, "x5", "=r"));
    return BaseNx_2a0cc0((__int64)v12, 1);
  }
  return result;
}

void game_unnamed_348280(__int64 a1, __int64 a2, char a3, float a4, double a5,
                         double a6, float a7)
{
  _QWORD* v7;
  __int64 v8;
  float* v9;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  char v16;
  __int64 v17;
  __int64 v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float* v26;
  float* v27;
  float* v28;
  __int64 v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  __int64 v45;
  float* v46;
  float* v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float* v52;
  __int64 v53;
  float* v54;
  float* v55;
  float* v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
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
  __int64* v89;
  __int64 v90;
  __int64 v91;
  float v92;
  __int64 v93;
  float v94;
  float v95;
  float v96;
  __int64 v97;
  float v98;
  float v99;
  __int64 v100;
  float* v101;
  __int64 v102;
  float* v103;
  float v104;
  float v105;
  float v106;
  float v107;
  float v108;
  float v109;
  float v110;
  int v111;
  float v112;
  int v113;
  int v114;
  float* v115;
  float v116;
  float v117;
  __int64 v118;
  __int64 v119;
  __int64 v120;
  float v121;
  __int64 v122;
  float v123;
  float v124;
  float v125;
  float v126;
  float v127;
  float v128;
  float v129;
  float v130;
  float* v131;
  float v132;
  float v133;
  float v134;
  float v135;
  float v136;
  float v137;
  float v138;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  __int64 v144;
  __int64 v145;
  float* v146;
  float v147;
  float v148;
  float v149;
  float v150;
  float v151;
  float v152;
  float v153;
  float* v154;
  float* v155;
  float* v156;
  float v157;
  float v158;
  float v159;
  float* v160;
  float v161;
  float v162;
  float v163;
  unsigned int* v164;
  float v165;
  float v166;
  float v167;
  unsigned int v168;
  float v169;
  float v170;
  float v171;
  float v172;
  __int64 v173;
  __int64 v174;
  __int64 v175;
  float* v176;
  unsigned int v177;
  float v178;
  float v179;
  float* v180;
  float v181;
  float v182;
  float v183;
  float v184;
  float v185;
  float v186;
  float* v187;
  float v188;
  float v189;
  float v190;
  float v191;
  float v192;
  float v193;
  float v194;
  float v195;
  float v196;
  float v197;
  float v198;
  float v199;
  float* v200;
  float* v201;
  float v202;
  float v203;
  float v204;
  float v205;
  __int64 v206;
  unsigned int v207;
  float* v208;
  float* v209;
  float v210;
  float v211;
  float v212;
  float v213;
  float v214;
  float v215;
  float v216;
  float v217;
  float v218;
  float v219;
  float v220;
  float v221;
  float v222;
  float v223;
  float v224;
  float v225;
  __int64* v226;
  float* v227;
  float* v228;
  __int64 v229;
  float v230;
  float v231;
  float v232;
  __int64 v233;
  __int64 v234;
  float v235;
  float v236;
  float v237;
  float v238;
  float v239;
  float v240;
  float v241;
  float v242;
  float v243;
  float v244;
  float v245;
  float v246;
  float v247;
  float v248;
  float v249;
  float v250;
  float v251;
  float v252;
  float v253;
  float v254;
  float v255;
  float v256;
  float v257;
  float v258;
  float v259;
  float v260;
  float v261;
  float v262;
  float v263;
  float v264;
  float v265;
  float v266;
  float v267;
  float v268;
  float v269;
  float v270;
  float v271;
  float v272;
  float v273;
  float v274;
  float v275;
  float v276;
  float v277;
  float v278;
  float v279;
  float v280;
  float v281;
  float v282;
  float v283;
  float v284;
  float v285;
  float v286;
  float v287;
  float v288;
  float v289;
  float v290;
  float v291;
  float v292;
  float v293;
  float v294;
  float v295;
  float v296;
  float v297;
  float v298;
  float v299;
  float v300;
  float v301;
  float v302;
  float v303;
  float v304;
  float v305;
  float v306;
  float v307;
  float v308;
  float v309;
  float v310;
  float v311;
  float v312;
  float v313;
  float v314;
  float v315;
  float v316;
  float v317;
  float v318;
  float* v319;
  __int64 v320;
  float v321;
  float v322;
  float v323;
  float* v324;
  float* v325;
  float v326;
  float v327;
  float v328;
  float v329;
  float v330;
  float v331;
  float v332;
  float v333;
  float v334;
  float v335;
  float v336;
  float v337;
  float v338;
  float v339;
  float v340;
  float v341;
  float v342;
  float v343;
  float v344;
  float v345;
  float v346;
  __int64 v347;
  float v348;
  float v349;
  float v350;
  __int64 v351;
  float* v352;
  __int64 v353;
  float v354;
  float v355;
  float v356;
  float v357;
  float v358;
  float v359;
  float v360;
  float v361;
  float v362;
  float v363;
  float* v364;
  float v365;
  float v366;
  __int64 v367;
  float v368;
  float v369;
  float v370;
  float v371;
  float v372;
  __int64 v373;
  float** v374;
  float* v375;
  float* v376;
  float v377;
  float* v378;
  float v379;
  float v380;
  float* v381;
  float v382;
  float v383;
  float** v384;
  float* v385;
  float v386;
  unsigned int v387;
  __int64 v388;
  __int64 v389;
  __int64 v390;
  float v391;
  __int64 v392;
  __int64 v393;
  float* v394;
  float* v395;
  float* v396;
  __int64 v397;
  __int64 v398;
  float v399;
  float v400;
  float v401;
  float v402;
  float v403;
  float v404;
  float v405;
  float v406;
  float* v407;
  float* v408;
  float* v409;
  float v410;
  float v411;
  __int64 v412;
  __int64* v413;
  _QWORD* v414;
  float* v415;
  __int64 v416;
  __int64 v417;
  int v418;
  __int64 v419;
  int v420;
  float* v421;
  __int64 v422;
  int v423;
  _QWORD* v424;
  float v425;
  float v426;
  float v427;
  float v428;
  float v429;
  float v430;
  float v431;
  float v432;
  float v433;
  float v434;
  float v435;
  float v436;
  float v437;
  float v438;
  float v439;
  float v440;
  float v441;
  float v442;
  float v443;
  float v444;
  float v445;
  float v446;
  float v447;
  float v448;
  float v449;
  float v450;

  v7 = *(_QWORD**)(a1 + 928);
  v8 = *(unsigned int*)(a1 + 936);
  v9 = *(float**)(a1 + 352);
  v12 = a1;
  v13 = *(_QWORD*)(a1 + 336);
  v14 = *(_QWORD*)(a1 + 1040);
  v15 = *(unsigned __int8*)(a1 + 1049);
  *(float*)(a1 + 1020) = a4;
  if (v15 == 1) {
    a1 = physx_Dy_PxcFsFlushVelocity(a1, a2);
  }
  v16 = **(_BYTE**)(v12 + 1032);
  if ((v16 & 1) != 0) {
    v19 = 0x0.0p+0f;
    v436 = 0x0.0p+0f;
    v437 = 0x0.0p+0f;
    v20 = 0x0.0p+0f;
    v21 = 0x0.0p+0f;
    v22 = 0x0.0p+0f;
    v23 = 0x0.0p+0f;
    v435 = 0x0.0p+0f;
    v24 = 0x0.0p+0f;
    if ((a3 & 1) != 0) {
      goto LABEL_18;
    }
    goto LABEL_21;
  }
  if ((_DWORD)v8 == 0) {
    v19 = 0x0.0p+0f;
    v20 = 0x0.0p+0f;
    v21 = 0x0.0p+0f;
    v22 = 0x0.0p+0f;
    v23 = 0x0.0p+0f;
    v24 = 0x0.0p+0f;
    v435 = 0x0.0p+0f;
    v436 = 0x0.0p+0f;
    v437 = 0x0.0p+0f;
    if ((a3 & 1) != 0) {
      goto LABEL_17;
    }
    goto LABEL_21;
  }
  v17 = *(_QWORD*)(v12 + 688);
  if ((_DWORD)v8 == 1) {
    v18 = 0;
    v19 = 0x0.0p+0f;
    v20 = 0x0.0p+0f;
    v21 = 0x0.0p+0f;
    v22 = 0x0.0p+0f;
    v23 = 0x0.0p+0f;
    v24 = 0x0.0p+0f;
  LABEL_13:
    v44 = *(float*)(v17 + 4 * v18);
    v45 = 32 * v18;
    v46 = &v9[8 * v18];
    v47 = (float*)(v13 + v45);
    v21 = v21 + (float)(PSEUDO_UNFUSED(v44 * v46[4]));
    v20 = v20 + (float)(PSEUDO_UNFUSED(v44 * v46[5]));
    v19 = v19 + (float)(PSEUDO_UNFUSED(v44 * v46[6]));
    v24 = v24 + (float)(PSEUDO_UNFUSED(v44 * v47[4]));
    v23 = v23 + (float)(PSEUDO_UNFUSED(v44 * v47[5]));
    v22 = v22 + (float)(PSEUDO_UNFUSED(v44 * v47[6]));
    goto LABEL_14;
  }
  v19 = 0x0.0p+0f;
  v20 = 0x0.0p+0f;
  v26 = (float*)(v17 + 4);
  v27 = v9 + 12;
  v28 = (float*)(v13 + 48);
  v29 = 0;
  v21 = 0x0.0p+0f;
  v22 = 0x0.0p+0f;
  v23 = 0x0.0p+0f;
  v24 = 0x0.0p+0f;
  do {
    v30 = *(v26 - 1);
    v31 = *v26;
    v29 -= 2;
    v26 += 2;
    v32 = v30 * *(v27 - 8);
    v33 = v30 * *(v27 - 7);
    v34 = v30 * *(v27 - 6);
    v35 = *v27;
    v36 = v27[1];
    v37 = v31 * v27[2];
    v27 += 16;
    v38 = v24 + (float)(PSEUDO_UNFUSED(v30 * *(v28 - 8)));
    v39 = v23 + (float)(PSEUDO_UNFUSED(v30 * *(v28 - 7)));
    v40 = v22 + (float)(PSEUDO_UNFUSED(v30 * *(v28 - 6)));
    v19 = (float)(v19 + v34) + v37;
    v41 = v28[2];
    v21 = (float)(v21 + v32) + (float)(PSEUDO_UNFUSED(v31 * v35));
    v20 = (float)(v20 + v33) + (float)(PSEUDO_UNFUSED(v31 * v36));
    v42 = *v28;
    v43 = v28[1];
    v28 += 16;
    v24 = v38 + (float)(PSEUDO_UNFUSED(v31 * v42));
    v23 = v39 + (float)(PSEUDO_UNFUSED(v31 * v43));
    v22 = v40 + (float)(PSEUDO_UNFUSED(v31 * v41));
  } while (-(__int64)((unsigned int)v8 & 0xFFFFFFFE) != v29);
  v18 = -v29;
  if ((v8 & 1) != 0) {
    goto LABEL_13;
  }
LABEL_14:
  v48 = *(float*)(v12 + 1208);
  v49 = 0x0.0p+0f;
  v50 = 0x0.0p+0f;
  v51 = 0x0.0p+0f;
  v52 = v9 + 4;
  v53 = v8;
  v54 = (float*)(*(_QWORD*)(v12 + 624) + 24LL);
  v55 = *(float**)(v12 + 688);
  v56 = (float*)(*(_QWORD*)(v12 + 672) + 16LL);
  v57 = v21 * v48;
  v58 = v20 * v48;
  v59 = v19 * v48;
  do {
    v60 = *(v52 - 4);
    v61 = *(v52 - 3);
    --v53;
    v62 = *(v54 - 2);
    v63 = *(v54 - 1);
    v64 = *v54;
    v54 += 7;
    v65 = v64;
    v66 = *v55++;
    v67 = v66 * (float)(v62 - *(float*)(v12 + 1212));
    v68 = v66 * (float)(v63 - *(float*)(v12 + 1216));
    v69 = v66 * (float)(v65 - *(float*)(v12 + 1220));
    v70 = (float)(PSEUDO_UNFUSED(v60 * *(v56 - 4))) +
          (float)(PSEUDO_UNFUSED(v61 * *(v56 - 1)));
    v71 = v61 * *v56;
    v72 = v61 * v56[1];
    v73 = v56[2];
    v74 = v56[3];
    v75 = (float)(PSEUDO_UNFUSED(v60 * *(v56 - 3))) + v71;
    v76 = (float)(PSEUDO_UNFUSED(v60 * *(v56 - 2))) + v72;
    v77 = *(v52 - 2);
    v78 = v56[4];
    v56 += 9;
    v79 = v77 * v74;
    v80 = v70 + (float)(PSEUDO_UNFUSED(v77 * v73));
    v81 = v76 + (float)(PSEUDO_UNFUSED(v77 * v78));
    v82 = *v52;
    v83 = v52[1];
    v84 = v75 + v79;
    v85 = v52[2];
    v52 += 8;
    v86 = v83 - v58;
    v87 = v82 - v57;
    v88 = v85 - v59;
    v51 = v51 + (float)(v80 + (float)((float)(v68 * v88) -
                                      (float)(PSEUDO_UNFUSED(v69 * v86))));
    v50 = v50 + (float)(v84 + (float)((float)(v69 * v87) -
                                      (float)(PSEUDO_UNFUSED(v67 * v88))));
    v49 = v49 + (float)(v81 + (float)((float)(v67 * v86) -
                                      (float)(PSEUDO_UNFUSED(v68 * v87))));
  } while (v53 != 0);
  v435 = v50;
  v436 = v51;
  v437 = v49;
  if ((a3 & 1) != 0) {
  LABEL_17:
    physx_Dy_FeatherstoneArticulation_updateRootBody(
        *(float**)(v12 + 336), *(float**)(v12 + 1064), v12 + 128, a4);
  LABEL_18:
    physx_Dy_FeatherstoneArticulation_propagateLinksDown(
        v12, v12 + 128, *(_QWORD*)(v12 + 320), *(_QWORD*)(v12 + 256),
        *(_QWORD*)(v12 + 336));
    if ((v16 & 1) != 0) {
      goto LABEL_68;
    }
  LABEL_25:
    v100 = *(_QWORD*)(v12 + 928);
    v101 = *(float**)(v12 + 688);
    v102 = *(_QWORD*)(v12 + 1064);
    v428 = v20;
    v429 = v19;
    v433 = v22;
    v434 = a4;
    v431 = v24;
    v432 = v23;
    v430 = v21;
    v103 = *(float**)(v100 + 16);
    v104 = *v101;
    v105 = v103[4];
    v106 = v103[5];
    v107 = v103[6];
    v108 = *v101 * v105;
    v109 = *v101 * v106;
    *(float*)(v102 + 16) = v105;
    *(float*)(v102 + 20) = v106;
    v110 = *v103;
    v111 = *((_DWORD*)v103 + 1);
    *(float*)(v102 + 24) = v107;
    v112 = v104 * v107;
    *(float*)v102 = v110;
    *(_DWORD*)(v102 + 4) = v111;
    v113 = *((_DWORD*)v103 + 2);
    v114 = *((_DWORD*)v103 + 3);
    v115 = *(float**)(v12 + 352);
    *(_DWORD*)(v102 + 8) = v113;
    *(_DWORD*)(v102 + 12) = v114;
    v116 = *v101 * v115[5];
    v117 = *v101 * v115[6];
    if ((unsigned int)v8 < 2) {
      v121 = *v101 * v115[4];
    }
    else {
      v118 = *(_QWORD*)(v12 + 240);
      v119 = *(_QWORD*)(v12 + 832);
      v120 = *(_QWORD*)(v12 + 968);
      v121 = *v101 * v115[4];
      v122 = 1;
      do {
        v144 = v100 + 40 * v122;
        v145 = *(unsigned int*)(v144 + 32);
        v146 = *(float**)(v144 + 16);
        v147 = v146[4];
        v148 = v146[5];
        v149 = v146[6];
        v150 = *v146;
        v151 = v146[1];
        v152 = v146[2];
        v153 = v146[3];
        v154 = (float*)(v102 + 28 * v122);
        v154[4] = v147;
        v154[5] = v148;
        v154[6] = v149;
        *v154 = v150;
        v154[1] = v151;
        v154[2] = v152;
        v154[3] = v153;
        v155 = (float*)(v102 + 28LL * (unsigned int)v145);
        v156 = &v115[8 * v145];
        v157 = v155[4];
        v158 = v155[5];
        v159 = v155[6];
        v160 = (float*)(v119 + 12 * v122);
        v161 = v147 - v157;
        v162 = v148 - v158;
        v163 = v149 - v159;
        *v160 = v161;
        v160[1] = v162;
        v160[2] = v163;
        v164 = (unsigned int*)(v120 + 8 * v122);
        v166 = v156[1];
        v165 = v156[2];
        v167 = *v156;
        v168 = *((unsigned __int8*)v164 + 4);
        v169 = (float)(PSEUDO_UNFUSED(v163 * v166)) - (float)(v162 * v165);
        v170 = (float)(PSEUDO_UNFUSED(v162 * *v156)) - (float)(v161 * v166);
        v171 = (float)((float)(PSEUDO_UNFUSED(v161 * v165)) -
                       (float)(v163 * *v156)) +
               v156[5];
        v448 = v156[4] + v169;
        v172 = v170 + v156[6];
        if (*((_BYTE*)v164 + 4) != 0) {
          v173 = *v164;
          v174 = *(_QWORD*)(v12 + 784);
          if (v168 >= 4) {
            v128 = 0x0.0p+0f;
            v127 = 0x0.0p+0f;
            v176 = (float*)(v118 + 8 + 4 * v173);
            v175 = 0;
            v126 = 0x0.0p+0f;
            v125 = 0x0.0p+0f;
            v124 = 0x0.0p+0f;
            v123 = 0x0.0p+0f;
            do {
              v177 = v173 + v175;
              v178 = *(v176 - 2);
              v179 = *(v176 - 1);
              v175 += 4;
              v180 = (float*)(v174 + 24LL * v177);
              v181 = *v180;
              v182 = v180[1];
              v183 = v180[2];
              v184 = v180[3];
              v185 = v180[4];
              v186 = v180[5];
              v187 = (float*)(v174 + 24LL * (v177 + 1));
              v188 = v123 + (float)(PSEUDO_UNFUSED(v178 * v181));
              v189 = v124 + (float)(PSEUDO_UNFUSED(v178 * v182));
              v190 = v128 + (float)(PSEUDO_UNFUSED(v178 * v186));
              v191 = v125 + (float)(PSEUDO_UNFUSED(v178 * v183));
              v192 = v126 + (float)(PSEUDO_UNFUSED(v178 * v184));
              v193 = v187[4];
              v194 = v187[5];
              v195 = v127 + (float)(PSEUDO_UNFUSED(v178 * v185));
              v196 = v179 * v187[1];
              v198 = v187[2];
              v197 = v187[3];
              v199 = v179 * *v187;
              v200 = (float*)(v174 + 24LL * (v177 + 2));
              v201 = (float*)(v174 + 24LL * (v177 + 3));
              v202 = v191 + (float)(PSEUDO_UNFUSED(v179 * v198));
              v203 = v192 + (float)(PSEUDO_UNFUSED(v179 * v197));
              v205 = *v176;
              v204 = v176[1];
              v176 += 4;
              v125 = (float)(v202 + (float)(PSEUDO_UNFUSED(v205 * v200[2]))) +
                     (float)(PSEUDO_UNFUSED(v204 * v201[2]));
              v126 = (float)(v203 + (float)(PSEUDO_UNFUSED(v205 * v200[3]))) +
                     (float)(PSEUDO_UNFUSED(v204 * v201[3]));
              v123 = (float)((float)(v188 + v199) +
                             (float)(PSEUDO_UNFUSED(v205 * *v200))) +
                     (float)(PSEUDO_UNFUSED(v204 * *v201));
              v124 = (float)((float)(v189 + v196) +
                             (float)(PSEUDO_UNFUSED(v205 * v200[1]))) +
                     (float)(PSEUDO_UNFUSED(v204 * v201[1]));
              v127 =
                  (float)((float)(v195 + (float)(PSEUDO_UNFUSED(v179 * v193))) +
                          (float)(PSEUDO_UNFUSED(v205 * v200[4]))) +
                  (float)(PSEUDO_UNFUSED(v204 * v201[4]));
              v128 =
                  (float)((float)(v190 + (float)(PSEUDO_UNFUSED(v179 * v194))) +
                          (float)(PSEUDO_UNFUSED(v205 * v200[5]))) +
                  (float)(PSEUDO_UNFUSED(v204 * v201[5]));
            } while ((v168 & 0xFC) != v175);
          }
          else {
            v128 = 0x0.0p+0f;
            v127 = 0x0.0p+0f;
            v175 = 0;
            v126 = 0x0.0p+0f;
            v125 = 0x0.0p+0f;
            v124 = 0x0.0p+0f;
            v123 = 0x0.0p+0f;
          }
          v206 = v168 & 3;
          if (v206 != 0) {
            v207 = v173 + v175;
            v208 = (float*)(v118 + 4 * v175 + 4 * v173);
            do {
              v209 = (float*)(v174 + 24LL * v207);
              v210 = *v208++;
              ++v207;
              --v206;
              v123 = v123 + (float)(PSEUDO_UNFUSED(v210 * *v209));
              v124 = v124 + (float)(PSEUDO_UNFUSED(v210 * v209[1]));
              v125 = v125 + (float)(PSEUDO_UNFUSED(v210 * v209[2]));
              v126 = v126 + (float)(PSEUDO_UNFUSED(v210 * v209[3]));
              v127 = v127 + (float)(PSEUDO_UNFUSED(v210 * v209[4]));
              v128 = v128 + (float)(PSEUDO_UNFUSED(v210 * v209[5]));
            } while (v206 != 0);
          }
        }
        else {
          v123 = 0x0.0p+0f;
          v124 = 0x0.0p+0f;
          v125 = 0x0.0p+0f;
          v126 = 0x0.0p+0f;
          v127 = 0x0.0p+0f;
          v128 = 0x0.0p+0f;
        }
        v129 = v124 + v124;
        v130 = v125 + v125;
        v131 = &v115[8 * v122];
        v131[3] = 0x0.0p+0f;
        v132 = v123 + v123;
        v133 = (float)(v153 * v153) + -0x1.0000000000000p-1f;
        v131[7] = 0x0.0p+0f;
        v134 = v128 + v128;
        v135 = v127 + v127;
        v136 = (float)((float)(PSEUDO_UNFUSED(v151 * v129)) +
                       (float)(v150 * v132)) +
               (float)(v152 * v130);
        *v131 =
            v167 + (float)((float)((float)(PSEUDO_UNFUSED(
                                       v153 * (float)((float)(v151 * v130) -
                                                      (float)(PSEUDO_UNFUSED(
                                                          v152 * v129))))) +
                                   (float)(v132 * v133)) +
                           (float)(v150 * v136));
        v131[1] =
            v166 + (float)((float)((float)(PSEUDO_UNFUSED(
                                       v153 * (float)((float)(v152 * v132) -
                                                      (float)(PSEUDO_UNFUSED(
                                                          v150 * v130))))) +
                                   (float)(v129 * v133)) +
                           (float)(v151 * v136));
        v137 = v165 + (float)((float)((float)(PSEUDO_UNFUSED(
                                          v153 * (float)((float)(v150 * v129) -
                                                         (float)(PSEUDO_UNFUSED(
                                                             v151 * v132))))) +
                                      (float)(v130 * v133)) +
                              (float)(v152 * v136));
        v138 = v126 + v126;
        v131[2] = v137;
        v139 = (float)((float)(PSEUDO_UNFUSED(v151 * v135)) +
                       (float)(v150 * (float)(v126 + v126))) +
               (float)(v152 * v134);
        v140 =
            (float)((float)(PSEUDO_UNFUSED(
                        v153 * (float)((float)(v151 * v134) -
                                       (float)(PSEUDO_UNFUSED(v152 * v135))))) +
                    (float)(v138 * v133)) +
            (float)(v150 * v139);
        v141 =
            (float)((float)(PSEUDO_UNFUSED(
                        v153 * (float)((float)(v152 * v138) -
                                       (float)(PSEUDO_UNFUSED(v150 * v134))))) +
                    (float)(v135 * v133)) +
            (float)(v151 * v139);
        v142 = v172 + (float)((float)((float)(PSEUDO_UNFUSED(
                                          v153 * (float)((float)(v150 * v135) -
                                                         (float)(PSEUDO_UNFUSED(
                                                             v151 * v138))))) +
                                      (float)(v134 * v133)) +
                              (float)(v152 * v139));
        v131[6] = v142;
        v131[4] = v448 + v140;
        v131[5] = v171 + v141;
        v143 = v101[v122++];
        v108 = v108 + (float)(PSEUDO_UNFUSED(v147 * v143));
        v109 = v109 + (float)(PSEUDO_UNFUSED(v148 * v143));
        v112 = v112 + (float)(PSEUDO_UNFUSED(v149 * v143));
        v121 = v121 + (float)(PSEUDO_UNFUSED((float)(v448 + v140) * v143));
        v116 = v116 + (float)(PSEUDO_UNFUSED((float)(v171 + v141) * v143));
        v117 = v117 + (float)(PSEUDO_UNFUSED(v142 * v143));
      } while (v122 != v8);
    }
    v211 = *(float*)(v12 + 1208);
    v438 = v117;
    v439 = v121;
    v440 = v116;
    v212 = 0x0.0p+0f;
    v213 = 0x0.0p+0f;
    v214 = 0x0.0p+0f;
    v215 = 0x0.0p+0f;
    v216 = 0x0.0p+0f;
    v217 = 0x0.0p+0f;
    v218 = 0x0.0p+0f;
    v219 = 0x0.0p+0f;
    v220 = 0x0.0p+0f;
    v221 = v109 * v211;
    v222 = v108 * v211;
    v447 = v112 * v211;
    v223 = 0x0.0p+0f;
    v224 = 0x0.0p+0f;
    v225 = 0x0.0p+0f;
    if ((_DWORD)v8 != 0) {
      v226 = (__int64*)(v100 + 16);
      v227 = v9 + 4;
      v228 = (float*)(v102 + 12);
      v229 = v8;
      v445 = v121 * v211;
      v443 = v440 * v211;
      v441 = v438 * v211;
      v225 = 0x0.0p+0f;
      do {
        v230 = *(v228 - 3);
        v231 = *(v228 - 2);
        v232 = *(v228 - 1);
        v234 = *v226;
        v226 += 5;
        v233 = v234;
        v235 = v221;
        --v229;
        v236 = v231 + v231;
        v237 = v232 + v232;
        v238 = *(float*)(v234 + 120);
        v449 = v214;
        *(float*)&v234 = *v101++;
        v239 = v231 * (float)(v231 + v231);
        v240 = v232 * (float)(v232 + v232);
        v241 = (float)(v230 + v230) * v231;
        v242 = (float)(v230 + v230) * v232;
        v243 = (float)(v230 + v230) * *v228;
        v244 = v236 * v232;
        v245 = v236 * *v228;
        v246 = v237 * *v228;
        v247 = 0x1.0000000000000p+0f / v238;
        v248 = 0x1.0000000000000p+0f -
               (float)(PSEUDO_UNFUSED(v230 * (float)(v230 + v230)));
        v249 = v241 + v246;
        v250 = v242 - v245;
        v251 = v241 - v246;
        v252 = v242 + v245;
        v253 = (float)(0x1.0000000000000p+0f - v239) - v240;
        v254 = v248 - v240;
        v255 = v244 + v243;
        v256 = v244 - v243;
        v257 = v248 - v239;
        v258 = 0x1.0000000000000p+0f / *(float*)(v233 + 112);
        v259 = 0x1.0000000000000p+0f / *(float*)(v233 + 116);
        v260 = v256 * v247;
        v261 = v251 * v259;
        v262 = v254 * v259;
        v263 = v253 * v258;
        v264 = v249 * v258;
        v265 = (float)(PSEUDO_UNFUSED(v251 * (float)(v251 * v259))) +
               (float)((float)(v253 * v258) * v253);
        v266 = v252 * v247;
        v267 = (float)((float)(PSEUDO_UNFUSED(v255 * (float)(v255 * v259))) +
                       (float)((float)(v250 * v258) * v250)) +
               (float)((float)(v257 * v247) * v257);
        v268 = v265 + (float)((float)(v252 * v247) * v252);
        v269 = (float)((float)(PSEUDO_UNFUSED(v254 * (float)(v254 * v259))) +
                       (float)(v264 * v249)) +
               (float)((float)(v256 * v247) * v256);
        v270 = v254 * v261;
        v271 = (float)(PSEUDO_UNFUSED(v255 * v261)) + (float)(v263 * v250);
        v272 = (float)(v270 + (float)(v263 * v249)) + (float)(v266 * v256);
        v273 = v228[2] - v221;
        v274 = v228[3];
        v275 = v228[1] - v222;
        v276 = v222;
        v228 += 7;
        v277 = *(float*)&v234 * v273;
        v278 = v274 - v447;
        v279 = v271 + (float)(v266 * v257);
        v280 = *(float*)&v234 * v275;
        v281 = (float)((float)(PSEUDO_UNFUSED(v255 * v262)) +
                       (float)(v264 * v250)) +
               (float)(v260 * v257);
        v282 = *(float*)&v234 * (float)(v278 * v273);
        v283 = (float)(PSEUDO_UNFUSED(v273 * v273)) +
               (float)(PSEUDO_UNFUSED(v278 * v278));
        v284 = (float)(PSEUDO_UNFUSED(v275 * v275)) +
               (float)(PSEUDO_UNFUSED(v278 * v278));
        v285 = (float)(PSEUDO_UNFUSED(v275 * v275)) +
               (float)(PSEUDO_UNFUSED(v273 * v273));
        v286 = v273 * v275;
        v287 = v278 * v275;
        v288 = *(float*)&v234 * v278;
        v222 = v276;
        v221 = v235;
        v289 = v272 - (float)(PSEUDO_UNFUSED(*(float*)&v234 * v286));
        v290 = v279 - (float)(PSEUDO_UNFUSED(*(float*)&v234 * v287));
        v225 = v225 +
               (float)((float)(PSEUDO_UNFUSED(*(float*)&v234 * v284)) + v269);
        v223 = v223 +
               (float)((float)(PSEUDO_UNFUSED(*(float*)&v234 * v283)) + v268);
        v220 = v220 +
               (float)((float)(PSEUDO_UNFUSED(*(float*)&v234 * v285)) + v267);
        v224 = v224 + v289;
        v215 = v215 + v290;
        v216 = v216 + v289;
        v218 = v218 + v290;
        v217 = v217 + (float)(v281 - v282);
        v219 = v219 + (float)(v281 - v282);
        v291 = *v227 - v445;
        v292 = v227[1] - v443;
        v293 = v227[2] - v441;
        v294 = (float)(v277 * v293) - (float)(PSEUDO_UNFUSED(v288 * v292));
        v295 = (float)(v288 * v291) - (float)(PSEUDO_UNFUSED(v280 * v293));
        v296 = (float)(v280 * v292) - (float)(PSEUDO_UNFUSED(v277 * v291));
        v297 = *(v227 - 4);
        v298 = *(v227 - 3);
        v299 = v298 * v272;
        v300 = (float)(PSEUDO_UNFUSED(v297 * v272)) +
               (float)(PSEUDO_UNFUSED(v298 * v269));
        v301 = *(v227 - 2);
        v227 += 8;
        v212 = (float)(v212 +
                       (float)((float)(PSEUDO_UNFUSED(v301 * v279)) +
                               (float)((float)(PSEUDO_UNFUSED(v297 * v268)) +
                                       v299))) +
               v294;
        v213 = (float)(v213 +
                       (float)((float)(PSEUDO_UNFUSED(v301 * v281)) + v300)) +
               v295;
        v214 = v296 +
               (float)(v449 +
                       (float)((float)(PSEUDO_UNFUSED(v301 * v267)) +
                               (float)((float)(PSEUDO_UNFUSED(v297 * v279)) +
                                       (float)(PSEUDO_UNFUSED(v298 * v281)))));
      } while (v229 != 0);
    }
    v302 = (float)(v216 * v219) - (float)(PSEUDO_UNFUSED(v225 * v218));
    v303 =
        (float)((float)(PSEUDO_UNFUSED(
                    v224 * (float)((float)(v217 * v218) -
                                   (float)(PSEUDO_UNFUSED(v216 * v220))))) +
                (float)(v223 * (float)((float)(v225 * v220) -
                                       (float)(PSEUDO_UNFUSED(v217 * v219))))) +
        (float)(v215 * v302);
    if (v303 == 0x0.0p+0f) {
      v450 = 0x0.0p+0f;
      v305 = 0x1.0000000000000p+0f;
      v306 = 0x0.0p+0f;
      v426 = 0x0.0p+0f;
      v427 = 0x0.0p+0f;
      v442 = 0x0.0p+0f;
      v444 = 0x1.0000000000000p+0f;
      v425 = 0x1.0000000000000p+0f;
      v446 = 0x0.0p+0f;
    }
    else {
      v304 = 0x1.0000000000000p+0f / v303;
      v305 =
          (float)((float)(v225 * v220) - (float)(PSEUDO_UNFUSED(v219 * v217))) *
          v304;
      v450 = -(float)((float)((float)(PSEUDO_UNFUSED(v218 * (float)-v217)) +
                              (float)(v216 * v220)) *
                      v304);
      v446 = -(float)((float)((float)(v224 * v220) -
                              (float)(PSEUDO_UNFUSED(v219 * v215))) *
                      v304);
      v306 =
          (float)((float)(v224 * v217) - (float)(PSEUDO_UNFUSED(v215 * v225))) *
          v304;
      v444 =
          (float)((float)(v223 * v220) - (float)(PSEUDO_UNFUSED(v215 * v218))) *
          v304;
      v442 = v302 * v304;
      v426 = -(float)((float)((float)(v223 * v219) -
                              (float)(PSEUDO_UNFUSED(v224 * v218))) *
                      v304);
      v427 = -(float)((float)((float)(v223 * v217) -
                              (float)(PSEUDO_UNFUSED(v215 * v216))) *
                      v304);
      v425 = (float)((float)(PSEUDO_UNFUSED(v224 * (float)-v216)) +
                     (float)(v223 * v225)) *
             v304;
    }
    v307 = v214;
    v308 = GameRoutine_1a0a010(
        (float)((float)(PSEUDO_UNFUSED(v213 * v213)) + (float)(v212 * v212)) +
        (float)(v214 * v214));
    v309 = v432;
    v310 = v308;
    v311 = -0x1.0000000000000p+0f;
    if (v310 == 0x0.0p+0f) {
      v313 = v439;
      v312 = v440;
      v314 = v438;
      if ((_DWORD)v8 != 0) {
      LABEL_47:
        v315 = v447;
        v316 = v212 * v311;
        v317 = v213 * v311;
        v318 = v307 * v311;
        v319 = v9 + 4;
        v320 = v8;
        v322 = v433;
        v321 = v434;
        v323 = v431;
        v324 = *(float**)(v12 + 688);
        v325 = (float*)(*(_QWORD*)(v12 + 1064) + 24LL);
        v326 = (float)(PSEUDO_UNFUSED(v305 * v316)) +
               (float)(PSEUDO_UNFUSED(v450 * v317));
        v327 = (float)(PSEUDO_UNFUSED(v446 * v316)) +
               (float)(PSEUDO_UNFUSED(v444 * v317));
        v328 = (float)(PSEUDO_UNFUSED(v306 * v316)) +
               (float)(PSEUDO_UNFUSED(v427 * v317));
        v329 = v426 * v318;
        v330 = v425 * v318;
        v331 = (float)(PSEUDO_UNFUSED(v442 * v318)) + v326;
        v332 = v329 + v327;
        v333 = v330 + v328;
        do {
          v334 = *(v325 - 2);
          v335 = *(v325 - 1);
          v336 = *v325;
          v325 += 7;
          --v320;
          v337 = v334 - v222;
          v338 = v335 - v221;
          v339 = (float)(v338 * v333) -
                 (float)(PSEUDO_UNFUSED((float)(v336 - v447) * v332));
          v340 = (float)((float)(v336 - v447) * v331) -
                 (float)(PSEUDO_UNFUSED(v337 * v333));
          v341 = (float)(v337 * v332) - (float)(PSEUDO_UNFUSED(v338 * v331));
          v342 = v332 + *(v319 - 3);
          *(v319 - 4) = v331 + *(v319 - 4);
          *(v319 - 3) = v342;
          *(v319 - 2) = v333 + *(v319 - 2);
          v343 = v319[1] - v340;
          *v319 = *v319 - v339;
          v319[1] = v343;
          v319[2] = v319[2] - v341;
          v319 += 8;
          v344 = *v324++;
          v313 = v313 - (float)(PSEUDO_UNFUSED(v339 * v344));
          v312 = v312 - (float)(PSEUDO_UNFUSED(v340 * v344));
          v314 = v314 - (float)(PSEUDO_UNFUSED(v341 * v344));
        } while (v320 != 0);
        v345 = *(float*)(v12 + 1208);
        v347 = v8 & 3;
        v348 = (float)(v430 - v313) * v345;
        v349 = (float)(v428 - v312) * v345;
        v350 = (float)(v429 - v314) * v345;
        if ((unsigned int)v8 >= 4) {
          v352 = v9 + 20;
          v353 = 0;
          do {
            v353 -= 4;
            v354 = v349 + *(v352 - 15);
            v355 = v350 + *(v352 - 14);
            *(v352 - 16) = v348 + *(v352 - 16);
            *(v352 - 15) = v354;
            v356 = *(v352 - 8);
            v357 = *(v352 - 7);
            *(v352 - 14) = v355;
            v358 = v350 + *(v352 - 6);
            *(v352 - 8) = v348 + v356;
            *(v352 - 7) = v349 + v357;
            v359 = *v352;
            v360 = v352[1];
            *(v352 - 6) = v358;
            v361 = v350 + v352[2];
            *v352 = v348 + v359;
            v352[1] = v349 + v360;
            v362 = v352[8];
            v363 = v352[9];
            v352[2] = v361;
            v352[8] = v348 + v362;
            v352[9] = v349 + v363;
            v352[10] = v350 + v352[10];
            v352 += 32;
          } while (-(__int64)((unsigned int)v8 & 0xFFFFFFFC) != v353);
          v351 = -v353;
          if ((v8 & 3) == 0) {
            goto LABEL_60;
          }
        }
        else {
          v351 = 0;
          if ((v8 & 3) == 0) {
            goto LABEL_60;
          }
        }
        v364 = &v9[8 * v351 + 6];
        do {
          --v347;
          v365 = v349 + *(v364 - 1);
          *(v364 - 2) = v348 + *(v364 - 2);
          *(v364 - 1) = v365;
          *v364 = v350 + *v364;
          v364 += 8;
        } while (v347 != 0);
        goto LABEL_60;
      }
    }
    else {
      v346 = GameRoutine_1a0a010(
          (float)((float)(PSEUDO_UNFUSED(v435 * v435)) + (float)(v436 * v436)) +
          (float)(v437 * v437));
      v309 = v432;
      v314 = v438;
      v311 = (float)(v346 / v310) + -0x1.0000000000000p+0f;
      v313 = v439;
      v312 = v440;
      if ((_DWORD)v8 != 0) {
        goto LABEL_47;
      }
    }
    v322 = v433;
    v321 = v434;
    v323 = v431;
    v315 = v447;
    v345 = *(float*)(v12 + 1208);
  LABEL_60:
    if ((_DWORD)v8 != 0) {
      v366 = v345 * v321;
      v367 = v8 & 3;
      v368 = v309 * v366;
      v369 = (float)(PSEUDO_UNFUSED(v322 * v366)) + *(float*)(v12 + 1220);
      v370 = (float)((float)(PSEUDO_UNFUSED(v323 * v366)) +
                     *(float*)(v12 + 1212)) -
             v222;
      v371 = (float)(v368 + *(float*)(v12 + 1216)) - v221;
      v372 = v369 - v315;
      if ((unsigned int)v8 >= 4) {
        v374 = (float**)(v7 + 12);
        v373 = 0;
        do {
          v375 = *(v374 - 10);
          v376 = v374[5];
          v373 += 4;
          v377 = v371 + v375[5];
          v375[4] = v370 + v375[4];
          v375[5] = v377;
          v375[6] = v372 + v375[6];
          v378 = *(v374 - 5);
          v379 = v371 + v378[5];
          v380 = v372 + v378[6];
          v378[4] = v370 + v378[4];
          v378[5] = v379;
          v378[6] = v380;
          v381 = *v374;
          v374 += 20;
          v382 = v371 + v381[5];
          v381[4] = v370 + v381[4];
          v381[5] = v382;
          v381[6] = v372 + v381[6];
          v383 = v371 + v376[5];
          v376[4] = v370 + v376[4];
          v376[5] = v383;
          v376[6] = v372 + v376[6];
        } while ((v8 & 0xFFFFFFFC) != v373);
      }
      else {
        v373 = 0;
      }
      if ((v8 & 3) != 0) {
        v384 = (float**)&v7[5 * v373 + 2];
        do {
          v385 = *v384;
          v384 += 5;
          --v367;
          v386 = v371 + v385[5];
          v385[4] = v370 + v385[4];
          v385[5] = v386;
          v385[6] = v372 + v385[6];
        } while (v367 != 0);
      }
    }
    goto LABEL_68;
  }
LABEL_21:
  if ((_DWORD)v8 != 0) {
    v89 = v7 + 2;
    v90 = 0;
    do {
      v91 = *(_QWORD*)(v12 + 1064) + v90;
      v92 = GameRoutine_1a0a010(
          (float)((float)((float)(PSEUDO_UNFUSED(*(float*)(v91 + 4) *
                                                 *(float*)(v91 + 4))) +
                          (float)(*(float*)v91 * *(float*)v91)) +
                  (float)(*(float*)(v91 + 8) * *(float*)(v91 + 8))) +
          (float)(*(float*)(v91 + 12) * *(float*)(v91 + 12)));
      v93 = *v89;
      v89 += 5;
      v94 = 0x1.0000000000000p+0f / v92;
      v95 = *(float*)v91;
      v96 = *(float*)(v91 + 4);
      v97 = *(_QWORD*)(v91 + 16);
      v90 += 28;
      *(_DWORD*)(v93 + 24) = *(_DWORD*)(v91 + 24);
      v98 = *(float*)(v91 + 8);
      v99 = *(float*)(v91 + 12);
      *(_QWORD*)(v93 + 16) = v97;
      *(float*)v93 = v95 * v94;
      *(float*)(v93 + 4) = v94 * v96;
      *(float*)(v93 + 8) = v94 * v98;
      *(float*)(v93 + 12) = v94 * v99;
    } while (28 * v8 != v90);
  }
  physx_Dy_FeatherstoneArticulation_computeAndEnforceJointPositions(a1,
                                                                    v12 + 128);
  if ((v16 & 1) == 0) {
    goto LABEL_25;
  }
LABEL_68:
  v387 = *(_DWORD*)(v12 + 1024);
  if (v387 == 0) {
    goto LABEL_77;
  }
  v388 = *(_QWORD*)(v12 + 224);
  v389 = *(_QWORD*)(v12 + 192);
  v390 = v387 & 3;
  v391 = 0x1.0000000000000p+0f / *(float*)(v12 + 1020);
  v392 = *(_QWORD*)(v12 + 240);
  if (v387 < 4) {
    v393 = 0;
    if ((v387 & 3) == 0) {
      goto LABEL_77;
    }
    goto LABEL_75;
  }
  v394 = (float*)(v389 + 8);
  v395 = (float*)(v392 + 8);
  v396 = (float*)(v388 + 8);
  v397 = 0;
  v398 = -(__int64)(v387 & 0xFFFFFFFC);
  do {
    v399 = *(v395 - 2);
    v400 = *(v396 - 2);
    v397 -= 4;
    *(v396 - 2) = v399;
    *(v394 - 2) = *(v394 - 2) + (float)((float)(v399 - v400) * v391);
    v401 = *(v395 - 1);
    v402 = *(v396 - 1);
    *(v396 - 1) = v401;
    *(v394 - 1) = *(v394 - 1) + (float)((float)(v401 - v402) * v391);
    v403 = *v395;
    v404 = *v396;
    *v396 = *v395;
    *v394 = *v394 + (float)((float)(v403 - v404) * v391);
    v405 = v395[1];
    v406 = v396[1];
    v395 += 4;
    v396[1] = v405;
    v396 += 4;
    v394[1] = v394[1] + (float)((float)(v405 - v406) * v391);
    v394 += 4;
  } while (v398 != v397);
  v393 = -v397;
  if (v390 != 0) {
  LABEL_75:
    v407 = (float*)(v389 + 4 * v393);
    v408 = (float*)(v388 + 4 * v393);
    v409 = (float*)(v392 + 4 * v393);
    do {
      v410 = *v409++;
      v411 = *v408;
      --v390;
      *v408++ = v410;
      *v407 = *v407 + (float)((float)(v410 - v411) * v391);
      ++v407;
    } while (v390 != 0);
  }
LABEL_77:
  if ((_DWORD)v8 == 0) {
    return;
  }
  if ((_DWORD)v8 == 1) {
    v412 = 0;
  LABEL_87:
    v421 = &v9[8 * v412];
    v422 = v7[5 * v412 + 2];
    *(_QWORD*)(v422 + 64) = *((_QWORD*)v421 + 2);
    *(float*)(v422 + 72) = v421[6];
    v423 = *((_DWORD*)v421 + 1);
    *(float*)(v422 + 80) = *v421;
    *(_DWORD*)(v422 + 84) = v423;
    *(float*)(v422 + 88) = v421[2];
    if ((*(_BYTE*)(v422 + 28) & 0x80) == 0) {
      v424 = (_QWORD*)(v14 + 32 * v412);
      *v424 = 0;
      v424[1] = 0;
      v424[2] = 0;
      v424[3] = 0;
    }
    return;
  }
  v413 = v7 + 7;
  v414 = (_QWORD*)(v14 + 32);
  v415 = v9 + 8;
  v416 = 0;
  do {
    v417 = *(v413 - 5);
    *(_QWORD*)(v417 + 64) = *((_QWORD*)v415 - 2);
    *(float*)(v417 + 72) = *(v415 - 2);
    v418 = *((_DWORD*)v415 - 7);
    *(float*)(v417 + 80) = *(v415 - 8);
    *(_DWORD*)(v417 + 84) = v418;
    *(float*)(v417 + 88) = *(v415 - 6);
    if ((*(_BYTE*)(v417 + 28) & 0x80) == 0) {
      *(v414 - 4) = 0;
      *(v414 - 3) = 0;
      *(v414 - 2) = 0;
      *(v414 - 1) = 0;
    }
    v419 = *v413;
    *(_QWORD*)(v419 + 64) = *((_QWORD*)v415 + 2);
    *(float*)(v419 + 72) = v415[6];
    v420 = *((_DWORD*)v415 + 1);
    *(float*)(v419 + 80) = *v415;
    *(_DWORD*)(v419 + 84) = v420;
    *(float*)(v419 + 88) = v415[2];
    if ((*(_BYTE*)(v419 + 28) & 0x80) == 0) {
      *v414 = 0;
      v414[1] = 0;
      v414[2] = 0;
      v414[3] = 0;
    }
    v413 += 10;
    v416 -= 2;
    v414 += 8;
    v415 += 16;
  } while (-(__int64)((unsigned int)v8 & 0xFFFFFFFE) != v416);
  v412 = -v416;
  if ((v8 & 1) != 0) {
    goto LABEL_87;
  }
}

void __attribute__((noreturn)) game_unnamed_48d4e0() { __udf(0x8002u); }

__int64 game_unnamed_5b28f0(__int64 a1)
{
  __int64 v1;

  v1 = *(unsigned int*)(a1 + 16);
  if ((_DWORD)v1 == 3) {
    return 0;
  }
  else {
    return *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(a1 + 8) + 568LL) + 8 * v1 + 832);
  }
}

void game_unnamed_a07d60(__int64 a1, int* a2)
{

#pragma clang fp contract(off)
  __int64 v4;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int64 v17;
  float v18;
  float v19;
  float32x4_t v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int128 v24;
  __int128 v25;
  __int128 v26;
  float32x4_t v27;
  float32x4_t v28;
  float32x4_t v29;
  __n64 v30;
  float v31;
  float v32;
  char v33;
  __int64* v34;
  unsigned __int64 v35;
  float32x4_t v36;
  float32x4_t v37[4];
  _QWORD v38[8];
  float32x4_t v39;

  v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
  v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
  v4 = *(_QWORD*)(*(_QWORD*)(*GameData_212d708 + 16) + 96LL);
  if (v4 == 0 | (*a2 & 0x13C) == 0) {
    if (v4 == 0 && (*a2 & 4) != 0) {
      LayoutAccessor_1562680(*(_QWORD*)a1, "Out", 0x1.0000000000000p+0f),
          v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      v7 = *(_QWORD*)(a1 + 40);
      v8 = *(_QWORD*)(a1 + 48);
      *(_QWORD*)(a1 + 24) = 0;
      if (v7 != v8) {
        v9 = fw_memory_g_heap_manager_ptr;
        do {
          v10 = v8;
          if ((*(_BYTE*)(v8 - 32) & 1) != 0) {
            v11 = *(_QWORD*)(v8 - 16);
            if (v11 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
                v12 = 128;
              }
              else {
                v12 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v12, v11),
                  v24 = COERCE_AS(__typeof__(v24),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v25 = COERCE_AS(__typeof__(v25),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v26 = COERCE_AS(__typeof__(v26),
                                  PSEUDO_REGISTER(__n128, "v3", "=w")),
                  v27 = COERCE_AS(__typeof__(v27),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v28 = COERCE_AS(__typeof__(v28),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v29 = COERCE_AS(__typeof__(v29),
                                  PSEUDO_REGISTER(__n128, "v3", "=w"));
            }
          }
          v8 -= 56;
          if ((*(_BYTE*)(v10 - 56) & 1) != 0) {
            v13 = *(_QWORD*)(v10 - 40);
            if (v13 != 0) {
              if (*(_QWORD*)(*(_QWORD*)v9 + 200LL) != 0) {
                v14 = 128;
              }
              else {
                v14 = 56;
              }
              nn_mem_StandardAllocator_Free(*(_QWORD*)v9 + v14, v13),
                  v24 = COERCE_AS(__typeof__(v24),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v25 = COERCE_AS(__typeof__(v25),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v26 = COERCE_AS(__typeof__(v26),
                                  PSEUDO_REGISTER(__n128, "v3", "=w")),
                  v27 = COERCE_AS(__typeof__(v27),
                                  PSEUDO_REGISTER(__n128, "v1", "=w")),
                  v28 = COERCE_AS(__typeof__(v28),
                                  PSEUDO_REGISTER(__n128, "v2", "=w")),
                  v29 = COERCE_AS(__typeof__(v29),
                                  PSEUDO_REGISTER(__n128, "v3", "=w"));
            }
          }
        } while (v8 != v7);
      }
      *(_QWORD*)(a1 + 48) = v7;
      v15 = *a2;
      if ((*a2 & 0x40) != 0) {
        goto LABEL_29;
      }
      goto LABEL_30;
    }
  }
  else {
    *(_QWORD*)(a1 + 24) = v4;
    *(_QWORD*)(a1 + 32) = v4;
    if ((({
           __auto_type t_ = GameRoutine_a08060((_QWORD*)a1);
           v24 =
               COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w"));
           v25 =
               COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w"));
           v26 =
               COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w"));
           v27 =
               COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w"));
           v28 =
               COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w"));
           v29 =
               COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
           t_;
         }) &
         1) != 0 ||
        (*a2 & 4) != 0) {
      LayoutAccessor_1562680(*(_QWORD*)a1, "In", 0x1.0000000000000p+0f),
          v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
    }
  }
  v15 = *a2;
  if ((*a2 & 0x40) != 0) {
  LABEL_29:
    GameRoutine_a08060((_QWORD*)a1),
        v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
        v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
        v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
        v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
        v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
    v15 = *a2;
  }
LABEL_30:
  if ((v15 & 3) != 0) {
    v16 = *(_QWORD*)(a1 + 32);
    if (v16 != 0) {
      v17 = *(_QWORD*)(v16 + 40);
      v18 = *(float*)(a1 + 16);
      v19 = *(float*)(a1 + 20);
      LANES128(v36).n128_u64[0] = *(_QWORD*)(v16 + 32);
      LANES128(v36).n128_f32[0] =
          (float)(v18 * 0x1.99999a0000000p-3f) + LANES128(v36).n128_f32[0];
      LANES128(v20).n128_u64[0] = LANES128(v36).n128_u64[0];
      LANES128(v20).n128_f32[2] =
          *(float*)&v17 - (float)(v19 * 0x1.99999a0000000p-3f);
      LANES128(v20).n128_u32[3] = 0;
      v36 = v20;
      v21 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212c638 + 32LL) - 8LL);
      v23 = *(_QWORD*)(v21 + 24);
      v22 = *(_QWORD*)(v21 + 32);
      if (v22 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v22 + 8), 1u,
                                  memory_order_relaxed);
      }
      *(__n128*)v38 =
          ((__n128 (*)(__int64)) * (_QWORD*)(*(_QWORD*)v23 + 16LL))(v23),
      v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
      v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      *(_OWORD*)&v38[2] = v24;
      *(_OWORD*)&v38[4] = v25;
      *(_OWORD*)&v38[6] = v26;
      v37[0] = COERCE_FLOAT32X4_T(
          ((__n128 (*)(__int64)) * (_QWORD*)(*(_QWORD*)v23 + 24LL))(v23)),
      v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
      v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      v37[1] = v27;
      v37[2] = v28;
      v37[3] = v29;
      v39 = llvm_libcxx_21_libcxx_include___vector_a6c440(&v36, (__int128*)v38,
                                                          v37),
      v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
      v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
      v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
      v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
      LANES64(v30).n64_u64[0] = LANES128(v39).n128_u64[0];
      v31 = LANES128(v39).n128_f32[2];
      v32 = v31;
      if (v22 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v22 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        v35 = LANES64(v30).n64_u64[0];
        (*(void (**)(__int64))(*(_QWORD*)v22 + 16LL))(v22),
            v24 =
                COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v29 =
                COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
        std___1___shared_weak_count___release_weak(v22),
            v24 =
                COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v29 =
                COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
        LANES64(v30).n64_u64[0] = v35;
      }
      v33 = 0;
      if (v32 <= 0x0.0p+0f &&
          LANES64(v30).n64_f32[0] >= -0x1.e000000000000p+10f &&
          LANES64(v30).n64_f32[0] <= 0x1.e000000000000p+11f &&
          LANES64(v30).n64_f32[1] >= -0x1.e000000000000p+10f &&
          LANES64(v30).n64_f32[1] <= 0x1.7700000000000p+11f) {
        v34 = *(__int64**)a1;
        LODWORD(v38[1]) = 0;
        *(float*)v38 = LANES64(v30).n64_f32[0] + -0x1.e000000000000p+9f;
        *((float*)v38 + 1) = 0x1.0e00000000000p+9f - LANES64(v30).n64_f32[1];
        ui_LayoutAccessor_SetTranslate(v34, (__int64)v38),
            v24 =
                COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
            v27 =
                COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
            v28 =
                COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
            v29 =
                COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
        v33 = 1;
      }
      LayoutAccessor_155e830(*(_QWORD*)a1, v33),
          v24 = COERCE_AS(__typeof__(v24), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v27 = COERCE_AS(__typeof__(v27), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v28 = COERCE_AS(__typeof__(v28), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v29 = COERCE_AS(__typeof__(v29), PSEUDO_REGISTER(__n128, "v3", "=w"));
    }
  }
}

void game_unnamed_c4e300(_QWORD* a1, __int64* a2)
{
  unsigned __int64 v2;
  __int64 v3;
  __int64 v6;
  char* v7;
  unsigned __int64 v8;
  unsigned int* v9;
  unsigned int* v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;
  int v15;
  __int64 v16;
  __int64 v17;
  unsigned int* v18;
  unsigned int v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  unsigned __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  bool v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  struct {
    __int64 v43[2];
    char* v44;
    __int64 v45;
  } v43_;
  __int64 v46[2];

  v11 = COERCE_AS(__typeof__(v11),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v2 = a1[7] + a1[6] - 1LL;
  v3 = *(_QWORD*)(*(_QWORD*)(a1[3] + 8 * (v2 >> 9)) + 8 * (v2 & 0x1FF));
  if (v3 == 0) {
    return;
  }
  if ((*(_BYTE*)a2 & 1) != 0) {
    fw_text_String_CopyTerminated(v43_.v43, a2[2], a2[1]),
        v11 = COERCE_AS(__typeof__(v11),
                        PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  }
  else {
    v6 = a2[1];
    v43_.v43[0] = *a2;
    v43_.v43[1] = v6;
    v43_.v44 = (const char*)a2[2];
  }
  if ((*(_BYTE*)v3 & 0x7F) != 8 ||
      ((v43_.v43[0] & 1) == 0 ? (v7 = (char*)v43_.v43 + 1) : (v7 = v43_.v44),
       v8 = ({
         __auto_type t_ = GameRoutine_1a09c70(v7);
         v11 = COERCE_AS(__typeof__(v11),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
         t_;
       }),
       v9 = *(unsigned int**)(v3 + 1), v46[0] = (__int64)v7, v46[1] = v8,
       v10 = ({
         __auto_type t_ = game_6b7f00(v9, 0, v9, v9[1], v46);
         v11 = COERCE_AS(__typeof__(v11),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
         t_;
       }),
       v11 == v9[1])) {
    v12 = 0;
    if ((v43_.v43[0] & 1) == 0) {
      goto LABEL_20;
    }
  LABEL_16:
    if (v43_.v44 != nullptr) {
      v17 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v17 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v17, (__int64)v43_.v44),
          v11 = COERCE_AS(__typeof__(v11),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    goto LABEL_20;
  }
  v13 = *v10;
  if (v11 >= v13) {
    v15 = v11 - v13;
    v16 = __clz((unsigned int)(v15 + 16));
    v14 = *(_QWORD*)(*((_QWORD*)v10 + 2) + 8 * (27 - v16) + 8) +
          32LL * (unsigned int)(v15 - *((_DWORD*)GameData_212ce38 + 28 - v16));
  }
  else {
    v14 = *((_QWORD*)v10 + 1) + 32 * v11;
  }
  v12 = v14 + 16;
  if ((v43_.v43[0] & 1) != 0) {
    goto LABEL_16;
  }
LABEL_20:
  if (v12 != 0 && (*(_BYTE*)v12 & 0x7F) == 7) {
    v18 = *(unsigned int**)(v12 + 1);
    v19 = v18[1];
    v20 = v19 >= 3 ? 3LL : v19;
    if (v19 != 0) {
      v21 = 16 * v20;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      do {
        v25 = *v18;
        if (v24 >= v25) {
          v27 = v24 - v25;
          v28 = __clz((unsigned int)(v27 + 16));
          v26 = *(_QWORD*)(*((_QWORD*)v18 + 2) + 8 * (27 - v28) + 8) +
                16LL * (unsigned int)(v27 -
                                      *((_DWORD*)GameData_212ce38 + 28 - v28));
        }
        else {
          v26 = *((_QWORD*)v18 + 1) + v23;
        }
        v29 = a1[3];
        v30 = a1[4];
        v31 = ((v30 - v29) << 6) - 1;
        if (v30 == v29) {
          v31 = 0;
        }
        v32 = a1[7] + a1[6];
        if (v31 == v32) {
          GameRoutine_6b71e0(a1 + 2),
              v11 = COERCE_AS(__typeof__(v11),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
          v29 = a1[3];
          v32 = a1[7] + a1[6];
        }
        *(_QWORD*)(*(_QWORD*)(v29 + 8 * (v32 >> 9)) + 8 * (v32 & 0x1FF)) = v26;
        LOWORD(v43_.v43[0]) = 0;
        ++a1[7];
        v43_.v45 = a2[3] + v22;
        world_c47a00(a1, v43_.v43),
            v11 = COERCE_AS(__typeof__(v11),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        if ((v43_.v43[0] & 1) != 0 && v43_.v44 != nullptr) {
          if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
            v33 = 128;
          }
          else {
            v33 = 56;
          }
          nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v33,
                                        (__int64)v43_.v44),
              v11 = COERCE_AS(__typeof__(v11),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        }
        v35 = a1[3];
        v34 = a1[4];
        v36 = v34 - v35;
        v37 = v34 == v35;
        v39 = a1[6];
        v38 = a1[7];
        v40 = (v36 << 6) - 1;
        if (v37) {
          v40 = 0;
        }
        a1[7] = v38 - 1;
        if ((unsigned __int64)(v40 - (v38 + v39) + 1) >= 0x400) {
          v41 = *(_QWORD*)(v34 - 8);
          if (v41 != 0) {
            if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
              v42 = 128;
            }
            else {
              v42 = 56;
            }
            nn_mem_StandardAllocator_Free(fw_memory_g_heap_manager + v42, v41),
                v11 =
                    COERCE_AS(__typeof__(v11),
                              PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
            v34 = a1[4];
          }
          a1[4] = v34 - 8;
        }
        ++v24;
        v23 += 16;
        v22 += 4;
      } while (v21 != v23);
    }
  }
}

__int64 game_unnamed_ce6d60(__int64 result, float a2)
{

#pragma clang fp contract(off)
  bool v3;
  __int64* v4;
  __int64* v5;
  __int64 v6;
  float v7;
  __int64 v8;
  __int64 v9;
  float v10;
  __int64* v11;
  __int64 v13;
  __int64 v14;
  float v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64* v19;
  __int64 v20;
  float v21;

  v3 = a2 < 0x0.0p+0f;
  v4 = *(__int64**)(result + 80);
  v5 = *(__int64**)(result + 88);
  v6 = result;
  v7 = 0x0.0p+0f;
  if (!v3) {
    v7 = a2;
  }
  *(float*)(result + 24) = v7;
  if (v4 == v5) {
  LABEL_11:
    v11 = v4 + 2;
    if (v4 == v5 | v11 == v5) {
      goto LABEL_29;
    }
    while (1) {
      v13 = *v11;
      v14 = v11[1];
      if (v14 != 0) {
        atomic_fetch_add_explicit((atomic_ullong* volatile)(v14 + 8), 1u,
                                  memory_order_relaxed);
        v15 = *(float*)(v13 + 8);
        if (atomic_fetch_add((atomic_ullong* volatile)(v14 + 8),
                             0xFFFFFFFFFFFFFFFFLL) != 0) {
          if (v15 <= a2) {
            goto LABEL_25;
          }
        }
        else {
          (*(void (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
          result = std___1___shared_weak_count___release_weak(v14);
          if (v15 <= a2) {
          LABEL_25:
            v16 = *v11;
            v17 = v11[1];
            *v11 = 0;
            v11[1] = 0;
            v18 = v4[1];
            *v4 = v16;
            v4[1] = v17;
            if (v18 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                                             0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
              result = std___1___shared_weak_count___release_weak(v18);
            }
            v4 += 2;
          }
        }
      }
      else if (*(float*)(v13 + 8) <= a2) {
        goto LABEL_25;
      }
      v11 += 2;
      if (v11 == v5) {
        goto LABEL_29;
      }
    }
  }
  do {
    v8 = *v4;
    v9 = v4[1];
    if (v9 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                                memory_order_relaxed);
      v10 = *(float*)(v8 + 8);
      if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
        result = std___1___shared_weak_count___release_weak(v9);
      }
      if (v10 > a2) {
        goto LABEL_11;
      }
    }
    else if (*(float*)(v8 + 8) > a2) {
      goto LABEL_11;
    }
    v4 += 2;
  } while (v4 != v5);
  v4 = v5;
LABEL_29:
  v19 = *(__int64**)(v6 + 88);
  if (v4 != v19) {
    do {
      v20 = *(v19 - 1);
      if (v20 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
        result = std___1___shared_weak_count___release_weak(v20);
      }
      v19 -= 2;
    } while (v19 != v4);
    *(_QWORD*)(v6 + 88) = v4;
  }
  v21 = *(float*)(v6 + 24);
  if (v21 <= 0x0.0p+0f) {
    *(_BYTE*)(v6 + 112) = 0;
    *(float*)(v6 + 104) = fminf(v21, 0x0.0p+0f);
  }
  return result;
}

__int64 game_unnamed_d2fa10(__int64 result, __int64 a2)
{
  _QWORD* v2;
  __int64* v4;
  __int64* v5;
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
  _QWORD* v18;
  __int64* v19;
  __int64 v20;
  _QWORD* v21;
  __int64* v22;
  __int64 v23;
  _QWORD* v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64* v29;
  __int64* v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  int v45[4];
  struct {
    __int64 v46;
    char gap24_[24];
    __int64* v47;
  } v46_;
  struct {
    _QWORD v48[4];
    _QWORD* v49;
  } v48_;
  struct {
    _QWORD v50[4];
    _QWORD* v51;
  } v50_;
  struct {
    _QWORD v52[4];
    _QWORD* v53;
  } v52_;
  struct {
    _QWORD v54[4];
    _QWORD* v55;
  } v54_;

  if ((*(_BYTE*)(result + 22) & 1) != 0) {
    return result;
  }
  v2 = (_QWORD*)result;
  *(_BYTE*)(result + 22) = 1;
  v4 = (__int64*)fw_memory_g_heap_manager_ptr;
  v5 = (__int64*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 32, 16, 0);
  GameRoutine_e5e8c0(v5);
  v6 = (__int64*)v2[6];
  v2[6] = v5;
  if (v6 != nullptr) {
    v7 = v6[1];
    if (v7 != 0) {
      v8 = *v4;
      v6[2] = v7;
      v9 = 128;
      if (*(_QWORD*)(v8 + 200) == 0) {
        v9 = 56;
      }
      nn_mem_StandardAllocator_Free(v8 + v9, v7);
    }
    v10 = *v6;
    *v6 = 0;
    if (v10 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v10 + 8LL))(v10);
    }
    v11 = 128;
    if (*(_QWORD*)(*v4 + 200) == 0) {
      v11 = 56;
    }
    nn_mem_StandardAllocator_Free(*v4 + v11, (__int64)v6);
  }
  v12 = fw_memory_HeapManager_Allocate(*v4, 8, 16, 0);
  v13 = v2[5];
  *(_DWORD*)v12 = 0;
  *(_BYTE*)(v12 + 4) = 0;
  v2[5] = v12;
  if (v13 != 0) {
    v14 = 128;
    if (*(_QWORD*)(*v4 + 200) == 0) {
      v14 = 56;
    }
    nn_mem_StandardAllocator_Free(*v4 + v14, v13);
  }
  v15 = fw_memory_HeapManager_Allocate(*v4, 48, 16, 0);
  *(_QWORD*)v15 = GameData_212fb18[0] + 2;
  v16 = fw_memory_HeapManager_Allocate(*v4, 296, 16, 0);
  *(_DWORD*)(v16 + 48) = 0x2000;
  *(_WORD*)(v16 + 108) = 256;
  *(_QWORD*)(v16 + 8) = 0;
  *(_QWORD*)(v16 + 16) = 0;
  *(_DWORD*)(v16 + 32) = 0;
  *(_QWORD*)(v16 + 40) = 0;
  *(_DWORD*)(v16 + 104) = 0;
  *(_QWORD*)(v16 + 56) = 0;
  *(_QWORD*)(v16 + 64) = 0;
  *(_QWORD*)(v16 + 72) = 0;
  *(_WORD*)(v16 + 80) = 0;
  *(_DWORD*)(v16 + 112) = -1082130432;
  *(_WORD*)(v16 + 116) = 0;
  *(_WORD*)(v16 + 136) = 0;
  *(_BYTE*)(v16 + 160) = 0;
  *(_BYTE*)(v16 + 288) = 0;
  *(_QWORD*)(v16 + 272) = 0;
  *(_QWORD*)(v16 + 280) = 0;
  *(_QWORD*)(v16 + 256) = 0;
  *(_QWORD*)(v16 + 264) = 0;
  *(_QWORD*)(v16 + 240) = 0;
  *(_QWORD*)(v16 + 248) = 0;
  *(_QWORD*)(v16 + 224) = 0;
  *(_QWORD*)(v16 + 232) = 0;
  *(_QWORD*)(v16 + 208) = 0;
  *(_QWORD*)(v16 + 216) = 0;
  *(_QWORD*)(v16 + 192) = 0;
  *(_QWORD*)(v16 + 200) = 0;
  *(_QWORD*)(v16 + 176) = 0;
  *(_QWORD*)(v16 + 184) = 0;
  *(_QWORD*)(v16 + 168) = 0;
  *(_QWORD*)(v16 + 120) = 0;
  *(_DWORD*)(v16 + 127) = 0;
  *(_QWORD*)(v15 + 16) = v16;
  *(_BYTE*)(v15 + 24) = 0;
  *(_BYTE*)(v15 + 28) = 0;
  *(_DWORD*)(v15 + 32) = 0;
  *(_BYTE*)(v15 + 36) = 0;
  *(_BYTE*)(v15 + 40) = 0;
  *(_QWORD*)v16 = GameData_2044668;
  *(_DWORD*)(v16 + 292) = 2;
  *(_QWORD*)(v16 + 24) = 0;
  *(_QWORD*)v15 = GameData_212f958[0] + 2;
  *(_QWORD*)(v15 + 8) = v16 + 24;
  v17 = v2[7];
  v2[7] = v15;
  if (v17 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v17 + 8LL))(v17);
  }
  v18 = (_QWORD*)fw_memory_HeapManager_Allocate(*v4, 56, 16, 0);
  v19 = GameData_212fd80[0];
  v18[2] = 0;
  v18[3] = 0;
  v18[4] = 0;
  v18[5] = 0;
  v18[6] = 0;
  *v18 = v19 + 2;
  v18[1] = 0;
  v20 = v2[8];
  v2[8] = v18;
  if (v20 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v20 + 8LL))(v20);
  }
  v21 = (_QWORD*)fw_memory_HeapManager_Allocate(*v4, 32, 16, 0);
  v22 = GameData_212fd70[0];
  v21[2] = 0;
  v21[3] = 0;
  *v21 = v22 + 2;
  v21[1] = 0;
  v23 = v2[9];
  v2[9] = v21;
  if (v23 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v23 + 8LL))(v23);
  }
  v24 = (_QWORD*)fw_memory_HeapManager_Allocate(*v4, 8, 16, 0);
  *v24 = GameData_212fac0[0] + 2;
  v25 = v2[11];
  v2[11] = v24;
  if (v25 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v25 + 8LL))(v25);
  }
  v46_.v47 = nullptr;
  v48_.v49 = nullptr;
  v50_.v51 = nullptr;
  v52_.v53 = nullptr;
  v45[0] = 1;
  v54_.v55 = v54_.v54;
  v54_.v54[0] = GameData_1fdb5c8;
  v54_.v54[1] = v2;
  GameRoutine_654050(v54_.v54, v48_.v48);
  if (v54_.v55 == v54_.v54) {
    v26 = 32;
  }
  else {
    if (v54_.v55 == nullptr) {
      goto LABEL_29;
    }
    v26 = 40;
  }
  (*(void (**)(_QWORD*))(*v54_.v55 + v26))(v54_.v55);
LABEL_29:
  v54_.v55 = v54_.v54;
  v54_.v54[0] = GameData_1fdb648;
  GameRoutine_d30390(v54_.v54, v52_.v52);
  if (v54_.v55 == v54_.v54) {
    v27 = 32;
  }
  else {
    if (v54_.v55 == nullptr) {
      goto LABEL_34;
    }
    v27 = 40;
  }
  (*(void (**)(_QWORD*))(*v54_.v55 + v27))(v54_.v55);
LABEL_34:
  v54_.v55 = v54_.v54;
  v54_.v54[0] = GameData_1fdb6c8;
  v54_.v54[1] = v2;
  GameRoutine_654050(v54_.v54, v50_.v50);
  if (v54_.v55 == v54_.v54) {
    v28 = 32;
  }
  else {
    if (v54_.v55 == nullptr) {
      goto LABEL_39;
    }
    v28 = 40;
  }
  (*(void (**)(_QWORD*))(*v54_.v55 + v28))(v54_.v55);
LABEL_39:
  GameRoutine_d55fd0((__int64)GameData_212ec40[0], (__int64)v45);
  GameRoutine_d56220(a2);
  v29 = (__int64*)fw_memory_HeapManager_Allocate(*v4, 32, 16, 0);
  GameRoutine_e5e8c0(v29);
  v30 = (__int64*)v2[6];
  v2[6] = v29;
  if (v30 != nullptr) {
    v31 = v30[1];
    if (v31 != 0) {
      v32 = *v4;
      v30[2] = v31;
      v33 = 128;
      if (*(_QWORD*)(v32 + 200) == 0) {
        v33 = 56;
      }
      nn_mem_StandardAllocator_Free(v32 + v33, v31);
    }
    v34 = *v30;
    *v30 = 0;
    if (v34 != 0) {
      (*(void (**)(__int64))(*(_QWORD*)v34 + 8LL))(v34);
    }
    v35 = 128;
    if (*(_QWORD*)(*v4 + 200) == 0) {
      v35 = 56;
    }
    nn_mem_StandardAllocator_Free(*v4 + v35, (__int64)v30);
  }
  v36 = fw_memory_HeapManager_Allocate(*v4, 8, 16, 0);
  v37 = v2[5];
  *(_DWORD*)v36 = 0;
  *(_BYTE*)(v36 + 4) = 0;
  v2[5] = v36;
  if (v37 != 0) {
    v38 = 128;
    if (*(_QWORD*)(*v4 + 200) == 0) {
      v38 = 56;
    }
    nn_mem_StandardAllocator_Free(*v4 + v38, v37);
  }
  v39 = fw_memory_HeapManager_Allocate(*v4, 72, 16, 0);
  GameRoutine_f55b70(v39);
  v40 = v2[10];
  v2[10] = v39;
  if (v40 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)v40 + 8LL))(v40);
  }
  if (v52_.v53 == v52_.v52) {
    v41 = 32;
  }
  else {
    if (v52_.v53 == nullptr) {
      goto LABEL_60;
    }
    v41 = 40;
  }
  (*(void (**)(_QWORD*))(*v52_.v53 + v41))(v52_.v53);
LABEL_60:
  if (v50_.v51 == v50_.v50) {
    v42 = 32;
  }
  else {
    if (v50_.v51 == nullptr) {
      goto LABEL_65;
    }
    v42 = 40;
  }
  (*(void (**)(_QWORD*))(*v50_.v51 + v42))(v50_.v51);
LABEL_65:
  if (v48_.v49 == v48_.v48) {
    v43 = 32;
    goto LABEL_69;
  }
  if (v48_.v49 != nullptr) {
    v43 = 40;
  LABEL_69:
    (*(void (**)(_QWORD*))(*v48_.v49 + v43))(v48_.v49);
  }
  result = (__int64)v46_.v47;
  if (v46_.v47 == &v46_.v46) {
    v44 = 32;
  }
  else {
    if (v46_.v47 == nullptr) {
      return result;
    }
    v44 = 40;
  }
  return (*(__int64 (**)(__int64*))(*v46_.v47 + v44))(v46_.v47);
}

__int64 game_unnamed_d59fd0(__int64 a1)
{

#pragma clang fp contract(off)
  float v2;
  float v3;
  __int64 result;
  unsigned __int64 v8;
  float32x4_t* v9;
  __int64 v10;
  float32x4_t v11;
  __int64 v12;
  float32x4_t v13;
  float32x4_t v14;
  int16x4_t v15;
  float32x4_t v16;
  __int64* v17;
  __int64* v18;
  unsigned __int32 v19;
  unsigned __int8 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  bool v24;
  unsigned __int32 v25;
  float32x4_t v26;

  v2 = *(float*)(a1 + 1756);
  v3 =
      fabsf((float)(*(float*)(*(_QWORD*)game_script_hub_g_frame_counter_ptr[0] +
                              160LL) *
                    0x1.0aef000000000p+4f) /
            0x1.f400000000000p+9f);
  if (v2 > 0x0.0p+0f) {
    v2 = v2 - v3;
    if (!(v2 < 0x0.0p+0f)) {
      goto LABEL_7;
    }
  }
  else if (!(v2 < 0x0.0p+0f) || (v2 = v2 + v3, !(v2 > 0x0.0p+0f))) {
  LABEL_7:
    *(float*)(a1 + 1756) = v2;
    game_hub_d6b900(a1 + 16);
    game_hub_d6bda0((_QWORD*)(a1 + 16));
    result = *(_QWORD*)(a1 + 1560);
    if (result != 0) {
      result = std___1___shared_weak_count_lock(result);
      if (result != 0) {
        v9 = *(float32x4_t**)(a1 + 1552);
        v10 = result;
        if (v9 == nullptr) {
          goto LABEL_32;
        }
        if (*(_BYTE*)(a1 + 48) == 1) {
          v11 = *(float32x4_t*)(a1 + 32);
          v12 = *(_QWORD*)(a1 + 1192);
          if (v12 == 0) {
            goto LABEL_19;
          }
        }
        else if (*(_BYTE*)(a1 + 80) == 1) {
          v11 = *(float32x4_t*)(a1 + 64);
          v12 = *(_QWORD*)(a1 + 1192);
          if (v12 == 0) {
            goto LABEL_19;
          }
        }
        else {
          {
            __typeof__(v8) z_ = (__typeof__(v8)){0};
            LODWORD(z_) = *(_DWORD*)(a1 + 268);
            v8 = z_;
          }
          LANES128(v13).n128_u64[0] = *(_QWORD*)(a1 + 260);
          LANES128(v13).n128_u64[1] = v8;
          v11 = vaddq_f32(*(float32x4_t*)(a1 + 16), v13);
          v12 = *(_QWORD*)(a1 + 1192);
          if (v12 == 0) {
          LABEL_19:
            if (LANES128(v9[4]).n128_u8[0] != 1) {
              v9[3] = v11;
              LANES128(v9[4]).n128_u8[0] = 1;
              goto LABEL_25;
            }
            LANES64(v15).n64_u64[0] =
                LANES64_OF(vmovn_s32(vceqq_f32(v9[3], v11))).n64_u64[0];
            if ((LANES64(v15).n64_u8[0] & 1) == 0 ||
                (LANES64(v15).n64_u8[2] & 1) == 0 ||
                (LANES64(v15).n64_u8[4] & 1) == 0) {
              LANES128(v9[3]).n128_u64[0] = LANES128(v11).n128_u64[0];
              v16 = v9[3];
              LANES128(v16).n128_u64[1] = LANES128(v11).n128_u32[2];
              v9[3] = v16;
            LABEL_25:
              v17 = GameData_212ebb0[0];
              v18 = (__int64*)GameData_212dbb8[0];
              v19 = GameRoutine_f71d40(*GameData_212ebb0[0], (__int64)&v9[3],
                                       *(_QWORD*)GameData_212dbb8[0] + 64LL);
              v20 = LANES128(v9[4]).n128_u8[0];
              LANES128(v9[13]).n128_u32[1] = v19;
              if ((v20 & 1) == 0) {
                GameRoutine_8123d0();
              }
              v21 = *v18;
              v22 = *v17;
              v23 = GameRoutine_f71d40(v22, (__int64)&v9[3], v21 + 64);
              result = game_hub_f71cb0(v23, v23);
              if ((result & 1) != 0) {
                result = game_hub_f71fc0(v22, (__int64)&v9[3], v21 + 64);
                v24 = (_DWORD)result == 0 || (*(_BYTE*)(v22 + 32) & 2) != 0;
              }
              else {
                v24 = false;
              }
              LANES128(v9[13]).n128_u8[8] = v24;
            }
          LABEL_32:
            if (atomic_fetch_add((atomic_ullong* volatile)(v10 + 8),
                                 0xFFFFFFFFFFFFFFFFLL) == 0) {
              (*(void (**)(__int64))(*(_QWORD*)v10 + 16LL))(v10);
              return std___1___shared_weak_count___release_weak(v10);
            }
            return result;
          }
        }
        if (*(_QWORD*)(v12 + 16) != *(_QWORD*)(v12 + 8)) {
          v25 = LANES128(v11).n128_u32[1];
          result = (__int64)X8CALL_X0(void*,
                                      game_hub_d6d640((void*)(&v26), a1 + 16));
          v14 = v26;
          LANES128(v14).n128_u32[1] = v25;
          LANES128(v14).n128_u32[3] = 0;
          v11 = v14;
        }
        goto LABEL_19;
      }
    }
    return result;
  }
  v2 = 0x0.0p+0f;
  goto LABEL_7;
}

__attribute__((swiftcall)) void game_unnamed_e9f860(PSEUDO_X8 x8_,
                                                    __int64** result,
                                                    int8x16_t* a2, __int64 a3,
                                                    _BYTE* a4, int a5)
{
  __int64 a6 = (__int64)PSEUDO_X8_VALUE(x8_);
  int8x16_t v6;
  __int64* v8;
  __int64* v9;
  float v13;
  float32x4_t v14;
  float v15;
  int8x16_t v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  __int64 v22;
  bool v23;
  __int128* v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  __int64 v69;
  float32x4_t v70;
  float v71;
  float32x4_t v72;

  v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(float, "s0", "=w")),
  v32 = COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s0", "=w")),
  v48 = COERCE_AS(__typeof__(v48), PSEUDO_REGISTER(float, "s0", "=w")),
  v61 = COERCE_AS(__typeof__(v61), PSEUDO_REGISTER(float, "s0", "=w"));
  v6 = *a2;
  *(_BYTE*)a6 = 0;
  *(int32x2_t*)(a6 + 4) = vzip1_s32(
      COERCE_AS(int32x2_t, LANES128(v6).n128_u64[0]),
      COERCE_AS(int32x2_t, LANES128_OF(vextq_s8(v6, v6, 8u)).n128_u64[0]));
  if (*(_DWORD*)(a3 + 56) != 0) {
    v8 = *result;
    v9 = result[1];
    if (*result != v9) {
      do {
        result = (__int64**)v8[1];
        if (result == nullptr) {
          goto LABEL_8;
        }
        result = (__int64**)std___1___shared_weak_count_lock((__int64)result),
        v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(float, "s0", "=w")),
        v32 = COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s0", "=w")),
        v48 = COERCE_AS(__typeof__(v48), PSEUDO_REGISTER(float, "s0", "=w")),
        v61 = COERCE_AS(__typeof__(v61), PSEUDO_REGISTER(float, "s0", "=w"));
        if (result == nullptr) {
          goto LABEL_8;
        }
        v17 = *v8;
        v18 = (__int64)result;
        if (*v8 != 0) {
          if (a5 == 2) {
            if ((*(_BYTE*)(v17 + 61) & 1) == 0) {
              goto LABEL_17;
            }
          }
          else if (a5 != 1 || (*(_BYTE*)(v17 + 61) & 1) != 0) {
          LABEL_17:
            result = (__int64**)GameRoutine_e9fce0(v8, a3, a4),
            v25 =
                COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(float, "s0", "=w")),
            v32 =
                COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s0", "=w")),
            v48 =
                COERCE_AS(__typeof__(v48), PSEUDO_REGISTER(float, "s0", "=w")),
            v61 =
                COERCE_AS(__typeof__(v61), PSEUDO_REGISTER(float, "s0", "=w"));
            if ((_DWORD)result != 0) {
              v19 = *(_QWORD*)(v17 + 8);
              v20 = (int)result;
              if (v19 == 0 || ((v21 = *(_QWORD*)(v19 + 8),
                                v22 = *(_QWORD*)(v17 + 16), v21 != -1)
                                   ? (v23 = v22 == 0)
                                   : (v23 = true),
                               v23)) {
                if ((atomic_load_explicit(
                         (atomic_uchar* volatile)&GameData_21a6130,
                         memory_order_acquire) &
                     1) != 0 ||
                    __cxa_guard_acquire((__int64)&GameData_21a6130) == 0) {
                  v24 = &GameData_21a6120;
                }
                else {
                  v69 = *((_QWORD*)GameData_212c540 + 1);
                  *(_QWORD*)&GameData_21a6120 = *(_QWORD*)GameData_212c540;
                  *((_QWORD*)&GameData_21a6120 + 1) = v69;
                  __cxa_guard_release((__int64)&GameData_21a6130),
                      v25 = COERCE_AS(__typeof__(v25),
                                      PSEUDO_REGISTER(float, "s0", "=w")),
                      v32 = COERCE_AS(__typeof__(v32),
                                      PSEUDO_REGISTER(float, "s0", "=w")),
                      v48 = COERCE_AS(__typeof__(v48),
                                      PSEUDO_REGISTER(float, "s0", "=w")),
                      v61 = COERCE_AS(__typeof__(v61),
                                      PSEUDO_REGISTER(float, "s0", "=w"));
                  v24 = &GameData_21a6120;
                }
              }
              else {
                v24 = (__int128*)(*(_QWORD*)(v22 + 8) + 304LL);
              }
              v70 = COERCE_AS(float32x4_t, *v24);
              game_e9f200(v17),
                  v25 = COERCE_AS(__typeof__(v25),
                                  PSEUDO_REGISTER(float, "s0", "=w")),
                  v32 = COERCE_AS(__typeof__(v32),
                                  PSEUDO_REGISTER(float, "s0", "=w")),
                  v48 = COERCE_AS(__typeof__(v48),
                                  PSEUDO_REGISTER(float, "s0", "=w")),
                  v61 = COERCE_AS(__typeof__(v61),
                                  PSEUDO_REGISTER(float, "s0", "=w"));
              v26 = fmaxf(v25, 0x1.3333340000000p-1f);
              if ((*(_BYTE*)(v17 + 92) & (*(float*)(v17 + 88) < v26)) != 0) {
                v27 = *(float*)(v17 + 88);
              }
              else {
                v27 = v26;
              }
              if (v20 == 1) {
                game_e9fe30((void*)(&v72), v8),
                    v25 = COERCE_AS(__typeof__(v25),
                                    PSEUDO_REGISTER(float, "s0", "=w")),
                    v32 = COERCE_AS(__typeof__(v32),
                                    PSEUDO_REGISTER(float, "s0", "=w")),
                    v48 = COERCE_AS(__typeof__(v48),
                                    PSEUDO_REGISTER(float, "s0", "=w")),
                    v61 = COERCE_AS(__typeof__(v61),
                                    PSEUDO_REGISTER(float, "s0", "=w"));
                result = (__int64**)game_e9f200(a3),
                v25 = COERCE_AS(__typeof__(v25),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v32 = COERCE_AS(__typeof__(v32),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v48 = COERCE_AS(__typeof__(v48),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v61 = COERCE_AS(__typeof__(v61),
                                PSEUDO_REGISTER(float, "s0", "=w"));
                v28 = LANES128(v72).n128_f32[0];
                v29 = 0x1.0000000000000p+0f;
                v30 = 0x0.0p+0f;
                v31 = 0x1.0000000000000p+0f;
                v33 = fmaxf(v32, 0x1.3333340000000p-1f);
                v34 = LANES128(v72).n128_f32[2];
                {
                  __typeof__(v35) z_ = (__typeof__(v35)){0};
                  LODWORD(z_) = LANES128_OF(vsubq_f32(v72, v70)).n128_u32[0];
                  v35 = z_;
                }
                if ((*(_BYTE*)(a3 + 92) & (*(float*)(a3 + 88) < v33)) != 0) {
                  v33 = *(float*)(a3 + 88);
                }
                v36 = LANES128(v72).n128_f32[2] - LANES128(v70).n128_f32[2];
                v37 = (float)(PSEUDO_UNFUSED(v36 * v36)) + (float)(v35 * v35);
                v38 = 0x0.0p+0f;
                if (v37 >= 0x1.0000000000000p-23f) {
                  v39 = 0x1.0000000000000p+0f / sqrtf(v37);
                  v38 = v35 * v39;
                  v31 = v36 * v39;
                }
                v40 = *(float*)(a6 + 4);
                v41 = *(float*)(a6 + 8);
                v42 = LANES128(v70).n128_f32[2] - v41;
                v43 = LANES128(v70).n128_f32[0] - v40;
                v44 = (float)(PSEUDO_UNFUSED(v42 * v42)) + (float)(v43 * v43);
                if (v44 >= 0x1.0000000000000p-23f) {
                  v45 = 0x1.0000000000000p+0f / sqrtf(v44);
                  v30 = v43 * v45;
                  v29 = v42 * v45;
                }
                if ((float)((float)(PSEUDO_UNFUSED(v31 * v29)) +
                            (float)(v38 * v30)) <= 0x0.0p+0f) {
                  v54 = LANES128(v72).n128_f32[2] - v41;
                  v55 = LANES128(v72).n128_f32[0] - v40;
                  v44 = (float)(PSEUDO_UNFUSED(v54 * v54)) + (float)(v55 * v55);
                  if (v44 >= 0x1.0000000000000p-23f) {
                    v58 = 0x1.0000000000000p+0f / sqrtf(v44);
                    v57 = v55 * v58;
                    v56 = v54 * v58;
                  }
                  else {
                    v56 = 0x1.0000000000000p+0f;
                    v57 = 0x0.0p+0f;
                  }
                  if ((float)((float)(PSEUDO_UNFUSED(v31 * v56)) +
                              (float)(v38 * v57)) >= 0x0.0p+0f) {
                    v59 =
                        (float)(PSEUDO_UNFUSED(
                            v31 * (float)(v41 - LANES128(v70).n128_f32[2]))) +
                        (float)(v38 * (float)(v40 - LANES128(v70).n128_f32[0]));
                    v34 = LANES128(v70).n128_f32[2] +
                          (float)(PSEUDO_UNFUSED(v31 * v59));
                    v28 = LANES128(v70).n128_f32[0] +
                          (float)(PSEUDO_UNFUSED(v38 * v59));
                    v44 = (float)(PSEUDO_UNFUSED((float)(v34 - v41) *
                                                 (float)(v34 - v41))) +
                          (float)((float)(v28 - v40) * (float)(v28 - v40));
                  }
                }
                else {
                  v28 = LANES128(v70).n128_f32[0];
                  v34 = LANES128(v70).n128_f32[2];
                }
                if (v44 < (float)((float)(v27 + v33) * (float)(v27 + v33))) {
                  v71 = v28;
                  result = (__int64**)game_e9f200(a3),
                  v25 = COERCE_AS(__typeof__(v25),
                                  PSEUDO_REGISTER(float, "s0", "=w")),
                  v32 = COERCE_AS(__typeof__(v32),
                                  PSEUDO_REGISTER(float, "s0", "=w")),
                  v48 = COERCE_AS(__typeof__(v48),
                                  PSEUDO_REGISTER(float, "s0", "=w")),
                  v61 = COERCE_AS(__typeof__(v61),
                                  PSEUDO_REGISTER(float, "s0", "=w"));
                  v60 = v41 - v34;
                  v62 = fmaxf(v61, 0x1.3333340000000p-1f);
                  if ((*(_BYTE*)(a3 + 92) & (*(float*)(a3 + 88) < v62)) != 0) {
                    v62 = *(float*)(a3 + 88);
                  }
                  v63 = v40 - v71;
                  *(_BYTE*)a6 = 1;
                  v64 = (float)(PSEUDO_UNFUSED(v60 * v60)) + (float)(v63 * v63);
                  if (v64 >= 0x1.0000000000000p-23f) {
                    v67 = 0x1.0000000000000p+0f / sqrtf(v64);
                    v66 = v63 * v67;
                    v65 = v60 * v67;
                  }
                  else {
                    v65 = 0x1.0000000000000p+0f;
                    v66 = 0x0.0p+0f;
                  }
                  v68 = v27 + v62;
                  *(float*)(a6 + 4) = v71 + (float)(PSEUDO_UNFUSED(v68 * v66));
                  *(float*)(a6 + 8) = v34 + (float)(PSEUDO_UNFUSED(v68 * v65));
                }
              }
              else {
                v46 = *(float*)(a6 + 4);
                v47 = *(float*)(a6 + 8);
                result = (__int64**)game_e9f200(a3),
                v25 = COERCE_AS(__typeof__(v25),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v32 = COERCE_AS(__typeof__(v32),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v48 = COERCE_AS(__typeof__(v48),
                                PSEUDO_REGISTER(float, "s0", "=w")),
                v61 = COERCE_AS(__typeof__(v61),
                                PSEUDO_REGISTER(float, "s0", "=w"));
                v49 = fmaxf(v48, 0x1.3333340000000p-1f);
                if ((*(_BYTE*)(a3 + 92) & (*(float*)(a3 + 88) < v49)) != 0) {
                  v49 = *(float*)(a3 + 88);
                }
                v50 = v27 + v49;
                if ((float)((float)(PSEUDO_UNFUSED(
                                (float)(LANES128(v70).n128_f32[2] - v47) *
                                (float)(LANES128(v70).n128_f32[2] - v47))) +
                            (float)((float)(LANES128(v70).n128_f32[0] - v46) *
                                    (float)(LANES128(v70).n128_f32[0] - v46))) <
                    (float)(v50 * v50)) {
                  v51 = v47 - LANES128(v70).n128_f32[2];
                  *(_BYTE*)a6 = 1;
                  v52 = v46 - LANES128(v70).n128_f32[0];
                  v53 = (float)(PSEUDO_UNFUSED(v51 * v51)) + (float)(v52 * v52);
                  if (v53 >= 0x1.0000000000000p-23f) {
                    v13 = 0x1.0000000000000p+0f / sqrtf(v53);
                    LANES128(v14).n128_f32[0] = v52 * v13;
                    v15 = v51 * v13;
                  }
                  else {
                    v15 = 0x1.0000000000000p+0f;
                    LANES128(v14).n128_u64[0] = 0;
                  }
                  LANES128(v14).n128_f32[0] = v50 * LANES128(v14).n128_f32[0];
                  LANES128(v14).n128_f32[2] = v50 * v15;
                  v16 = vaddq_f32(v70, v14);
                  *(int32x2_t*)(a6 + 4) = vzip1_s32(
                      COERCE_AS(int32x2_t, LANES128(v16).n128_u64[0]),
                      COERCE_AS(
                          int32x2_t,
                          LANES128_OF(vextq_s8(v16, v16, 8u)).n128_u64[0]));
                }
              }
            }
          }
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18),
              v25 = COERCE_AS(__typeof__(v25),
                              PSEUDO_REGISTER(float, "s0", "=w")),
              v32 = COERCE_AS(__typeof__(v32),
                              PSEUDO_REGISTER(float, "s0", "=w")),
              v48 = COERCE_AS(__typeof__(v48),
                              PSEUDO_REGISTER(float, "s0", "=w")),
              v61 = COERCE_AS(__typeof__(v61),
                              PSEUDO_REGISTER(float, "s0", "=w"));
          result = (__int64**)std___1___shared_weak_count___release_weak(v18),
          v25 = COERCE_AS(__typeof__(v25), PSEUDO_REGISTER(float, "s0", "=w")),
          v32 = COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s0", "=w")),
          v48 = COERCE_AS(__typeof__(v48), PSEUDO_REGISTER(float, "s0", "=w")),
          v61 = COERCE_AS(__typeof__(v61), PSEUDO_REGISTER(float, "s0", "=w"));
        }
      LABEL_8:
        v8 += 4;
      } while (v8 != v9);
    }
  }
  {
    result;
    return;
  }
}

__int64 game_unnamed_1514a00(__int64 result, __int64 a2, __int64 a3)
{
  __int64 v5;
  __int64 v6;
  __int64 v7;

  if (a2 != 0) {
    v5 = result;
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_2252bd8,
                              memory_order_acquire) &
         1) == 0 &&
        __cxa_guard_acquire((__int64)&GameData_2252bd8) != 0) {
      GameData_22528a0 = 0;
      GameData_22528a8 = (__int64)game_1514d20;
      GameData_2252878 = 1;
      GameData_2252858 = 2;
      GameData_2252860 = 0;
      GameData_2252868 = 0;
      GameData_2252870 = 0;
      GameData_2252880 = 0;
      GameData_2252888 = 0;
      GameData_2252890 = 0;
      GameData_22528e0 = 0;
      GameData_22528e8 = (__int64)GameRoutine_15152a0;
      GameData_2252898 = 13;
      GameData_22528b0 = 0;
      GameData_22528b8 = 0;
      GameData_22528c0 = 0;
      GameData_22528c8 = 0;
      GameData_22528d0 = 0;
      GameData_22528d8 = 13;
      GameData_22528f0 = 0;
      GameData_22528f8 = 0;
      GameData_2252900 = 0;
      GameData_2252908 = 0;
      GameData_2252910 = 0;
      GameData_2252918 = 2;
      GameData_2252928 = 0;
      GameData_2252930 = 0;
      GameData_2252920 = 0;
      GameData_2252938 = 2;
      GameData_2252940 = 0;
      GameData_2252948 = 0;
      GameData_2252950 = 0;
      GameData_2252958 = 19;
      GameData_2252980 = 0;
      GameData_2252988 = 0;
      GameData_2252990 = 0;
      GameData_2252998 = 10;
      GameData_2252960 = 0;
      GameData_2252968 = (__int64)game_80a680_ptr_212c6d0[0];
      GameData_2252978 = 500;
      GameData_22529e0 = 0;
      GameData_22529e8 = (__int64)GameRoutine_1515420;
      GameData_22529d8 = 13;
      GameData_2252a18 = 13;
      GameData_2252a58 = 13;
      GameData_2252a98 = 13;
      GameData_22529b8 = 0;
      GameData_22529c0 = 0;
      GameData_22529c8 = 0;
      GameData_22529d0 = 0;
      GameData_22529f0 = 0;
      GameData_22529f8 = 0;
      GameData_2252a00 = 0;
      GameData_2252a08 = 0;
      GameData_2252a10 = 0;
      GameData_2252a30 = 0;
      GameData_2252a38 = 0;
      GameData_2252a40 = 0;
      GameData_2252a48 = 0;
      GameData_2252a50 = 0;
      GameData_2252a60 = 0;
      GameData_2252a70 = 0;
      GameData_2252a78 = 0;
      GameData_2252a80 = 0;
      GameData_2252a88 = 0;
      GameData_2252a90 = 0;
      GameData_2252aa0 = 0;
      GameData_2252ab0 = 0;
      GameData_2252ab8 = 0;
      GameData_2252ac0 = 0;
      GameData_2252ac8 = 0;
      GameData_2252ad0 = 0;
      GameData_2252ad8 = 19;
      GameData_2252ae0 = 0;
      GameData_2252a20 = 0;
      GameData_2252a28 = (__int64)GameRoutine_1515490;
      GameData_2252aa8 = (__int64)GameRoutine_15154c0;
      GameData_2252a68 = (__int64)GameRoutine_15154a0;
      GameData_22529a0 = 0;
      GameData_22529a8 = (__int64)GameData_212c720;
      GameData_2252b58 = 2;
      GameData_2252af8 = 500;
      GameData_2252b00 = 0;
      GameData_2252b08 = 0;
      GameData_2252b10 = 0;
      GameData_2252b18 = 10;
      GameData_2252b20 = 0;
      GameData_2252b28 = (__int64)GameData_212c720;
      GameData_2252b38 = 0;
      GameData_2252b40 = 0;
      GameData_2252b48 = 0;
      GameData_2252b50 = 0;
      GameData_2252b70 = 0;
      GameData_2252b68 = 0;
      GameData_2252b60 = 0;
      GameData_2252b80 = 0;
      GameData_2252b88 = 0;
      GameData_2252b90 = 0;
      GameData_2252b98 = 0;
      GameData_2252bc0 = 0;
      GameData_2252bc8 = 0;
      GameData_2252bd0 = 0;
      GameData_2252ba0 = 0;
      GameData_2252ba8 = 0;
      GameData_2252bb0 = 0;
      GameData_2252bb8 = 0;
      GameData_2252b78 = 3;
      GameData_2252ae8 = (__int64)GameData_212d060[0];
      __cxa_guard_release((__int64)&GameData_2252bd8);
    }
    v6 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        224, 16, 0);
    v7 = GameData_212c608[0];
    *(_QWORD*)(v6 + 96) = 0;
    *(_QWORD*)(v6 + 104) = 0;
    *(_QWORD*)(v6 + 112) = 0;
    *(_QWORD*)(v6 + 120) = 0;
    *(_QWORD*)(v6 + 128) = 0;
    *(_WORD*)(v6 + 136) = 0;
    *(_QWORD*)(v6 + 16) = 0;
    *(_QWORD*)(v6 + 24) = "NULL";
    *(_QWORD*)(v6 + 138) = 0;
    *(_QWORD*)(v6 + 144) = 0;
    *(_QWORD*)(v6 + 32) = 0;
    *(_QWORD*)(v6 + 40) = 0;
    *(_QWORD*)(v6 + 48) = 0;
    *(_QWORD*)(v6 + 56) = 0;
    *(_QWORD*)(v6 + 64) = 0;
    *(_QWORD*)(v6 + 72) = 0;
    *(_QWORD*)(v6 + 80) = 0;
    *(_QWORD*)(v6 + 88) = 0;
    *(_QWORD*)v6 = v7 + 16;
    *(_QWORD*)(v6 + 8) = 0;
    game_ProcInst_Register(v6);
    *(_QWORD*)(v6 + 152) = 0;
    *(_QWORD*)(v6 + 192) = 0;
    *(_QWORD*)(v6 + 208) = a2;
    *(_QWORD*)(v6 + 216) = a3;
    GameData_2252be0 = v6;
    *(_QWORD*)v6 = game_gmap_anonymous_ProcGmapAnimalCmdBtlSeq_vtable;
    return ProcInst_657850(v6, (__int64)&GameData_2252858,
                           (__int64)"ProcGmapAnimalCmdBtlSeq", 1, v5);
  }
  return result;
}

__int64 game_unnamed_15b9050(__int64 result, __int64 a2)
{
  __int64 v3;
  int v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  struct {
    __int64 v12;
    __int64 v13;
  } v12_;
  struct {
    __int64 v14;
    __int64 v15;
  } v14_;

  if (a2 == 0) {
    return result;
  }
  v3 = result;
  if (*(_QWORD*)(a2 + 88) != 0) {
    v4 = *(_DWORD*)(a2 + 112);
    LayoutAccessor_1560070((void*)(&v14_.v14), (__int64*)(result + 200),
                           "L_InfoDetail");
    result = v14_.v15;
    if (v14_.v15 == 0) {
      return result;
    }
    v5 = *(unsigned __int8*)(v3 + 376);
    v6 = *(_QWORD*)(v3 + 360);
    v7 = std___1___shared_weak_count_lock(v14_.v15);
    if (v7 != 0) {
      v8 = v7;
      if (v14_.v14 != 0) {
        game_gameui_15d2c40(v14_.v14, (_WORD*)(a2 + 108), v5, v6, v4, 0);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
        std___1___shared_weak_count___release_weak(v8);
      }
    }
    result = v14_.v15;
    if (v14_.v15 == 0) {
      return result;
    }
    return std___1___shared_weak_count___release_weak(result);
  }
  LayoutAccessor_1560070((void*)(&v12_.v12), (__int64*)(result + 200),
                         "L_InfoDetail");
  result = v12_.v13;
  if (v12_.v13 != 0) {
    v9 = *(unsigned __int8*)(v3 + 376);
    v10 = std___1___shared_weak_count_lock(v12_.v13);
    if (v10 != 0) {
      v11 = v10;
      if (v12_.v12 != 0) {
        game_gameui_15d2c40(v12_.v12, GameData_212c8a8, v9, 0, 0, 0);
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v11 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v11 + 16LL))(v11);
        std___1___shared_weak_count___release_weak(v11);
      }
    }
    result = v12_.v13;
    if (v12_.v13 != 0) {
      return std___1___shared_weak_count___release_weak(result);
    }
  }
  return result;
}

bool game_unnamed_17cd0a0(__int64 a1, char a2)
{

#pragma clang fp contract(off)
  __int64* v3;
  __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 i;
  float v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  _BOOL4 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 (***v26)();
  _QWORD* v27;
  unsigned int v28;
  unsigned int v29;
  __int64 v30;
  char* v31;
  char* v32;
  __int64 v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64 v43[2];
  __int64 v44[2];
  struct {
    _QWORD v45[2];
    char* v46;
  } v45_;
  struct {
    __int64 v47;
    __int64 v48;
    __int64 v49;
  } v47_;
  struct {
    __int64* v50;
    __int64 v51;
  } v50_;

  v3 = *(__int64**)(a1 + 8);
  if (v3 == nullptr ||
      (LayoutAccessor_1560070((void*)(&v50_.v50), v3, "L_Reliance"),
       v50_.v51 == 0)) {
  LABEL_13:
    v50_.v50 = nullptr;
    v50_.v51 = 0;
    goto LABEL_14;
  }
  v5 = std___1___shared_weak_count_lock(v50_.v51);
  if (v5 == 0) {
  LABEL_11:
    if (v50_.v51 != 0) {
      std___1___shared_weak_count___release_weak(v50_.v51);
    }
    goto LABEL_13;
  }
  v6 = v50_.v50;
  v7 = v5;
  if (v50_.v50 == nullptr) {
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      std___1___shared_weak_count___release_weak(v7);
    }
    goto LABEL_11;
  }
  LayoutAccessor_155e830(*(_QWORD*)(a1 + 8), 1);
  v8 = *(__int64**)(a1 + 8);
  v47_.v47 = 0;
  LODWORD(v47_.v48) = 0;
  ui_LayoutAccessor_SetTranslate(v8, (__int64)&v47_.v47);
  v9 = ui_LayoutAccessor_FindPane(*(__int64**)(a1 + 8), (__int64)"N_Root");
  for (i = *(_QWORD*)(v9 + 40); i != v9 + 32; i = *(_QWORD*)(i + 8)) {
    *(_BYTE*)(i + 80) &= ~1u;
  }
  ui_LayoutAccessor_SetPaneVisible((__int64)v6, (__int64)"Icon", 0);
  LayoutAccessor_155e830((__int64)v6, 1);
  v47_.v47 = 0;
  LODWORD(v47_.v48) = 0;
  v11 = ui_LayoutAccessor_SetTranslate(v6, (__int64)&v47_.v47);
  if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64, float))(*(_QWORD*)v7 + 16LL))(v7, v11);
    std___1___shared_weak_count___release_weak(v7);
  }
LABEL_14:
  if (v50_.v51 != 0) {
    v12 = std___1___shared_weak_count_lock(v50_.v51);
    if (v12 != 0) {
      v13 = v50_.v50;
      v14 = v12;
      v15 = v50_.v50 != nullptr;
      if (v50_.v50 != nullptr) {
        v16 = ui_LayoutAccessor_FindPane(v50_.v50, (__int64)"Face00");
        if (v16 != 0) {
          v16 =
              __dynamic_cast(v16, GameData_212d670[0], GameData_212d678[0], 0);
        }
        GameRoutine_1840a20(v16, 0, *(__int64**)(a1 + 48), 6u, 1);
        v17 = ui_LayoutAccessor_FindPane(v13, (__int64)"Face01");
        if (v17 != 0) {
          v17 =
              __dynamic_cast(v17, GameData_212d670[0], GameData_212d678[0], 0);
        }
        GameRoutine_1840a20(v17, 0, *(__int64**)(a1 + 56), 6u, 1);
        if (*(_BYTE*)(a1 + 101) == 1) {
          LayoutAccessor_1562680((__int64)v13, "Change_CmdBtl",
                                 0x1.0000000000000p+0f);
          goto LABEL_55;
        }
        LayoutAccessor_1562680((__int64)v13, "Change_Common",
                               0x1.0000000000000p+0f);
        LayoutAccessor_1560070((void*)(&v47_.v47), v13, "L_Level");
        if (v47_.v48 == 0) {
          goto LABEL_55;
        }
        v20 = std___1___shared_weak_count_lock(v47_.v48);
        if (v20 != 0) {
          v21 = v47_.v47;
        }
        else {
          v21 = 0;
        }
        if (v47_.v48 != 0) {
          std___1___shared_weak_count___release_weak(v47_.v48);
        }
        if (v21 == 0) {
        LABEL_52:
          if (v20 == 0) {
            goto LABEL_55;
          }
          goto LABEL_53;
        }
        v22 = *(_QWORD*)(a1 + 48);
        v47_.v47 = 0;
        v47_.v48 = v22;
        if (v22 != 0) {
          v23 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v22 + 24) + 1784LL) + 272LL);
        }
        else {
          v23 = 0;
        }
        v24 = *(_QWORD*)(a1 + 56);
        v47_.v49 = v23;
        v45_.v45[0] = 0;
        v45_.v45[1] = v24;
        if (v24 != 0) {
          v25 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v24 + 24) + 1784LL) + 272LL);
          v45_.v46 = (const char*)v25;
          v26 = GameData_212dae8;
          if (v23 == 0 || v25 == 0) {
          LABEL_44:
            if (*((_BYTE*)v26 + 10) != 0) {
              v44[0] = v21;
              v44[1] = v20;
              if (v20 != 0) {
                atomic_fetch_add_explicit((atomic_ullong* volatile)(v20 + 16),
                                          1u, memory_order_relaxed);
              }
              v43[0] = (__int64)v13;
              v43[1] = v14;
              atomic_fetch_add_explicit((atomic_ullong* volatile)(v14 + 16), 1u,
                                        memory_order_relaxed);
              if ((a2 & 1) != 0) {
                v29 = -*(_DWORD*)(a1 + 96);
              }
              else {
                v29 = *(_DWORD*)(a1 + 96);
              }
              RelianceExpChange_174ea70(a1 + 264, v44, v43, *(_QWORD*)(a1 + 48),
                                        *(_QWORD*)(a1 + 56), v29);
              std___1___shared_weak_count___release_weak(v14);
              if (v20 != 0) {
                std___1___shared_weak_count___release_weak(v20);
              LABEL_53:
                if (atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
                  (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
                  std___1___shared_weak_count___release_weak(v20);
                }
              }
            LABEL_55:
              LOWORD(v45_.v45[0]) = 0;
              if ((a2 & 1) != 0) {
                BYTE5(v47_.v47) = 0;
                LOBYTE(v47_.v47) = 8;
                *(_DWORD*)((char*)&v47_.v47 + 1) = 1853321028;
                GameRoutine_60a020((__int64)v45_.v45,
                                   "MID_Sys_InfoTelop_ReliancePt_Down");
                v30 = 2;
              }
              else {
                BYTE3(v47_.v47) = 0;
                LOBYTE(v47_.v47) = 4;
                *(_WORD*)((char*)&v47_.v47 + 1) = 28757;
                if (*(_BYTE*)(a1 + 100) != 0) {
                  v31 = "MID_Sys_InfoTelop_ReliancePt_Up_Big";
                }
                else {
                  v31 = "MID_Sys_InfoTelop_ReliancePt_Up";
                }
                GameRoutine_60a020((__int64)v45_.v45, v31);
                v30 = *(unsigned __int8*)(a1 + 100) ^ 1LL;
              }
              LayoutAccessor_1562680((__int64)v13, (const char*)&v47_.v47 + 1,
                                     0x1.0000000000000p+0f);
              if ((v45_.v45[0] & 1) != 0) {
                v32 = v45_.v46;
              }
              else {
                v32 = (char*)v45_.v45 + 1;
              }
              LayoutAccessor_1562060((__int64)v13, (__int64)"T_Txt", v32);
              v33 = ui_LayoutAccessor_FindPane(v13, (__int64)"Icon");
              if (v33 != 0) {
                v34 = __dynamic_cast(v33, GameData_212d670[0],
                                     GameData_212d678[0], 0);
                if (v34 != 0) {
                  Manager_136a920(ui_Manager_instance_ + 1264, v34, 0, 7u,
                                  GameData_20d9138[v30]);
                }
              }
              v35 = ui_LayoutAccessor_FindPane(v13, (__int64)"Icon");
              v36 = __dynamic_cast(v35, GameData_212d670[0],
                                   GameData_212d678[0], 0);
              *(_BYTE*)(v36 + 88) |= 1u;
              if ((v45_.v45[0] & 1) != 0 && v45_.v46 != nullptr) {
                v37 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v37 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v37,
                    (__int64)v45_.v46);
              }
              if ((v47_.v47 & 1) != 0 && v47_.v49 != 0) {
                v38 = 128;
                if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                               200LL) == 0) {
                  v38 = 56;
                }
                nn_mem_StandardAllocator_Free(
                    *(_QWORD*)fw_memory_g_heap_manager_ptr + v38, v47_.v49);
              }
              v39 = ui_LayoutAccessor_FindAlignment(v13, (__int64)"A_Reliance");
              if (v39 != 0) {
                Alignment_56b600(v39);
              }
              v40 = v13[1];
              if (v40 != 0) {
                v41 = std___1___shared_weak_count_lock(v40);
                if (v41 != 0) {
                  v42 = v41;
                  if (*v13 != 0) {
                    ControlCreator_13633c0(*v13);
                  }
                  if (atomic_fetch_add((atomic_ullong* volatile)(v42 + 8),
                                       0xFFFFFFFFFFFFFFFFLL) == 0) {
                    (*(void (**)(__int64))(*(_QWORD*)v42 + 16LL))(v42);
                    std___1___shared_weak_count___release_weak(v42);
                  }
                }
              }
              if (atomic_fetch_add((atomic_ullong* volatile)(v14 + 8),
                                   0xFFFFFFFFFFFFFFFFLL) != 0) {
                v15 = true;
                v18 = v50_.v51;
                if (v50_.v51 == 0) {
                  return v15;
                }
                goto LABEL_26;
              }
              goto LABEL_88;
            }
            goto LABEL_52;
          }
          v27 = *(_QWORD**)(game_GameModeData_instance_ + 128);
          v28 = GameReliance_8e17a0(v27, (__int64)&v47_.v47, (__int64)v45_.v45);
          if ((v28 & 0x80000000) == 0) {
            v26 = (__int64 (***)(void))(v27[1] + 56LL * v28);
            goto LABEL_44;
          }
        }
        v26 = GameData_212dae8;
        goto LABEL_44;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
      LABEL_88:
        (*(void (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
        std___1___shared_weak_count___release_weak(v14);
        v18 = v50_.v51;
        if (v50_.v51 == 0) {
          return v15;
        }
        goto LABEL_26;
      }
    }
    v15 = false;
    v18 = v50_.v51;
    if (v50_.v51 != 0) {
    LABEL_26:
      std___1___shared_weak_count___release_weak(v18);
    }
  }
  else {
    return false;
  }
  return v15;
}

void game_unnamed_17e6ef0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  unsigned __int64 v12;
  char* v13;
  __int64 v14;
  struct {
    unsigned __int8 v15;
    _BYTE v16[15];
    char* v17;
    unsigned int v18;
    char gap36_[4];
    char v19;
    char v20;
    char gap42_[2];
    int v21;
    unsigned int v22;
    char gap52_[4];
    __int64 v23;
  } v15_;

  if (snd_g_findLanguage != nullptr) {
    v7 = snd_g_findLanguage(a2);
  }
  else {
    v7 = 0;
  }
  (*(__attribute__((swiftcall)) void (**)(
      PSEUDO_X8, unsigned __int64))&snd_g_getLanguageInfo)(
      (void*)(char*)&v15_.v15, v7);
  v8 = *(_QWORD*)(a3 + 8);
  v9 = *(_QWORD*)(a3 + 16);
  v10 = *(_QWORD*)(a4 + 8);
  v11 = *(_QWORD*)(a4 + 16);
  if (v15_.v19 == 1) {
    if ((unsigned int)nn_os_CreateThread_1a0a7e0(a1 + 16, v8, v9, v10, v11,
                                                 v15_.v18, v15_.v21) != 0) {
      goto LABEL_6;
    }
  }
  else if ((unsigned int)nn_os_CreateThread_1a0b1a0(a1 + 16, v8, v9, v10, v11,
                                                    v15_.v18) != 0) {
  LABEL_6:
    if ((v15_.v15 & 1) == 0) {
      return;
    }
    goto LABEL_20;
  }
  if (v15_.v20 == 1) {
    nn_os_SetThreadCoreMask(a1 + 16, v15_.v22, v15_.v23);
  }
  if ((v15_.v15 & 1) != 0) {
    v12 = *(_QWORD*)&v15_.v16[7];
  }
  else {
    v12 = (unsigned __int64)v15_.v15 >> 1;
  }
  if (v12 != 0) {
    if ((v15_.v15 & 1) != 0) {
      v13 = v15_.v17;
    }
    else {
      v13 = v15_.v16;
    }
    nn_os_SetThreadName(a1 + 16, v13);
  }
  *(_QWORD*)(a1 + 8) = v7;
  GameRoutine_1944880(*(_QWORD*)GameData_21323d8[0], a1);
  if ((v15_.v15 & 1) != 0) {
  LABEL_20:
    if (v15_.v17 != nullptr) {
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, (__int64)v15_.v17);
    }
  }
}

unsigned __int64 game_unnamed_18d7a10(__int64 a1, __int64 a2, int a3)
{
  __int64 v3;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  int v15;
  unsigned __int64 v16;
  char v17;
  unsigned __int64 v18;
  char v20[768];
  struct {
    _QWORD v21[2];
    __int64 v22;
  } v21_;
  struct {
    __int64* v23[2];
    _QWORD* v24;
    __int64 v25;
  } v23_;
  struct {
    char v26[8];
    char v27;
  } v26_;
  struct {
    _QWORD v28[2];
    int v29;
    char gap876_[4];
    __int64 v30;
    __int64 v31;
  } v28_;
  struct {
    _QWORD v32[2];
    __int64 v33;
    void(__attribute__((noreturn)) * v34)();
    _QWORD* v35;
    char* v36;
  } v32_;
  _QWORD v37[2];
  __int64 v38;
  unsigned __int64 v39;

  v3 = a2 + 256;
  v6 = GameRoutine_1a09c70((const char*)(a2 + 256));
  v7 = GameRoutine_1a09c60(v3, 58, v6);
  v8 = v7 - v3;
  if (v7 == 0) {
    v8 = -1;
  }
  if (v8 == -1) {
    v9 = 0;
  }
  else {
    v9 = v8 + 2;
  }
  v10 = v3 + v9;
  v11 = v6 - v9;
  if (a3 == 2) {
    v12 = a1;
    v38 = v10;
    v39 = v11;
  LABEL_12:
    v13 = Registration_18d7920(v12, v38, v39);
    v14 = v13 & 0xFFFFFFFF00000000LL;
    v15 = v13;
    return (unsigned __int8)v13 | v14 | v15 & 0xFFFFFF00;
  }
  if (a3 == 1) {
    v21_.v21[0] = v10;
    v21_.v21[1] = v11;
    v21_.v22 = 13;
    v28_.v29 = 0;
    v26_.v26[0] = 0;
    v32_.v32[0] = v20;
    v32_.v32[1] = -1;
    v32_.v33 = 0;
    v32_.v34 = fs_638220;
    v26_.v27 = 0;
    v32_.v35 = v37;
    v32_.v36 = v20;
    v37[0] = 767;
    v37[1] = 0;
    v28_.v28[0] = "{}.zst";
    v28_.v28[1] = v28_.v28[0] + 6;
    v28_.v30 = 0;
    v28_.v31 = 1;
    v23_.v24 = v21_.v21;
    v23_.v25 = 13;
    v23_.v23[0] = v32_.v32;
    v23_.v23[1] = (_QWORD*)1;
    GameRoutine_6380e0((__int64)v28_.v28, v23_.v23);
    if (v26_.v27 == 1) {
      std___1_locale_Destroy_locale((__int64)v26_.v26);
    }
    v32_.v36[v32_.v33] = 0;
    v39 = GameRoutine_1a09c70(v20);
    v38 = (__int64)v20;
    v12 = a1;
    goto LABEL_12;
  }
  v21_.v21[0] = v10;
  v21_.v21[1] = v11;
  v21_.v22 = 13;
  v28_.v29 = 0;
  v26_.v26[0] = 0;
  v32_.v32[0] = v20;
  v32_.v32[1] = -1;
  v32_.v33 = 0;
  v32_.v34 = fs_638220;
  v26_.v27 = 0;
  v32_.v35 = v37;
  v32_.v36 = v20;
  v37[0] = 767;
  v37[1] = 0;
  v28_.v28[0] = "{}.zst";
  v28_.v28[1] = v28_.v28[0] + 6;
  v28_.v30 = 0;
  v28_.v31 = 1;
  v23_.v24 = v21_.v21;
  v23_.v25 = 13;
  v23_.v23[0] = v32_.v32;
  v23_.v23[1] = (_QWORD*)1;
  GameRoutine_6380e0((__int64)v28_.v28, v23_.v23);
  if (v26_.v27 == 1) {
    std___1_locale_Destroy_locale((__int64)v26_.v26);
  }
  v32_.v36[v32_.v33] = 0;
  v39 = GameRoutine_1a09c70(v20);
  v16 = Registration_18d7920(a1, (__int64)v20, v39);
  v17 = v16;
  v18 = v16 & 0xFFFFFFFF00000000LL;
  v13 = Registration_18d7920(a1, v10, v11);
  v14 = v13 & 0xFFFFFFFF00000000LL;
  v15 = 0;
  if ((v13 & 1) == 0) {
    v14 = 0;
  }
  if ((v17 & 1) != 0) {
    LOBYTE(v13) = 1;
  }
  else {
    LOBYTE(v13) = v13 & 1;
  }
  if ((v17 & 1) != 0) {
    v14 = v18;
  }
  return (unsigned __int8)v13 | v14 | v15 & 0xFFFFFF00;
}

#pragma GCC visibility pop
