#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN* GameData_1f50948;
extern _UNKNOWN GameData_224adf0;
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 GameData_224ae18;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_sound_g_game_sound;
extern int GameData_224ae10;
__int64 ForceContinueBGMBinder_DeletingDestructor(__int64 a1);
__int64 ForceContinueBGMBinder_Unknown4(__int64 result);
__int64 ForceContinueBGMBinder_Unknown5(__int64 result);
extern __int64 (*GameData_20430e0[])();
_QWORD* ForceContinueBGMBinder_1488be0(_QWORD* result);
__int64 ForceContinueBGMBinder_Destructor(__int64 result);
__int64 ForceContinueBGMBinder_DeletingDestructor_1488ce0(__int64 result);
__int64 GameRoutine_112180(_QWORD, _QWORD);
__int64 GameRoutine_1488900();
__int64 GameRoutine_1488940(_QWORD, _QWORD);
__int64 GameRoutine_2b0(_QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 game_80c770(_QWORD);
__int64 game_HashString(_QWORD);
__int64 snd_a2ede0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 snd_fnd_WeakHandle_get(_QWORD);
__int64 snd_fnd_WeakHandle_isValid(_QWORD);
__int64 strlen(_QWORD);
extern _UNKNOWN GameData_224ae08;
extern __int64* game_sound_g_game_sound_ptr[5];
extern __int64 GameData_212dd28;
extern __int64 GameData_21f4010;
extern __int64 GameData_224ae20;
extern char GameData_1a9f09e;
__int64 ForceContinueBGMBinder_1487e00(__int64 a1, __int64 a2, __int64 a3);
__attribute__((swiftcall)) void
ForceContinueBGMBinder_1487fc0(PSEUDO_X8 x8_, __int64 a1, unsigned __int8 a2);
_QWORD** GameRoutine_1403e20(_QWORD** result, __int64, _QWORD*);
__attribute__((swiftcall)) void SceneCharacterMovement_1417860(PSEUDO_X8,
                                                               __int64);
__attribute__((swiftcall)) void game_13f9200(PSEUDO_X8, int8x16_t*);
__int64 GameRoutine_112180_alt1(__int64, __int64);
__int64 GameRoutine_1488300(__int64, __int64*, unsigned __int8);
__int64 memory_a19f00(__int64 result, __int64);
__int64 snd_Fade_Destroy_Fade(_QWORD*);
__int64 snd_fnd_WeakHandle_isValid_alt1(__int64*);
__attribute__((swiftcall)) void snd_playAt_ff5f0(PSEUDO_X8, __int64, __int64,
                                                 __int64, __int64, unsigned int,
                                                 unsigned int, int, float,
                                                 float);
__int64 std___1___shared_weak_count___release_weak(__int64);
extern __int64* GameData_212d1e0[2];
void snd_Fade_Fade_10c830(__int64, float);
__attribute__((swiftcall)) void
ForceContinueBGMBinder_1488120(PSEUDO_X8 x8_, __int64 result, _QWORD* a2,
                               unsigned __int8 a3);
__attribute__((swiftcall)) void game_80c770_alt1(PSEUDO_X8, __int64 result);
__int64 GameRoutine_1488300_alt1(__int64, __int64, unsigned __int8);
__int64 game_HashString_alt1(__int64 result);
__int64 GameRoutine_1488940_alt1(__int64*, __int64);
__int64 GameRoutine_2b0_alt1(__int64, __int64, __int64);
__int64 snd_fnd_WeakHandle_get_alt1(__int64);
int __cxa_guard_acquire_alt1(__int64);
void __cxa_guard_release_alt1(__int64);
__int64 ForceContinueBGMBinder_1488300(__int64 a1, __int64* a2,
                                       unsigned __int8 a3);

__int64 ForceContinueBGMBinder_1487e00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5;
  unsigned __int64 v6;
  unsigned __int64 v7;
  unsigned __int64 v9;
  unsigned __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  char* v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  char* v17;
  __int64 v18;
  __int64 v19;

  if ((*(_BYTE*)a2 & 1) != 0) {
    v5 = *(_QWORD*)(a2 + 16);
  }
  else {
    v5 = a2 + 1;
  }
  v6 = game_HashString(v5);
  if (v6 == 0) {
    goto LABEL_31;
  }
  v7 = *(_QWORD*)(*(_QWORD*)GameData_212dd28 + 96LL);
  if (v7 == 0 || *(_QWORD*)(*(_QWORD*)GameData_212dd28 + 112LL) == 0) {
    goto LABEL_31;
  }
  v9 = v7 - 1;
  if ((v7 & (v7 - 1)) != 0) {
    v10 = v6;
    if (v6 >= v7) {
      v10 = v6 % v7;
    }
  }
  else {
    v10 = v9 & v6;
  }
  v11 = *(_QWORD**)(*(_QWORD*)(*(_QWORD*)GameData_212dd28 + 88LL) + 8 * v10);
  if (v11 == nullptr) {
    goto LABEL_31;
  }
  v12 = (_QWORD*)*v11;
  if (v12 == nullptr) {
    goto LABEL_31;
  }
  v13 = &GameData_1a9f09e;
  if ((v7 & v9) == 0) {
    while (1) {
      v15 = v12[1];
      if (v15 == v6) {
        if (v12[2] == v6) {
          goto LABEL_29;
        }
      }
      else if ((v15 & v9) != v10) {
        goto LABEL_32;
      }
      v12 = (_QWORD*)*v12;
      if (v12 == nullptr) {
        goto LABEL_32;
      }
    }
  }
  while (1) {
    v14 = v12[1];
    if (v14 == v6) {
      break;
    }
    if (v14 >= v7) {
      v14 %= v7;
    }
    if (v14 != v10) {
      goto LABEL_32;
    }
  LABEL_18:
    v12 = (_QWORD*)*v12;
    if (v12 == nullptr) {
      goto LABEL_32;
    }
  }
  if (v12[2] != v6) {
    goto LABEL_18;
  }
LABEL_29:
  v16 = v12[3];
  if (v16 != 0) {
    v13 = *(char**)(v16 + 32);
    goto LABEL_32;
  }
LABEL_31:
  v13 = &GameData_1a9f09e;
LABEL_32:
  v17 = &GameData_1a9f09e;
  v18 = *game_sound_g_game_sound_ptr[0];
  if (a1 != 0) {
    if (*(_QWORD*)(a1 + 88) != 0) {
      v17 = *(char**)(a1 + 88);
    }
    v19 = strlen(v17);
  }
  else {
    v19 = 0;
  }
  return snd_a2ede0(v18, v17, v19, v13,
                    COERCE_UNSIGNED_INT(*(float*)&a3 * 0x1.f400000000000p+9f) &
                            (unsigned __int64)(a3 << 31 >> 63) |
                        a3 & 0x100000000LL);
}

