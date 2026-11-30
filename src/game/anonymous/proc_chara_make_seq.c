#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)
extern __int128 GameData_1a82d80;
extern __int128 GameData_1a83610;
extern char GameData_1a9f09e;
extern __int64* GameData_212c010[3];
extern float* GameData_212c188;
extern float* GameData_212c190;
extern _DWORD* GameData_212d168;
__int64 GameRoutine_7c51c0(void);
__int64 ProcRegistry_65a2e0(_QWORD*, _QWORD*);
void GameHr_a84f30(__int64, __int64, unsigned __int64, __int64,
                   unsigned __int64, int, __int64, int);
void gfx_render_b3aee0(float32x4_t*);

__int64 GameRoutine_658c00(_QWORD);
__int64 GameRoutine_a867a0(_QWORD);
__int64 game_ProcInst_Unregister(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 (*game_ProcInst_vtable[])();
extern __int64 (*game_UnitEdit_vtable[])();
extern __int64 (*game_anonymous_CharacterHolder_vtable[])();
extern __int64 (*game_anonymous_ProcCharaMakeSeq_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 ProcCharaMakeSeq_Destructor_alt1(__int64 a1) __asm__(
    "ProcCharaMakeSeq_Destructor");
__int64 CharacterAppearance_10735d0(_QWORD);
__int64 GameRoutine_1072580(_QWORD, _QWORD);
__int64 GameRoutine_10784f0(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1079580(_QWORD, _QWORD, float, float, float);
__int64 GameRoutine_107e140(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_10e8690(_QWORD);
__int64 GameRoutine_120f4c0(_QWORD, _QWORD);
__int64 GameRoutine_162c2a0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                            _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                            _QWORD);
__int64 GameRoutine_179c0a0(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_ecb40(void);
__int64 ProcRegistry_65a640(_QWORD);
__int64 Seq_a85600(_QWORD);
__int64 TrickEntity_7d1480(_QWORD);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_GameView_Update(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 wld_Crc32(_QWORD, _QWORD, _QWORD);
extern _DWORD GameData_21d925c[32];
extern _UNKNOWN* GameData_212deb8;
extern __int64 (*GameData_1fb1658[])();
extern __int64 (*GameData_1fb16d8[])();
extern __int64 (*GameData_1fb1758[])();
extern __int64 (*GameData_1fb17d8[])();
extern __int64 (*GameData_1fb1858[])();
extern __int64 (*GameData_1fb18d8[])();
extern __int64 (*GameData_1fb1958[])();
extern __int64 (*GameData_1fb19d8[])();
extern __int64 GameData_212c638;
extern __int64 GameData_21c6978;
extern __int64 game_GameModeData_instance_;
extern __int64* GameData_212d3c8[3];
extern int GameData_21d92dc;
extern int GameData_21d92e0;
extern int* GameData_212deb0;
__int64 game_anonymous_ProcCharaMakeSeq_CreateCharacter(__int64 a1);
bool ProcCharaMakeSeq_97c420(__int64 a1);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu(__int64 a1);
__int64 ProcCharaMakeSeq_97c900(__int64 result);
__int64 ProcCharaMakeSeq_97c950(__int64 a1);
__int64 ProcCharaMakeSeq_97c9b0(__int64 a1);
__int64
game_anonymous_ProcCharaMakeSeq_CreateCharacter_closure_Invoke(__int64 a1,
                                                               __int64 a2);
__int64
game_anonymous_ProcCharaMakeSeq_CreateCharacter_closure0_Invoke(__int64 a1,
                                                                __int64 a2);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure_Invoke(__int64 a1);
__int64 ProcCharaMakeSeq_97cd20(__int64 result, __int64 a2);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure0_Invoke(__int64 a1);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure1_Invoke(__int64 a1);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure2_Invoke(__int64 a1);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure3_Invoke(__int64 a1);
__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure4_Invoke(__int64 a1);
__int64 GameRoutine_1366260(__int64, char);
__int64 GameRoutine_1366820(__int64 result);
__int64 RenderTask_1369e30(__int64, unsigned int);
extern __int64 GameData_21f1d98;
extern __int64 GameData_21f1da0;
extern __int64 GameData_21f1db0;
extern __int64 GameData_21f1db8;
extern __int64 GameData_21f1dc8;
extern __int64 ui_Manager_instance_;
extern char* GameData_1fa9470[9];
extern char GameData_21f1dd8[];
__int64 ProcCharaMakeSeq_Unknown4();
__int64 ProcCharaMakeSeq_Unknown5();
__int64 CharacterAppearance_10735d0_alt1(__int64) __asm__(
    "CharacterAppearance_10735d0");
__int64 GameHr_10e8690(_QWORD*);
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 wld_Crc32_alt1(int, unsigned __int8*,
                       unsigned __int64) __asm__("wld_Crc32");
int __cxa_guard_acquire_alt1(__int64) __asm__("__cxa_guard_acquire");
void GameRoutine_107e140_alt1(__int64, _QWORD*,
                              __int64) __asm__("GameRoutine_107e140");
void __cxa_guard_release_alt1(__int64) __asm__("__cxa_guard_release");
void game_character_CharacterAppearance_Setup(unsigned __int64, __int64);
__int64 GameHr_a867a0(__int64 result);
__int64 game_ProcInst_Unregister_alt1(__int64 result) __asm__(
    "game_ProcInst_Unregister");
void GameRoutine_658c00_alt1(__int64*) __asm__("GameRoutine_658c00");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void ProcCharaMakeSeq_Destructor(__int64 a1);

// The step before CreateCharacter. It loads the hub map the character is
// made on.
__int64 ProcCharaMakeSeq_97be50(_QWORD* a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  float v8;
  float v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  float32x4_t* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  _DWORD* v23;
  __int64 v24;
  int v25;
  const float* v26;
  _QWORD v27[6];

  v27[0] = "Make";
  v27[1] = 4;
  ProcRegistry_65a2e0(a1, v27);
  v1 = GameData_212c638;
  v27[4] = 0;
  GameHr_a84f30(*(_QWORD*)GameData_212c638,
                (__int64)"Map/Hub/Hub_040/Hub_040_A2", 0x1Au,
                (__int64)&GameData_1a9f09e, 0, 0, (__int64)v27, 0);

  v2 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)v1 + 32LL) - 8LL);
  v3 = *(_QWORD*)(v2 + 24);
  v4 = *(_QWORD*)(v2 + 32);
  if (v4 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                              memory_order_relaxed);
    *(_DWORD*)(v3 + 8) = 0;
    if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
      std___1___shared_weak_count___release_weak_alt1(v4);
    }
  }
  else {
    *(_DWORD*)(v3 + 8) = 0;
  }

  v5 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)v1 + 32LL) - 8LL);
  v6 = *(_QWORD*)(v5 + 24);
  v7 = *(_QWORD*)(v5 + 32);
  if (v7 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v7 + 8), 1u,
                              memory_order_relaxed);
    *(__int128*)(v6 + 32) = GameData_1a82d80;
    if (atomic_fetch_add((atomic_ullong* volatile)(v7 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
      std___1___shared_weak_count___release_weak_alt1(v7);
    }
  }
  else {
    *(__int128*)(v6 + 32) = GameData_1a82d80;
  }

  // Two curves evaluated at 0, in Horner form.
  v26 = GameData_212c190;
  v8 = (((((v26[1] - v26[0] * 0.0f) * 0.0f - v26[2]) * 0.0f + v26[3]) * 0.0f -
         v26[4]) *
            0.0f +
        1.0f) *
           0.0f * 3.0f +
       -0.25f;
  v26 = GameData_212c188;
  v9 = (((((v26[1] - v26[0] * 0.0f) * 0.0f - v26[2]) * 0.0f + v26[3]) * 0.0f -
         v26[4]) *
            0.0f +
        1.0f) *
           3.0f +
       -0x1.333334p-2f;

  v10 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)v1 + 32LL) - 8LL);
  v11 = *(_QWORD*)(v10 + 24);
  v12 = *(_QWORD*)(v10 + 32);
  if (v12 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v12 + 8), 1u,
                              memory_order_relaxed);
    *(float32x4_t*)(v11 + 16) = (float32x4_t){v8, 1.375f, v9, 0.0f};
    if (atomic_fetch_add((atomic_ullong* volatile)(v12 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
      std___1___shared_weak_count___release_weak_alt1(v12);
    }
  }
  else {
    *(float32x4_t*)(v11 + 16) = (float32x4_t){v8, 1.375f, v9, 0.0f};
  }

  v13 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)v1 + 32LL) - 8LL);
  v14 = *(_QWORD*)(v13 + 24);
  v15 = *(_QWORD*)(v13 + 32);
  if (v15 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v15 + 8), 1u,
                              memory_order_relaxed);
    *(__int128*)(v14 + 48) = GameData_1a83610;
    if (atomic_fetch_add((atomic_ullong* volatile)(v15 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
      std___1___shared_weak_count___release_weak_alt1(v15);
    }
  }
  else {
    *(__int128*)(v14 + 48) = GameData_1a83610;
  }

  v16 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)v1 + 32LL) - 8LL);
  v17 = *(float32x4_t**)(v16 + 24);
  v18 = *(_QWORD*)(v16 + 32);
  if (v18 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v18 + 8), 1u,
                              memory_order_relaxed);
    gfx_render_b3aee0(v17);
    if (atomic_fetch_add((atomic_ullong* volatile)(v18 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v18 + 16LL))(v18);
      std___1___shared_weak_count___release_weak_alt1(v18);
    }
  }
  else {
    gfx_render_b3aee0(v17);
  }

  v19 = *(_QWORD*)(*GameData_212c010[0] + 13224);
  v21 = *(_QWORD*)(v19 + 48);
  v20 = *(_QWORD*)(v19 + 56);
  if (v20 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v20 + 8), 1u,
                              memory_order_relaxed);
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v20 + 8), 1u,
                              memory_order_relaxed);
    if (atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
      std___1___shared_weak_count___release_weak_alt1(v20);
    }
    v22 = *(_QWORD*)(*(_QWORD*)(v21 + 8) + 224LL);
    if (atomic_fetch_add((atomic_ullong* volatile)(v20 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v20 + 16LL))(v20);
      std___1___shared_weak_count___release_weak_alt1(v20);
    }
  }
  else {
    v22 = *(_QWORD*)(*(_QWORD*)(v21 + 8) + 224LL);
  }
  *(_DWORD*)(v22 + 92) = 1;
  *(_BYTE*)(v22 + 96) = 1;
  *(_BYTE*)(v22 + 544) = 1;
  *(_DWORD*)(v22 + 540) = -1025009254;
  *(_WORD*)(v22 + 385) = 257;

  v23 = GameData_212d168;
  v24 = GameData_21d92dc;
  v25 = *GameData_212d168;
  ++GameData_21d92dc;
  GameData_21d925c[v24] = v25;
  *v23 = 5;
  return GameRoutine_7c51c0();
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateCharacter(__int64 a1)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  __int64 v7;
  __int64 result;
  _QWORD* v9;
  _QWORD* v10;
  _QWORD* v11;
  __int64 v12;
  _QWORD* v13;
  _QWORD* v14;
  _QWORD* v15;
  _QWORD* v16;
  __int64 v17;
  _QWORD* v18;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  _BYTE v21[480];
  struct {
    _QWORD* v22;
    _QWORD* v23;
  } v22_;

  GameRoutine_179c0a0(v21, a1 + 152, 0);
  v2 = v19_.v19;
  v19_.v19[0] = GameData_1fb1658;
  v3 = *(_QWORD*)(a1 + 240);
  v19_.v20 = v19_.v19;
  if (v3 != 0) {
    goto LABEL_2;
  }
  v9 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 11832, 16, 0);
  v9[2] = 0;
  v10 = v9 + 3;
  v11 = v9;
  *v9 = GameData_212d3c8[0] + 2;
  v9[1] = 0;
  CharacterAppearance_10735d0(v9 + 3);
  v22_.v22 = v10;
  v22_.v23 = v11;
  GameRoutine_1072580(v10, v21);
  v12 = GameRoutine_10784f0(&v22_.v22, 0, v19_.v19);
  v13 = v22_.v23;
  *(_QWORD*)(a1 + 240) = v12;
  if (v13 != nullptr && atomic_fetch_add((atomic_ullong* volatile)(v13 + 1),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(_QWORD*))(*v13 + 16LL))(v13);
    std___1___shared_weak_count___release_weak(v13);
  }
  v2 = v19_.v20;
  if (v19_.v20 == v19_.v19) {
  LABEL_2:
    v4 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      goto LABEL_4;
    }
    v4 = 40;
  }
  (*(void (**)(_QWORD*))(*v2 + v4))(v2);
