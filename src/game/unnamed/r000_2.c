#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_577d40(_QWORD, _QWORD);
__int64 GameRoutine_578920(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_58c820(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_5987a0(_QWORD);
__int64 GameRoutine_5a0010(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_5fe0a0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
_QWORD* BaseNx_2abfb0(_QWORD* result);
__int64 BaseNx_2abf10(__int64 result, int);
__int64 nn_atk_detail_2a7b20(__int64 result);
float BaseNx_28b580(__int64);
void* SoundVoiceNX_14e360();
void GameHr_2a7e40(__int64 a1);
__int64 GameRoutine_577d40_alt1(__int64,
                                unsigned int) __asm__("GameRoutine_577d40");
__int64 GameRoutine_578920_alt1(__int64, int, int, int,
                                int) __asm__("GameRoutine_578920");
__int64 GameRoutine_5a0010_alt1(__int64, __int64, __int64,
                                unsigned int) __asm__("GameRoutine_5a0010");
__int64 GameRoutine_5fcd30_alt1(__int64, unsigned int, unsigned int, _QWORD*,
                                unsigned int,
                                unsigned int) __asm__("GameRoutine_5fcd30");
__int64 GameRoutine_5fe0a0_alt1(__int64, unsigned int, unsigned int,
                                unsigned int*,
                                unsigned int*) __asm__("GameRoutine_5fe0a0");
__int64 GameRoutine_5fe120_alt1(__int64, unsigned int, unsigned int, _QWORD*,
                                __int64) __asm__("GameRoutine_5fe120");
__int64 VectorGraphicsTexture_5987a0(__int64);
__int64 GameHr_5926a0(__int64 result, __int64 a2, __int64 a3);
__int64 GameHr_593100(__int64 a1, __int64 a2, __int64 a3);
_QWORD* internalMBP_BitArray_Destroy_BitArray(_QWORD* result);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 GameRoutine_2fff00(__int64, _QWORD*);
__int64 GameRoutine_3aeb00(__int64, _QWORD*);
__int64 GameRoutine_3afc20(__int64 result, unsigned int);
__int64 GameRoutine_3b0220(__int64 result, unsigned int);
__int64 PxGetBroadcastAllocator(_BYTE*);
__int64 PxGetFoundation();
__int64 internalMBP_MBPOS_TmpBuffers_Destroy_MBPOS_TmpBuffers(__int64 result);
__int64 nn_os_AcquireSemaphore(_QWORD);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 physx_Cm_FlushPool_allocateNotThreadSafe(__int64, int, unsigned int);
__int64
physx_Cm_RadixSortBuffered_Destroy_RadixSortBuffered_3e9e90(__int64 result);
__int64 physx_Gu_BV32Tree_Destroy_BV32Tree(_QWORD);
__int64 physx_Gu_SDF_Destroy_SDF(__int64 result);
__int64 physx_PxGeometryQuery_computeGeomBounds(__int64);
__int64 physx_Pxstrnicmp(__int64);
extern _QWORD GameData_1b01568[4];
extern _UNKNOWN* GameData_2135c40;
extern _UNKNOWN* GameData_2135c48;
extern __int64 (*physx_PxLightCpuTask_Destroy_PxLightCpuTask_ptr_1f86a70[])();
extern char GameData_1a9f09e;
__int64 GameHr_261440(__int64 a1);
__int64 GameHr_2fe9c0(__int64 a1, unsigned int a2);
_QWORD* GameHr_398300(_QWORD* a1);
__int64 GameHr_3abee0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                      _QWORD* a5, __int64 a6, float a7);
__int64 GameHr_3acc80(__int64 result);
__int64 GameHr_3db190(__int64 result, _WORD* a2, unsigned __int16 a3);
__int64 GameHr_3dcda0();
__int64 GameHr_3f2da0(_QWORD* a1);
__int64 GameHr_3f2f00(_QWORD* a1);
__int64 GameRoutine_3f2da0(_QWORD*);
extern _UNKNOWN* GameData_2135c20;
__int64 GameHr_3f2d10(__int64 a1);

__int64 GameHr_261440(__int64 a1)
{

#pragma clang fp contract(on)

  nn_os_LockMutex(a1);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  nn_os_AcquireSemaphore(a1 + 32);
  return nn_os_UnlockMutex(a1);
}

void GameHr_2a7e40(__int64 a1)
{

#pragma clang fp contract(off)
  __int16 v1;
  int v3;
  int v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  _DWORD* v9;
  __int64 v10;
  _DWORD* v11;
  float v12;
  void* v13;
  float v14;
  int v15;
  float v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  float* v20;
  __int64 v21;
  float* v22;
  __int16 v23;
  int v24;
  __int64 v25;
  _QWORD* v26;
  __int64 v27;
  _BOOL4 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;

  if (*(_BYTE*)(a1 + 216) != 1) {
    return;
  }
  v1 = *(_WORD*)(a1 + 232);
  if ((v1 & 1) == 0 || (*(_BYTE*)(a1 + 217) & 1) == 0) {
    v3 = 0;
    if (*(_BYTE*)(a1 + 218) == 0 || (v1 & 2) == 0) {
      goto LABEL_33;
    }
    goto LABEL_29;
  }
  if ((*(_BYTE*)(a1 + 218) & 1) != 0) {
    v3 = 0;
    if ((v1 & 2) == 0) {
      goto LABEL_33;
    }
    goto LABEL_29;
  }
  v4 = *(_DWORD*)(a1 + 196);
  if (v4 >= 1) {
    v5 = *(_DWORD*)(a1 + 240);
    v6 = v4 & 7;
    if ((unsigned int)v4 >= 8) {
      v8 = 0;
      v9 = (_DWORD*)a1;
      v10 = -(__int64)(v4 & 0x7FFFFFF8);
      do {
        v9[3] = v5;
        v9[27] = v5;
        v8 -= 8;
        v9[51] = v5;
        v9[75] = v5;
        v9[99] = v5;
        v9[123] = v5;
        v9[147] = v5;
        v9[171] = v5;
        v9 += 192;
      } while (v10 != v8);
      v7 = -v8;
    }
    else {
      v7 = 0;
    }
    if (v6 != 0) {
      v11 = (_DWORD*)(a1 + 96 * v7 + 12);
      do {
        *v11 = v5;
        v11 += 24;
        --v6;
      } while (v6 != 0);
    }
  }
  nn_atk_detail_2a7b20(a1);
  v12 = *(float*)(a1 + 236);
  v13 = SoundVoiceNX_14e360();
  v14 = BaseNx_28b580((__int64)v13);
  v15 = *(_DWORD*)(a1 + 196);
  if (v15 >= 1) {
    v16 = v12 * v14;
    v17 = v15 & 7;
    if ((unsigned int)v15 >= 8) {
      v19 = 0;
      v20 = (float*)a1;
      v21 = -(__int64)(v15 & 0x7FFFFFF8);
      do {
        v20[2] = v16;
        v20[26] = v16;
        v19 -= 8;
        v20[50] = v16;
        v20[74] = v16;
        v20[98] = v16;
        v20[122] = v16;
        v20[146] = v16;
        v20[170] = v16;
        v20 += 192;
      } while (v21 != v19);
      v18 = -v19;
    }
    else {
      v18 = 0;
    }
    if (v17 != 0) {
      v22 = (float*)(a1 + 96 * v18 + 8);
      do {
        *v22 = v16;
        v22 += 24;
        --v17;
      } while (v17 != 0);
    }
  }
  v23 = *(_WORD*)(a1 + 232);
  v3 = 1;
  *(_BYTE*)(a1 + 218) = 1;
  v1 = v23 & 0xFFF2;
  *(_WORD*)(a1 + 232) = v1;
  if ((v1 & 2) != 0) {
  LABEL_29:
    if ((*(_BYTE*)(a1 + 217) & 1) != 0) {
      v24 = *(unsigned __int8*)(a1 + 219);
      *(_WORD*)(a1 + 232) = v1 & 0xFFFD;
      *(_BYTE*)(a1 + 220) = v24;
      if (v24 != 0) {
        v3 = 2;
      }
      else {
        v3 = 1;
      }
    }
  }
LABEL_33:
  if (*(int*)(a1 + 196) < 1) {
    v28 = false;
    if (v3 != 1) {
      goto LABEL_37;
    }
  }
  else {
    v25 = 0;
    v26 = (_QWORD*)a1;
    do {
      BaseNx_2abfb0(v26);
      v27 = *(int*)(a1 + 196);
      ++v25;
      v26 += 12;
    } while (v25 < v27);
    v28 = (int)v27 > 0;
    if (v3 != 1) {
    LABEL_37:
      if (v3 == 2 && v28) {
        v29 = 0;
        v30 = a1;
        do {
          BaseNx_2abf10(v30, 2);
          ++v29;
          v30 += 96;
        } while (v29 < *(int*)(a1 + 196));
      }
      return;
    }
  }
  if (v28) {
    v31 = 0;
    v32 = a1;
    do {
      BaseNx_2abf10(v32, 0);
      ++v31;
      v32 += 96;
    } while (v31 < *(int*)(a1 + 196));
  }
}

__int64 GameHr_2fe9c0(__int64 a1, unsigned int a2)
{

#pragma clang fp contract(on)

  unsigned int v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v11;

  physx_Pxstrnicmp(*(_QWORD*)a1);
  v4 = *(_DWORD*)(a1 + 196);
  v5 = a2 - v4;
  if (a2 > v4) {
    do {
      while (1) {
        v6 = PxGetBroadcastAllocator(nullptr);
        v7 = (*(__int64 (**)(__int64, __int64, char*, const char*, __int64))(
            *(_QWORD*)v6 + 16LL))(v6, 0x4000, &GameData_1a9f09e,
                                  "/Inside/Lib/PhysX/O/physx/source/lowlevel/"
                                  "common/src/pipeline/PxcNpMemBlockPool.cpp",
                                  97);
        v8 = *(unsigned int*)(a1 + 160);
        v9 = *(_DWORD*)(a1 + 164);
        v11 = v7;
        if ((v9 & 0x7FFFFFFFu) <= (unsigned int)v8) {
          break;
        }
        *(_QWORD*)(*(_QWORD*)(a1 + 152) + 8 * v8) = v7;
        *(_DWORD*)(a1 + 160) = v8 + 1;
        --v5;
        ++*(_DWORD*)(a1 + 184);
        if (v5 == 0) {
          return physx_PxGeometryQuery_computeGeomBounds(*(_QWORD*)a1);
        }
      }
      GameRoutine_2fff00(a1 + 152, &v11);
      --v5;
      ++*(_DWORD*)(a1 + 184);
    } while (v5 != 0);
  }
  return physx_PxGeometryQuery_computeGeomBounds(*(_QWORD*)a1);
}

_QWORD* GameHr_398300(_QWORD* a1)
{

#pragma clang fp contract(on)

  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v1 = a1[16];
  if (v1 != 0) {
    v3 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v3 + 24LL))(v3, v1);
    a1[16] = 0;
  }
  v4 = a1[23];
  if (v4 != 0) {
    v5 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v5 + 24LL))(v5, v4);
    a1[23] = 0;
  }
  v6 = a1[22];
  if (v6 != 0) {
    v7 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v7 + 24LL))(v7, v6);
    a1[22] = 0;
  }
  v8 = a1[21];
  if (v8 != 0) {
    v9 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v9 + 24LL))(v9, v8);
    a1[21] = 0;
  }
  v10 = a1[20];
  if (v10 != 0) {
    v11 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v11 + 24LL))(v11, v10);
    a1[20] = 0;
  }
  v12 = a1[19];
  if (v12 != 0) {
    v13 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v13 + 24LL))(v13, v12);
    a1[19] = 0;
  }
  internalMBP_MBPOS_TmpBuffers_Destroy_MBPOS_TmpBuffers((__int64)(a1 + 36));
  physx_Cm_RadixSortBuffered_Destroy_RadixSortBuffered_3e9e90(
      (__int64)(a1 + 27));
  return internalMBP_BitArray_Destroy_BitArray(a1 + 25);
}

