#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64 GameData_2134100;
extern _UNKNOWN* GameData_1f50948;
__int64 GameRoutine_2b0(__int64, __int64, __int64);
__int64 nn_os_InitializeMutex(__int64, bool, int);
extern _WORD* GameData_2134cb8;
__int64 game_190c10();
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
__int64 game_190d00(__int64 a1);

__int64 game_190c10()
{
  __int64 v0;

  v0 = GameData_2134cb8;
  *GameData_2134cb8 = 0;
  *(_QWORD*)((char*)((_UNKNOWN*)0x4LL) + v0) = 0;
  *(_QWORD*)((char*)((__int128*)0x10LL) + v0) = 0;
  *(_DWORD*)((char*)((__int128*)0x10LL) + v0 + 8) = 0;
  nn_os_InitializeMutex(v0, true, 0);
  return GameRoutine_2b0((__int64)GameData_2134100, v0,
                         (__int64)&GameData_1f50948);
}

__int64 game_190d00(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 i;
  __int64 v5;
  __int64 j;
  __int64 v7;
  __int64 k;
  __int64 v9;
  __int64 m;
  __int64 v11;
  __int64 v12;

  nn_os_LockMutex(a1 + 200);
  *(_QWORD*)(a1 + 156) = 0;
  *(_WORD*)(a1 + 164) = 256;
  if (*(int*)(a1 + 152) >= 1) {
    v2 = 0;
    do {
      *(_DWORD*)(*(_QWORD*)(a1 + 104) + 4 * v2++) = 0;
      v3 = *(int*)(a1 + 152);
    } while (v2 < v3);
    if ((int)v3 >= 1) {
      // Each clear runs once before it tests the count it reloads.
      i = 0;
      do {
        *(_DWORD*)(*(_QWORD*)(a1 + 112) + 4 * i) = 0;
        v5 = *(int*)(a1 + 152);
        ++i;
      } while (i < v5);
      if ((int)v5 >= 1) {
        j = 0;
        do {
          *(_DWORD*)(*(_QWORD*)(a1 + 120) + 4 * j) = 0;
          v7 = *(int*)(a1 + 152);
          ++j;
        } while (j < v7);
        if ((int)v7 >= 1) {
          k = 0;
          do {
            *(_DWORD*)(*(_QWORD*)(a1 + 128) + 4 * k) = 0;
            v9 = *(int*)(a1 + 152);
            ++k;
          } while (k < v9);
          if ((int)v9 >= 1) {
            m = 0;
            do {
              *(_DWORD*)(*(_QWORD*)(a1 + 136) + 4 * m) = 0;
              v11 = *(int*)(a1 + 152);
              ++m;
            } while (m < v11);
            if ((int)v11 >= 1) {
              v12 = 0;
              do {
                *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4 * v12++) = 0;
              } while (v12 < *(int*)(a1 + 152));
            }
          }
        }
      }
    }
  }
  return nn_os_UnlockMutex(a1 + 200);
}

#pragma GCC visibility pop
