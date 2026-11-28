#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

_QWORD* GameRoutine_17db4d0(__int64*, _QWORD*);
__attribute__((swiftcall)) void spine_cpp_src_spine_53bd0(PSEUDO_X8, int*);
__int64 GameRoutine_1b0(unsigned __int64);
__int64 GameRoutine_20(void);
__int64 GameRoutine_2b0(__int64, __int64, __int64);
__int64 GameRoutine_55b720(__int64);
__int64 PxGetBroadcastAllocator(_BYTE*);
__int64 __nnmusl_init_dso(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                          _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                          _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                          _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 memcpy(__int64, __int64, unsigned __int64);
__int64 nn_oe_GetCurrentGraphicsScale(void);
__int64 nn_oe_GetOperationMode(void);
__int64 nn_oe_GetPerformanceMode(void);
__int64 nn_ro_ProtectRelro(__int64, __int64, __int64, __int64, __int64);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
extern _UNKNOWN* GameData_1f50948;
extern _UNKNOWN* GameData_212c188;
extern _UNKNOWN* GameData_212c190;
extern _UNKNOWN GameData_212bd48;
extern _UNKNOWN GameData_212bd49;
extern _UNKNOWN GameData_2137fe8;
extern _UNKNOWN GameData_2177008;
extern __int128 GameData_1a82940;
extern __int128 GameData_1a82dd0;
extern __int128 GameData_1a83090;
extern __int128 GameData_1a83510;
extern __int128 GameData_1a83610;
extern __int128 GameData_1a837f0;
extern __int64 (**GameData_1a652b0)();
extern __int64 (*GameData_1f50000[])();
extern __int64 (*GameData_1fd04a0[])();
extern __int64 (*GameData_2138000[])();
extern __int64 (*base_time_Step_vtable[])();
extern __int64 (*eft_Emitter_vtable)();
extern __int64* GameData_1a0d068;
extern __int64 GameData_21fdf18[];
extern __int64 GameData_220b680;
extern __int64 GameData_2265a18;
extern __int64 GameData_2265a20;
extern __int64 GameData_2265a28;
extern __int64 GameData_2265a30;
extern __int64 GameData_2265a38;
extern __int64 GameData_2265a40;
extern __int64 GameData_2265a48;
extern __int64 GameData_2265a50;
extern __int64 GameData_2265a58;
extern __int64 GameData_2265a60;
extern __int64 GameData_2265a70;
extern __int64 GameData_2265a78;
extern __int64 as_g_base_frame_counter;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_g_frame_clock;
extern __int64 game_script_hub_g_frame_counter_ptr[3];
extern __int64 game_sound_g_game_sound;
extern char GameData_1a9f09e;
extern char GameData_2266114;
extern char GameData_226b000;
extern int GameData_1a09b2c;
extern int GameData_2140000;
extern int GameData_21664d4;
extern int GameData_21664d8;
extern int GameData_21664dc;
extern int GameData_21664e0;
extern int GameData_21759e8;
extern int GameData_2265a68;
extern int GameData_2266110;
extern int GameData_2266118;
void __attribute__((noreturn)) GameRoutine_1918370();
void __attribute__((noreturn)) GameRoutine_60a210();
void __attribute__((noreturn)) GameRoutine_65c760();
void nn_detail_UnexpectedDefaultImpl();
void nn_mem_StandardAllocator_Free(__int64, __int64);
__int64 game_40();
__int64 game_55b770(__int64* a1);
__int64 game_5c52f0(__int64 result);
__int64 game_bc9630(__int64 a1, int a2, _QWORD* a3, __int64 a4, __int64 a5,
                    int a6);
float32x4_t game_bcfba0(float32x4_t* a1);
__int64 game_17d2720();
__int64 game_17d4c00(unsigned int a1);
__int64 game_17e3f30();
void game_1917b30(_QWORD* a1, __int64 a2);
void game_1917d70(_QWORD* a1, __int64 a2);
extern _UNKNOWN* GameData_212c2f0;
extern __int128 GameData_1a83210;
extern __int128 GameData_1a83520;
void game_420();
long double game_bceb90(__int64 a1);
extern __int64 (*GameData_212d888)();
extern __int64 GameData_2265a08;
__int64 GameRoutine_9b8480();

__int64 game_40()
{
  __int64 result;
  __int64 (**v1)();

  if (GameData_2140000 != 0 ||
      (result = __nnmusl_init_dso(
           ((_UNKNOWN*)0x0LL), &GameData_1a09b2c, &GameData_212bd48,
           &GameData_212bd48, (char*)((_UNKNOWN*)0x0LL) + 1, 34782537, 34782536,
           34782536, (char*)((_UNKNOWN*)0x0LL) + 1, &GameData_212bd49,
           &GameData_2137fe8, 34839056, &GameData_1a0d068, 27677360, 0,
           ((_UNKNOWN*)0x0LL), &GameData_1a652b0, 27697376, ((_UNKNOWN*)0x0LL),
           ((_UNKNOWN*)0x0LL), &GameData_212bd48),
       GameData_2140000 = result, (_DWORD)result != 1)) {
    GameRoutine_20();
    result = nn_ro_ProtectRelro(32833536, (__int64)GameData_2138000, 34865152,
                                (__int64)&GameData_2177008, 27316312);
    if (GameData_1f50000 < (__int64 (**)(void))&GameData_1f50948) {
      v1 = GameData_1f50000;
      do {
        result = GameRoutine_1b0((unsigned __int64)v1++);
      } while (v1 < (__int64 (**)(void))&GameData_1f50948);
    }
  }
  return result;
}

void game_420() { ; }

__int64 game_55b770(__int64* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  const char* v5;
  __int64 v6;
  __int64 result;
  _BYTE v8[4];

  v2 = PxGetBroadcastAllocator(nullptr);
  v3 = (*(__int64 (**)(__int64, __int64, char*, const char*, __int64))(
      *(_QWORD*)v2 + 16LL))(
      v2, 16, &GameData_1a9f09e,
      "/Inside/Lib/PhysX/O/physx/source/foundation/switch/FdSwitchMutex.cpp",
      106);
  *a1 = v3;
  v4 = PxGetBroadcastAllocator(v8);
  if (v8[0] != 0) {
    v5 = "static const char "
         "*physx::PxReflectionAllocator<physx::PxMutexImpl>::getName(bool) [T "
         "= physx::PxMutexImpl]";
  }
  else {
    v5 = "<allocation names disabled>";
  }
  v6 = (*(__int64 (**)(__int64, __int64, const char*, const char*, __int64))(
      *(_QWORD*)v4 + 16LL))(
      v4, 32, v5,
      "/Inside/Lib/PhysX/O/physx/compiler/vc17ounce64/sdk_source_bin/../../../"
      "include\\foundation/PxMutex.h",
      112);
  *(_QWORD*)v3 = v6;
  result = GameRoutine_55b720(v6);
  *(_DWORD*)(v3 + 8) = 0;
  return result;
}

__int64 game_5c52f0(__int64 result)
{
  unsigned int v1;
  unsigned int v2;
  unsigned int v3;

  v1 = GameData_21664d4 ^ (GameData_21664d4 << 11);
  GameData_21664d4 = GameData_21664d8;
  GameData_21664d8 = GameData_21664dc;
  GameData_21664dc = GameData_21664e0;
  GameData_21664e0 ^= (v1 >> 8) ^ ((unsigned int)GameData_21664e0 >> 19) ^ v1;
  *(_WORD*)result = GameData_21664e0;
  v2 = GameData_21664d4 ^ (GameData_21664d4 << 11);
  GameData_21664d4 = GameData_21664d8;
  GameData_21664d8 = GameData_21664dc;
  GameData_21664dc = GameData_21664e0;
  GameData_21664e0 ^= (v2 >> 8) ^ ((unsigned int)GameData_21664e0 >> 19) ^ v2;
  *(_WORD*)(result + 2) = GameData_21664e0;
  v3 = GameData_21664d4 ^ (GameData_21664d4 << 11);
  GameData_21664d4 = GameData_21664d8;
  GameData_21664d8 = GameData_21664dc;
  GameData_21664dc = GameData_21664e0;
  GameData_21664e0 ^= (v3 >> 8) ^ ((unsigned int)GameData_21664e0 >> 19) ^ v3;
  *(_DWORD*)(result + 4) = GameData_21664e0;
  return result;
}

__int64 game_bc9630(__int64 a1, int a2, _QWORD* a3, __int64 a4, __int64 a5,
                    int a6)
{
  __int64 v7;
  __int128 v8;
  int v9;
  int v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 result;
  struct {
    __int64 v15;
    __int64 v16;
  } v15_;

  *(_QWORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 24) = 0;
  *(_QWORD*)(a1 + 48) = 0;
  *(_QWORD*)(a1 + 56) = 0;
  *(_WORD*)(a1 + 128) = 1;
  *(_QWORD*)(a1 + 152) = 0;
  *(_QWORD*)(a1 + 136) = a1 + 136;
  *(_QWORD*)(a1 + 144) = a1 + 136;
  *(_QWORD*)a1 = &eft_Emitter_vtable;
  *(_QWORD*)(a1 + 8) = 0;
  *(_OWORD*)(a1 + 32) = GameData_1a837f0;
  *(_QWORD*)(a1 + 160) = *a3;
  v7 = a3[1];
  *(_QWORD*)(a1 + 168) = v7;
  if (v7 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v7 + 16), 1u,
                              memory_order_relaxed);
  }
  *(_QWORD*)&v8 = 0x3F8000003F800000LL;
  *((_QWORD*)&v8 + 1) = 0x3F8000003F800000LL;
  *(_DWORD*)(a1 + 176) = a2;
  *(_BYTE*)(a1 + 183) = 0;
  *(_QWORD*)(a1 + 192) = a4;
  *(_QWORD*)(a1 + 224) = 0;
  *(_QWORD*)(a1 + 232) = 0;
  *(_WORD*)(a1 + 180) = 256;
  *(_WORD*)(a1 + 184) = -1;
  *(_OWORD*)(a1 + 208) = v8;
  *(_DWORD*)(a1 + 240) = *(_DWORD*)(a5 + 288);
  v9 = *(_DWORD*)(a5 + 16);
  *(_DWORD*)(a1 + 340) = -1;
  *(_BYTE*)(a1 + 288) = 0;
  *(_BYTE*)(a1 + 320) = 0;
  *(_QWORD*)(a1 + 256) = 0;
  *(_QWORD*)(a1 + 264) = 0;
  *(_WORD*)(a1 + 272) = 0;
  *(_WORD*)(a1 + 336) = 1;
  *(_BYTE*)(a1 + 338) = 0;
  *(_BYTE*)(a1 + 344) = 0;
  *(_QWORD*)(a1 + 352) = 0;
  *(_QWORD*)(a1 + 360) = 0;
  *(_QWORD*)(a1 + 368) = 0;
  *(_DWORD*)(a1 + 376) = 0;
  *(_QWORD*)(a1 + 384) = 0;
  *(_QWORD*)(a1 + 392) = 0;
  *(_QWORD*)(a1 + 400) = 0;
  *(_QWORD*)(a1 + 408) = 0;
  *(_DWORD*)(a1 + 420) = a6;
  *(_BYTE*)(a1 + 424) = 1;
  *(_DWORD*)(a1 + 416) = 1065353216;
  *(_DWORD*)(a1 + 244) = v9;
  v10 = *(char*)(a5 + 249);
  *(_BYTE*)(a1 + 432) = 0;
  *(_OWORD*)(a1 + 448) = GameData_1a837f0;
  *(_WORD*)(a1 + 464) = 256;
  *(_DWORD*)(a1 + 428) = v10;
  *(_QWORD*)(a1 + 436) = 0;
  *(_DWORD*)(a1 + 443) = 0;
  v11 = *(_QWORD*)game_script_hub_g_frame_counter_ptr[0] + 88LL;
  v12 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 56, 16, 0);
  *(_DWORD*)(v12 + 32) = 0;
  *(_QWORD*)(v12 + 48) = v11;
  *(_QWORD*)v12 = GameData_1fd04a0;
  *(_QWORD*)(v12 + 8) = 0;
  *(_QWORD*)(v12 + 24) = base_time_Step_vtable;
  *(_QWORD*)(v12 + 36) = 0x3F8000003F800000LL;
  *(_QWORD*)(a1 + 224) = v12 + 24;
  *(_QWORD*)(a1 + 232) = v12;
  v15_.v15 = v12 + 24;
  v15_.v16 = v12;
  *(_QWORD*)(v12 + 16) = 0;
  v13 = as_g_base_frame_counter;
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 16), 1u,
                            memory_order_relaxed);
  GameRoutine_17db4d0((__int64*)(v13 + 224), &v15_.v15);
  result = v15_.v16;
  if (v15_.v16 != 0) {
    return std___1___shared_weak_count___release_weak(v15_.v16);
  }
  return result;
}

