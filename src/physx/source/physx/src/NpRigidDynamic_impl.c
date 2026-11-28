#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void physx_NpScene_getFlags(PSEUDO_X8, _QWORD);
__int64 GameRoutine_2d0970(_QWORD, _QWORD);
__int64 GameRoutine_2d18c0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 PxGetFoundation(_QWORD);
__int64 physx_Sc_BodyCore_isSleeping(_QWORD, long double);
__int64 physx_Sc_BodyCore_setWakeCounter(_QWORD, _QWORD, long double);
__int64 physx_NpRigidDynamic_addForce_alt1(__int64 a1, _DWORD* a2,
                                           unsigned int a3, int a4);
__int64 PxGetFoundation_alt1();
__int64 physx_source_physx_src_2d1870(unsigned int a1, __int64 a2);
__attribute__((swiftcall)) void physx_NpScene_getFlags_alt1(PSEUDO_X8,
                                                            __int64 result);
__int64 GameRoutine_2d0970_alt1(__int64, __int64);
__int64 GameRoutine_2d18c0_alt1(__int64 result, __int64, __int64, int);
__int64 physx_Sc_BodyCore_setWakeCounter_alt1(__int64 result, char, float);
__int64 physx_source_physx_src_2d1870_alt1(__int64, __int64);
bool physx_Sc_BodyCore_isSleeping_alt1(__int64);
__int64 physx_NpRigidDynamic_addForce(__int64 a1, float* a2, int a3, int a4);

__int64 physx_NpRigidDynamic_addForce(__int64 a1, float* a2, int a3, int a4)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64 v4;
  __int64 v9;
  __int64 result;
  _BOOL4 v11;
  float v12;
  float v13;
  float v14;
  __int64 v15;
  int v16;

  v4 = *(_QWORD*)(a1 + 24);
  if (v4 != 0) {
    if (*(_BYTE*)(v4 + 1002) == 1 && *(_DWORD*)(v4 + 5788) != 2) {
      v15 = PxGetFoundation_alt1();
      return (*(__int64 (**)(__int64, __int64, const char*, __int64,
                             const char*))(*(_QWORD*)v15 + 88LL))(
          v15, 8,
          "/Inside/Lib/PhysX/O/physx/source/physx/src/NpRigidDynamic.cpp", 303,
          "PxRigidDynamic::addForce() not allowed while simulation is running. "
          "Call will be ignored.");
    }
    if ((*(_WORD*)(a1 + 124) & 1) == 0) {
      v9 = a1 + 80;
      physx_NpScene_getFlags_alt1((void*)(&v16), *(_QWORD*)(a1 + 24));
      if ((v16 & 0x20000) != 0 && *(_BYTE*)(v4 + 6009) == 1) {
        return GameRoutine_2d0970_alt1(
            313, (__int64)"PxRigidDynamic::addForce(): it is illegal to call "
                          "this method if PxSceneFlag::eENABLE_DIRECT_G"
                          "PU_API is enabled!");
      }
      goto LABEL_10;
    }
    return physx_source_physx_src_2d1870_alt1(
        307, (__int64)"PxRigidDynamic::addForce: Body must be non-kinematic!");
  }
  if ((*(_WORD*)(a1 + 124) & 1) != 0) {
    return physx_source_physx_src_2d1870_alt1(
        307, (__int64)"PxRigidDynamic::addForce: Body must be non-kinematic!");
  }
  v9 = a1 + 80;
LABEL_10:
  GameRoutine_2d18c0_alt1(a1, (__int64)a2, 0, a3);
  v11 = true;
  if (*a2 == 0x0.0p+0f && a2[1] == 0x0.0p+0f) {
    v11 = a2[2] != 0x0.0p+0f;
  }
  v12 = *(float*)(a1 + 236);
  v13 = *(float*)(*(_QWORD*)(a1 + 24) + 6056LL);
  result = ((__int64 (*)(__int64))physx_Sc_BodyCore_isSleeping_alt1)(v9);
  if (((v12 < v13) & (unsigned __int8)a4) != 0 ||
      ((v11 | a4) & (unsigned int)result & 1) != 0) {
    if (((v12 < v13) & (unsigned __int8)a4) != 0) {
      v14 = v13;
    }
    else {
      v14 = v12;
    }
    return physx_Sc_BodyCore_setWakeCounter_alt1(v9, 1, v14);
  }
  return result;
}

__int64 physx_source_physx_src_2d1870(unsigned int a1, __int64 a2)
{

#pragma clang fp contract(on)

  __int64 v4;

  v4 = PxGetFoundation_alt1();
  return (*(__int64 (**)(__int64, __int64, const char*, _QWORD, __int64))(
      *(_QWORD*)v4 + 88LL))(
      v4, 4, "/Inside/Lib/PhysX/O/physx/source/physx/src/NpRigidDynamic.cpp",
      a1, a2);
}

#pragma GCC visibility pop
