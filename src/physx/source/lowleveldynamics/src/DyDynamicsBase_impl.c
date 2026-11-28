#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_55b720(__int64);
__int64 GameRoutine_55b760(_QWORD);
__int64 GameRoutine_55bfe0(__int64 result);
__int64 GameRoutine_55c0e0(_QWORD);
__int64 PxGetBroadcastAllocator(_BYTE*);
extern _UNKNOWN* GameData_2135840;
extern _UNKNOWN GameData_1f85028;
__int64 physx_Dy_DynamicsContextBase_DynamicsContextBase(
    __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6,
    __int64 a7, __int64 a8, float a9, float a10, char a11, char a12, char a13);
__int64 GameRoutine_304f00(__int64 result, unsigned int);
__int64 GameRoutine_3617a0(__int64 result, int);
__int64 GameRoutine_366b80(__int64 result, unsigned int);
__int64 GameRoutine_366c80(__int64 result, unsigned int);
__int64 GameRoutine_366d80(__int64 result, unsigned int);
__int64 GameRoutine_366ea0(__int64 result, unsigned int);
__int64 GameRoutine_366fa0(__int64 result, unsigned int);
__int64 GameRoutine_3670a0(__int64 result, unsigned int);
__int64 GameRoutine_55c0a0(__int64*);
__int64 physx_Dy_ThreadContext_reset(__int64 result);
void GameRoutine_55c000(__int64*, _QWORD*);
void physx_source_lowleveldynamics_src_366600(__int64 a1);
__int64 physx_source_lowleveldynamics_src_366670(__int64 a1, _DWORD* a2,
                                                 int a3);
__int64 physx_Pxstricmp(__int64);
__int64 physx_source_lowleveldynamics_src_366850(__int64 a1);
void __attribute__((noreturn)) physx_source_lowleveldynamics_src_366a40();