long double game_bceb90(__int64 a1)
{
  float32x4_t v1;
  float32x4_t v2;
  float32x4_t v3;
  float32x4_t v4;
  int8x16_t v5;
  int8x16_t v6;
  float32x4_t v7;
  float32x4_t v8;
  float32x4_t v9;
  int8x16_t v10;
  int8x16_t v11;
  float32x4_t v12;
  float32x4_t v13;
  int8x16_t v14;
  int8x16_t v15;
  int8x16_t v16;
  float32x4_t v17;
  int8x16_t v18;
  int8x16_t v19;
  unsigned __int64 v20;
  float32x4_t v21;
  unsigned __int64 v22;
  __int64 v23;
  float32x4_t v24;
  int32x4_t v25;
  int8x16_t v26;
  int8x16_t v27;
  int8x16_t v28;
  float32x4_t v29;
  int8x16_t v30;
  float32x4_t v31;
  float32x4_t v32;
  float32x4_t v33;
  int8x16_t v34;
  float32x4_t v35;
  float32x4_t v36;
  int8x16_t v37;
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
  bool v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  long double result;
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
  float v89;
  float v90;
  bool v91;
  float v92;
  float v93;
  float v94;
  float v95;
  float v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float v103;
  float v104;
  float v105;
  float v106;
  float v107;
  float v108;
  float v109;
  float v110;
  float v111;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  float v118;
  float v119;
  float v120;
  float v121;
  float v122;
  float v123;
  float v124;
  float v125;
  float v126;
  float v127;
  float v128;
  float v129;
  float v130;
  float v131;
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
  float v144;
  float v145;
  float v146;
  float v147;
  float v148;
  float v149;
  float v150;
  float v151;
  float v152;
  unsigned int v153;
  float v154;
  float v155;
  float v156;
  float v157;
  float v158;
  float v159;
  float v160;
  float v161;
  float v162;
  float v163;
  float v164;
  float v165;
  float v166;
  float v167;
  float v168;
  float v169;
  float v170;
  float v171;
  int8x16x2_t v172;

  if (*(_BYTE*)(a1 + 129) != 1) {
    return *(long double*)(a1 + 48);
  }
  v1 = *(float32x4_t*)(a1 + 64);
  v2 = *(float32x4_t*)(a1 + 80);
  v3 = *(float32x4_t*)(a1 + 96);
  v5 = vmulq_f32(v1, v1);
  v4 = vextq_s8(v5, v5, 8u);
  LANES128(v5).n128_u64[0] =
      LANES64_OF(vadd_f32(COERCE_AS(float32x2_t, LANES128(v4).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v5).n128_u64[0])))
          .n64_u64[0];
  LANES128(v4).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v5).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v5).n128_u64[0])))
          .n64_u64[0];
  PSEUDO_LOW_LANE128(v5, n128_u64, 0);
  v6 = vceqq_f32(v4, v5);
  LANES128(v4).n128_u64[1] = LANES128(v4).n128_u64[0];
  v7 = vrsqrteq_f32(v4);
  v8 = vmulq_f32(v7, vrsqrtsq_f32(v7, vmulq_f32(v4, v7)));
  v9 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(int32x2_t, LANES128_OF(vmvnq_s8(v6)).n128_u64[0]), 0),
      vbicq_s8(
          vmulq_f32(v1, vmulq_f32(v8, vrsqrtsq_f32(v8, vmulq_f32(v4, v8)))),
          vceqzq_f32(v4)),
      COERCE_AS(int8x16_t, GameData_1a82dd0));
  v10 = vmulq_f32(v2, v2);
  LANES128(v10).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v10, v10, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0])))
          .n64_u64[0];
  LANES128(v10).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v10).n128_u64[0])))
          .n64_u64[0];
  v11 = vceqq_f32(v10, v5);
  LANES128(v10).n128_u64[1] = LANES128(v10).n128_u64[0];
  v12 = vrsqrteq_f32(v10);
  v13 = vmulq_f32(v12, vrsqrtsq_f32(v12, vmulq_f32(v10, v12)));
  v14 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(int32x2_t, LANES128_OF(vmvnq_s8(v11)).n128_u64[0]), 0),
      vbicq_s8(
          vmulq_f32(v2, vmulq_f32(v13, vrsqrtsq_f32(v13, vmulq_f32(v10, v13)))),
          vceqzq_f32(v10)),
      COERCE_AS(int8x16_t, GameData_1a83610));
  v15 = vmulq_f32(v3, v3);
  LANES128(v15).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v15, v15, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v15).n128_u64[0])))
          .n64_u64[0];
  LANES128(v15).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v15).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v15).n128_u64[0])))
          .n64_u64[0];
  v16 = vceqq_f32(v15, v5);
  LANES128(v15).n128_u64[1] = LANES128(v15).n128_u64[0];
  v17 = vrsqrteq_f32(v15);
  v18 = vmulq_f32(v17, vrsqrtsq_f32(v17, vmulq_f32(v15, v17)));
  v19 = vbslq_s8(
      vdupq_lane_s32(
          COERCE_AS(int32x2_t, LANES128_OF(vmvnq_s8(v16)).n128_u64[0]), 0),
      vbicq_s8(
          vmulq_f32(v3, vmulq_f32(v18, vrsqrtsq_f32(v18, vmulq_f32(v15, v18)))),
          vceqzq_f32(v15)),
      COERCE_AS(int8x16_t, GameData_1a83090));
  LANES128(v16).n128_u64[0] = 0xBF800000BF800000LL;
  LANES128(v16).n128_u64[1] = 0xBF800000BF800000LL;
  v20 = LANES128(v19).n128_u32[1];
  v21 = vmlaq_lane_f32(vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a83520),
                                   LANES128(v9).n128_f32[0]),
                       vnegq_f64(v16),
                       COERCE_AS(float32x2_t, LANES128(v14).n128_u64[0]), 1);
  v22 = LANES128(v9).n128_u32[1] |
        ((unsigned __int64)LANES128(v19).n128_u32[0] << 32);
  v23 = LANES128(v9).n128_u32[2];
  LANES128(v9).n128_u64[0] = 0x3F8000003F800000LL;
  LANES128(v9).n128_u64[1] = 0x3F8000003F800000LL;
  v24 = vmlaq_laneq_f32(v21, COERCE_AS(float32x4_t, GameData_1a83210), v19, 2);
  LANES128(v19).n128_u64[0] = v22;
  v25 = vaddq_f32(v24, v9);
  LANES128(v14).n128_u64[0] =
      LANES128(v14).n128_u32[0] | (unsigned __int64)(v23 << 32);
  LANES128(v19).n128_u64[1] = LANES128(v14).n128_u32[2];
  LANES128(v14).n128_u64[1] = v20;
  v172.val[0] = vaddq_f32(v14, v19);
  v172.val[1] = vsubq_f32(v19, v14);
  LANES128(v19).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0x302010003020100LL)))
          .n64_u64[0];
  *(int8x8_t*)&LANES128(v18).n128_i8[8] =
      vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0x1B1A191807060504LL));
  LANES128(v18).n128_u64[0] =
      __PAIR64__(LANES128(v19).n128_u32[1], LANES128(v25).n128_u32[0]);
  *(int8x8_t*)&LANES128(v19).n128_i8[8] =
      vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0x171615140B0A0908LL));
  LANES128(v14).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0xB0A090807060504LL)))
          .n64_u64[0];
  LANES128(v19).n128_u32[1] = LANES128(v25).n128_u32[1];
  LANES128(v14).n128_u32[3] =
      LANES64_OF(vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0x1312111003020100LL)))
          .n64_u32[1];
  LANES128(v26).n128_u64[0] =
      LANES64_OF(vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0x171615141B1A1918LL)))
          .n64_u64[0];
  LANES128(v14).n128_u32[2] = LANES128(v25).n128_u32[2];
  LANES128(v172.val[0]).n128_u32[0] =
      LANES64_OF(vqtbl2_s8(v172, COERCE_AS(int8x8_t, 0x302010013121110LL)))
          .n64_u32[0];
  v172.val[1] =
      vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v25).n128_u64[0]), 1);
  v27 = vdupq_laneq_s32(v25, 2);
  LANES128(v26).n128_u64[1] =
      __PAIR64__(LANES128(v25).n128_u32[3], LANES128(v172.val[0]).n128_u32[0]);
  v172.val[0] =
      vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v25).n128_u64[0]), 0);
  v28 = vcgeq_f32(v172.val[1], v172.val[0]);
  v172.val[0] = vbslq_s8(v28, v172.val[1], v172.val[0]);
  v172.val[1] = vcgeq_f32(v27, v172.val[0]);
  v29 = vbslq_s8(vcgeq_f32(vdupq_laneq_s32(v25, 3),
                           vbslq_s8(v172.val[1], v27, v172.val[0])),
                 v26, vbslq_s8(v172.val[1], v14, vbslq_s8(v28, v19, v18)));
  v30 = vmulq_f32(v29, v29);
  LANES128(v30).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v30, v30, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v30).n128_u64[0])))
          .n64_u64[0];
  LANES128(v30).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v30).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v30).n128_u64[0])))
          .n64_u64[0];
  LANES128(v30).n128_u64[1] = LANES128(v30).n128_u64[0];
  v31 = vrsqrteq_f32(v30);
  v32 = vmulq_f32(v31, vrsqrtsq_f32(v31, vmulq_f32(v30, v31)));
  v33 = vbicq_s8(
      vmulq_f32(vmulq_f32(v32, vrsqrtsq_f32(v32, vmulq_f32(v30, v32))), v29),
      vceqzq_f32(v30));
  v34 = vmulq_f32(v33, v33);
  LANES128(v34).n128_u64[0] =
      LANES64_OF(
          vadd_f32(COERCE_AS(float32x2_t,
                             LANES128_OF(vextq_s8(v34, v34, 8u)).n128_u64[0]),
                   COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0])))
          .n64_u64[0];
  LANES128(v34).n128_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v34).n128_u64[0])))
          .n64_u64[0];
  LANES128(v34).n128_u64[1] = LANES128(v34).n128_u64[0];
  v35 = vrsqrteq_f32(v34);
  v36 = vmulq_f32(v35, vrsqrtsq_f32(v35, vmulq_f32(v34, v35)));
  v37 = vbicq_s8(
      vmulq_f32(v33, vmulq_f32(v36, vrsqrtsq_f32(v36, vmulq_f32(v34, v36)))),
      vcgtq_f32(vdupq_n_s32(0x3727C5ACu), v34));
  v38 = LANES128_OF(vmulq_f32(v37, v37)).n128_f32[0];
  v39 = vmuls_lane_f32(LANES128(v37).n128_f32[1],
                       COERCE_AS(float32x2_t, LANES128(v37).n128_u64[0]), 1);
  LANES128(v34).n128_f32[0] = vmuls_lane_f32(LANES128(v37).n128_f32[2], v37, 3);
  v40 = vmuls_lane_f32(LANES128(v37).n128_f32[2], v37, 2);
  v41 = vmuls_lane_f32(LANES128(v37).n128_f32[3], v37, 3);
  v42 = v41 + (float)(v40 + (float)(v38 + v39));
  v43 =
      (float)(LANES128(v34).n128_f32[0] +
              (float)(LANES128(v37).n128_f32[0] * LANES128(v37).n128_f32[1])) +
      (float)(LANES128(v34).n128_f32[0] +
              (float)(LANES128(v37).n128_f32[0] * LANES128(v37).n128_f32[1]));
  if (!((float)(v43 - v42) >= -0x1.0000000000000p-23f)) {
    if (!((float)(v43 + v42) <= 0x1.0000000000000p-23f)) {
      v44 = (float)((float)(LANES128(v37).n128_f32[0] +
                            LANES128(v37).n128_f32[0]) *
                    LANES128(v37).n128_f32[3]) -
            (float)(PSEUDO_UNFUSED(LANES128(v37).n128_f32[2] *
                                   (float)(LANES128(v37).n128_f32[1] +
                                           LANES128(v37).n128_f32[1])));
      v45 = v41 + (float)((float)(v39 - v38) - v40);
      if (v44 == 0x0.0p+0f) {
        v46 = 0x0.0p+0f;
        if (v45 == 0x0.0p+0f) {
          goto LABEL_6;
        }
      }
      if (v45 >= 0x0.0p+0f) {
        if (v44 >= 0x0.0p+0f) {
          v147 = *(float*)GameData_212c2f0;
          v148 =
              *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
          v149 =
              *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
          v150 = *(float*)((char*)((__int128*)0x10LL) +
                           (_QWORD)GameData_212c2f0 + 8);
          if (v45 >= v44) {
            v162 = v44 / v45;
            v46 =
                v162 *
                (float)((float)((float)((float)((float)(v150 +
                                                        (float)((float)((float)((float)(v149 + (float)((float)((float)((float)(v148 + (float)((float)((float)(v147 * (float)(v162 * v162)) - *((float*)GameData_212c2f0 + 1)) * (float)(v162 *
                                                                                                                                                                                                                                        v162))) *
                                                                                                                       (float)(v162 *
                                                                                                                               v162)) -
                                                                                                               *(float*)((char*)((
                                                                                                                             _UNKNOWN**)0x8LL) +
                                                                                                                         (_QWORD)
                                                                                                                             GameData_212c2f0 +
                                                                                                                         4)) *
                                                                                                       (float)(v162 *
                                                                                                               v162))) *
                                                                                (float)(v162 *
                                                                                        v162)) -
                                                                        *(float*)((char*)((
                                                                                      __int128*)0x10LL) +
                                                                                  (_QWORD)
                                                                                      GameData_212c2f0 +
                                                                                  4)) *
                                                                (float)(v162 *
                                                                        v162))) *
                                                (float)(v162 * v162)) -
                                        *(float*)((char*)((__int128*)0x10LL) +
                                                  (_QWORD)GameData_212c2f0 +
                                                  12)) *
                                (float)(v162 * v162)) +
                        0x1.0000000000000p+0f);
          LABEL_6:
            v47 = (float)(PSEUDO_UNFUSED((float)(LANES128(v37).n128_f32[0] +
                                                 LANES128(v37).n128_f32[0]) *
                                         (float)-LANES128(v37).n128_f32[2])) +
                  (float)((float)(LANES128(v37).n128_f32[1] +
                                  LANES128(v37).n128_f32[1]) *
                          LANES128(v37).n128_f32[3]);
            v48 = v41 + (float)((float)(v38 - v39) - v40);
            if (v47 != 0x0.0p+0f || (v49 = 0x0.0p+0f, v48 != 0x0.0p+0f)) {
              if (v48 >= 0x0.0p+0f) {
                if (v47 >= 0x0.0p+0f) {
                  v135 = v48 / v47;
                  v91 = v48 < v47;
                  v136 = v47 / v48;
                  v137 = *(float*)((char*)((_UNKNOWN**)0x8LL) +
                                   (_QWORD)GameData_212c2f0);
                  v138 = *(float*)((char*)((__int128*)0x10LL) +
                                   (_QWORD)GameData_212c2f0);
                  v139 = *(float*)((char*)((__int128*)0x10LL) +
                                   (_QWORD)GameData_212c2f0 + 8);
                  v96 = v136 * (float)((float)((float)((float)((float)(v139 + (float)((float)((float)((float)(v138 + (float)((float)((float)((float)(v137 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v136 * v136)) - *((float*)GameData_212c2f0 + 1)) * (float)(v136 * v136))) * (float)(v136 *
                                                                                                                                                                                                                                                                                                            v136)) -
                                                                                                                                     *(
                                                                                                                                         float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                                                                                                                                                 4)) *
                                                                                                                             (float)(v136 *
                                                                                                                                     v136))) *
                                                                                                      (float)(v136 *
                                                                                                              v136)) -
                                                                                              *(float*)((char*)((
                                                                                                            __int128*)0x10LL) +
                                                                                                        (_QWORD)
                                                                                                            GameData_212c2f0 +
                                                                                                        4)) *
                                                                                      (float)(v136 *
                                                                                              v136))) *
                                                               (float)(v136 *
                                                                       v136)) -
                                                       *(float*)((char*)((
                                                                     __int128*)0x10LL) +
                                                                 (_QWORD)
                                                                     GameData_212c2f0 +
                                                                 12)) *
                                               (float)(v136 * v136)) +
                                       0x1.0000000000000p+0f);
                  v97 =
                      0x1.921fb60000000p+0f - (float)(PSEUDO_UNFUSED(
                                                  v135 *
                                                  (float)((float)((float)((float)((
                                                                                      float)(v139 +
                                                                                             (float)((
                                                                                                         float)((
                                                                                                                    float)((
                                                                                                                               float)(v138 + (float)((
                                                                                                                                                         float)((float)((float)(v137 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v135 * v135)) - *((float*)GameData_212c2f0 + 1)) * (float)(v135 * v135))) * (float)(v135 * v135)) - *(float*)((char*)((
                                                                                                                                                                                                                                                                                                                                                                     _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                                                                                 (_QWORD)
                                                                                                                                                                                                                                                                                                                                                                     GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                                                 4)) *
                                                                                                                                                     (float)(v135 *
                                                                                                                                                             v135))) *
                                                                                                                           (float)(v135 *
                                                                                                                                   v135)) -
                                                                                                                *(float*)((char*)((
                                                                                                                              __int128*)0x10LL) +
                                                                                                                          (_QWORD)
                                                                                                                              GameData_212c2f0 +
                                                                                                                          4)) *
                                                                                                     (float)(v135 *
                                                                                                             v135))) *
                                                                                  (float)(v135 *
                                                                                          v135)) -
                                                                          *(float*)((char*)((
                                                                                        __int128*)0x10LL) +
                                                                                    (_QWORD)
                                                                                        GameData_212c2f0 +
                                                                                    12)) *
                                                                  (float)(v135 *
                                                                          v135)) +
                                                          0x1.0000000000000p+0f)));
                }
                else {
                  v89 = -v47;
                  v90 = v48 / v89;
                  v91 = v48 < v89;
                  v92 = v89 / v48;
                  v93 = *(float*)((char*)((_UNKNOWN**)0x8LL) +
                                  (_QWORD)GameData_212c2f0);
                  v94 = *(float*)((char*)((__int128*)0x10LL) +
                                  (_QWORD)GameData_212c2f0);
                  v95 = *(float*)((char*)((__int128*)0x10LL) +
                                  (_QWORD)GameData_212c2f0 + 8);
                  v96 =
                      -(float)(v92 *
                               (float)((float)((float)((float)((float)(v95 + (float)((
                                                                                         float)((
                                                                                                    float)((
                                                                                                               float)(v94 + (float)((
                                                                                                                                        float)((float)((float)(v93 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v92 * v92)) - *((float*)GameData_212c2f0 + 1)) * (float)(v92 * v92))) * (float)(v92 * v92)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                         4)) *
                                                                                                                                    (float)(v92 *
                                                                                                                                            v92))) *
                                                                                                           (float)(v92 *
                                                                                                                   v92)) -
                                                                                                *(float*)((char*)((
                                                                                                              __int128*)0x10LL) +
                                                                                                          (_QWORD)
                                                                                                              GameData_212c2f0 +
                                                                                                          4)) *
                                                                                     (float)(v92 *
                                                                                             v92))) *
                                                               (float)(v92 *
                                                                       v92)) -
                                                       *(float*)((char*)((
                                                                     __int128*)0x10LL) +
                                                                 (_QWORD)
                                                                     GameData_212c2f0 +
                                                                 12)) *
                                               (float)(v92 * v92)) +
                                       0x1.0000000000000p+0f));
                  v97 = (float)(PSEUDO_UNFUSED(
                            v90 *
                            (float)((
                                        float)((float)((float)((float)(v95 + (float)((
                                                                                         float)((
                                                                                                    float)((
                                                                                                               float)(v94 + (float)((
                                                                                                                                        float)((float)((float)(v93 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v90 * v90)) - *((float*)GameData_212c2f0 + 1)) * (float)(v90 * v90))) * (float)(v90 * v90)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                         4)) *
                                                                                                                                    (float)(v90 *
                                                                                                                                            v90))) *
                                                                                                           (float)(v90 *
                                                                                                                   v90)) -
                                                                                                *(float*)((char*)((
                                                                                                              __int128*)0x10LL) +
                                                                                                          (_QWORD)
                                                                                                              GameData_212c2f0 +
                                                                                                          4)) *
                                                                                     (float)(v90 *
                                                                                             v90))) *
                                                               (float)(v90 *
                                                                       v90)) -
                                                       *(float*)((char*)((
                                                                     __int128*)0x10LL) +
                                                                 (_QWORD)
                                                                     GameData_212c2f0 +
                                                                 12)) *
                                               (float)(v90 * v90)) +
                                    0x1.0000000000000p+0f))) +
                        -0x1.921fb60000000p+0f;
                }
                if (v91) {
                  v49 = v97;
                }
                else {
                  v49 = v96;
                }
              }
              else {
                if (v47 >= 0x0.0p+0f) {
                  v115 = -v48;
                  v116 = v115 / v47;
                  v51 = v47 > v115;
                  v117 = v47 / v115;
                  v118 = *(float*)((char*)((_UNKNOWN**)0x8LL) +
                                   (_QWORD)GameData_212c2f0);
                  v119 = *(float*)((char*)((__int128*)0x10LL) +
                                   (_QWORD)GameData_212c2f0);
                  v120 = *(float*)((char*)((__int128*)0x10LL) +
                                   (_QWORD)GameData_212c2f0 + 8);
                  v56 = (float)(PSEUDO_UNFUSED(v116 *
                                               (float)((
                                                           float)((float)((float)((
                                                                                      float)(v120 +
                                                                                             (float)((
                                                                                                         float)((
                                                                                                                    float)((
                                                                                                                               float)(v119 + (float)((
                                                                                                                                                         float)((float)((float)(v118 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v116 * v116)) - *((float*)GameData_212c2f0 + 1)) * (float)(v116 * v116))) * (float)(v116 * v116)) - *(float*)((char*)((
                                                                                                                                                                                                                                                                                                                                                                     _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                                                                                 (_QWORD)
                                                                                                                                                                                                                                                                                                                                                                     GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                                                 4)) *
                                                                                                                                                     (float)(v116 *
                                                                                                                                                             v116))) *
                                                                                                                           (float)(v116 *
                                                                                                                                   v116)) -
                                                                                                                *(float*)((char*)((
                                                                                                                              __int128*)0x10LL) +
                                                                                                                          (_QWORD)
                                                                                                                              GameData_212c2f0 +
                                                                                                                          4)) *
                                                                                                     (float)(v116 *
                                                                                                             v116))) *
                                                                                  (float)(v116 *
                                                                                          v116)) -
                                                                          *(float*)((char*)((
                                                                                        __int128*)0x10LL) +
                                                                                    (_QWORD)
                                                                                        GameData_212c2f0 +
                                                                                    12)) *
                                                                  (float)(v116 *
                                                                          v116)) +
                                                       0x1.0000000000000p+0f))) +
                        0x1.921fb60000000p+0f;
                  v57 =
                      0x1.921fb60000000p+1f - (float)(PSEUDO_UNFUSED(
                                                  v117 *
                                                  (float)((float)((float)((float)((
                                                                                      float)(v120 +
                                                                                             (float)((
                                                                                                         float)((
                                                                                                                    float)((
                                                                                                                               float)(v119 + (float)((
                                                                                                                                                         float)((float)((float)(v118 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v117 * v117)) - *((float*)GameData_212c2f0 + 1)) * (float)(v117 * v117))) * (float)(v117 * v117)) - *(float*)((char*)((
                                                                                                                                                                                                                                                                                                                                                                     _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                                                                                 (_QWORD)
                                                                                                                                                                                                                                                                                                                                                                     GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                                                 4)) *
                                                                                                                                                     (float)(v117 *
                                                                                                                                                             v117))) *
                                                                                                                           (float)(v117 *
                                                                                                                                   v117)) -
                                                                                                                *(float*)((char*)((
                                                                                                                              __int128*)0x10LL) +
                                                                                                                          (_QWORD)
                                                                                                                              GameData_212c2f0 +
                                                                                                                          4)) *
                                                                                                     (float)(v117 *
                                                                                                             v117))) *
                                                                                  (float)(v117 *
                                                                                          v117)) -
                                                                          *(float*)((char*)((
                                                                                        __int128*)0x10LL) +
                                                                                    (_QWORD)
                                                                                        GameData_212c2f0 +
                                                                                    12)) *
                                                                  (float)(v117 *
                                                                          v117)) +
                                                          0x1.0000000000000p+0f)));
                }
                else {
                  v50 = v48 / v47;
                  v51 = v48 > v47;
                  v52 = v47 / v48;
                  v53 = *(float*)((char*)((_UNKNOWN**)0x8LL) +
                                  (_QWORD)GameData_212c2f0);
                  v54 = *(float*)((char*)((__int128*)0x10LL) +
                                  (_QWORD)GameData_212c2f0);
                  v55 = *(float*)((char*)((__int128*)0x10LL) +
                                  (_QWORD)GameData_212c2f0 + 8);
                  v56 = -0x1.921fb60000000p+0f -
                        (float)(PSEUDO_UNFUSED(
                            v50 *
                            (float)((
                                        float)((float)((float)((float)(v55 + (float)((
                                                                                         float)((
                                                                                                    float)((
                                                                                                               float)(v54 + (float)((
                                                                                                                                        float)((float)((float)(v53 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v50 * v50)) - *((float*)GameData_212c2f0 + 1)) * (float)(v50 * v50))) * (float)(v50 * v50)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                         4)) *
                                                                                                                                    (float)(v50 *
                                                                                                                                            v50))) *
                                                                                                           (float)(v50 *
                                                                                                                   v50)) -
                                                                                                *(float*)((char*)((
                                                                                                              __int128*)0x10LL) +
                                                                                                          (_QWORD)
                                                                                                              GameData_212c2f0 +
                                                                                                          4)) *
                                                                                     (float)(v50 *
                                                                                             v50))) *
                                                               (float)(v50 *
                                                                       v50)) -
                                                       *(float*)((char*)((
                                                                     __int128*)0x10LL) +
                                                                 (_QWORD)
                                                                     GameData_212c2f0 +
                                                                 12)) *
                                               (float)(v50 * v50)) +
                                    0x1.0000000000000p+0f)));
                  v57 = (float)(PSEUDO_UNFUSED(
                            v52 *
                            (float)((
                                        float)((float)((float)((float)(v55 + (float)((
                                                                                         float)((
                                                                                                    float)((
                                                                                                               float)(v54 + (float)((
                                                                                                                                        float)((float)((float)(v53 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v52 * v52)) - *((float*)GameData_212c2f0 + 1)) * (float)(v52 * v52))) * (float)(v52 * v52)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                         4)) *
                                                                                                                                    (float)(v52 *
                                                                                                                                            v52))) *
                                                                                                           (float)(v52 *
                                                                                                                   v52)) -
                                                                                                *(float*)((char*)((
                                                                                                              __int128*)0x10LL) +
                                                                                                          (_QWORD)
                                                                                                              GameData_212c2f0 +
                                                                                                          4)) *
                                                                                     (float)(v52 *
                                                                                             v52))) *
                                                               (float)(v52 *
                                                                       v52)) -
                                                       *(float*)((char*)((
                                                                     __int128*)0x10LL) +
                                                                 (_QWORD)
                                                                     GameData_212c2f0 +
                                                                 12)) *
                                               (float)(v52 * v52)) +
                                    0x1.0000000000000p+0f))) +
                        -0x1.921fb60000000p+1f;
                }
                if (v51) {
                  v49 = v56;
                }
                else {
                  v49 = v57;
                }
              }
            }
            v140 = v43 / v42;
            v141 = sqrtf(0x1.0000000000000p+0f - (float)(v140 * v140));
            if (v140 >= 0x0.0p+0f) {
              v163 = *(float*)((char*)((_UNKNOWN**)0x8LL) +
                               (_QWORD)GameData_212c2f0);
              v164 = *(float*)((char*)((__int128*)0x10LL) +
                               (_QWORD)GameData_212c2f0);
              v165 = *(float*)((char*)((__int128*)0x10LL) +
                               (_QWORD)GameData_212c2f0 + 8);
              v166 = v140 / v141;
              v167 = v141 / v140;
              v168 = v166 *
                     (float)((
                                 float)((float)((float)((float)(v165 + (float)((float)((
                                                                                           float)((
                                                                                                      float)(v164 + (float)((
                                                                                                                                float)((float)((float)(v163 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v166 * v166)) - *((float*)GameData_212c2f0 + 1)) * (float)(v166 * v166))) * (float)(v166 * v166)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) *
                                                                                                                            (float)(v166 *
                                                                                                                                    v166))) *
                                                                                                  (float)(v166 *
                                                                                                          v166)) -
                                                                                       *(float*)((char*)((
                                                                                                     __int128*)0x10LL) +
                                                                                                 (_QWORD)
                                                                                                     GameData_212c2f0 +
                                                                                                 4)) *
                                                                               (float)(v166 *
                                                                                       v166))) *
                                                        (float)(v166 * v166)) -
                                                *(float*)((char*)((
                                                              __int128*)0x10LL) +
                                                          (_QWORD)
                                                              GameData_212c2f0 +
                                                          12)) *
                                        (float)(v166 * v166)) +
                             0x1.0000000000000p+0f);
              v169 = 0x1.921fb60000000p+0f -
                     (float)(PSEUDO_UNFUSED(
                         v167 * (float)((
                                            float)((
                                                       float)((float)((float)(v165 + (float)((
                                                                                                 float)((float)((float)(v164 + (float)((float)((float)((float)(v163 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v167 * v167)) - *((float*)GameData_212c2f0 + 1)) * (float)(v167 *
                                                                                                                                                                                                                                                                                             v167))) *
                                                                                                                                                       (float)(v167 *
                                                                                                                                                               v167)) -
                                                                                                                                               *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) *
                                                                                                                                       (float)(v167 *
                                                                                                                                               v167))) *
                                                                                                                (float)(v167 *
                                                                                                                        v167)) -
                                                                                                        *(float*)((char*)((
                                                                                                                      __int128*)0x10LL) +
                                                                                                                  (_QWORD)
                                                                                                                      GameData_212c2f0 +
                                                                                                                  4)) *
                                                                                             (float)(v167 *
                                                                                                     v167))) *
                                                                      (float)(v167 *
                                                                              v167)) -
                                                              *(float*)((char*)((
                                                                            __int128*)0x10LL) +
                                                                        (_QWORD)
                                                                            GameData_212c2f0 +
                                                                        12)) *
                                                   (float)(v167 * v167)) +
                                        0x1.0000000000000p+0f)));
              if (v140 > 0x1.6a09e60000000p-1f) {
                v143 = v169;
              }
              else {
                v143 = v168;
              }
            }
            else if (v140 >= -0x1.6a09e60000000p-1f) {
              v144 = (float)-v140 / v141;
              v143 = -(
                  float)(v144 *
                         (float)((float)((float)-(
                                             float)(*(float*)((char*)((
                                                                  __int128*)0x10LL) +
                                                              (_QWORD)
                                                                  GameData_212c2f0 +
                                                              12) -
                                                    (float)((
                                                                float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8) + (float)((
                                                                                                                                                          float)-(float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4) - (float)((float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)
                                                                                                                                                                                                                                                                                                           GameData_212c2f0) +
                                                                                                                                                                                                                                                                (float)((float)-(float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4) - (float)((
                                                                                                                                                                                                                                                                                                                                                                           float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0) + (float)((
                                                                                                                                                                                                                                                                                                                                                                                                                                                                 float)-(float)(*((float*)
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  1) -
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                (float)(*(float*)GameData_212c2f0 * (float)(v144 *
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            v144))) *
                                                                                                                                                                                                                                                                                                                                                                                                                                                             (float)(v144 *
                                                                                                                                                                                                                                                                                                                                                                                                                                                                     v144))) *
                                                                                                                                                                                                                                                                                                                                                                       (float)(v144 *
                                                                                                                                                                                                                                                                                                                                                                               v144))) *
                                                                                                                                                                                                                                                                        (float)(v144 *
                                                                                                                                                                                                                                                                                v144))) *
                                                                                                                                                                                                                                                        (float)(v144 *
                                                                                                                                                                                                                                                                v144))) *
                                                                                                                                                      (float)(v144 *
                                                                                                                                                              v144))) *
                                                            (float)(v144 *
                                                                    v144))) *
                                         (float)(v144 * v144)) +
                                 0x1.0000000000000p+0f));
            }
            else {
              v142 = (float)-v141 / v140;
              v143 =
                  (float)(PSEUDO_UNFUSED(
                      v142 *
                      (float)((float)((float)-(
                                          float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 12) - (float)((float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8) + (float)((float)-(
                                                                                                                                                                                                                            float)(*(
                                                                                                                                                                                                                                       float*)((char*)((
                                                                                                                                                                                                                                                   __int128*)0x10LL) +
                                                                                                                                                                                                                                               (_QWORD)GameData_212c2f0 +
                                                                                                                                                                                                                                               4) -
                                                                                                                                                                                                                                   (float)((
                                                                                                                                                                                                                                               float)(*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0) + (float)((
                                                                                                                                                                                                                                                                                                                                     float)-(float)(*(float*)((char*)((_UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                                                                              (_QWORD)
                                                                                                                                                                                                                                                                                                                                                                  GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                                              4) -
                                                                                                                                                                                                                                                                                                                                                    (float)((
                                                                                                                                                                                                                                                                                                                                                                float)(*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)
                                                                                                                                                                                                                                                                                                                                                                                                                  GameData_212c2f0) +
                                                                                                                                                                                                                                                                                                                                                                       (float)((
                                                                                                                                                                                                                                                                                                                                                                                   float)-(float)(*((float*)
                                                                                                                                                                                                                                                                                                                                                                                                        GameData_212c2f0 +
                                                                                                                                                                                                                                                                                                                                                                                                    1) -
                                                                                                                                                                                                                                                                                                                                                                                                  (float)(*(float*)GameData_212c2f0 * (float)(v142 *
                                                                                                                                                                                                                                                                                                                                                                                                                                              v142))) *
                                                                                                                                                                                                                                                                                                                                                                               (float)(v142 *
                                                                                                                                                                                                                                                                                                                                                                                       v142))) *
                                                                                                                                                                                                                                                                                                                                                            (float)(v142 *
                                                                                                                                                                                                                                                                                                                                                                    v142))) *
                                                                                                                                                                                                                                                                                                                                 (float)(v142 *
                                                                                                                                                                                                                                                                                                                                         v142))) *
                                                                                                                                                                                                                                           (float)(v142 * v142))) *
                                                                                                                                                                                                                        (float)(v142 *
                                                                                                                                                                                                                                v142))) *
                                                                                                                                 (float)(v142 *
                                                                                                                                         v142))) *
                                      (float)(v142 * v142)) +
                              0x1.0000000000000p+0f))) +
                  -0x1.921fb60000000p+0f;
            }
            *(_QWORD*)&result = __PAIR64__(LODWORD(v49), LODWORD(v46));
            *((_QWORD*)&result + 1) = LODWORD(v143);
            goto LABEL_92;
          }
          v158 = v45 / v44;
          v159 = 0x1.921fb60000000p+0f;
          v160 =
              (float)((float)((float)((float)(v150 +
                                              (float)((float)((float)((float)(v149 +
                                                                              (float)((float)((float)((float)(v148 + (float)((float)((float)(v147 * (float)(v158 * v158)) - *((float*)GameData_212c2f0 + 1)) * (float)(v158 * v158))) * (float)(v158 * v158)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) * (float)(v158 *
                                                                                                                                                                                                                                                                                                                                                v158))) *
                                                                      (float)(v158 *
                                                                              v158)) -
                                                              *(float*)((char*)((
                                                                            __int128*)0x10LL) +
                                                                        (_QWORD)
                                                                            GameData_212c2f0 +
                                                                        4)) *
                                                      (float)(v158 * v158))) *
                                      (float)(v158 * v158)) -
                              *(float*)((char*)((__int128*)0x10LL) +
                                        (_QWORD)GameData_212c2f0 + 12)) *
                      (float)(v158 * v158)) +
              0x1.0000000000000p+0f;
        LABEL_83:
          v46 = v159 - (float)(PSEUDO_UNFUSED(v158 * v160));
          goto LABEL_6;
        }
        v107 = -v44;
        v91 = v45 < (float)-v44;
        v108 = *(float*)GameData_212c2f0;
        v109 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
        v110 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
        v111 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         8);
        if (!v91) {
          v155 = v107 / v45;
          v46 = -(float)(v155 * (float)((
                                            float)((
                                                       float)((
                                                                  float)((float)(v111 + (float)((float)((float)((float)(v110 + (float)((float)((float)((float)(v109 + (float)((float)((float)(v108 * (float)(v155 * v155)) - *((float*)GameData_212c2f0 + 1)) * (float)(v155 * v155))) * (float)(v155 * v155)) - *(float*)((char*)((
                                                                                                                                                                                                                                                                                                                               _UNKNOWN**)0x8LL) +
                                                                                                                                                                                                                                                                                                                           (_QWORD)GameData_212c2f0 + 4)) *
                                                                                                                                       (float)(v155 *
                                                                                                                                               v155))) *
                                                                                                                (float)(v155 *
                                                                                                                        v155)) -
                                                                                                        *(float*)((char*)((
                                                                                                                      __int128*)0x10LL) +
                                                                                                                  (_QWORD)
                                                                                                                      GameData_212c2f0 +
                                                                                                                  4)) *
                                                                                                (float)(v155 *
                                                                                                        v155))) *
                                                                         (float)(v155 *
                                                                                 v155)) -
                                                              *(float*)((char*)((
                                                                            __int128*)0x10LL) +
                                                                        (_QWORD)
                                                                            GameData_212c2f0 +
                                                                        12)) *
                                                   (float)(v155 * v155)) +
                                        0x1.0000000000000p+0f));
          goto LABEL_6;
        }
        v112 = v45 / v107;
        v113 = -0x1.921fb60000000p+0f;
        v114 = v112 *
               (float)((float)((float)((float)((float)(v111 +
                                                       (float)((float)((float)((
                                                                                   float)(v110 + (float)((
                                                                                                             float)((
                                                                                                                        float)((
                                                                                                                                   float)(v109 + (float)((
                                                                                                                                                             float)((float)(v108 * (float)(v112 * v112)) - *((float*)GameData_212c2f0 + 1)) *
                                                                                                                                                         (float)(v112 *
                                                                                                                                                                 v112))) *
                                                                                                                               (float)(v112 *
                                                                                                                                       v112)) -
                                                                                                                    *(float*)((char*)((
                                                                                                                                  _UNKNOWN**)0x8LL) +
                                                                                                                              (_QWORD)
                                                                                                                                  GameData_212c2f0 +
                                                                                                                              4)) *
                                                                                                         (float)(v112 *
                                                                                                                 v112))) *
                                                                               (float)(v112 *
                                                                                       v112)) -
                                                                       *(float*)((char*)((
                                                                                     __int128*)0x10LL) +
                                                                                 (_QWORD)
                                                                                     GameData_212c2f0 +
                                                                                 4)) *
                                                               (float)(v112 *
                                                                       v112))) *
                                               (float)(v112 * v112)) -
                                       *(float*)((char*)((__int128*)0x10LL) +
                                                 (_QWORD)GameData_212c2f0 +
                                                 12)) *
                               (float)(v112 * v112)) +
                       0x1.0000000000000p+0f);
      }
      else {
        if (v44 < 0x0.0p+0f) {
          v80 = v45 / v44;
          v51 = v45 > v44;
          v81 = v44 / v45;
          v82 =
              *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
          v83 =
              *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
          v84 = *(float*)((char*)((__int128*)0x10LL) +
                          (_QWORD)GameData_212c2f0 + 8);
          v85 =
              -0x1.921fb60000000p+0f -
              (float)(PSEUDO_UNFUSED(
                  v80 *
                  (float)((
                              float)((float)((float)((float)(v84 + (float)((float)((
                                                                                       float)((
                                                                                                  float)(v83 + (float)((float)((float)((float)(v82 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v80 * v80)) - *((float*)GameData_212c2f0 + 1)) * (float)(v80 * v80))) * (float)(v80 * v80)) - *(
                                                                                                                                                                                                                                                                                                                   float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) *
                                                                                                                       (float)(v80 *
                                                                                                                               v80))) *
                                                                                              (float)(v80 *
                                                                                                      v80)) -
                                                                                   *(float*)((char*)((
                                                                                                 __int128*)0x10LL) +
                                                                                             (_QWORD)
                                                                                                 GameData_212c2f0 +
                                                                                             4)) *
                                                                           (float)(v80 *
                                                                                   v80))) *
                                                     (float)(v80 * v80)) -
                                             *(float*)((char*)((
                                                           __int128*)0x10LL) +
                                                       (_QWORD)
                                                           GameData_212c2f0 +
                                                       12)) *
                                     (float)(v80 * v80)) +
                          0x1.0000000000000p+0f)));
          v86 =
              (float)(PSEUDO_UNFUSED(
                  v81 *
                  (float)((
                              float)((float)((float)((float)(v84 + (float)((float)((
                                                                                       float)((
                                                                                                  float)(v83 + (float)((float)((float)((float)(v82 + (float)((float)((float)(*(float*)GameData_212c2f0 * (float)(v81 * v81)) - *((float*)GameData_212c2f0 + 1)) * (float)(v81 * v81))) * (float)(v81 * v81)) - *(
                                                                                                                                                                                                                                                                                                                   float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) *
                                                                                                                       (float)(v81 *
                                                                                                                               v81))) *
                                                                                              (float)(v81 *
                                                                                                      v81)) -
                                                                                   *(float*)((char*)((
                                                                                                 __int128*)0x10LL) +
                                                                                             (_QWORD)
                                                                                                 GameData_212c2f0 +
                                                                                             4)) *
                                                                           (float)(v81 *
                                                                                   v81))) *
                                                     (float)(v81 * v81)) -
                                             *(float*)((char*)((
                                                           __int128*)0x10LL) +
                                                       (_QWORD)
                                                           GameData_212c2f0 +
                                                       12)) *
                                     (float)(v81 * v81)) +
                          0x1.0000000000000p+0f))) +
              -0x1.921fb60000000p+1f;
          if (v51) {
            v46 = v85;
          }
          else {
            v46 = v86;
          }
          goto LABEL_6;
        }
        v128 = -v45;
        v51 = v44 > (float)-v45;
        v129 = *(float*)GameData_212c2f0;
        v130 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
        v131 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
        v132 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         8);
        if (!v51) {
          v158 = v44 / v128;
          v159 = 0x1.921fb60000000p+1f;
          v160 =
              (float)((float)((float)((float)(v132 +
                                              (float)((float)((float)((float)(v131 +
                                                                              (float)((float)((float)((float)(v130 + (float)((float)((float)(v129 * (float)(v158 * v158)) - *((float*)GameData_212c2f0 + 1)) * (float)(v158 * v158))) * (float)(v158 * v158)) - *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) * (float)(v158 *
                                                                                                                                                                                                                                                                                                                                                v158))) *
                                                                      (float)(v158 *
                                                                              v158)) -
                                                              *(float*)((char*)((
                                                                            __int128*)0x10LL) +
                                                                        (_QWORD)
                                                                            GameData_212c2f0 +
                                                                        4)) *
                                                      (float)(v158 * v158))) *
                                      (float)(v158 * v158)) -
                              *(float*)((char*)((__int128*)0x10LL) +
                                        (_QWORD)GameData_212c2f0 + 12)) *
                      (float)(v158 * v158)) +
              0x1.0000000000000p+0f;
          goto LABEL_83;
        }
        v133 = v128 / v44;
        v113 = 0x1.921fb60000000p+0f;
        v114 = v133 *
               (float)((float)((float)((float)((float)(v132 +
                                                       (float)((float)((float)((
                                                                                   float)(v131 + (float)((
                                                                                                             float)((
                                                                                                                        float)((
                                                                                                                                   float)(v130 + (float)((
                                                                                                                                                             float)((float)(v129 * (float)(v133 * v133)) - *((float*)GameData_212c2f0 + 1)) *
                                                                                                                                                         (float)(v133 *
                                                                                                                                                                 v133))) *
                                                                                                                               (float)(v133 *
                                                                                                                                       v133)) -
                                                                                                                    *(float*)((char*)((
                                                                                                                                  _UNKNOWN**)0x8LL) +
                                                                                                                              (_QWORD)
                                                                                                                                  GameData_212c2f0 +
                                                                                                                              4)) *
                                                                                                         (float)(v133 *
                                                                                                                 v133))) *
                                                                               (float)(v133 *
                                                                                       v133)) -
                                                                       *(float*)((char*)((
                                                                                     __int128*)0x10LL) +
                                                                                 (_QWORD)
                                                                                     GameData_212c2f0 +
                                                                                 4)) *
                                                               (float)(v133 *
                                                                       v133))) *
                                               (float)(v133 * v133)) -
                                       *(float*)((char*)((__int128*)0x10LL) +
                                                 (_QWORD)GameData_212c2f0 +
                                                 12)) *
                               (float)(v133 * v133)) +
                       0x1.0000000000000p+0f);
      }
      v46 = v114 + v113;
      goto LABEL_6;
    }
    if (LANES128(v37).n128_f32[3] == 0x0.0p+0f) {
      v69 = 0x0.0p+0f;
      if (LANES128(v37).n128_f32[0] == 0x0.0p+0f) {
        goto LABEL_85;
      }
    }
    if (LANES128(v37).n128_f32[3] >= 0x0.0p+0f) {
      if (LANES128(v37).n128_f32[0] >= 0x0.0p+0f) {
        v70 = *(float*)GameData_212c2f0;
        v71 = -*((float*)GameData_212c2f0 + 1);
        v72 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
        v73 = -*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                         4);
        v74 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
        v75 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         4);
        v76 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                        8);
        v77 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         12);
        if (LANES128(v37).n128_f32[3] >= LANES128(v37).n128_f32[0]) {
          v161 = LANES128(v37).n128_f32[0] / LANES128(v37).n128_f32[3];
          v69 =
              v161 *
              (float)((float)((float)((float)((float)(v76 +
                                                      (float)((float)((float)((
                                                                                  float)(v74 + (float)((
                                                                                                           float)((
                                                                                                                      float)((
                                                                                                                                 float)(v72 + (float)((
                                                                                                                                                          float)((float)(v70 * (float)(v161 * v161)) - *(
                                                                                                                                                                                                           (float*)GameData_212c2f0 + 1)) *
                                                                                                                                                      (float)(v161 *
                                                                                                                                                              v161))) *
                                                                                                                             (float)(v161 *
                                                                                                                                     v161)) -
                                                                                                                  *(float*)((char*)((
                                                                                                                                _UNKNOWN**)0x8LL) +
                                                                                                                            (_QWORD)
                                                                                                                                GameData_212c2f0 +
                                                                                                                            4)) *
                                                                                                       (float)(v161 *
                                                                                                               v161))) *
                                                                              (float)(v161 *
                                                                                      v161)) -
                                                                      *(float*)((char*)((
                                                                                    __int128*)0x10LL) +
                                                                                (_QWORD)
                                                                                    GameData_212c2f0 +
                                                                                4)) *
                                                              (float)(v161 *
                                                                      v161))) *
                                              (float)(v161 * v161)) -
                                      *(float*)((char*)((__int128*)0x10LL) +
                                                (_QWORD)GameData_212c2f0 +
                                                12)) *
                              (float)(v161 * v161)) +
                      0x1.0000000000000p+0f);
          goto LABEL_85;
        }
        v78 = LANES128(v37).n128_f32[3] / LANES128(v37).n128_f32[0];
        v79 = 0x1.921fb60000000p+0f;
        goto LABEL_73;
      }
      LANES128(v37).n128_f32[0] = -LANES128(v37).n128_f32[0];
      v70 = *(float*)GameData_212c2f0;
      v71 = -*((float*)GameData_212c2f0 + 1);
      v72 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
      v73 =
          -*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4);
      v74 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
      v75 =
          -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4);
      v76 =
          *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8);
      v77 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                       12);
      if (LANES128(v37).n128_f32[3] >= LANES128(v37).n128_f32[0]) {
        v154 = LANES128(v37).n128_f32[0] / LANES128(v37).n128_f32[3];
        v69 = -(
            float)(v154 *
                   (float)((float)((float)((float)((float)(v76 +
                                                           (float)((float)((float)((float)(v74 +
                                                                                           (float)((float)((
                                                                                                               float)((
                                                                                                                          float)(v72 + (float)((float)((float)(v70 * (float)(v154 * v154)) - *((float*)GameData_212c2f0 + 1)) * (float)(v154 *
                                                                                                                                                                                                                                        v154))) *
                                                                                                                      (float)(v154 *
                                                                                                                              v154)) -
                                                                                                           *(float*)((char*)((
                                                                                                                         _UNKNOWN**)0x8LL) +
                                                                                                                     (_QWORD)
                                                                                                                         GameData_212c2f0 +
                                                                                                                     4)) *
                                                                                                   (float)(v154 *
                                                                                                           v154))) *
                                                                                   (float)(v154 *
                                                                                           v154)) -
                                                                           *(float*)((char*)((
                                                                                         __int128*)0x10LL) +
                                                                                     (_QWORD)
                                                                                         GameData_212c2f0 +
                                                                                     4)) *
                                                                   (float)(v154 *
                                                                           v154))) *
                                                   (float)(v154 * v154)) -
                                           *(float*)((char*)((
                                                         __int128*)0x10LL) +
                                                     (_QWORD)GameData_212c2f0 +
                                                     12)) *
                                   (float)(v154 * v154)) +
                           0x1.0000000000000p+0f));
        goto LABEL_85;
      }
      v105 = LANES128(v37).n128_f32[3] / LANES128(v37).n128_f32[0];
      v106 = -0x1.921fb60000000p+0f;
    }
    else {
      if (LANES128(v37).n128_f32[0] >= 0x0.0p+0f) {
        v121 = -LANES128(v37).n128_f32[3];
        v122 = *(float*)GameData_212c2f0;
        v123 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
        v124 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
        v125 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         8);
        if (LANES128(v37).n128_f32[0] <= (float)-LANES128(v37).n128_f32[3]) {
          v156 = LANES128(v37).n128_f32[0] / v121;
          v79 = 0x1.921fb60000000p+1f;
          v157 = v156 *
                 (float)((
                             float)((float)((float)((float)(v125 +
                                                            (float)((float)((float)((
                                                                                        float)(v124 +
                                                                                               (float)((
                                                                                                           float)((
                                                                                                                      float)((
                                                                                                                                 float)(v123 + (float)((float)((float)(v122 * (float)(v156 * v156)) - *((float*)GameData_212c2f0 + 1)) *
                                                                                                                                                       (float)(v156 *
                                                                                                                                                               v156))) *
                                                                                                                             (float)(v156 *
                                                                                                                                     v156)) -
                                                                                                                  *(float*)((char*)((
                                                                                                                                _UNKNOWN**)0x8LL) +
                                                                                                                            (_QWORD)
                                                                                                                                GameData_212c2f0 +
                                                                                                                            4)) *
                                                                                                       (float)(v156 *
                                                                                                               v156))) *
                                                                                    (float)(v156 *
                                                                                            v156)) -
                                                                            *(float*)((char*)((
                                                                                          __int128*)0x10LL) +
                                                                                      (_QWORD)
                                                                                          GameData_212c2f0 +
                                                                                      4)) *
                                                                    (float)(v156 *
                                                                            v156))) *
                                                    (float)(v156 * v156)) -
                                            *(float*)((char*)((
                                                          __int128*)0x10LL) +
                                                      (_QWORD)GameData_212c2f0 +
                                                      12)) *
                                    (float)(v156 * v156)) +
                         0x1.0000000000000p+0f);
        LABEL_82:
          v69 = v79 - v157;
          goto LABEL_85;
        }
        v126 = v121 / LANES128(v37).n128_f32[0];
        v106 = 0x1.921fb60000000p+0f;
        v127 = v126 *
               (float)((float)((float)((float)((float)(v125 +
                                                       (float)((float)((float)((
                                                                                   float)(v124 + (float)((
                                                                                                             float)((
                                                                                                                        float)((
                                                                                                                                   float)(v123 + (float)((
                                                                                                                                                             float)((float)(v122 * (float)(v126 * v126)) - *((float*)GameData_212c2f0 + 1)) *
                                                                                                                                                         (float)(v126 *
                                                                                                                                                                 v126))) *
                                                                                                                               (float)(v126 *
                                                                                                                                       v126)) -
                                                                                                                    *(float*)((char*)((
                                                                                                                                  _UNKNOWN**)0x8LL) +
                                                                                                                              (_QWORD)
                                                                                                                                  GameData_212c2f0 +
                                                                                                                              4)) *
                                                                                                         (float)(v126 *
                                                                                                                 v126))) *
                                                                               (float)(v126 *
                                                                                       v126)) -
                                                                       *(float*)((char*)((
                                                                                     __int128*)0x10LL) +
                                                                                 (_QWORD)
                                                                                     GameData_212c2f0 +
                                                                                 4)) *
                                                               (float)(v126 *
                                                                       v126))) *
                                               (float)(v126 * v126)) -
                                       *(float*)((char*)((__int128*)0x10LL) +
                                                 (_QWORD)GameData_212c2f0 +
                                                 12)) *
                               (float)(v126 * v126)) +
                       0x1.0000000000000p+0f);
        goto LABEL_80;
      }
      v70 = *(float*)GameData_212c2f0;
      v71 = -*((float*)GameData_212c2f0 + 1);
      v72 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
      v73 =
          -*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4);
      v74 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
      v75 =
          -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4);
      v76 =
          *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8);
      v77 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                       12);
      if (LANES128(v37).n128_f32[3] > LANES128(v37).n128_f32[0]) {
        v78 = LANES128(v37).n128_f32[3] / LANES128(v37).n128_f32[0];
        v79 = -0x1.921fb60000000p+0f;
      LABEL_73:
        v157 =
            v78 *
            (float)((float)((float)(v77 +
                                    (float)((float)(v76 +
                                                    (float)((float)(v75 +
                                                                    (float)((float)(v74 +
                                                                                    (float)((float)(v73 +
                                                                                                    (float)((float)(v72 +
                                                                                                                    (float)((float)(v71 +
                                                                                                                                    (float)(v70 *
                                                                                                                                            (float)(v78 *
                                                                                                                                                    v78))) *
                                                                                                                            (float)(v78 *
                                                                                                                                    v78))) *
                                                                                                            (float)(v78 *
                                                                                                                    v78))) *
                                                                                            (float)(v78 *
                                                                                                    v78))) *
                                                                            (float)(v78 *
                                                                                    v78))) *
                                                            (float)(v78 *
                                                                    v78))) *
                                            (float)(v78 * v78))) *
                            (float)(v78 * v78)) +
                    0x1.0000000000000p+0f);
        goto LABEL_82;
      }
      v105 = LANES128(v37).n128_f32[0] / LANES128(v37).n128_f32[3];
      v106 = -0x1.921fb60000000p+1f;
    }
    v127 =
        v105 *
        (float)((float)((float)(v77 +
                                (float)((float)(v76 +
                                                (float)((float)(v75 +
                                                                (float)((float)(v74 +
                                                                                (float)((float)(v73 +
                                                                                                (float)((float)(v72 +
                                                                                                                (float)((float)(v71 +
                                                                                                                                (float)(v70 *
                                                                                                                                        (float)(v105 *
                                                                                                                                                v105))) *
                                                                                                                        (float)(v105 *
                                                                                                                                v105))) *
                                                                                                        (float)(v105 *
                                                                                                                v105))) *
                                                                                        (float)(v105 *
                                                                                                v105))) *
                                                                        (float)(v105 *
                                                                                v105))) *
                                                        (float)(v105 * v105))) *
                                        (float)(v105 * v105))) *
                        (float)(v105 * v105)) +
                0x1.0000000000000p+0f);
  LABEL_80:
    v69 = v127 + v106;
  LABEL_85:
    v153 = -1077342245;
    v152 = v69 * -0x1.0000000000000p+1f;
    {
      __typeof__(result) z_ = (__typeof__(result)){0};
      LODWORD(z_) = 0;
      result = z_;
    }
    goto LABEL_86;
  }
  if (LANES128(v37).n128_f32[3] != 0x0.0p+0f ||
      LANES128(v37).n128_f32[0] != 0x0.0p+0f) {
    if (LANES128(v37).n128_f32[3] >= 0x0.0p+0f) {
      if (LANES128(v37).n128_f32[0] >= 0x0.0p+0f) {
        v59 = *(float*)GameData_212c2f0;
        v60 = -*((float*)GameData_212c2f0 + 1);
        v61 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
        v62 = -*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 +
                         4);
        v63 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
        v64 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         4);
        v65 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                        8);
        v66 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         12);
        if (LANES128(v37).n128_f32[3] >= LANES128(v37).n128_f32[0]) {
          v151 = LANES128(v37).n128_f32[0] / LANES128(v37).n128_f32[3];
          PSEUDO_LOW_LANE128(
              v5, n128_f32,
              v151 *
                  (float)((float)((float)((float)((float)(v65 +
                                                          (float)((float)((float)((
                                                                                      float)(v63 +
                                                                                             (float)((float)((float)((float)(v61 + (float)((float)((float)(v59 * (float)(v151 * v151)) - *((float*)GameData_212c2f0 + 1)) * (float)(v151 *
                                                                                                                                                                                                                                    v151))) *
                                                                                                                     (float)(v151 *
                                                                                                                             v151)) -
                                                                                                             *(float*)((char*)((
                                                                                                                           _UNKNOWN**)0x8LL) +
                                                                                                                       (_QWORD)
                                                                                                                           GameData_212c2f0 +
                                                                                                                       4)) *
                                                                                                     (float)(v151 *
                                                                                                             v151))) *
                                                                                  (float)(v151 *
                                                                                          v151)) -
                                                                          *(float*)((char*)((
                                                                                        __int128*)0x10LL) +
                                                                                    (_QWORD)
                                                                                        GameData_212c2f0 +
                                                                                    4)) *
                                                                  (float)(v151 *
                                                                          v151))) *
                                                  (float)(v151 * v151)) -
                                          *(float*)((char*)((__int128*)0x10LL) +
                                                    (_QWORD)GameData_212c2f0 +
                                                    12)) *
                                  (float)(v151 * v151)) +
                          0x1.0000000000000p+0f));
          goto LABEL_77;
        }
        v67 = LANES128(v37).n128_f32[3] / LANES128(v37).n128_f32[0];
        v68 = 0x1.921fb60000000p+0f;
        goto LABEL_46;
      }
      LANES128(v37).n128_f32[0] = -LANES128(v37).n128_f32[0];
      v59 = *(float*)GameData_212c2f0;
      v60 = -*((float*)GameData_212c2f0 + 1);
      v61 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
      v62 =
          -*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4);
      v63 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
      v64 =
          -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4);
      v65 =
          *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8);
      v66 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                       12);
      if (LANES128(v37).n128_f32[3] >= LANES128(v37).n128_f32[0]) {
        v134 = LANES128(v37).n128_f32[0] / LANES128(v37).n128_f32[3];
        PSEUDO_LOW_LANE128(
            v5, n128_f32,
            -(float)(PSEUDO_UNFUSED(v134 *
                                    (float)((float)((float)((float)((float)(v65 + (float)((
                                                                                              float)((
                                                                                                         float)((float)(v63 + (float)((float)((float)((float)(v61 + (float)((float)((float)(v59 * (float)(v134 * v134)) - *((float*)GameData_212c2f0 + 1)) * (float)(v134 * v134))) * (float)(v134 * v134)) - *(
                                                                                                                                                                                                                                                                                                                  float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4)) *
                                                                                                                                      (float)(v134 *
                                                                                                                                              v134))) *
                                                                                                                (float)(v134 *
                                                                                                                        v134)) -
                                                                                                     *(float*)((char*)((
                                                                                                                   __int128*)0x10LL) +
                                                                                                               (_QWORD)
                                                                                                                   GameData_212c2f0 +
                                                                                                               4)) *
                                                                                          (float)(v134 *
                                                                                                  v134))) *
                                                                    (float)(v134 *
                                                                            v134)) -
                                                            *(float*)((char*)((
                                                                          __int128*)0x10LL) +
                                                                      (_QWORD)
                                                                          GameData_212c2f0 +
                                                                      12)) *
                                                    (float)(v134 * v134)) +
                                            0x1.0000000000000p+0f))));
        goto LABEL_77;
      }
      v87 = LANES128(v37).n128_f32[3] / LANES128(v37).n128_f32[0];
      v88 = -0x1.921fb60000000p+0f;
    }
    else {
      if (LANES128(v37).n128_f32[0] >= 0x0.0p+0f) {
        v98 = -LANES128(v37).n128_f32[3];
        v99 = *(float*)GameData_212c2f0;
        v100 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
        v101 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
        v102 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                         8);
        if (LANES128(v37).n128_f32[0] <= (float)-LANES128(v37).n128_f32[3]) {
          v145 = LANES128(v37).n128_f32[0] / v98;
          v68 = 0x1.921fb60000000p+1f;
          v146 =
              v145 *
              (float)((float)((float)((float)((float)(v102 +
                                                      (float)((float)((float)((float)(v101 + (float)((float)((float)((float)(v100 + (float)((float)((float)(v99 * (float)(v145 * v145)) - *((float*)GameData_212c2f0 + 1)) * (float)(v145 *
                                                                                                                                                                                                                                     v145))) *
                                                                                                                     (float)(v145 *
                                                                                                                             v145)) -
                                                                                                             *(float*)((char*)((
                                                                                                                           _UNKNOWN**)0x8LL) +
                                                                                                                       (_QWORD)
                                                                                                                           GameData_212c2f0 +
                                                                                                                       4)) *
                                                                                                     (float)(v145 *
                                                                                                             v145))) *
                                                                              (float)(v145 *
                                                                                      v145)) -
                                                                      *(float*)((char*)((
                                                                                    __int128*)0x10LL) +
                                                                                (_QWORD)
                                                                                    GameData_212c2f0 +
                                                                                4)) *
                                                              (float)(v145 *
                                                                      v145))) *
                                              (float)(v145 * v145)) -
                                      *(float*)((char*)((__int128*)0x10LL) +
                                                (_QWORD)GameData_212c2f0 +
                                                12)) *
                              (float)(v145 * v145)) +
                      0x1.0000000000000p+0f);
        LABEL_70:
          PSEUDO_LOW_LANE128(v5, n128_f32, v68 - v146);
          goto LABEL_77;
        }
        v103 = v98 / LANES128(v37).n128_f32[0];
        v88 = 0x1.921fb60000000p+0f;
        v104 =
            v103 *
            (float)((float)((float)((float)((float)(v102 +
                                                    (float)((float)((float)((float)(v101 + (float)((
                                                                                                       float)((
                                                                                                                  float)((
                                                                                                                             float)(v100 + (float)((float)((float)(v99 * (float)(v103 * v103)) - *((float*)GameData_212c2f0 + 1)) * (float)(v103 *
                                                                                                                                                                                                                                            v103))) *
                                                                                                                         (float)(v103 *
                                                                                                                                 v103)) -
                                                                                                              *(float*)((char*)((
                                                                                                                            _UNKNOWN**)0x8LL) +
                                                                                                                        (_QWORD)
                                                                                                                            GameData_212c2f0 +
                                                                                                                        4)) *
                                                                                                   (float)(v103 *
                                                                                                           v103))) *
                                                                            (float)(v103 *
                                                                                    v103)) -
                                                                    *(float*)((char*)((
                                                                                  __int128*)0x10LL) +
                                                                              (_QWORD)
                                                                                  GameData_212c2f0 +
                                                                              4)) *
                                                            (float)(v103 *
                                                                    v103))) *
                                            (float)(v103 * v103)) -
                                    *(float*)((char*)((__int128*)0x10LL) +
                                              (_QWORD)GameData_212c2f0 + 12)) *
                            (float)(v103 * v103)) +
                    0x1.0000000000000p+0f);
        goto LABEL_53;
      }
      v59 = *(float*)GameData_212c2f0;
      v60 = -*((float*)GameData_212c2f0 + 1);
      v61 = *(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0);
      v62 =
          -*(float*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)GameData_212c2f0 + 4);
      v63 = *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0);
      v64 =
          -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 4);
      v65 =
          *(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 + 8);
      v66 = -*(float*)((char*)((__int128*)0x10LL) + (_QWORD)GameData_212c2f0 +
                       12);
      if (LANES128(v37).n128_f32[3] > LANES128(v37).n128_f32[0]) {
        v67 = LANES128(v37).n128_f32[3] / LANES128(v37).n128_f32[0];
        v68 = -0x1.921fb60000000p+0f;
      LABEL_46:
        v146 =
            v67 *
            (float)((float)((float)(v66 +
                                    (float)((float)(v65 +
                                                    (float)((float)(v64 +
                                                                    (float)((float)(v63 +
                                                                                    (float)((float)(v62 +
                                                                                                    (float)((float)(v61 +
                                                                                                                    (float)((float)(v60 +
                                                                                                                                    (float)(v59 *
                                                                                                                                            (float)(v67 *
                                                                                                                                                    v67))) *
                                                                                                                            (float)(v67 *
                                                                                                                                    v67))) *
                                                                                                            (float)(v67 *
                                                                                                                    v67))) *
                                                                                            (float)(v67 *
                                                                                                    v67))) *
                                                                            (float)(v67 *
                                                                                    v67))) *
                                                            (float)(v67 *
                                                                    v67))) *
                                            (float)(v67 * v67))) *
                            (float)(v67 * v67)) +
                    0x1.0000000000000p+0f);
        goto LABEL_70;
      }
      v87 = LANES128(v37).n128_f32[0] / LANES128(v37).n128_f32[3];
      v88 = -0x1.921fb60000000p+1f;
    }
    v104 =
        v87 *
        (float)((float)((float)(v66 +
                                (float)((float)(v65 +
                                                (float)((float)(v64 +
                                                                (float)((float)(v63 +
                                                                                (float)((float)(v62 +
                                                                                                (float)((float)(v61 +
                                                                                                                (float)((float)(v60 +
                                                                                                                                (float)(v59 *
                                                                                                                                        (float)(v87 *
                                                                                                                                                v87))) *
                                                                                                                        (float)(v87 *
                                                                                                                                v87))) *
                                                                                                        (float)(v87 *
                                                                                                                v87))) *
                                                                                        (float)(v87 *
                                                                                                v87))) *
                                                                        (float)(v87 *
                                                                                v87))) *
                                                        (float)(v87 * v87))) *
                                        (float)(v87 * v87))) *
                        (float)(v87 * v87)) +
                0x1.0000000000000p+0f);
  LABEL_53:
    PSEUDO_LOW_LANE128(v5, n128_f32, v104 + v88);
  }