__int64 GameHr_3abee0(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                      _QWORD* a5, __int64 a6, float a7)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64* v7;
  unsigned int v14;
  unsigned int i;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 (**v21)();
  __int64 v22;
  __int64 (***v23)();
  __int64 v24;
  __int64 (***v27)();

  v7 = *(__int64**)(a1 + 800);
  physx_Pxstrnicmp(*v7);
  v14 = *(_DWORD*)(a2 + 32);
  if (v14 != 0) {
    for (i = 0; i < v14; i += v20) {
      while (1) {
        v16 =
            physx_Cm_FlushPool_allocateNotThreadSafe((__int64)v7, 1632, 0x10u);
        v17 = *(_QWORD*)(a2 + 24);
        *(_QWORD*)(v16 + 16) = 0;
        v18 = *(_QWORD*)(a2 + 40);
        v19 = *(_QWORD*)(a1 + 2408);
        *(_DWORD*)(v16 + 32) = 0;
        *(float*)(v16 + 84) = a7;
        *(_DWORD*)(v16 + 88) = 0;
        *(_QWORD*)(v16 + 40) = v17 + 8LL * i;
        *(_QWORD*)(v16 + 48) = a4 + 48LL * i;
        *(_QWORD*)(v16 + 56) = v18 + 16LL * i;
        *(_QWORD*)(v16 + 64) = a1;
        v20 = v14 - i >= 0x80 ? 128 : v14 - i;
        *(_DWORD*)(v16 + 80) = v20;
        *(_QWORD*)(v16 + 72) = a6;
        v27 = (__int64 (***)(void))v16;
        v21 = physx_PxLightCpuTask_Destroy_PxLightCpuTask_ptr_1f86a70;
        *(_QWORD*)v16 = physx_PxLightCpuTask_Destroy_PxLightCpuTask_ptr_1f86a70;
        *(_QWORD*)(v16 + 8) = v19;
        *(_DWORD*)(v16 + 32) = 1;
        *(_QWORD*)(v16 + 24) = a5;
        if (a5 != nullptr) {
          v22 = v16;
          (*(void (**)(_QWORD*))(*a5 + 32LL))(a5);
          v23 = v27;
          *(_QWORD*)(v22 + 16) = a5[2];
          v21 = *v23;
        }
        v21[5](v27);
        v24 = *(unsigned int*)(a3 + 8);
        if ((*(_DWORD*)(a3 + 12) & 0x7FFFFFFFu) <= (unsigned int)v24) {
          break;
        }
        *(_QWORD*)(*(_QWORD*)a3 + 8 * v24) = v27;
        *(_DWORD*)(a3 + 8) = v24 + 1;
        i += v20;
        if (i >= v14) {
          return physx_PxGeometryQuery_computeGeomBounds(*v7);
        }
      }
      GameRoutine_3aeb00(a3, &v27);
    }
  }
  return physx_PxGeometryQuery_computeGeomBounds(*v7);
}