__int64 physx_Dy_DynamicsContextBase_DynamicsContextBase(
    __int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6,
    __int64 a7, __int64 a8, float a9, float a10, char a11, char a12, char a13)
{

#pragma clang fp contract(off)
  char* v17;
  __int64 v18;
  __int64 v19;
  const char* v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  const char* v25;
  __int64 v26;
  __int64 result;
  _BYTE v28[4];
  _BYTE v29[4];

  *(_QWORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 24) = 0;
  *(_QWORD*)(a1 + 32) = 0;
  *(_QWORD*)(a1 + 40) = 0;
  v17 = (char*)GameData_2135840;
  *(_QWORD*)(a1 + 88) = 0x3F8000003F800000LL;
  *(_QWORD*)(a1 + 64) = 0;
  *(_QWORD*)(a1 + 72) = a7;
  *(_QWORD*)(a1 + 48) = 0;
  *(_QWORD*)(a1 + 56) = 0;
  *(float*)(a1 + 96) = a9;
  *(_BYTE*)(a1 + 100) = a11;
  *(_BYTE*)(a1 + 101) = a12;
  *(_DWORD*)(a1 + 120) = -1073741824;
  *(float*)(a1 + 136) = a10;
  *(_QWORD*)(a1 + 248) = a5;
  *(_DWORD*)(a1 + 256) = 0;
  *(_QWORD*)(a1 + 264) = 0;
  *(_QWORD*)(a1 + 272) = 0;
  *(_QWORD*)(a1 + 280) = a5;
  *(_DWORD*)(a1 + 288) = 0;
  *(_QWORD*)(a1 + 296) = 0;
  *(_QWORD*)(a1 + 304) = 0;
  *(_BYTE*)(a1 + 312) = a13;
  *(_QWORD*)(a1 + 320) = 0;
  *(_QWORD*)(a1 + 328) = 0;
  *(_QWORD*)(a1 + 336) = a5;
  *(_DWORD*)(a1 + 344) = 0;
  *(_QWORD*)(a1 + 352) = 0;
  *(_QWORD*)(a1 + 360) = 0;
  *(_QWORD*)(a1 + 368) = a5;
  *(_DWORD*)(a1 + 376) = 0;
  *(_QWORD*)(a1 + 384) = 0;
  *(_QWORD*)(a1 + 392) = 0;
  *(_QWORD*)(a1 + 400) = a4;
  *(_QWORD*)(a1 + 408) = a8;
  *(_QWORD*)(a1 + 416) = 0;
  *(_QWORD*)(a1 + 424) = 0;
  *(_QWORD*)a1 = v17 + 16;
  *(_QWORD*)(a1 + 8) = 0;
  *(_DWORD*)(a1 + 140) = 32;
  v18 = (unsigned int)GameRoutine_55b760(a1);
  v19 = PxGetBroadcastAllocator(v28);
  if (v28[0] != 0) {
    v20 = "static const char "
          "*physx::PxReflectionAllocator<physx::PxMutexImpl>::getName(bool) [T "
          "= physx::PxMutexImpl]";
  }
  else {
    v20 = "<allocation names disabled>";
  }
  v21 = (*(__int64 (**)(__int64, __int64, const char*, const char*, __int64))(
      *(_QWORD*)v19 + 16LL))(
      v19, v18, v20,
      "/Inside/Lib/PhysX/O/physx/compiler/vc17ounce64/sdk_source_bin/../../../"
      "include\\foundation/PxMutex.h",
      112);
  *(_QWORD*)(a1 + 432) = v21;
  v22 = GameRoutine_55b720(v21);
  *(_DWORD*)(a1 + 440) = 0;
  *(_BYTE*)(a1 + 448) = 0;
  *(_QWORD*)(a1 + 452) = 0;
  *(_QWORD*)(a1 + 460) = 0;
  *(_QWORD*)(a1 + 468) = 0;
  *(_QWORD*)a1 = &GameData_1f85028;
  v23 = (unsigned int)GameRoutine_55c0e0(v22);
  v24 = PxGetBroadcastAllocator(v29);
  if (v29[0] != 0) {
    v25 = "static const char "
          "*physx::PxReflectionAllocator<physx::PxSListImpl>::getName(bool) [T "
          "= physx::PxSListImpl]";
  }
  else {
    v25 = "<allocation names disabled>";
  }
  v26 = (*(__int64 (**)(__int64, __int64, const char*, const char*, __int64))(
      *(_QWORD*)v24 + 16LL))(
      v24, v23, v25,
      "/Inside/Lib/PhysX/O/physx/compiler/vc17ounce64/sdk_source_bin/../../../"
      "include\\foundation/PxSList.h",
      93);
  *(_QWORD*)(a1 + 480) = v26;
  result = GameRoutine_55bfe0(v26);
  *(_QWORD*)(a1 + 488) = a2;
  *(_QWORD*)(a1 + 496) = a6;
  *(_QWORD*)(a1 + 504) = a3;
  *(_QWORD*)(a1 + 1024) = 0;
  *(_QWORD*)(a1 + 1032) = 0;
  *(_QWORD*)(a1 + 1040) = 0;
  *(_QWORD*)(a1 + 1048) = 0;
  *(_QWORD*)(a1 + 1056) = 0;
  *(_QWORD*)(a1 + 1064) = 0;
  *(_QWORD*)(a1 + 1072) = 0;
  *(_QWORD*)(a1 + 1080) = 0;
  *(_QWORD*)(a1 + 1088) = 0;
  *(_QWORD*)(a1 + 1096) = 0;
  *(_QWORD*)(a1 + 1104) = 0;
  *(_QWORD*)(a1 + 1128) = 0;
  *(_QWORD*)(a1 + 1136) = 0;
  *(_QWORD*)(a1 + 1144) = 0;
  *(_QWORD*)(a1 + 1152) = 0;
  *(_QWORD*)(a1 + 1160) = 0;
  *(_QWORD*)(a1 + 1168) = 0;
  *(_QWORD*)(a1 + 1176) = 0;
  *(_QWORD*)(a1 + 1184) = 0;
  *(_QWORD*)(a1 + 1192) = 0;
  *(_DWORD*)(a1 + 1200) = 0;
  return result;
}

void physx_source_lowleveldynamics_src_366600(__int64 a1)
{
  _QWORD* v2;
  _QWORD* v3;
  _QWORD* v4;
  _QWORD* v5;
  _QWORD* v6;

  v2 = (_QWORD*)GameRoutine_55c0a0(*(__int64**)(a1 + 480));
  if (v2 != nullptr) {
    v3 = v2;
    do {
      v4 = (_QWORD*)*v2;
      physx_Dy_ThreadContext_reset((__int64)v2);
      v2 = v4;
    } while (v4 != nullptr);
    v5 = v3;
    do {
      v6 = (_QWORD*)*v5;
      GameRoutine_55c000(*(__int64**)(a1 + 480), v5);
      v5 = v6;
    } while (v6 != nullptr);
  }
}