__attribute__((swiftcall)) void

ForceContinueBGMBinder_1487fc0(PSEUDO_X8 x8_, __int64 a1, unsigned __int8 a2)
{

#pragma clang fp contract(on)

  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  __int64 v5;
  unsigned __int64 result;
  unsigned __int64 v7;
  unsigned __int64 v9;
  unsigned __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;

  if ((*(_BYTE*)a1 & 1) != 0) {
    v5 = *(_QWORD*)(a1 + 16);
  }
  else {
    v5 = a1 + 1;
  }
  result = game_HashString_alt1(v5);
  if (result == 0) {
    goto LABEL_32;
  }
  v7 = *(_QWORD*)(GameData_21f4010 + 96);
  if (v7 == 0 | *(_QWORD*)(GameData_21f4010 + 112) == 0) {
    goto LABEL_32;
  }
  v9 = v7 - 1;
  if ((v7 & (v7 - 1)) != 0) {
    v10 = result;
    if (result >= v7) {
      v10 = result % v7;
    }
  }
  else {
    v10 = v9 & result;
  }
  v11 = *(_QWORD**)(*(_QWORD*)(GameData_21f4010 + 88) + 8 * v10);
  if (v11 == nullptr) {
    goto LABEL_32;
  }
  v12 = (_QWORD*)*v11;
  if (v12 == nullptr) {
    goto LABEL_32;
  }
  if ((v7 & v9) == 0) {
    while (1) {
      v14 = v12[1];
      if (v14 == result) {
        if (v12[2] == result) {
          goto LABEL_29;
        }
      }
      else if ((v14 & v9) != v10) {
        goto LABEL_32;
      }
      v12 = (_QWORD*)*v12;
      if (v12 == nullptr) {
        goto LABEL_32;
      }
    }
  }
  while (1) {
    v13 = v12[1];
    if (v13 == result) {
      break;
    }
    if (v13 >= v7) {
      v13 %= v7;
    }
    if (v13 != v10) {
      goto LABEL_32;
    }
  LABEL_18:
    v12 = (_QWORD*)*v12;
    if (v12 == nullptr) {
      goto LABEL_32;
    }
  }
  if (v12[2] != result) {
    goto LABEL_18;
  }
LABEL_29:
  v15 = v12[3];
  if (v15 == 0) {
  LABEL_32:
    *(_QWORD*)a3 = 0;
    *(_DWORD*)(a3 + 8) = 0x2000;
    {
      result;
      return;
    }
  }
  game_80c770_alt1((void*)(a3), *(_QWORD*)(v15 + 32));
  result = GameData_224ae20;
  if (GameData_224ae20 != 0) {
    GameRoutine_1488300_alt1(GameData_224ae20, a3, a2);
    return;
  }
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void

ForceContinueBGMBinder_1488120(PSEUDO_X8 x8_, __int64 result, _QWORD* a2,
                               unsigned __int8 a3)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64 a4 = (__int64)PSEUDO_X8_VALUE(x8_);
  __int64 v5;
  __int64 v6;
  __int64 v9;
  unsigned __int64 v10;
  float32x4_t v11;
  _QWORD* v12;
  unsigned __int64 v13;
  struct {
    float32x4_t v14;
    unsigned __int32 v15;
  } v14_;
  // The record holds a snd::Fade, which is 0xc8 bytes.
  struct {
    int8x16_t v16;
    char gap16_[184];
  } v16_;

  if (a2 == nullptr) {
    *(_QWORD*)a4 = 0;
    *(_DWORD*)(a4 + 8) = 0x2000;
    {
      result;
      return;
    }
  }
  v6 = a2[24];
  v5 = a2[25];
  if ((*(_BYTE*)result & 1) != 0) {
    v9 = *(_QWORD*)(result + 16);
  }
  else {
    v9 = result + 1;
  }
  if (v5 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 8), 1u,
                              memory_order_relaxed);
  }
  v10 = *(_QWORD*)(v6 + 24);
  LANES128(v16_.v16).n128_u64[0] = *(_QWORD*)(v6 + 16);
  LANES128(v16_.v16).n128_u64[1] = v10;
  game_13f9200((void*)(&v14_.v14), &v16_.v16);
  SceneCharacterMovement_1417860((void*)(&v16_.v16), v6);
  if (game_sound_g_game_sound != 0) {
    v11 = vaddq_f32(v14_.v14, v16_.v16);
    LANES128(v14_.v14).n128_u64[1] = LANES128(v11).n128_u64[0];
    v14_.v15 = LANES128(v11).n128_u32[2];
    LANES128(v14_.v14).n128_u64[0] =
        (unsigned __int64)(GameData_212d1e0[0] + 2);
    snd_Fade_Fade_10c830((__int64)&v16_.v16, 0x0.0p+0f);
    snd_playAt_ff5f0(x8_, v9, v9, (__int64)&v14_.v14, (__int64)&v16_.v16, 0,
                     0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
    snd_Fade_Destroy_Fade(&v16_.v16);
    if (v5 == 0) {
      goto LABEL_14;
    }
  LABEL_12:
    if (atomic_fetch_add((atomic_ullong* volatile)(v5 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v5 + 16LL))(v5);
      std___1___shared_weak_count___release_weak(v5);
    }
    goto LABEL_14;
  }
  *(_QWORD*)a4 = 0;
  *(_DWORD*)(a4 + 8) = 0x2000;
  if (v5 != 0) {
    goto LABEL_12;
  }
LABEL_14:
  if (GameData_224ae20 != 0) {
    GameRoutine_1488300(GameData_224ae20, (__int64*)a4, a3);
  }
  result = snd_fnd_WeakHandle_isValid_alt1((__int64*)a4);
  if ((result & 1) != 0) {
    v12 = (_QWORD*)a2[1];
    LANES128(v14_.v14).n128_u64[0] = 0;
    LANES128(v16_.v16).n128_u64[0] = (unsigned __int64)&v14_.v14;
    result = (__int64)GameRoutine_1403e20(&v16_.v16, (__int64)&v16_.v16, v12);
    v13 = LANES128(v14_.v14).n128_u64[0];
    if (LANES128(v14_.v14).n128_u64[0] != 0 &&
        *(_DWORD*)((char*)((_UNKNOWN*)0x60LL) +
                   LANES128(v14_.v14).n128_u64[0]) <= 1u) {
      GameRoutine_112180_alt1(LANES128(v14_.v14).n128_u64[0] + 320, a4);
      {
        memory_a19f00(v13 + 272, v13 + 320);
        return;
      }
    }
  }
  {
    result;
    return;
  }
}

