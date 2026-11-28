#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ProxyMemSnd_Unknown2(__int64 a1, __int64 a2, int a3);
__int64 ProxyMemSnd_Unknown3_alt1(__int64 a1,
                                  __int64 a2) __asm__("ProxyMemSnd_Unknown3");
extern int GameData_21fa820;
extern int GameData_21fa870;
extern int GameData_21fa8c0;
__int64 ProxyMemSnd_Unknown6();
__int64 ProxyMemSnd_Unknown7();
__int64 ProxyMemSnd_Unknown8();
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void ProxyMemSnd_Unknown3(__int64 a1, __int64 a2);
bool snd_Voice_hasFeature(__int64, unsigned int);
extern __int64 game_sound_g_game_sound;
void ProxySnd_a1db40(__int64 a2, __int64 a3);
__int64 ProxyMemSnd_Unknown6() { return (unsigned __int16)GameData_21fa820; }

__int64 ProxyMemSnd_Unknown7() { return (unsigned __int16)GameData_21fa870; }

__int64 ProxyMemSnd_Unknown8() { return (unsigned __int16)GameData_21fa8c0; }

void ProxySnd_a1db40(__int64 a2, __int64 a3)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  float* v4;
  float v5;
  float v6;
  float result;

  if (game_sound_g_game_sound != 0 && snd_Voice_hasFeature(a3, 0xFu) &&
      (*(_BYTE*)(a3 + 5889) & 1) == 0 && (*(_BYTE*)(a3 + 5890) & 1) == 0) {
    v4 = *(float**)(a3 + 5976);
    if (v4 != nullptr) {
      v5 = *v4;
      v6 = 0x1.0000000000000p+1f;
      if (*(_BYTE*)(game_sound_g_game_sound + 611) == 0) {
        v6 = 0x1.0000000000000p+0f;
      }
      result = v4[1] + v6;
      *v4 = v5 + 0x1.0000000000000p+0f;
      v4[1] = result;
      if ((float)(result - (float)(v5 + 0x1.0000000000000p+0f)) >=
          0x1.1ffe860000000p+4f) {
        (*(void (**)(__int64, _QWORD, float, float))(*(_QWORD*)a3 + 752LL))(
            a3, (unsigned int)(int)(float)(result * 0x1.0aac080000000p+4f),
            0x1.2c00000000000p+7f, 0x1.9000000000000p+5f);
        *v4 = v4[1];
      }
    }
  }
}

__int64 ProxyMemSnd_Unknown2(__int64 a1, __int64 a2, int a3)
{
  return fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                        a2, a3, 2);
}

void ProxyMemSnd_Unknown3(__int64 a1, __int64 a2)
{
  __int64 v2;

  if (a2 != 0) {
    v2 = 288;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 360LL) == 0) {
      v2 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v2, a2);
  }
}

#pragma GCC visibility pop