__int64 GameHr_3acc80(__int64 result)
{

#pragma clang fp contract(on)

  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned int v5;
  __int64 v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned __int64 v10;
  unsigned __int64 v11;

  v1 = result;
  if (*(_BYTE*)(result + 408) == 1) {
    v2 = *(unsigned int*)(result + 368);
    *(_DWORD*)(result + 384) = 0;
    *(_DWORD*)(result + 400) = 0;
    if ((_DWORD)v2 != 0) {
      v3 = 8 * v2;
      v4 = 0;
      v5 = 0;
      do {
        v6 = *(_QWORD*)(*(_QWORD*)(v1 + 360) + v4);
        v7 = *(_DWORD*)(v6 + 88);
        if (v7 != 0) {
          v8 = *(int*)(v1 + 384) + v7;
          if ((*(_DWORD*)(v1 + 388) & 0x7FFFFFFFu) < v8) {
            v9 = 2 * *(int*)(v1 + 388) <= v8 ? *(int*)(v1 + 384) + v7
                                             : 2 * *(int*)(v1 + 388);
            result = GameRoutine_3b0220(v1 + 376, v9);
            if ((*(_DWORD*)(v1 + 404) & 0x7FFFFFFFu) < v9) {
              result = GameRoutine_3afc20(v1 + 392, v9);
            }
          }
          v10 = (unsigned int)(8 * v7);
          *(_DWORD*)(v1 + 384) = v8;
          *(_DWORD*)(v1 + 400) = v8;
          if ((_DWORD)v10 != 0) {
            result = GameRoutine_1a0b950(*(_QWORD*)(v1 + 392) + 8LL * v5,
                                         v6 + 608, v10);
          }
          v11 = (unsigned int)(4 * v7);
          if ((_DWORD)v11 != 0) {
            result = GameRoutine_1a0b950(*(_QWORD*)(v1 + 376) + 4LL * v5,
                                         v6 + 92, v11);
          }
          v5 += v7;
        }
        v4 += 8;
      } while (v3 != v4);
    }
  }
  *(_DWORD*)(v1 + 368) = 0;
  return result;
}