LABEL_4:
  TrickEntity_7d1480(v21);
  *(_BYTE*)(*(_QWORD*)(a1 + 240) + 289LL) = 0;
  GameRoutine_179c0a0(v21, a1 + 192, 0);
  v5 = v19_.v19;
  v19_.v19[0] = GameData_1fb16d8;
  v6 = *(_QWORD*)(a1 + 256);
  v19_.v20 = v19_.v19;
  if (v6 != 0) {
    goto LABEL_5;
  }
  v14 = (_QWORD*)fw_memory_HeapManager_Allocate(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 11832, 16, 0);
  v14[2] = 0;
  v15 = v14 + 3;
  v16 = v14;
  *v14 = GameData_212d3c8[0] + 2;
  v14[1] = 0;
  CharacterAppearance_10735d0(v14 + 3);
  v22_.v22 = v15;
  v22_.v23 = v16;
  GameRoutine_1072580(v15, v21);
  v17 = GameRoutine_10784f0(&v22_.v22, 0, v19_.v19);
  v18 = v22_.v23;
  *(_QWORD*)(a1 + 256) = v17;
  if (v18 != nullptr && atomic_fetch_add((atomic_ullong* volatile)(v18 + 1),
                                         0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(_QWORD*))(*v18 + 16LL))(v18);
    std___1___shared_weak_count___release_weak(v18);
  }
  v5 = v19_.v20;
  if (v19_.v20 == v19_.v19) {
  LABEL_5:
    v7 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      goto LABEL_7;
    }
    v7 = 40;
  }
  (*(void (**)(_QWORD*))(*v5 + v7))(v5);
