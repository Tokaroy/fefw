#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 nandroid_RefBase_weakref_type_incWeak_plt(_QWORD, _QWORD);
void nandroid_SortedVector_do_splat_4de780(__int64 a1, __int64 a2, __int64 a3,
                                           __int64 a4);

void nandroid_SortedVector_do_splat_4de780(__int64 a1, __int64 a2, __int64 a3,
                                           __int64 a4)
{
  _QWORD* v4;
  __int64 i;
  __int64 v7;
  __int64 v8;

  if (a4 != 0) {
    v4 = (_QWORD*)(a2 + 8);
    for (i = a4; i != 0; --i) {
      *((_DWORD*)v4 - 2) = *(_DWORD*)a3;
      v7 = *(_QWORD*)(a3 + 8);
      *v4 = v7;
      v8 = *(_QWORD*)(a3 + 16);
      v4[1] = v8;
      if (v7 != 0) {
        nandroid_RefBase_weakref_type_incWeak_plt(v8, v4);
      }
      v4 += 3;
    }
  }
}

#pragma GCC visibility pop