__int64 GameHr_3db190(__int64 result, _WORD* a2, unsigned __int16 a3)
{

#pragma clang fp contract(on)

  unsigned int v3;
  unsigned int v4;
  __int64 v5;
  __int64 v6;
  _WORD* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  char v13;

  *(_WORD*)(result + 50) = *a2;
  v3 = *(int*)(result + 56) - 6;
  if (v3 <= 3) {
    v4 = a3;
    v5 = result + GameData_1b01568[v3];
    if (*(unsigned __int16*)(v5 + 8) >= (unsigned int)a3) {
      if (a3 == 0) {
      LABEL_9:
        *(_WORD*)(v5 + 8) = v4;
        return result;
      }
    }
    else {
      v6 = *(_QWORD*)v5;
      v7 = a2;
      if (*(_QWORD*)v5 != 0 && (*(_BYTE*)(result + 49) & 1) != 0) {
        v8 = result;
        v9 = PxGetBroadcastAllocator(nullptr);
        (*(void (**)(__int64, __int64))(*(_QWORD*)v9 + 24LL))(v9, v6);
        result = v8;
        *(_QWORD*)v5 = 0;
        *(_WORD*)(v5 + 8) = 0;
      }
      v10 = result;
      v11 = PxGetBroadcastAllocator(nullptr);
      v12 = (*(__int64 (**)(__int64, __int64, char*, const char*, __int64))(
          *(_QWORD*)v11 + 16LL))(
          v11, 2LL * v4, &GameData_1a9f09e,
          "/Inside/Lib/PhysX/O/physx/compiler/vc17ounce64/sdk_source_bin/../../"
          "../source/lowlevel/api/include\\PxvGeometry.h",
          88);
      v13 = *(_BYTE*)(v10 + 49);
      *(_QWORD*)v5 = v12;
      *(_WORD*)(v5 + 8) = v4;
      a2 = v7;
      *(_BYTE*)(v10 + 49) = v13 | 1;
    }
    result = GameRoutine_1a0b950(*(_QWORD*)v5, (__int64)a2, 2LL * v4);
    goto LABEL_9;
  }
  return result;
}