__int64 physx_source_lowleveldynamics_src_366670(__int64 a1, _DWORD* a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  __int64 v17;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  int v22;
  int v23;

  v3 = a2[52];
  v4 = a2[90];
  v5 = a2[91];
  v7 = a2[48];
  *(_DWORD*)(a1 + 1040) = 0;
  v8 = v4 + v3 * a3 + v5;
  v9 = (v8 + 63) & 0xFFFFFFC0;
  if ((*(_DWORD*)(a1 + 1044) & 0x7FFFFFFFu) < v9) {
    GameRoutine_366b80(a1 + 1032, v9);
  }
  *(_DWORD*)(a1 + 1040) = v8;
  *(_DWORD*)(a1 + 1184) = 0;
  v10 = (v4 + 63) & 0xFFFFFFC0;
  if ((*(_DWORD*)(a1 + 1188) & 0x7FFFFFFFu) < v10) {
    GameRoutine_366c80(a1 + 1176, v10);
  }
  *(_DWORD*)(a1 + 1184) = v4;
  *(_DWORD*)(a1 + 1056) = 0;
  v11 = (v7 + 63) & 0xFFFFFFC0;
  if ((*(_DWORD*)(a1 + 1060) & 0x7FFFFFFFu) < v11) {
    GameRoutine_366d80(a1 + 1048, v11);
    v22 = *(_DWORD*)(a1 + 1076);
    *(_DWORD*)(a1 + 1056) = v7;
    *(_DWORD*)(a1 + 1072) = 0;
    if ((v22 & 0x7FFFFFFFu) >= v11) {
    LABEL_7:
      v13 = *(_DWORD*)(a1 + 1092);
      *(_DWORD*)(a1 + 1072) = v7;
      *(_DWORD*)(a1 + 1088) = 0;
      if ((v13 & 0x7FFFFFFFu) >= v11) {
        goto LABEL_9;
      }
      goto LABEL_8;
    }
  }
  else {
    v12 = *(_DWORD*)(a1 + 1076);
    *(_DWORD*)(a1 + 1056) = v7;
    *(_DWORD*)(a1 + 1072) = 0;
    if ((v12 & 0x7FFFFFFFu) >= v11) {
      goto LABEL_7;
    }
  }
  GameRoutine_366ea0(a1 + 1064, v11);
  v23 = *(_DWORD*)(a1 + 1092);
  *(_DWORD*)(a1 + 1072) = v7;
  *(_DWORD*)(a1 + 1088) = 0;
  if ((v23 & 0x7FFFFFFFu) < v11) {
  LABEL_8:
    GameRoutine_366fa0(a1 + 1080, v11);
  }
LABEL_9:
  *(_DWORD*)(a1 + 1088) = v7;
  *(_DWORD*)(a1 + 1104) = 0;
  v14 = (v3 + 63) & 0xFFFFFFC0;
  if ((*(_DWORD*)(a1 + 1108) & 0x7FFFFFFFu) < v14) {
    GameRoutine_3670a0(a1 + 1096, v14);
  }
  v15 = *(_DWORD*)(a1 + 1172);
  *(_DWORD*)(a1 + 1104) = v3;
  *(_DWORD*)(a1 + 1168) = 0;
  if ((v15 & 0x7FFFFFFFu) < v11) {
    GameRoutine_304f00(a1 + 1160, v11);
  }
  v16 = v4 - 1;
  v17 = *(_QWORD*)(a1 + 8);
  *(_DWORD*)(a1 + 1168) = v7;
  if (v4 == 0) {
    v16 = 0;
  }
  v18 = v16 | (v16 >> 1) | ((v16 | (v16 >> 1)) >> 2);
  *(_DWORD*)(v17 + 24) = 0;
  v19 = v18 | (v18 >> 4) | ((v18 | (v18 >> 4)) >> 8);
  v20 = (v19 | HIWORD(v19)) + 1;
  if ((*(_DWORD*)(v17 + 28) & 0x7FFFFFFFu) < v20) {
    GameRoutine_3617a0(v17, v20);
  }
  *(_DWORD*)(a1 + 1200) = 1 - *(int*)(a1 + 1200);
  return v8;
}