LABEL_7:
  result = TrickEntity_7d1480(v21);
  *(_BYTE*)(*(_QWORD*)(a1 + 256) + 289LL) = 0;
  return result;
}

bool ProcCharaMakeSeq_97c420(__int64 a1)
{
  __int64 v1;
  atomic_uchar* v2;
  int* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  int v8;
  __int64 v9;
  __int64 v10;
  int v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  _QWORD* v23;
  _BOOL8 result;
  int v25;
  int v26;
  int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;

  v1 = *(_QWORD*)(a1 + 240);
  v2 = (atomic_uchar*)GameData_212deb8;
  v3 = GameData_212deb0;
  if (v1 != 0) {
    if ((atomic_load_explicit((atomic_uchar* volatile)GameData_212deb8,
                              memory_order_acquire) &
         1) == 0) {
      v29 = a1;
      v28 = v1;
      v25 = __cxa_guard_acquire_alt1((__int64)GameData_212deb8);
      v1 = v28;
      v26 = v25;
      v2 = (atomic_uchar*)GameData_212deb8;
      v3 = GameData_212deb0;
      a1 = v29;
      if (v26 != 0) {
        *GameData_212deb0 = wld_Crc32_alt1(0, "CharacterBuilder", 0x10u);
        __cxa_guard_release_alt1((__int64)GameData_212deb8);
        v1 = v28;
        v2 = (atomic_uchar*)GameData_212deb8;
        v3 = GameData_212deb0;
        a1 = v29;
      }
    }
    v5 = *(_QWORD*)(v1 + 504);
    v4 = *(_QWORD*)(v1 + 512);
    v6 = v4;
    v7 = v4;
    while (v7 != v5) {
      v8 = *(_DWORD*)(v7 - 16);
      v7 -= 16;
      v6 -= 16;
      if (v8 == *v3) {
        if (v4 != v6) {
          v9 = *(_QWORD*)(v6 + 8);
          if (v9 != 0 && (*(_BYTE*)(v9 + 342) & 1) == 0) {
            return true;
          }
        }
        break;
      }
    }
  }
  v10 = *(_QWORD*)(a1 + 256);
  if (v10 != 0) {
    if ((atomic_load_explicit(v2, memory_order_acquire) & 1) == 0) {
      v30 = v10;
      v27 = __cxa_guard_acquire_alt1((__int64)GameData_212deb8);
      v10 = v30;
      v3 = GameData_212deb0;
      if (v27 != 0) {
        *GameData_212deb0 = wld_Crc32_alt1(0, "CharacterBuilder", 0x10u);
        __cxa_guard_release_alt1((__int64)GameData_212deb8);
        v10 = v30;
        v3 = GameData_212deb0;
      }
    }
    v11 = *v3;
    v14 = v10 + 504;
    v13 = *(_QWORD*)(v10 + 504);
    v12 = *(_QWORD*)(v14 + 8);
    v15 = v12;
    v16 = v12;
    while (v16 != v13) {
      v17 = *(_DWORD*)(v16 - 16);
      v16 -= 16;
      v15 -= 16;
      if (v17 == v11) {
        if (v12 != v15) {
          v18 = *(_QWORD*)(v15 + 8);
          if (v18 != 0 && (*(_BYTE*)(v18 + 342) & 1) == 0) {
            return true;
          }
        }
        break;
      }
    }
  }
  v19 = *(_QWORD*)(*(_QWORD*)GameData_212c638 + 32LL);
  if (*(_QWORD*)(*(_QWORD*)GameData_212c638 + 24LL) == v19) {
    v20 = 0;
    if ((GameRoutine_ecb40() & 1) != 0) {
      goto LABEL_21;
    }
    return true;
  }
  v20 = *(_QWORD*)(v19 - 8);
  if ((GameRoutine_ecb40() & 1) == 0) {
    return true;
  }
LABEL_21:
  v21 = *(_QWORD*)(v20 + 64);
  if (v21 == 0) {
    return false;
  }
  v22 = *(_QWORD*)(v21 + 96);
  if (v22 == 0 || *(_DWORD*)(v22 + 240) != 5) {
    return true;
  }
  v23 = (_QWORD*)(v21 + 120);
  do {
    v23 = (_QWORD*)*v23;
    result = v23 != nullptr;
  } while (v23 != nullptr && *(_DWORD*)(v23[5] + 240LL) == 5);
  return result;
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu(__int64 a1)
{
  __int64 v1;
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
  __int64 result;
  __int64 v14;
  __int64 v15;
  // The shared pointer, its object then its control block.
  struct __attribute__((packed, aligned(16))) {
    __int64 v16;
    __int64 v17;
  } v16_;
  struct {
    _QWORD v18[4];
    _QWORD* v19;
  } v18_;
  struct {
    _QWORD v20[4];
    _QWORD* v21;
  } v20_;
  struct {
    _QWORD v22[4];
    _QWORD* v23;
  } v22_;
  struct {
    _QWORD v24[4];
    _QWORD* v25;
  } v24_;
  struct {
    _QWORD v26[4];
    _QWORD* v27;
  } v26_;
  struct {
    _QWORD v28[4];
    _QWORD* v29;
  } v28_;
  // The shared pointer, its object then its control block.
  struct __attribute__((packed, aligned(16))) {
    __int64 v30;
    __int64 v31;
  } v30_;

  v30_.v30 = 0;
  v30_.v31 = 0;
  v1 = *(_QWORD*)(a1 + 240);
  v26_.v26[0] = GameData_1fb17d8;
  v26_.v26[1] = a1;
  v28_.v28[0] = GameData_1fb1758;
  v28_.v28[1] = a1;
  v22_.v22[0] = GameData_1fb18d8;
  v22_.v22[1] = a1;
  v28_.v29 = v28_.v28;
  v22_.v23 = v22_.v22;
  v26_.v27 = v26_.v26;
  v20_.v20[0] = GameData_1fb1958;
  v20_.v20[1] = a1;
  v24_.v24[0] = GameData_1fb1858;
  v24_.v24[1] = a1;
  v20_.v21 = v20_.v20;
  v24_.v25 = v24_.v24;
  v2 = *(_QWORD*)(a1 + 256);
  v18_.v18[0] = GameData_1fb19d8;
  v18_.v18[1] = a1;
  v18_.v19 = v18_.v18;
  v3 = *(_QWORD*)(GameData_21c6978 + 32);
  if (*(_QWORD*)(GameData_21c6978 + 24) == v3 ||
      (v4 = *(_QWORD*)(v3 - 8)) == 0) {
    v16_.v16 = 0;
    v16_.v17 = 0;
  }
  else {
    v6 = *(_QWORD*)(v4 + 24);
    v5 = *(_QWORD*)(v4 + 32);
    v16_.v16 = v6;
    v16_.v17 = v5;
    if (v5 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v5 + 8), 1u,
                                memory_order_relaxed);
    }
  }
  GameRoutine_162c2a0(a1, &v30_.v30, a1 + 152, v1, v28_.v28, v26_.v26, v24_.v24,
                      a1 + 192, v2, v22_.v22, v20_.v20, v18_.v18, &v16_.v16);
  v7 = v16_.v17;
  if (v16_.v17 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v16_.v17 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7);
    std___1___shared_weak_count___release_weak(v7);
  }
  if (v18_.v19 == v18_.v18) {
    v8 = 32;
  }
  else {
    if (v18_.v19 == nullptr) {
      goto LABEL_14;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v18_.v19 + v8))((__int64)v18_.v19);