__int64 GameHr_3dcda0()
{

#pragma clang fp contract(on)

  __int64 v0;

  v0 = PxGetFoundation();
  return (*(__int64 (**)(__int64, __int64, const char*, __int64, const char*))(
      *(_QWORD*)v0 + 88LL))(
      v0, 32,
      "/Inside/Lib/PhysX/O/physx/source/simulationcontroller/src/"
      "ScShapeInteraction.cpp",
      532, "Encountered lost touch report for invalid actor pair.");
}

__int64 GameHr_3f2d10(__int64 a1)
{

#pragma clang fp contract(on)

  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  *(_QWORD*)a1 = (char*)GameData_2135c20 + 16;
  if ((*(_BYTE*)(a1 + 404) & 1) == 0) {
    v2 = *(_QWORD*)(a1 + 408);
    if (v2 != 0) {
      v3 = v2 - *(_QWORD*)(v2 - 8);
      v4 = PxGetBroadcastAllocator(nullptr);
      (*(void (**)(__int64, __int64))(*(_QWORD*)v4 + 24LL))(v4, v3);
      *(_QWORD*)(a1 + 408) = 0;
    }
  }
  GameRoutine_3f2da0((_QWORD*)a1);
  v5 = PxGetBroadcastAllocator(nullptr);
  return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v5 + 24LL))(v5, a1);
}

__int64 GameHr_3f2da0(_QWORD* a1)
{

#pragma clang fp contract(on)

  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v2 = a1[34];
  *a1 = (char*)GameData_2135c40 + 16;
  if (v2 != 0) {
    v3 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v3 + 24LL))(v3, v2);
    a1[34] = 0;
  }
  v4 = a1[35];
  if (v4 != 0) {
    v5 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v5 + 24LL))(v5, v4);
    a1[35] = 0;
  }
  v6 = a1[37];
  if (v6 != 0) {
    v7 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v7 + 24LL))(v7, v6);
    a1[37] = 0;
  }
  v8 = a1[36];
  if (v8 != 0) {
    v9 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v9 + 24LL))(v9, v8);
    a1[36] = 0;
  }
  v10 = a1[38];
  if (v10 != 0) {
    v11 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v11 + 24LL))(v11, v10);
    a1[38] = 0;
  }
  v12 = a1[39];
  if (v12 != 0) {
    physx_Gu_BV32Tree_Destroy_BV32Tree(a1[39]);
    v13 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v13 + 24LL))(v13, v12);
    a1[39] = 0;
  }
  return GameHr_3f2f00(a1);
}

