#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_66bfc0(_QWORD);
__int64 GameRoutine_8fd4c0(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ExteriorFile_Unknown4_alt1(__int64 a1) __asm__("ExteriorFile_Unknown4");
__int64 Resources_66bfc0(unsigned __int64*);
void GameRoutine_8fd4c0_alt1(__int64, unsigned int,
                             __int64) __asm__("GameRoutine_8fd4c0");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void ExteriorFile_Unknown4(__int64 a1);
void GameRoutine_8fd4c0_alt2(__int64, unsigned int, __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
void game_8f9be0(_QWORD* a1);

void ExteriorFile_Unknown4(__int64 a1)
{

#pragma clang fp contract(on)

  game_8f9be0((_QWORD*)(a1 + 8));
}

void game_8f9be0(_QWORD* a1)
{

#pragma clang fp contract(on)

  _QWORD* v2;
  __int64 v3;
  _QWORD* v4;
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned int** v12;
  unsigned int** v13;
  unsigned int* v14;
  unsigned int v15;
  unsigned int v16;

  if (a1[18] != 0) {
    v2 = (_QWORD*)a1[17];
    if (v2 != nullptr) {
      v3 = fw_memory_g_heap_manager_ptr;
      do {
        v4 = (_QWORD*)*v2;
        if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) != 0) {
          v5 = 128;
        }
        else {
          v5 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v3 + v5, (__int64)v2);
        v2 = v4;
      } while (v4 != nullptr);
    }
    v6 = a1[16];
    a1[17] = 0;
    if (v6 != 0) {
      v7 = v6 & 7;
      if (v6 >= 8) {
        v9 = v6 & 0xFFFFFFFFFFFFFFF8LL;
        v8 = 0;
        do {
          *(_QWORD*)(a1[15] + 8 * v8) = 0;
          *(_QWORD*)(a1[15] + 8 * v8 + 8) = 0;
          *(_QWORD*)(a1[15] + 8 * v8 + 16) = 0;
          *(_QWORD*)(a1[15] + 8 * v8 + 24) = 0;
          *(_QWORD*)(a1[15] + 8 * v8 + 32) = 0;
          *(_QWORD*)(a1[15] + 8 * v8 + 40) = 0;
          *(_QWORD*)(a1[15] + 8 * v8 + 48) = 0;
          v10 = a1[15] + 8 * v8;
          v8 += 8;
          *(_QWORD*)(v10 + 56) = 0;
        } while (v9 != v8);
      }
      else {
        v8 = 0;
      }
      if (v7 != 0) {
        v11 = 8 * v8;
        do {
          --v7;
          *(_QWORD*)(a1[15] + v11) = 0;
          v11 += 8;
        } while (v7 != 0);
      }
    }
    a1[18] = 0;
  }
  v12 = (unsigned int**)a1[7];
  v13 = (unsigned int**)a1[8];
  while (v12 != v13) {
    v14 = *v12;
    v15 = **v12;
    if (v15 != 0) {
      GameRoutine_8fd4c0_alt2((__int64)a1, v15, (__int64)*v12);
    }
    v16 = Resources_66bfc0((unsigned __int64*)v14);
    if (v16 != 0) {
      GameRoutine_8fd4c0_alt2((__int64)a1, v16, (__int64)v14);
    }
    ++v12;
  }
}

#pragma GCC visibility pop