__int64 ForceContinueBGMBinder_1488300(__int64 a1, __int64* a2,
                                       unsigned __int8 a3)
{

#pragma clang fp contract(on)

  int v6;
  char v7;
  __int64 result;
  __int64 v9;
  __int64* v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;

  v6 = a3;
  v7 = snd_fnd_WeakHandle_isValid_alt1(a2);
  result = 0;
  if (v6 != 2 && (v7 & 1) != 0) {
    if ((atomic_load_explicit((atomic_uchar* volatile)&GameData_224ae08,
                              memory_order_acquire) &
         1) == 0 &&
        __cxa_guard_acquire_alt1((__int64)&GameData_224ae08) != 0) {
      GameRoutine_2b0_alt1((__int64)GameRoutine_1488900,
                           (__int64)&GameData_224adf0,
                           (__int64)&GameData_1f50948);
      __cxa_guard_release_alt1((__int64)&GameData_224ae08);
    }
    v9 = a1 + 24LL * a3;
    v12 = *(_QWORD*)(v9 + 8);
    v11 = *(_QWORD*)(v9 + 16);
    v10 = (__int64*)(v9 + 8);
    if (v12 != v11) {
      while (1) {
        v13 = snd_fnd_WeakHandle_get_alt1(v12);
        if (v13 == snd_fnd_WeakHandle_get_alt1((__int64)a2)) {
          break;
        }
        v12 += 16;
        if (v12 == v11) {
          v12 = v11;
          break;
        }
      }
      v11 = v10[1];
    }
    if (v12 == v11) {
      if (v11 >= v10[2]) {
        v14 = GameRoutine_1488940_alt1(v10, (__int64)a2);
      }
      else {
        *(_QWORD*)v11 = 0;
        *(_DWORD*)(v11 + 8) = 0x2000;
        GameRoutine_112180_alt1(v11, (__int64)a2);
        v14 = v11 + 16;
      }
      v10[1] = v14;
      return 1;
    }
    else {
      return 0;
    }
  }
  return result;
}