LABEL_77:
  v152 = LANES128(v5).n128_f32[0] + LANES128(v5).n128_f32[0];
  {
    __typeof__(result) z_ = (__typeof__(result)){0};
    LODWORD(z_) = 0;
    result = z_;
  }
  v153 = 1070141403;
LABEL_86:
  *((float*)&result + 1) = v152;
  *((_QWORD*)&result + 1) = v153;
LABEL_92:
  v170 = vmuls_lane_f32(0x1.ca5dc00000000p+5f, *(float32x2_t*)&result, 1);
  v171 = vmuls_lane_f32(0x1.ca5dc00000000p+5f, *(float32x4_t*)&result, 2);
  *(float*)&result = 0x1.ca5dc00000000p+5f * *(float*)&result;
  *((float*)&result + 1) = v170;
  *((float*)&result + 2) = v171;
  return result;
}

float32x4_t game_bcfba0(float32x4_t* a1)
{
  int32x2_t v1;
  unsigned __int8 v2;
  float32x4_t v3;
  float32x2_t v4;
  float32x4_t v5;
  float32x4_t v6;
  float32x4_t v7;
  float32x4_t v8;
  int8x16_t v9;
  int8x16_t v10;
  int8x16_t v11;
  float32x4_t v12;
  int8x16_t v13;
  float32x4_t v14;
  int8x16_t v15;
  int8x16_t v16;
  float32x4_t v17;
  int32x4_t v18;
  float32x4_t v19;
  float32x4_t v20;
  int32x4_t v21;
  float32x4_t v22;
  float32x4_t v23;
  float32x4_t v24;
  float32x4_t v25;
  float32x4_t v26;
  float32x4_t v27;
  float32x4_t v28;
  float32x4_t v29;
  int8x16_t v30;
  int8x16_t v31;
  int8x16_t v32;
  int8x16_t v33;
  int8x16_t v34;
  int8x16_t v35;
  float32x4_t v36;
  int8x16_t v37;
  float32x4_t v38;
  float32x4_t v39;
  int8x16_t v40;
  int8x16_t v41;
  float32x4_t v42;
  float32x4_t v43;
  float32x4_t v44;
  float32x4_t v45;
  float32x4_t v46;
  float32x4_t v47;
  int8x16_t v48;
  float32x4_t v49;
  float32x4_t v50;
  float32x4_t v51;
  float32x4_t v52;
  float32x4_t v53;
  int8x16_t v54;
  int8x16_t v55;
  int8x16_t v56;
  float32x4_t v57;
  int8x16_t v58;
  float32x4_t v59;
  float32x4_t v60;
  int8x16_t v61;
  float32x4_t v62;
  int8x16_t v63;
  float32x4_t v64;
  float32x4_t v65;
  float32x4_t v66;
  float32x4_t v67;
  float32x4_t v68;
  float32x4_t v69;
  float32x4_t v70;
  float32x4_t v71;
  float32x4_t v72;
  float32x4_t v73;
  float32x4_t v74;
  float32x4_t v75;
  float32x4_t v76;
  float32x4_t v77;
  float32x4_t v78;
  float32x4_t v79;
  float32x4_t v80;
  float32x4_t v81;
  float32x4_t v82;
  float32x4_t v83;
  float32x4_t result;
  float32x4_t v85;
  float32x4_t v86;
  float32x4_t v87;

  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (LANES128(a1[8]).n128_u8[0] == 1) {
    v2 = LANES128(a1[8]).n128_u8[1];
    LANES128(a1[8]).n128_u8[0] = 0;
    if ((v2 & 1) == 0) {
      v3 = a1[3];
      LANES64(v4).n64_u32[0] = 0;
      LANES128(v5).n128_u64[0] = 0;
      v6 = vdupq_n_s32(0x3E22F983u);
      LANES64(v4).n64_u32[1] = HIDWORD(LANES128(a1[2]).n128_u64[0]);
      LANES128(v5).n128_u64[1] = (unsigned int)LANES128(a1[2]).n128_u64[1];
      v7 = vdupq_n_s32(0x40C90FDBu);
      v87 = a1[1];
      v8 = vdupq_n_s32(0x3FC90FDBu);
      v85 = vdupq_n_s32(0x40490FDBu);
      v86 = v8;
      v9 = vmlsq_f32(
          COERCE_AS(float32x4_t, COERCE_UNSIGNED_INT(0x1.1df46a0000000p-6f *
                                                     LANES128(v3).n128_f32[0])),
          v7,
          vrndnq_f32(vmulq_f32(
              COERCE_AS(float32x4_t,
                        COERCE_UNSIGNED_INT(0x1.1df46a0000000p-6f *
                                            LANES128(v3).n128_f32[0])),
              v6)));
      v10 = vcgtq_f32(v9, v8);
      v11 = vbslq_s8(v10, vsubq_f32(v85, v9), v9);
      v12 = vdupq_n_s32(0xBFC90FDB);
      v13 = vmvnq_s8(v10);
      v14 = vdupq_n_s32(0xC0490FDB);
      v15 = vcgtq_f32(v12, v11);
      v16 = vbicq_s8(v13, v15);
      PSEUDO_LOW_LANE128(v13, n128_u32, *(_DWORD*)GameData_212c190);
      v17 = vbslq_s8(v15, vsubq_f32(v14, v11), v11);
      v18 = *(int32x4_t*)((char*)((_UNKNOWN*)0x4LL) + (_QWORD)GameData_212c190);
      v19 = vmulq_f32(v17, v17);
      v20 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v18).n128_u64[0]), 0);
      v21 = *(int32x4_t*)((char*)((_UNKNOWN*)0x4LL) + (_QWORD)GameData_212c188);
      PSEUDO_LOW_LANE128(
          v15, n128_f32,
          -COERCE_FLOAT(HIDWORD(*(_QWORD*)((char*)((_UNKNOWN*)0x4LL) +
                                           (_QWORD)GameData_212c190))));
      v22 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v15).n128_u64[0]), 0);
      PSEUDO_LOW_LANE64(
          v1, n64_f32,
          -COERCE_FLOAT(HIDWORD(*(_QWORD*)((char*)((_UNKNOWN*)0x4LL) +
                                           (_QWORD)GameData_212c188))));
      v23 = vdupq_lane_s32(v1, 0);
      v24 = vdupq_laneq_s32(v18, 2);
      LANES128(v18).n128_f32[0] = -LANES128(v18).n128_f32[3];
      v25 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v18).n128_u64[0]), 0);
      LANES128(v18).n128_u64[0] = 0x3F8000003F800000LL;
      LANES128(v18).n128_u64[1] = 0x3F8000003F800000LL;
      v26 = vmulq_f32(
          v17,
          vmlaq_f32(
              v18, v19,
              vmlaq_f32(
                  v25, v19,
                  vmlaq_f32(v24, v19,
                            vmlaq_f32(v22, v19,
                                      vmlsq_lane_f32(
                                          v20, v19,
                                          COERCE_AS(float32x2_t,
                                                    LANES128(v13).n128_u64[0]),
                                          0))))));
      v27 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v21).n128_u64[0]), 0);
      PSEUDO_LOW_LANE128(v17, n128_u32, *(_DWORD*)GameData_212c188);
      v28 = vdupq_laneq_s32(v21, 2);
      LANES128(v21).n128_f32[0] = -LANES128(v21).n128_f32[3];
      v29 = vdupq_lane_s32(COERCE_AS(int32x2_t, LANES128(v21).n128_u64[0]), 0);
      v30 = vmlaq_f32(
          v18, v19,
          vmlaq_f32(
              v29, v19,
              vmlaq_f32(
                  v28, v19,
                  vmlaq_f32(v23, v19,
                            vmlsq_lane_f32(v27, v19,
                                           COERCE_AS(float32x2_t,
                                                     LANES128(v17).n128_u64[0]),
                                           0)))));
      v31 = vbslq_s8(v16, v30, vnegq_f32(v30));
      LANES128(v19).n128_u32[0] = 0;
      LANES128(v19).n128_f32[1] =
          vmuls_lane_f32(0x1.1df46a0000000p-6f,
                         COERCE_AS(float32x2_t, LANES128(v3).n128_u64[0]), 1);
      v32 = vmlsq_f32(
          COERCE_AS(float32x4_t, LANES128(v19).n128_u64[0]), v7,
          vrndnq_f32(vmulq_f32(
              COERCE_AS(float32x4_t, LANES128(v19).n128_u64[0]), v6)));
      v33 = vcgtq_f32(v32, v8);
      v34 = vbslq_s8(v33, vsubq_f32(v85, v32), v32);
      v35 = vcgtq_f32(v12, v34);
      v36 = vbslq_s8(v35, vsubq_f32(v14, v34), v34);
      v37 = vbicq_s8(vmvnq_s8(v33), v35);
      v38 = vmulq_f32(v36, v36);
      v39 = vmlaq_f32(
          v18, v38,
          vmlaq_f32(
              v25, v38,
              vmlaq_f32(
                  v24, v38,
                  vmlaq_f32(v22, v38,
                            vmlsq_lane_f32(v20, v38,
                                           COERCE_AS(float32x2_t,
                                                     LANES128(v13).n128_u64[0]),
                                           0)))));
      v40 = vmlaq_f32(
          v18, v38,
          vmlaq_f32(
              v29, v38,
              vmlaq_f32(
                  v28, v38,
                  vmlaq_f32(v23, v38,
                            vmlsq_lane_f32(v27, v38,
                                           COERCE_AS(float32x2_t,
                                                     LANES128(v17).n128_u64[0]),
                                           0)))));
      LANES128(v38).n128_u64[0] =
          LANES128(v31).n128_u32[1] |
          ((unsigned __int64)LANES128(v31).n128_u32[1] << 32);
      LANES128(v33).n128_u64[0] =
          LANES128(v31).n128_u32[2] |
          ((unsigned __int64)LANES128(v26).n128_u32[2] << 32);
      LANES128(v38).n128_u64[1] = LANES128(v26).n128_u32[1];
      v41 = vbslq_s8(v37, v40, vnegq_f32(v40));
      LANES128(v35).n128_u64[0] = LANES128(v33).n128_u64[0];
      LANES128(v35).n128_u64[1] = 3212836864LL;
      v42 = vmulq_f32(v38, v35);
      LANES128(v35).n128_u64[0] =
          LANES128(v26).n128_u32[1] |
          ((unsigned __int64)LANES128(v26).n128_u32[1] << 32);
      LANES128(v35).n128_u64[1] = LANES128(v31).n128_u32[1];
      LANES128(v33).n128_u64[1] = 1065353216;
      v43 = vmulq_f32(v35, v33);
      PSEUDO_LOW_LANE128(v8, n128_u64, __ROR8__(LANES128(v33).n128_u64[0], 32));
      v44 = vaddq_f32(vmulq_n_f32(v43, LANES128(v26).n128_f32[0]),
                      vmulq_f32(vmulq_n_f32(v8, LANES128(v31).n128_f32[0]),
                                COERCE_AS(float32x4_t, GameData_1a82940)));
      LANES128(v45).n128_u64[0] = 0;
      v46 = vaddq_f32(vmulq_n_f32(v43, LANES128(v31).n128_f32[0]),
                      vmulq_f32(vmulq_n_f32(v8, LANES128(v26).n128_f32[0]),
                                COERCE_AS(float32x4_t, GameData_1a83510)));
      v47 = vmulq_f32(v36, v39);
      LANES128(v45).n128_u64[1] =
          COERCE_UNSIGNED_INT(vmuls_lane_f32(0x1.1df46a0000000p-6f, v3, 2));
      LANES128(v43).n128_u64[0] =
          LANES128(v41).n128_u32[1] |
          ((unsigned __int64)LANES128(v41).n128_u32[1] << 32);
      LANES128(v3).n128_u64[0] =
          LANES128(v41).n128_u32[2] |
          ((unsigned __int64)LANES128(v47).n128_u32[2] << 32);
      v48 = vmlsq_f32(v45, v7, vrndnq_f32(vmulq_f32(v45, v6)));
      LANES128(v43).n128_u64[1] = LANES128(v47).n128_u32[1];
      LANES128(v6).n128_u64[0] = LANES128(v3).n128_u64[0];
      LANES128(v3).n128_u64[1] = 1065353216;
      LANES128(v6).n128_u64[1] = 3212836864LL;
      v49 = vmulq_f32(v43, v6);
      LANES128(v43).n128_u64[0] =
          LANES128(v47).n128_u32[1] |
          ((unsigned __int64)LANES128(v47).n128_u32[1] << 32);
      LANES128(v43).n128_u64[1] = LANES128(v41).n128_u32[1];
      v50 = vmulq_f32(v43, v3);
      PSEUDO_LOW_LANE128(v7, n128_u64, __ROR8__(LANES128(v3).n128_u64[0], 32));
      v51 = vmulq_f32(vmulq_n_f32(v7, LANES128(v41).n128_f32[0]),
                      COERCE_AS(float32x4_t, GameData_1a82940));
      v52 = vaddq_f32(vmulq_n_f32(v50, LANES128(v41).n128_f32[0]),
                      vmulq_f32(vmulq_n_f32(v7, LANES128(v47).n128_f32[0]),
                                COERCE_AS(float32x4_t, GameData_1a83510)));
      v53 = vaddq_f32(vmulq_n_f32(v50, LANES128(v47).n128_f32[0]), v51);
      v54 = vcgtq_f32(v48, v86);
      v55 = vbslq_s8(v54, vsubq_f32(v85, v48), v48);
      v56 = vcgtq_f32(v12, v55);
      v57 = vbslq_s8(v56, vsubq_f32(v14, v55), v55);
      v58 = vbicq_s8(vmvnq_s8(v54), v56);
      v59 = vmulq_f32(v57, v57);
      v60 = vmlaq_f32(
          v18, v59,
          vmlaq_f32(
              v25, v59,
              vmlaq_f32(
                  v24, v59,
                  vmlaq_f32(v22, v59,
                            vmlsq_lane_f32(v20, v59,
                                           COERCE_AS(float32x2_t,
                                                     LANES128(v13).n128_u64[0]),
                                           0)))));
      v61 = vmlaq_f32(
          v18, v59,
          vmlaq_f32(
              v29, v59,
              vmlaq_f32(
                  v28, v59,
                  vmlaq_f32(v23, v59,
                            vmlsq_lane_f32(v27, v59,
                                           COERCE_AS(float32x2_t,
                                                     LANES128(v17).n128_u64[0]),
                                           0)))));
      v62 = vmulq_f32(v57, v60);
      v63 = vbslq_s8(v58, v61, vnegq_f32(v61));
      LANES128(v58).n128_u64[0] =
          LANES128(v63).n128_u32[1] |
          ((unsigned __int64)LANES128(v63).n128_u32[1] << 32);
      LANES128(v57).n128_u64[0] =
          LANES128(v63).n128_u32[2] |
          ((unsigned __int64)LANES128(v62).n128_u32[2] << 32);
      LANES128(v59).n128_u64[0] = LANES128(v57).n128_u64[0];
      LANES128(v57).n128_u64[1] = 1065353216;
      LANES128(v58).n128_u64[1] = LANES128(v62).n128_u32[1];
      LANES128(v59).n128_u64[1] = 3212836864LL;
      v64 = vmulq_f32(v58, v59);
      LANES128(v58).n128_u64[0] =
          LANES128(v62).n128_u32[1] |
          ((unsigned __int64)LANES128(v62).n128_u32[1] << 32);
      LANES128(v58).n128_u64[1] = LANES128(v63).n128_u32[1];
      v65 = vmulq_f32(v58, v57);
      v66 = vmulq_n_f32(v65, LANES128(v62).n128_f32[0]);
      v67 = vmulq_n_f32(v65, LANES128(v63).n128_f32[0]);
      v68 = vmlaq_f32(
          vmlaq_f32(vmulq_n_f32(v42, COERCE_FLOAT(LANES128(a1[2]).n128_u64[0])),
                    COERCE_AS(float32x4_t, 0LL), v44),
          COERCE_AS(float32x4_t, 0LL), v46);
      v69 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v49, LANES128(v68).n128_f32[0]), v53,
                         COERCE_AS(float32x2_t, LANES128(v68).n128_u64[0]), 1),
          v52, v68, 2);
      v70 = vmlaq_f32(
          vmlaq_lane_f32(vmulq_f32(COERCE_AS(float32x4_t, 0), v42), v44, v4, 1),
          COERCE_AS(float32x4_t, 0), v46);
      v71 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v49, LANES128(v70).n128_f32[0]), v53,
                         COERCE_AS(float32x2_t, LANES128(v70).n128_u64[0]), 1),
          v52, v70, 2);
      v72 = vmlaq_laneq_f32(vmlaq_f32(vmulq_f32(COERCE_AS(float32x4_t, 0), v42),
                                      COERCE_AS(float32x4_t, 0), v44),
                            v46, v5, 2);
      v73 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v49, LANES128(v72).n128_f32[0]), v53,
                         COERCE_AS(float32x2_t, LANES128(v72).n128_u64[0]), 1),
          v52, v72, 2);
      v74 = vaddq_f32(
          vmlaq_f32(vmlaq_f32(vmulq_f32(v42, COERCE_AS(float32x4_t, 0)),
                              COERCE_AS(float32x4_t, 0), v44),
                    COERCE_AS(float32x4_t, 0), v46),
          COERCE_AS(float32x4_t, 0));
      v75 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v49, LANES128(v74).n128_f32[0]), v53,
                         COERCE_AS(float32x2_t, LANES128(v74).n128_u64[0]), 1),
          v52, v74, 2);
      PSEUDO_LOW_LANE128(
          v74, n128_u64,
          __ROR8__(LANES128(v63).n128_u32[2] |
                       ((unsigned __int64)LANES128(v62).n128_u32[2] << 32),
                   32));
      v76 = vmulq_n_f32(v74, LANES128(v63).n128_f32[0]);
      v77 = vaddq_f32(v75, COERCE_AS(float32x4_t, 0));
      v78 = vaddq_f32(v66,
                      vmulq_f32(v76, COERCE_AS(float32x4_t, GameData_1a82940)));
      v79 =
          vaddq_f32(v67, vmulq_f32(vmulq_n_f32(v74, LANES128(v62).n128_f32[0]),
                                   COERCE_AS(float32x4_t, GameData_1a83510)));
      v80 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v64, LANES128(v71).n128_f32[0]), v78,
                         COERCE_AS(float32x2_t, LANES128(v71).n128_u64[0]), 1),
          v79, v71, 2);
      v81 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v64, LANES128(v69).n128_f32[0]), v78,
                         COERCE_AS(float32x2_t, LANES128(v69).n128_u64[0]), 1),
          v79, v69, 2);
      v82 = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(v64, LANES128(v73).n128_f32[0]), v78,
                         COERCE_AS(float32x2_t, LANES128(v73).n128_u64[0]), 1),
          v79, v73, 2);
      v83 = vaddq_f32(
          vmlaq_laneq_f32(
              vmlaq_lane_f32(vmulq_n_f32(v64, LANES128(v77).n128_f32[0]), v78,
                             COERCE_AS(float32x2_t, LANES128(v77).n128_u64[0]),
                             1),
              v79, v77, 2),
          COERCE_AS(float32x4_t, 0));
      a1[4] = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                     LANES128(v81).n128_f32[0]),
                         COERCE_AS(float32x4_t, GameData_1a83610),
                         COERCE_AS(float32x2_t, LANES128(v81).n128_u64[0]), 1),
          COERCE_AS(float32x4_t, GameData_1a83090), v81, 2);
      a1[5] = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                     LANES128(v80).n128_f32[0]),
                         COERCE_AS(float32x4_t, GameData_1a83610),
                         COERCE_AS(float32x2_t, LANES128(v80).n128_u64[0]), 1),
          COERCE_AS(float32x4_t, GameData_1a83090), v80, 2);
      result = vaddq_f32(
          v87, vmlaq_laneq_f32(
                   vmlaq_lane_f32(
                       vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                   LANES128(v83).n128_f32[0]),
                       COERCE_AS(float32x4_t, GameData_1a83610),
                       COERCE_AS(float32x2_t, LANES128(v83).n128_u64[0]), 1),
                   COERCE_AS(float32x4_t, GameData_1a83090), v83, 2));
      a1[6] = vmlaq_laneq_f32(
          vmlaq_lane_f32(vmulq_n_f32(COERCE_AS(float32x4_t, GameData_1a82dd0),
                                     LANES128(v82).n128_f32[0]),
                         COERCE_AS(float32x4_t, GameData_1a83610),
                         COERCE_AS(float32x2_t, LANES128(v82).n128_u64[0]), 1),
          COERCE_AS(float32x4_t, GameData_1a83090), v82, 2);
      a1[7] = result;
    }
  }
  return result;
}