__int64 GameHr_3f2f00(_QWORD* a1)
{

#pragma clang fp contract(on)

  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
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

  v2 = a1[3];
  *a1 = (char*)GameData_2135c48 + 16;
  if (v2 != 0) {
    v3 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v3 + 24LL))(v3, v2);
    a1[3] = 0;
  }
  v4 = a1[14];
  if (v4 != 0) {
    v5 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v5 + 24LL))(v5, v4);
    a1[14] = 0;
  }
  v6 = a1[15];
  if (v6 != 0) {
    v7 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v7 + 24LL))(v7, v6);
    a1[15] = 0;
  }
  v8 = a1[16];
  if (v8 != 0) {
    v9 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v9 + 24LL))(v9, v8);
    a1[16] = 0;
  }
  v10 = a1[17];
  if (v10 != 0) {
    v11 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v11 + 24LL))(v11, v10);
    a1[17] = 0;
  }
  v12 = a1[31];
  if (v12 != 0) {
    v13 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v13 + 24LL))(v13, v12);
    a1[31] = 0;
  }
  v14 = a1[32];
  if (v14 != 0) {
    v15 = PxGetBroadcastAllocator(nullptr);
    (*(void (**)(__int64, __int64))(*(_QWORD*)v15 + 24LL))(v15, v14);
    a1[32] = 0;
  }
  return physx_Gu_SDF_Destroy_SDF((__int64)(a1 + 18));
}