LABEL_14:
  if (v20_.v21 == v20_.v20) {
    v9 = 32;
  }
  else {
    if (v20_.v21 == nullptr) {
      goto LABEL_19;
    }
    v9 = 40;
  }
  (*(void (**)(__int64))(*v20_.v21 + v9))((__int64)v20_.v21);
LABEL_19:
  if (v22_.v23 == v22_.v22) {
    v10 = 32;
  }
  else {
    if (v22_.v23 == nullptr) {
      goto LABEL_24;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v22_.v23 + v10))((__int64)v22_.v23);
LABEL_24:
  if (v24_.v25 == v24_.v24) {
    v11 = 32;
  }
  else {
    if (v24_.v25 == nullptr) {
      goto LABEL_29;
    }
    v11 = 40;
  }
  (*(void (**)(__int64))(*v24_.v25 + v11))((__int64)v24_.v25);
LABEL_29:
  if (v26_.v27 == v26_.v26) {
    v12 = 32;
  }
  else {
    if (v26_.v27 == nullptr) {
      goto LABEL_34;
    }
    v12 = 40;
  }
  (*(void (**)(__int64))(*v26_.v27 + v12))((__int64)v26_.v27);
LABEL_34:
  result = (__int64)v28_.v29;
  if (v28_.v29 == v28_.v28) {
    v14 = 32;
  }
  else {
    if (v28_.v29 == nullptr) {
      goto LABEL_39;
    }
    v14 = 40;
  }
  result = (*(__int64 (**)(__int64))(*v28_.v29 + v14))((__int64)v28_.v29);