__int64 game_17d2720()
{
  GameRoutine_2b0((__int64)GameRoutine_9b8480, (__int64)&GameData_2265a08,
                  (__int64)&GameData_1f50948);
  GameData_2265a38 = 0;
  GameData_2265a18 = 0;
  GameData_2265a20 = 0;
  GameData_2265a40 = 0;
  GameData_2265a48 = 0;
  GameData_2265a50 = 0;
  GameData_2265a58 = 0;
  GameData_2265a60 = 0;
  GameData_2265a28 = 0;
  GameData_2265a30 = (__int64)&GameData_2265a38;
  GameData_2265a68 = 1065353216;
  GameData_2265a70 = 0;
  GameData_2265a78 = 0;
  return GameRoutine_2b0((__int64)GameData_212d888, (__int64)&GameData_2265a18,
                         (__int64)&GameData_1f50948);
}

__int64 game_17d4c00(unsigned int a1)
{
  if (a1 >= 9) {
    nn_detail_UnexpectedDefaultImpl();
  }
  return a1 | 0x40000000;
}

__int64 game_17e3f30()
{
  int OperationModeEv;
  char v1;
  __int64 v2;
  __int64 result;
  __int64 v4;
  int v5;
  int v6;
  int v7;
  char v8;
  bool v9;
  __int64 v10;
  __int64 v11;
  __int64* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  int* v16;
  int v17;
  int v18;
  int v19;

  OperationModeEv = nn_oe_GetOperationMode();
  GameData_21759e8 = OperationModeEv;
  if (OperationModeEv == 1) {
    GameData_226b000 = 0;
    v2 = game_sound_g_game_sound;
    if (game_sound_g_game_sound == 0) {
      goto LABEL_8;
    }
    v1 = 0;
  }
  else if (OperationModeEv != 0 ||
           (v1 = 1, GameData_226b000 = 1, v2 = game_sound_g_game_sound,
            game_sound_g_game_sound == 0)) {
  LABEL_8:
    result = nn_oe_GetPerformanceMode();
    if ((_DWORD)result == 1) {
      GameData_2266114 = 0;
      result = nn_oe_GetCurrentGraphicsScale();
      LODWORD(v4) = (unsigned __int8)GameData_2266114;
      GameData_2266118 = result;
      v5 = GameData_2266110;
      if ((_DWORD)result != 0 || GameData_2266114 != 0) {
        v6 = (unsigned __int8)GameData_2266114 ^ 1;
        if ((_DWORD)result != 1 || (v6 & 1) == 0) {
          if ((_DWORD)result != 2 || (v6 & 1) == 0) {
          LABEL_25:
            v7 = result | v6;
            if ((_DWORD)result == 1) {
              v8 = v4;
            }
            else {
              v8 = 0;
            }
            if ((((_DWORD)result == 2) & (unsigned __int8)v4) != 0) {
              LODWORD(v4) = 5;
            }
            else {
              LODWORD(v4) = 3;
            }
            if ((v8 & 1) != 0) {
              LODWORD(v4) = 4;
            }
            if (v7 == 0) {
              LODWORD(v4) = 3;
            }
            goto LABEL_35;
          }
          goto LABEL_24;
        }
        goto LABEL_21;
      }
    }
    else {
      if ((_DWORD)result != 0) {
        return result;
      }
      GameData_2266114 = 1;
      result = nn_oe_GetCurrentGraphicsScale();
      LODWORD(v4) = (unsigned __int8)GameData_2266114;
      GameData_2266118 = result;
      v5 = GameData_2266110;
      if ((_DWORD)result != 0 || GameData_2266114 != 0) {
        v6 = (unsigned __int8)GameData_2266114 ^ 1;
        if ((_DWORD)result != 1 || (v6 & 1) == 0) {
          if ((_DWORD)result != 2 || (v6 & 1) == 0) {
            goto LABEL_25;
          }
        LABEL_24:
          LODWORD(v4) = 2;
          goto LABEL_35;
        }
      LABEL_21:
        LODWORD(v4) = 1;
      }
    }
  LABEL_35:
    if (v5 != 0) {
      v4 = (unsigned int)v4;
    }
    else {
      v4 = 5;
    }
    v9 = (unsigned int)v4 < 2 && v5 == 1;
    v10 = game_g_frame_clock;
    v11 = 3;
    if (!v9) {
      v11 = v4;
    }
    v12 = &GameData_21fdf18[2 * v11];
    v14 = *v12;
    v13 = v12[1];
    if (v13 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v13 + 8), 1u,
                                memory_order_relaxed);
    }
    v15 = *(_QWORD*)(v10 + 16624);
    *(_QWORD*)(v10 + 16616) = v14;
    *(_QWORD*)(v10 + 16624) = v13;
    if (v15 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                                     0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
      result = std___1___shared_weak_count___release_weak_alt1(v15);
    }
    v16 = *(int**)(v10 + 16616);
    if (v16 == nullptr) {
      v16 = *(int**)(v10 + 16632);
    }
    v17 = v16[3];
    *(_DWORD*)(v10 + 13320) = v16[2];
    *(_DWORD*)(v10 + 13324) = v17;
    v19 = *v16;
    v18 = v16[1];
    *(_DWORD*)(v10 + 13328) = v19;
    *(_DWORD*)(v10 + 13332) = v18;
    return result;
  }
  *(_BYTE*)(v2 + 92) = v1;
  goto LABEL_8;
}

