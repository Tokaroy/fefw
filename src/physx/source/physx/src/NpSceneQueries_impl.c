#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 PxGetFoundation();
__int64 physx_NpScene_sceneQueriesUpdate(__int64 a1, __int64 a2, char a3);
__int64 physx_source_physx_src_2ea4d0(unsigned int a1, __int64 a2);

__int64 physx_NpScene_sceneQueriesUpdate(__int64 a1, __int64 a2, char a3)
{
  __int64 result;
  __int64 v4;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  if (*(_BYTE*)(a1 + 1040) == 1) {
    return physx_source_physx_src_2ea4d0(
        0x2C7u, (__int64)"PxScene::fetchSceneQueries was not called!");
  }
  v4 = *(_QWORD*)(a1 + 24);
  (*(void (**)(__int64))(*(_QWORD*)v4 + 64LL))(v4);
  v8 = (*(__int64 (**)(__int64, _QWORD))(*(_QWORD*)v4 + 224LL))(v4, 0);
  v9 = (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v4 + 224LL))(v4, 1);
  *(_QWORD*)(a1 + 984) = v8;
  *(_QWORD*)(a1 + 992) = v9;
  *(_BYTE*)(a1 + 1040) = 1;
  if ((a3 & 1) != 0) {
    (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 656) + 16LL))(*(_QWORD*)(a1 + 656));
    (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 656) + 24LL))(*(_QWORD*)(a1 + 656));
  }
  v10 = *(_QWORD*)(a1 + 656);
  v11 = a1 + 768;
  *(_DWORD*)(a1 + 800) = 1;
  *(_QWORD*)(a1 + 792) = a2;
  *(_QWORD*)(a1 + 784) = v10;
  if (a2 != 0) {
    (*(void (**)(__int64))(*(_QWORD*)a2 + 32LL))(a2);
  }
  if (v8 != 0) {
    *(_DWORD*)(a1 + 72) = 1;
    *(_QWORD*)(a1 + 64) = v11;
    (*(void (**)(__int64))(*(_QWORD*)(a1 + 768) + 32LL))(a1 + 768);
    *(_QWORD*)(a1 + 56) = *(_QWORD*)(a1 + 784);
  }
  if (v9 != 0) {
    *(_DWORD*)(a1 + 128) = 1;
    *(_QWORD*)(a1 + 120) = v11;
    (*(void (**)(__int64))(*(_QWORD*)(a1 + 768) + 32LL))(a1 + 768);
    v12 = *(_QWORD*)(a1 + 784);
    *(_QWORD*)(a1 + 112) = v12;
    result = (*(__int64 (**)(__int64, __int64))(*(_QWORD*)v12 + 144LL))(
        v12, a1 + 768);
    if (v8 == 0) {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  result = (*(__int64 (**)(_QWORD, __int64))(**(_QWORD**)(a1 + 784) + 144LL))(
      *(_QWORD*)(a1 + 784), a1 + 768);
  if (v8 != 0) {
  LABEL_11:
    result = (*(__int64 (**)(_QWORD, __int64))(**(_QWORD**)(a1 + 56) + 144LL))(
        *(_QWORD*)(a1 + 56), a1 + 40);
  }
LABEL_12:
  if (v9 != 0) {
    return (*(__int64 (**)(_QWORD, __int64))(**(_QWORD**)(a1 + 112) + 144LL))(
        *(_QWORD*)(a1 + 112), a1 + 96);
  }
  return result;
}

__int64 physx_source_physx_src_2ea4d0(unsigned int a1, __int64 a2)
{
  __int64 v4;

  v4 = PxGetFoundation();
  return (*(__int64 (**)(__int64, __int64, const char*, _QWORD, __int64))(
      *(_QWORD*)v4 + 88LL))(
      v4, 8, "/Inside/Lib/PhysX/O/physx/source/physx/src/NpSceneQueries.cpp",
      a1, a2);
}

#pragma GCC visibility pop