LABEL_39:
  v15 = v30_.v31;
  if (v30_.v31 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                                        0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v15 + 16LL))(v15);
    return std___1___shared_weak_count___release_weak(v15);
  }
  return result;
}

__int64 ProcCharaMakeSeq_97c900(__int64 result)
{
  _QWORD* v1;
  __int64 v2;

  v1 = (_QWORD*)(result + 240);
  v2 = result;
  if (*(_QWORD*)(result + 240) != 0) {
    result = GameRoutine_a867a0(result + 240);
    *v1 = 0;
  }
  if (*(_QWORD*)(v2 + 256) != 0) {
    result = GameRoutine_a867a0(v2 + 256);
    *(_QWORD*)(v2 + 256) = 0;
  }
  return result;
}

__int64 ProcCharaMakeSeq_97c950(__int64 a1)
{
  __int64 v2;

  v2 = --GameData_21d92dc;
  GameData_21d92e0 = GameData_21d925c[v2];
  game_GameView_Update(a1);
  Seq_a85600(GameData_21c6978);
  return ProcRegistry_65a640(a1);
}

__int64 ProcCharaMakeSeq_97c9b0(__int64 a1)
{
  __int64 result;

  result = GameRoutine_120f4c0(a1 + 152, 4);
  if (game_GameModeData_instance_ != 0) {
    ++*(_WORD*)(game_GameModeData_instance_ + 2720);
  }
  return result;
}