void game_1917b30(_QWORD* a1, __int64 a2)
{
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64* v16;
  unsigned __int64 v17;
  __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  _QWORD* v21;
  __int64 v22;
  __int64 v23;
  char* v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  struct {
    int v35;
    char gap12_[4];
    unsigned __int64 v36;
    __int64 v37;
  } v35_;

  v35_.v35 = 1;
  v35_.v36 = (a2 & 0xFFFFFFFFFFFFE000LL) + 0x2000;
  v35_.v37 = *(_QWORD*)(GameData_220b680 + 8);
  spine_cpp_src_spine_53bd0((void*)(&v34), &v35_.v35);
  v3 = v34;
  spine_cpp_src_spine_53bd0((void*)(&v34), &v35_.v35);
  v4 = v34;
  v6 = (__int64*)a1[21];
  v5 = a1[22];
  if ((unsigned __int64)v6 >= v5) {
    v8 = a1[20];
    v9 = (unsigned __int64)v6 - v8;
    v10 = ((__int64)v6 - v8) >> 4;
    v11 = v10 + 1;
    if ((unsigned __int64)(v10 + 1) >> 60 != 0) {
      GameRoutine_1918370();
    }
    v12 = v5 - v8;
    v13 = fw_memory_g_heap_manager_ptr;
    if (v12 >> 3 > v11) {
      v11 = v12 >> 3;
    }
    if ((unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFF0LL) {
      v14 = 0xFFFFFFFFFFFFFFFLL;
    }
    else {
      v14 = v11;
    }
    if (v14 != 0) {
      if (v14 >> 60 != 0) {
        goto LABEL_34;
      }
      v15 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 16 * v14, 16, 0);
    }
    else {
      v15 = 0;
    }
    v16 = (__int64*)(v15 + v9);
    v17 = v15 + 16 * v14;
    *v16 = v3;
    v16[1] = v4;
    v18 = v15 + v9 - 16 * v10;
    v7 = v15 + v9 + 16;
    memcpy(v18, v8, v9);
    a1[20] = v18;
    a1[21] = v7;
    a1[22] = v17;
    if (v8 != 0) {
      v19 = 128;
      if (*(_QWORD*)(*(_QWORD*)v13 + 200LL) == 0) {
        v19 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v13 + v19, v8);
    }
  }
  else {
    *v6 = v3;
    v6[1] = v4;
    v7 = (__int64)(v6 + 2);
  }
  a1[21] = v7;
  v21 = (_QWORD*)a1[24];
  v20 = a1[25];
  if ((unsigned __int64)v21 < v20) {
    *v21 = 0;
    v22 = (__int64)(v21 + 1);
    goto LABEL_33;
  }
  v23 = a1[23];
  v24 = (char*)v21 - v23;
  v25 = ((__int64)v21 - v23) >> 3;
  v26 = v25 + 1;
  if ((unsigned __int64)(v25 + 1) >> 61 != 0) {
    GameRoutine_65c760();
  }
  v27 = v20 - v23;
  if (v27 >> 2 > v26) {
    v26 = v27 >> 2;
  }
  if ((unsigned __int64)v27 >= 0x7FFFFFFFFFFFFFF8LL) {
    v28 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else {
    v28 = v26;
  }
  if (v28 != 0) {
    if (v28 >> 61 == 0) {
      v29 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v28, 16, 0);
      goto LABEL_29;
    }
  LABEL_34:
    GameRoutine_60a210();
  }
  v29 = 0;
LABEL_29:
  v30 = v29 + 8 * v28;
  v31 = (unsigned __int64)v21 - v23;
  v32 = (__int64)&v24[v29 + -8 * v25];
  *(_QWORD*)&v24[v29] = 0;
  v22 = (__int64)&v24[v29 + 8];
  memcpy(v32, v23, v31);
  a1[23] = v32;
  a1[24] = v22;
  a1[25] = v30;
  if (v23 != 0) {
    v33 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v33 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v33,
                                  v23);
  }
