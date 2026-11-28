#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 physx_source_simulationcontroller_src_38df50(__int64 result,
                                                     unsigned __int8 a2,
                                                     unsigned __int8 a3,
                                                     _BYTE* a4);

__int64 physx_source_simulationcontroller_src_38df50(__int64 result,
                                                     unsigned __int8 a2,
                                                     unsigned __int8 a3,
                                                     _BYTE* a4)
{
  __int64 v4;
  int v5;
  int v6;
  __int64 v7;
  int v8;
  int v9;

  v4 = result + 1648;
  v5 = 1 << a3;
  if (*a4 != 0) {
    v6 = (unsigned __int8)a4[1];
    *(_DWORD*)(v4 + 4LL * a2) |= v5;
    v7 = a3;
    v8 = 1 << a2;
    if (v6 != 0) {
    LABEL_3:
      *(_DWORD*)(v4 + 4 * v7) |= v8;
      *(_DWORD*)(result + 1216) |= 2u;
      return result;
    }
  }
  else {
    v9 = (unsigned __int8)a4[1];
    *(_DWORD*)(v4 + 4LL * a2) &= ~v5;
    v7 = a3;
    v8 = 1 << a2;
    if (v9 != 0) {
      goto LABEL_3;
    }
  }
  *(_DWORD*)(v4 + 4 * v7) &= ~v8;
  *(_DWORD*)(result + 1216) |= 2u;
  return result;
}

#pragma GCC visibility pop