__int64 GameHr_5926a0(__int64 result, __int64 a2, __int64 a3)
{
  _BYTE* v3;
  unsigned int* v4;
  unsigned int* v5;
  __int64 v8;
  char v9;
  int v10;
  unsigned int v11;
  unsigned int* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64* v16;
  __int64 v17;
  int v18;
  __int64 v19;
  __int64 v20;
  __int64* v21;
  __int64 v22;
  __int64 v23;
  int v24;
  unsigned int v25;
  unsigned int* v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64* v30;
  __int64 v31;
  int v32;
  __int64 v33;
  __int64 v34;
  __int64* v35;
  __int64 v36;
  __int64 v37;
  int v38;
  unsigned int v39;
  __int64 v40;
  __int64 v41;
  __int64 v42;
  __int64* v43;
  __int64 v44;
  int v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64* v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  _QWORD v53[2];

  v3 = *(_BYTE**)(result + 88);
  v4 = (unsigned int*)(result + 380);
  v5 = (unsigned int*)(result + 376);
  v8 = result;
  v9 = v3[8];
  if ((v9 & 4) != 0 && (*(_DWORD*)(result + 212) & 0x80000000) == 0) {
    v10 = (unsigned __int8)v3[15];
    v11 = 6;
    if (v10 > 2) {
      if (v10 == 3) {
        v11 = 3;
        goto LABEL_12;
      }
      v12 = (unsigned int*)(result + 376);
      if (v10 == 4) {
        v11 = 5;
        goto LABEL_12;
      }
    }
    else if (v10 == 1) {
      v11 = 8;
      v12 = (unsigned int*)(result + 380);
    }
    else {
      v12 = (unsigned int*)(result + 376);
      if (v10 == 2) {
        v11 = 7;
      LABEL_12:
        v12 = (unsigned int*)(result + 376);
      }
    }
    v13 = (int)*v12;
    v14 = *(_QWORD*)(result + 224);
    GameRoutine_5a0010_alt1(a2, a3, v14, *v12);
    v15 = *(_QWORD*)(a2 + 184);
    v52 = 0;
    v16 = (__int64*)GameRoutine_578920_alt1(v15, 0, 0, 1, 1);
    v17 = *(_QWORD*)(v14 + 48);
    v52 = *v16;
    v18 = VectorGraphicsTexture_5987a0(v14);
    GameRoutine_5fe0a0_alt1(
        a3, *(_DWORD*)(v17 + 4LL * (int)(v18 * (unsigned __int8)v13)), 4u,
        (unsigned int*)(*(_QWORD*)(v8 + 144) + 8LL), (unsigned int*)&v52);
    v19 = GameRoutine_577d40_alt1(*(_QWORD*)(a2 + 184), v11);
    GameRoutine_58c820(a3, a2, v19);
    v20 = *(_QWORD*)(a2 + 184);
    v21 = (__int64*)(*(_QWORD*)(*(_QWORD*)(a2 + 200) + 16LL) +
                     16LL * *(int*)(*(_QWORD*)(a2 + 200) + 48LL));
    v23 = *v21;
    v22 = v21[1];
    v53[0] = v23 + *(int*)(v8 + 188);
    v53[1] = v22;
    GameRoutine_5fe120_alt1(a3, *(_DWORD*)(*(_QWORD*)(v14 + 24) + 4 * v13), 0,
                            v53, 560);
    result = GameRoutine_5fcd30_alt1(a3, 3u, 1u, (_QWORD*)(v20 + 584), 6u, 0);
    v3 = *(_BYTE**)(v8 + 88);
    v9 = v3[8];
  }
  if ((v9 & 2) != 0 && (*(_DWORD*)(v8 + 208) & 0x80000000) == 0) {
    v24 = (unsigned __int8)v3[14];
    v25 = 6;
    if (v24 > 2) {
      if (v24 == 3) {
        v25 = 3;
        goto LABEL_25;
      }
      v26 = v5;
      if (v24 == 4) {
        v25 = 5;
        goto LABEL_25;
      }
    }
    else if (v24 == 1) {
      v25 = 8;
      v26 = v4;
    }
    else {
      v26 = v5;
      if (v24 == 2) {
        v25 = 7;
      LABEL_25:
        v26 = v5;
      }
    }
    v27 = (int)*v26;
    v28 = *(_QWORD*)(v8 + 224);
    GameRoutine_5a0010_alt1(a2, a3, v28, *v26);
    v29 = *(_QWORD*)(a2 + 184);
    v52 = 0;
    v30 = (__int64*)GameRoutine_578920_alt1(v29, 0, 0, 1, 1);
    v31 = *(_QWORD*)(v28 + 48);
    v52 = *v30;
    v32 = VectorGraphicsTexture_5987a0(v28);
    GameRoutine_5fe0a0_alt1(
        a3, *(_DWORD*)(v31 + 4LL * (int)(v32 * (unsigned __int8)v27)), 4u,
        (unsigned int*)(*(_QWORD*)(v8 + 136) + 8LL), (unsigned int*)&v52);
    v33 = GameRoutine_577d40_alt1(*(_QWORD*)(a2 + 184), v25);
    GameRoutine_58c820(a3, a2, v33);
    v34 = *(_QWORD*)(a2 + 184);
    v35 = (__int64*)(*(_QWORD*)(*(_QWORD*)(a2 + 200) + 16LL) +
                     16LL * *(int*)(*(_QWORD*)(a2 + 200) + 48LL));
    v37 = *v35;
    v36 = v35[1];
    v53[0] = v37 + *(int*)(v8 + 184);
    v53[1] = v36;
    GameRoutine_5fe120_alt1(a3, *(_DWORD*)(*(_QWORD*)(v28 + 24) + 4 * v27), 0,
                            v53, 560);
    result = GameRoutine_5fcd30_alt1(a3, 3u, 1u, (_QWORD*)(v34 + 584), 6u, 0);
    v3 = *(_BYTE**)(v8 + 88);
    v9 = v3[8];
  }
  if ((v9 & 1) != 0 && (*(_DWORD*)(v8 + 204) & 0x80000000) == 0) {
    v38 = (unsigned __int8)v3[13];
    v39 = 6;
    if (v38 > 2) {
      if (v38 == 3) {
        v39 = 3;
      }
      else if (v38 == 4) {
        v39 = 5;
      }
    }
    else if (v38 == 1) {
      v39 = 8;
      v5 = v4;
    }
    else if (v38 == 2) {
      v39 = 7;
    }
    v40 = (int)*v5;
    v41 = *(_QWORD*)(v8 + 224);
    GameRoutine_5a0010_alt1(a2, a3, v41, *v5);
    v42 = *(_QWORD*)(a2 + 184);
    v52 = 0;
    v43 = (__int64*)GameRoutine_578920_alt1(v42, 0, 0, 1, 1);
    v44 = *(_QWORD*)(v41 + 48);
    v52 = *v43;
    v45 = VectorGraphicsTexture_5987a0(v41);
    GameRoutine_5fe0a0_alt1(
        a3, *(_DWORD*)(v44 + 4LL * (int)(v45 * (unsigned __int8)v40)), 4u,
        (unsigned int*)(*(_QWORD*)(v8 + 128) + 8LL), (unsigned int*)&v52);
    v46 = GameRoutine_577d40_alt1(*(_QWORD*)(a2 + 184), v39);
    GameRoutine_58c820(a3, a2, v46);
    v47 = *(_QWORD*)(a2 + 200);
    v48 = *(_QWORD*)(a2 + 184);
    v49 = (__int64*)(*(_QWORD*)(v47 + 16) + 16LL * *(int*)(v47 + 48));
    v51 = *v49;
    v50 = v49[1];
    v53[0] = v51 + *(int*)(v8 + 180);
    v53[1] = v50;
    GameRoutine_5fe120_alt1(a3, *(_DWORD*)(*(_QWORD*)(v41 + 24) + 4 * v40), 0,
                            v53, 560);
    return GameRoutine_5fcd30_alt1(a3, 3u, 1u, (_QWORD*)(v48 + 584), 6u, 0);
  }
  return result;
}