_QWORD* ForceContinueBGMBinder_1488be0(_QWORD* result)
{
  *result = GameData_20430e0;
  if ((_QWORD*)GameData_224ae18 == result) {
    GameData_224ae18 = 0;
    GameData_224ae10 = 0;
  }
  return result;
}

__int64 ForceContinueBGMBinder_DeletingDestructor(__int64 a1)
{
  __int64 v1;

  if (GameData_224ae18 == a1) {
    GameData_224ae18 = 0;
    GameData_224ae10 = 0;
  }
  v1 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v1 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v1, a1);
}

__int64 ForceContinueBGMBinder_Unknown4(__int64 result)
{
  if (game_sound_g_game_sound != 0) {
    *(_BYTE*)(result + 20) = *(_BYTE*)(game_sound_g_game_sound + 3128);
  }
  return result;
}

__int64 ForceContinueBGMBinder_Unknown5(__int64 result)
{
  if (game_sound_g_game_sound != 0) {
    *(_BYTE*)(game_sound_g_game_sound + 3128) = *(_BYTE*)(result + 20);
  }
  return result;
}

__int64 ForceContinueBGMBinder_Destructor(__int64 result)
{
  if (game_sound_g_game_sound != 0) {
    *(_BYTE*)(result + 12) = *(_BYTE*)(game_sound_g_game_sound + 3128);
  }
  return result;
}

__int64 ForceContinueBGMBinder_DeletingDestructor_1488ce0(__int64 result)
{
  if (game_sound_g_game_sound != 0) {
    *(_BYTE*)(game_sound_g_game_sound + 3128) = *(_BYTE*)(result + 12);
  }
  return result;
}

#pragma GCC visibility pop