__int64

game_anonymous_ProcCharaMakeSeq_CreateCharacter_closure_Invoke(__int64 a1,
                                                               __int64 a2)
{
  return GameRoutine_1079580(*(_QWORD*)(*(_QWORD*)a2 + 72LL), 3240246578LL,
                             -1.0, -1.0, 1.0);
}

__int64

game_anonymous_ProcCharaMakeSeq_CreateCharacter_closure0_Invoke(__int64 a1,
                                                                __int64 a2)
{
  return GameRoutine_1079580(*(_QWORD*)(*(_QWORD*)a2 + 72LL), 3240246578LL,
                             -1.0, -1.0, 1.0);
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure_Invoke(__int64 a1)
{
  __int64 v1;
  _BYTE v3[480];

  v1 = *(_QWORD*)(a1 + 8);
  GameRoutine_179c0a0(v3, v1 + 152, 1);
  ProcCharaMakeSeq_97cd20(*(_QWORD*)(v1 + 240), v3);
  return TrickEntity_7d1480(v3);
}

__int64 ProcCharaMakeSeq_97cd20(__int64 result, __int64 a2)
{
  unsigned __int8 explicit;
  int* v3;
  __int64 v4;
  __int64 v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  _QWORD* v16;
  unsigned __int64 v17;
  _QWORD* v18;
  __int64 v19;
  _QWORD* v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int v26;
  int v27;
  struct {
    _BYTE v28[32];
    _BYTE* v29;
  } v28_;
  struct {
    unsigned __int64 v30;
    __int64 v31;
  } v30_;

  if (result != 0) {
    explicit = atomic_load_explicit((atomic_uchar* volatile)GameData_212deb8,
                                    memory_order_acquire);
    v3 = GameData_212deb0;
    if ((explicit & 1) == 0) {
      v24 = result;
      v25 = a2;
      v26 = __cxa_guard_acquire_alt1((__int64)GameData_212deb8);
      a2 = v25;
      v27 = v26;
      result = v24;
      if (v27 != 0) {
        *v3 = wld_Crc32_alt1(0, "CharacterBuilder", 0x10u);
        __cxa_guard_release_alt1((__int64)GameData_212deb8);
        result = v24;
        a2 = v25;
      }
    }
    v4 = *(_QWORD*)(result + 512);
    v5 = v4;
    do {
      if (v5 == *(_QWORD*)(result + 504)) {
        return result;
      }
      v6 = *(_DWORD*)(v5 - 16);
      v5 -= 16;
      v4 -= 16;
    } while (v6 != *v3);
    if (*(_QWORD*)(result + 512) != v4) {
      v7 = *(_QWORD*)(v4 + 8);
      if (v7 != 0) {
        v8 = *(_QWORD*)(v7 + 392);
        v9 = *(_QWORD*)(v7 + 400);
        if (v9 != 0) {
          atomic_fetch_add_explicit((atomic_ullong* volatile)(v9 + 8), 1u,
                                    memory_order_relaxed);
          v10 = *(_QWORD*)(v8 + 168);
          v11 = *(_QWORD*)(a2 + 472);
          if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            v12 = a2;
            (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
            result = std___1___shared_weak_count___release_weak_alt1(v9);
            a2 = v12;
          }
          if (v10 == v11) {
            return result;
          }
        }
        else if (*(_QWORD*)(v8 + 168) == *(_QWORD*)(a2 + 472)) {
          return result;
        }
        v13 = a2;
        if ((*(_BYTE*)(v7 + 264) & 1) != 0) {
        LABEL_17:
          v16 = (_QWORD*)fw_memory_HeapManager_Allocate_alt1(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 11832, 16, 0);
          v16[2] = 0;
          v17 = (unsigned __int64)(v16 + 3);
          v18 = v16;
          *v16 = GameData_212d3c8[0] + 2;
          v16[1] = 0;
          CharacterAppearance_10735d0_alt1((__int64)(v16 + 3));
          v30_.v30 = v17;
          v30_.v31 = (__int64)v18;
          game_character_CharacterAppearance_Setup(v17, v13);
          v28_.v29 = nullptr;
          GameRoutine_107e140_alt1(v7, &v30_.v30, (__int64)v28_.v28);
          result = (__int64)v28_.v29;
          if (v28_.v29 == v28_.v28) {
            v19 = 32;
          }
          else {
            if (v28_.v29 == nullptr) {
              goto LABEL_30;
            }
            v19 = 40;
          }
          result = (*(__int64 (**)(__int64))(*(_QWORD*)v28_.v29 + v19))(
              (__int64)v28_.v29);
        LABEL_30:
          v23 = v30_.v31;
          if (v30_.v31 != 0 &&
              atomic_fetch_add((atomic_ullong* volatile)(v30_.v31 + 8),
                               0xFFFFFFFFFFFFFFFFLL) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v23 + 16LL))(v23);
            return std___1___shared_weak_count___release_weak_alt1(v23);
          }
          return result;
        }
        GameHr_10e8690(*(_QWORD**)(v7 + 584));
        v14 = *(_QWORD*)(v7 + 240);
        v15 = *(_QWORD*)(v7 + 248);
        if (v14 == v15) {
        LABEL_16:
          *(_QWORD*)(v7 + 248) = v14;
          goto LABEL_17;
        }
        while (1) {
          v20 = *(_QWORD**)(v15 - 16);
          if ((_QWORD*)(v15 - 48) == v20) {
            break;
          }
          if (v20 != nullptr) {
            v21 = 40;
          LABEL_25:
            (*(void (**)(__int64))(*v20 + v21))((__int64)v20);
          }
          v22 = *(_QWORD*)(v15 - 64);
          if (v22 != 0) {
            std___1___shared_weak_count___release_weak_alt1(v22);
          }
          v15 -= 80;
          if (v15 == v14) {
            goto LABEL_16;
          }
        }
        v21 = 32;
        goto LABEL_25;
      }
    }
  }
  return result;
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure0_Invoke(__int64 a1)
{
  __int64 v1;
  _BYTE v3[480];

  v1 = *(_QWORD*)(a1 + 8);
  GameRoutine_179c0a0(v3, v1 + 152, 0);
  ProcCharaMakeSeq_97cd20(*(_QWORD*)(v1 + 240), (__int64)v3);
  return TrickEntity_7d1480(v3);
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure1_Invoke(__int64 a1)
{
  __int64 v1;
  _BYTE v3[480];

  v1 = *(_QWORD*)(a1 + 8);
  GameRoutine_179c0a0(v3, v1 + 152, 2);
  ProcCharaMakeSeq_97cd20(*(_QWORD*)(v1 + 240), (__int64)v3);
  return TrickEntity_7d1480(v3);
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure2_Invoke(__int64 a1)
{
  __int64 v1;
  _BYTE v3[480];

  v1 = *(_QWORD*)(a1 + 8);
  GameRoutine_179c0a0(v3, v1 + 192, 1);
  ProcCharaMakeSeq_97cd20(*(_QWORD*)(v1 + 256), (__int64)v3);
  return TrickEntity_7d1480(v3);
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure3_Invoke(__int64 a1)
{
  __int64 v1;
  _BYTE v3[480];

  v1 = *(_QWORD*)(a1 + 8);
  GameRoutine_179c0a0(v3, v1 + 192, 0);
  ProcCharaMakeSeq_97cd20(*(_QWORD*)(v1 + 256), (__int64)v3);
  return TrickEntity_7d1480(v3);
}

__int64 game_anonymous_ProcCharaMakeSeq_CreateMenu_closure4_Invoke(__int64 a1)
{
  __int64 v1;
  _BYTE v3[480];

  v1 = *(_QWORD*)(a1 + 8);
  GameRoutine_179c0a0(v3, v1 + 192, 2);
  ProcCharaMakeSeq_97cd20(*(_QWORD*)(v1 + 256), (__int64)v3);
  return TrickEntity_7d1480(v3);
}

void ProcCharaMakeSeq_Destructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  char v4;
  __int64 v5;
  __int64 v6;
  char v7;
  __int64 v8;
  __int64 v9;

  *(_QWORD*)a1 = game_anonymous_ProcCharaMakeSeq_vtable;
  v2 = *(_QWORD*)(a1 + 256);
  *(_QWORD*)(a1 + 248) = game_anonymous_CharacterHolder_vtable;
  if (v2 != 0) {
    GameHr_a867a0(a1 + 256);
    *(_QWORD*)(a1 + 256) = 0;
  }
  v3 = *(_QWORD*)(a1 + 240);
  *(_QWORD*)(a1 + 232) = game_anonymous_CharacterHolder_vtable;
  if (v3 != 0) {
    GameHr_a867a0(a1 + 240);
    *(_QWORD*)(a1 + 240) = 0;
  }
  v4 = *(_BYTE*)(a1 + 200);
  *(_QWORD*)(a1 + 192) = game_UnitEdit_vtable;
  if ((v4 & 1) != 0) {
    v5 = *(_QWORD*)(a1 + 216);
    if (v5 != 0) {
      v6 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v6 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v6, v5);
    }
  }
  v7 = *(_BYTE*)(a1 + 160);
  *(_QWORD*)(a1 + 152) = game_UnitEdit_vtable;
  if ((v7 & 1) != 0) {
    v8 = *(_QWORD*)(a1 + 176);
    if (v8 != 0) {
      v9 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v9 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v9, v8);
    }
  }
  *(_QWORD*)a1 = game_ProcInst_vtable;
  if ((*(_WORD*)(a1 + 136) & 0x100) != 0) {
    *(_WORD*)(a1 + 136) &= ~0x100u;
  }
  game_ProcInst_Unregister_alt1(a1);
  GameRoutine_658c00_alt1((__int64*)(a1 + 88));
}