LABEL_33:
  a1[24] = v22;
}

void game_1917d70(_QWORD* a1, __int64 a2)
{
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64* v6;
  __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64* v16;
  unsigned __int64 v17;
  __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  _QWORD* v21;
  __int64 v22;
  __int64 v23;
  char* v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  struct {
    int v35;
    char gap12_[4];
    unsigned __int64 v36;
    __int64 v37;
  } v35_;

  v35_.v35 = 2;
  v35_.v36 = (a2 & 0xFFFFFFFFFFFFFC00LL) + 1024;
  v35_.v37 = *(_QWORD*)(GameData_220b680 + 8);
  spine_cpp_src_spine_53bd0((void*)(&v34), &v35_.v35);
  v3 = v34;
  spine_cpp_src_spine_53bd0((void*)(&v34), &v35_.v35);
  v4 = v34;
  v6 = (__int64*)a1[27];
  v5 = a1[28];
  if ((unsigned __int64)v6 >= v5) {
    v8 = a1[26];
    v9 = (unsigned __int64)v6 - v8;
    v10 = ((__int64)v6 - v8) >> 4;
    v11 = v10 + 1;
    if ((unsigned __int64)(v10 + 1) >> 60 != 0) {
      GameRoutine_1918370();
    }
    v12 = v5 - v8;
    v13 = fw_memory_g_heap_manager_ptr;
    if (v12 >> 3 > v11) {
      v11 = v12 >> 3;
    }
    if ((unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFF0LL) {
      v14 = 0xFFFFFFFFFFFFFFFLL;
    }
    else {
      v14 = v11;
    }
    if (v14 != 0) {
      if (v14 >> 60 != 0) {
        goto LABEL_34;
      }
      v15 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 16 * v14, 16, 0);
    }
    else {
      v15 = 0;
    }
    v16 = (__int64*)(v15 + v9);
    v17 = v15 + 16 * v14;
    *v16 = v3;
    v16[1] = v4;
    v18 = v15 + v9 - 16 * v10;
    v7 = v15 + v9 + 16;
    memcpy(v18, v8, v9);
    a1[26] = v18;
    a1[27] = v7;
    a1[28] = v17;
    if (v8 != 0) {
      v19 = 128;
      if (*(_QWORD*)(*(_QWORD*)v13 + 200LL) == 0) {
        v19 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)v13 + v19, v8);
    }
  }
  else {
    *v6 = v3;
    v6[1] = v4;
    v7 = (__int64)(v6 + 2);
  }
  a1[27] = v7;
  v21 = (_QWORD*)a1[30];
  v20 = a1[31];
  if ((unsigned __int64)v21 < v20) {
    *v21 = 0;
    v22 = (__int64)(v21 + 1);
    goto LABEL_33;
  }
  v23 = a1[29];
  v24 = (char*)v21 - v23;
  v25 = ((__int64)v21 - v23) >> 3;
  v26 = v25 + 1;
  if ((unsigned __int64)(v25 + 1) >> 61 != 0) {
    GameRoutine_65c760();
  }
  v27 = v20 - v23;
  if (v27 >> 2 > v26) {
    v26 = v27 >> 2;
  }
  if ((unsigned __int64)v27 >= 0x7FFFFFFFFFFFFFF8LL) {
    v28 = 0x1FFFFFFFFFFFFFFFLL;
  }
  else {
    v28 = v26;
  }
  if (v28 != 0) {
    if (v28 >> 61 == 0) {
      v29 = fw_memory_HeapManager_Allocate(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v28, 16, 0);
      goto LABEL_29;
    }
  LABEL_34:
    GameRoutine_60a210();
  }
  v29 = 0;
LABEL_29:
  v30 = v29 + 8 * v28;
  v31 = (unsigned __int64)v21 - v23;
  v32 = (__int64)&v24[v29 + -8 * v25];
  *(_QWORD*)&v24[v29] = 0;
  v22 = (__int64)&v24[v29 + 8];
  memcpy(v32, v23, v31);
  a1[29] = v32;
  a1[30] = v22;
  a1[31] = v30;
  if (v23 != 0) {
    v33 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v33 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v33,
                                  v23);
  }
LABEL_33:
  a1[30] = v22;
}

#pragma GCC visibility pop
