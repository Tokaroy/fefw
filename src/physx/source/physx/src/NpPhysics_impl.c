#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* physx_NpFactory_createMaterial(__int64, float, float, float);
__int64 GameRoutine_2bcc00(__int64 result);
__int64 PxGetFoundation();
__int64 physx_NpScene_addMaterial(__int64 result, __int64);
__int64 physx_Pxstrnicmp(_QWORD);
__n128 physx_PxGeometryQuery_computeGeomBounds(_QWORD);
extern __int64* GameData_21355a8;
__int64 physx_NpPhysics_addMaterial(__int64 a1, float a2, float a3, float a4);
__int64 physx_PxGeometryQuery_computeGeomBounds_alt1(__int64);
__int64 physx_Pxstrnicmp_alt1(__int64);
__int64 physx_source_physx_src_2bb600(__int64 a1, __int64 a2);

__int64 physx_NpPhysics_addMaterial(__int64 a1, float a2, float a3, float a4)
{

#pragma clang fp contract(off)
  __int64* v5;

  v5 = physx_NpFactory_createMaterial(*GameData_21355a8, a2, a3, a4);
  return physx_source_physx_src_2bb600(a1, (__int64)v5);
}

__int64 physx_source_physx_src_2bb600(__int64 a1, __int64 a2)
{
  __int64 v2;
  int v4;
  unsigned int v5;
  unsigned int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;

  v2 = a2;
  if (a2 != 0) {
    physx_Pxstrnicmp_alt1(*(_QWORD*)(a1 + 160));
    v4 = *(_DWORD*)(a1 + 48);
    if (v4 != 0) {
      v5 = v4 - 1;
      v6 = *(_DWORD*)(*(_QWORD*)(a1 + 40) + 4LL * v5);
      *(_DWORD*)(a1 + 48) = v5;
      if (v6 <= 0xFFFE) {
      LABEL_4:
        if (*(_DWORD*)(a1 + 64) <= v6) {
          GameRoutine_2bcc00(a1 + 32);
        }
        v7 = *(_QWORD*)(a1 + 56);
        *(_WORD*)(v2 + 56) = v6;
        *(_QWORD*)(v7 + 8LL * v6) = v2;
        v8 = *(unsigned int*)(a1 + 16);
        if ((_DWORD)v8 != 0) {
          v9 = 8 * v8;
          v10 = 0;
          do {
            physx_NpScene_addMaterial(*(_QWORD*)(*(_QWORD*)(a1 + 8) + v10), v2);
            v10 += 8;
          } while (v9 != v10);
        }
        goto LABEL_12;
      }
    }
    else {
      v6 = *(_DWORD*)(a1 + 32);
      *(_DWORD*)(a1 + 32) = v6 + 1;
      if (v6 <= 0xFFFE) {
        goto LABEL_4;
      }
    }
    v11 = PxGetFoundation();
    (*(void (**)(__int64, __int64, const char*, __int64, const char*))(
        *(_QWORD*)v11 + 88LL))(
        v11, 4, "/Inside/Lib/PhysX/O/physx/source/physx/src/NpPhysics.cpp", 632,
        "PxPhysics::createMaterial: limit of 64K materials reached.");
    (**(void (***)(__int64))v2)(v2);
    v2 = 0;
  LABEL_12:
    physx_PxGeometryQuery_computeGeomBounds_alt1(*(_QWORD*)(a1 + 160));
  }
  return v2;
}

#pragma GCC visibility pop