__int64 GameHr_593100(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  int v10;
  __int64 v11;
  char v12;
  int v13;
  bool v14;
  unsigned int* v15;
  unsigned int* v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  int v20;
  __int64 v21;
  int v22;
  __int64 v23;
  __int64 v25;
  __int64 v26;

  GameRoutine_5a0010_alt1(a2, a3, *(_QWORD*)(a1 + 56), *(_DWORD*)(a1 + 64));
  v6 = *(_QWORD*)GameRoutine_578920_alt1(
      *(_QWORD*)(a2 + 184), *(_WORD*)(a1 + 16) & 3,
      (*(unsigned __int16*)(a1 + 16) >> 2) & 3,
      (*(unsigned __int16*)(a1 + 16) >> 4) & 7,
      (*(_WORD*)(a1 + 16) & 0x80) != 0);
  {
    v7 = *(_QWORD*)(a2 + 184);
    __asm__ volatile("" ::"r"(v7));
  }
  v26 = v6;
  v8 = *(_QWORD*)GameRoutine_578920_alt1(
      v7, *(_WORD*)(a1 + 32) & 3, (*(unsigned __int16*)(a1 + 32) >> 2) & 3,
      (*(unsigned __int16*)(a1 + 32) >> 4) & 7,
      (*(_WORD*)(a1 + 32) & 0x80) != 0);
  {
    v9 = *(_QWORD*)(a1 + 56);
    __asm__ volatile("" ::"r"(v9));
  }
  {
    v10 = *(_DWORD*)(a1 + 64);
    __asm__ volatile("" ::"r"(v10));
  }
  v25 = v8;
  {
    v11 = *(_QWORD*)(v9 + 48);
    __asm__ volatile("" ::"r"(v11));
  }
  {
    v12 = *(_BYTE*)(*(_QWORD*)(a1 + 8) + 4LL);
    __asm__ volatile("" ::"r"(v12));
  }
  v13 = VectorGraphicsTexture_5987a0(v9) * v10;
  v14 = (v12 & 1) == 0;
  if ((v12 & 1) != 0) {
    v15 = (unsigned int*)&v26;
  }
  else {
    v15 = (unsigned int*)&v25;
  }
  if ((v12 & 1) != 0) {
    v16 = (unsigned int*)&v25;
  }
  else {
    v16 = (unsigned int*)&v26;
  }
  if (v14) {
    v17 = 40;
  }
  else {
    v17 = 24;
  }
  if (v14) {
    v18 = 24;
  }
  else {
    v18 = 40;
  }
  GameRoutine_5fe0a0_alt1(a3, *(_DWORD*)(v11 + 4LL * v13), 4u,
                          (unsigned int*)(*(_QWORD*)(a1 + v17) + 8LL), v15);
  {
    v19 = *(_QWORD*)(a1 + 56);
    __asm__ volatile("" ::"r"(v19));
  }
  {
    v20 = *(_DWORD*)(a1 + 64);
    __asm__ volatile("" ::"r"(v20));
  }
  {
    v21 = *(_QWORD*)(v19 + 48);
    __asm__ volatile("" ::"r"(v21));
  }
  v22 = VectorGraphicsTexture_5987a0(v19);
  GameRoutine_5fe0a0_alt1(a3, *(_DWORD*)(v21 + 4LL * (v22 * v20) + 4), 4u,
                          (unsigned int*)(*(_QWORD*)(a1 + v18) + 8LL), v16);
  v23 = GameRoutine_577d40_alt1(*(_QWORD*)(a2 + 184), 1u);
  return GameRoutine_58c820(a3, a2, v23);
}

#pragma GCC visibility pop