__int64 ProcCharaMakeSeq_Unknown4()
{
  int* v0;
  __int64 i;
  __int64 v2;
  __int64 result;
  int* v4;
  __int64 j;
  __int64 v6;

  result = COERCE_AS(__typeof__(result),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v0 = (int*)GameData_21f1db0;
  for (i = GameData_21f1db8; v0 != (int*)i; ++v0) {
    v2 = *v0;
    if ((*((_BYTE*)&GameData_21f1dc8 + v2) & 1) == 0) {
      result = RenderTask_1369e30(ui_Manager_instance_ + 1264, v2);
      *((_BYTE*)&GameData_21f1dc8 + v2) = 1;
    }
  }
  v4 = (int*)GameData_21f1d98;
  for (j = GameData_21f1da0; v4 != (int*)j; ++v4) {
    v6 = *v4;
    if ((GameData_21f1dd8[v6] & 1) == 0) {
      result = GameRoutine_1366260((__int64)GameData_1fa9470[v6], 0);
      GameData_21f1dd8[v6] = 1;
    }
  }
  return result;
}

__int64 ProcCharaMakeSeq_Unknown5()
{
  int* v0;
  __int64 i;
  __int64 v2;
  __int64 v3;
  int v4;
  int* v5;
  __int64 j;
  __int64 v7;
  __int64 result;

  result = COERCE_AS(__typeof__(result),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v0 = (int*)GameData_21f1db0;
  for (i = GameData_21f1db8; v0 != (int*)i; ++v0) {
    v2 = *v0;
    if (*((_BYTE*)&GameData_21f1dc8 + v2) == 1) {
      v3 = ui_Manager_instance_ + 376LL * (unsigned int)v2;
      v4 = *(_DWORD*)(v3 + 1636);
      *(_DWORD*)(v3 + 1632) = 1;
      *(_DWORD*)(v3 + 1636) = v4 - 1;
      *((_BYTE*)&GameData_21f1dc8 + v2) = 0;
    }
  }
  v5 = (int*)GameData_21f1d98;
  for (j = GameData_21f1da0; v5 != (int*)j; ++v5) {
    v7 = *v5;
    if (GameData_21f1dd8[v7] == 1) {
      result = GameRoutine_1366820((__int64)GameData_1fa9470[v7]);
      GameData_21f1dd8[v7] = 0;
    }
  }
  return result;
}

#pragma GCC visibility pop