__int64 physx_source_lowleveldynamics_src_366850(__int64 a1)
{
  _QWORD* v2;
  int v3;
  __int64 v5;
  _QWORD* v6;
  int v7;
  __int64 v9;
  __int64 result;
  __int64 v11;
  __int64 v12;
  int v13;
  __int64 v14;
  __int64 v15;
  int v16;
  int v17;
  int v18;
  int v19;
  __int64 v20;
  __int64 v21;

  v2 = *(_QWORD**)(a1 + 8);
  *(_QWORD*)a1 = (char*)GameData_2135840 + 16;
  if (v2 != nullptr) {
    v3 = *((_DWORD*)v2 + 7);
    if ((v3 & 0x80000000) == 0 && (v3 & 0x7FFFFFFF) != 0 & v2[2] != 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)*v2 + 24LL))(*v2);
    }
    v5 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v5 + 24LL))(v5, v2);
    *(_QWORD*)(a1 + 8) = 0;
  }
  v6 = *(_QWORD**)(a1 + 16);
  if (v6 != nullptr) {
    v7 = *((_DWORD*)v6 + 7);
    if ((v7 & 0x80000000) == 0 && (v7 & 0x7FFFFFFF) != 0 & v6[2] != 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)*v6 + 24LL))(*v6);
    }
    v9 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v9 + 24LL))(v9, v6);
    *(_QWORD*)(a1 + 16) = 0;
  }
  result = physx_Pxstricmp(*(_QWORD*)(a1 + 432));
  v11 = *(_QWORD*)(a1 + 432);
  if (v11 != 0) {
    v12 = PxGetBroadcastAllocator(nullptr);
    result =
        (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v12 + 24LL))(v12, v11);
  }
  v13 = *(_DWORD*)(a1 + 428);
  if ((v13 & 0x80000000) == 0 && (v13 & 0x7FFFFFFF) != 0) {
    v14 = *(_QWORD*)(a1 + 416);
    if (v14 != 0) {
      v15 = PxGetBroadcastAllocator(nullptr);
      result =
          (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v15 + 24LL))(v15, v14);
    }
  }
  v16 = *(_DWORD*)(a1 + 396);
  if ((v16 & 0x80000000) == 0 && (v16 & 0x7FFFFFFF) != 0 &&
      *(_QWORD*)(a1 + 384) != 0) {
    result = (*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 368) + 24LL))(
        *(_QWORD*)(a1 + 368));
  }
  v17 = *(_DWORD*)(a1 + 364);
  if ((v17 & 0x80000000) == 0 && (v17 & 0x7FFFFFFF) != 0 &&
      *(_QWORD*)(a1 + 352) != 0) {
    result = (*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 336) + 24LL))(
        *(_QWORD*)(a1 + 336));
  }
  v18 = *(_DWORD*)(a1 + 308);
  if ((v18 & 0x80000000) == 0 && (v18 & 0x7FFFFFFF) != 0 &&
      *(_QWORD*)(a1 + 296) != 0) {
    result = (*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 280) + 24LL))(
        *(_QWORD*)(a1 + 280));
  }
  v19 = *(_DWORD*)(a1 + 276);
  if ((v19 & 0x80000000) == 0 && (v19 & 0x7FFFFFFF) != 0 &&
      *(_QWORD*)(a1 + 264) != 0) {
    result = (*(__int64 (**)(_QWORD))(**(_QWORD**)(a1 + 248) + 24LL))(
        *(_QWORD*)(a1 + 248));
  }
  v20 = *(_QWORD*)(a1 + 24);
  if (v20 != 0) {
    v21 = PxGetBroadcastAllocator(nullptr);
    result =
        (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v21 + 24LL))(v21, v20);
    *(_QWORD*)(a1 + 24) = 0;
  }
  return result;
}

void __attribute__((noreturn)) physx_source_lowleveldynamics_src_366a40()
{
  __udf(0x8002u);
}

#pragma GCC visibility pop
