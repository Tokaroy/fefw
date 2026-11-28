#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

bool GmapSpotMenuItem_IsActive(__int64 a1);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__n128 std___1___shared_weak_count___release_weak(_QWORD);
extern __int64 (*game_gmap_GmapSpotMenuItem_vtable[])();
extern __int64* GameData_212d630[11];
extern __int64* GameData_2131b00[8];
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 GmapSpotMenuItem_DeletingDestructor_alt1(__int64 a1) __asm__(
    "GmapSpotMenuItem_DeletingDestructor");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void GmapSpotMenuItem_DeletingDestructor(__int64 a1);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 ui_LayoutAccessor_FindPane(__int64*, __int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64* ui_LayoutAccessor_empty__ptr[3];
extern __int64 ui_Manager_instance_;
__int64 game_gmap_167ad50(__int64 a1, _BYTE* a2);

__int64 game_gmap_167ad50(__int64 a1, _BYTE* a2)
{

#pragma clang fp contract(on)

  __int64 v3;
  __int64 v5;
  __int64 v6;
  atomic_ullong* v7;
  __int64* v8;
  __int64 result;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  atomic_ullong* v13;
  __int64* v14;
  __int64 v15;
  __int64 v16;
  __int64* v17;
  __int64* v18;

  v3 = *(_QWORD*)(a1 + 56);
  if (v3 == 0) {
    goto LABEL_5;
  }
  v5 = std___1___shared_weak_count_lock(v3);
  if (v5 == 0) {
    goto LABEL_5;
  }
  v6 = v5;
  v7 = (atomic_ullong*)(v5 + 8);
  v8 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v7, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v17 = v8;
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    std___1___shared_weak_count___release_weak_alt2(v6);
    v8 = v17;
    if (v17 != nullptr) {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if (v8 == nullptr) {
  LABEL_5:
    v8 = ui_LayoutAccessor_empty__ptr[0];
  }
LABEL_6:
  result = ui_LayoutAccessor_SetPaneVisible((__int64)v8, (__int64)"IconState",
                                            a2 != nullptr);
  if (a2 == nullptr) {
    return result;
  }
  v10 = *(_QWORD*)(a1 + 56);
  if (v10 == 0) {
    goto LABEL_11;
  }
  v11 = std___1___shared_weak_count_lock(v10);
  if (v11 == 0) {
    goto LABEL_11;
  }
  v12 = v11;
  v13 = (atomic_ullong*)(v11 + 8);
  v14 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v13, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v18 = v14;
    (*(void (**)(__int64))(*(_QWORD*)v12 + 16LL))(v12);
    std___1___shared_weak_count___release_weak_alt2(v12);
    v14 = v18;
    if (v18 != nullptr) {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if (v14 == nullptr) {
  LABEL_11:
    v14 = ui_LayoutAccessor_empty__ptr[0];
  }
LABEL_12:
  v15 = ui_LayoutAccessor_FindPane(v14, (__int64)"IconState");
  if (v15 != 0) {
    v16 = __dynamic_cast(v15, GameData_212d670[0], GameData_212d678[0], 0);
  }
  else {
    v16 = 0;
  }
  return Manager_136a920(ui_Manager_instance_ + 1264, v16, 0, 7u, a2);
}

bool GmapSpotMenuItem_IsActive(__int64 a1)
{
  __int64 v1;

  v1 = *(_QWORD*)(a1 + 88);
  return v1 != 0 && *(_BYTE*)(v1 + 176) != 1;
}

void GmapSpotMenuItem_DeletingDestructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  _QWORD* v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;

  *(_QWORD*)a1 = game_gmap_GmapSpotMenuItem_vtable;
  v2 = *(_QWORD*)(a1 + 136);
  *(_QWORD*)(a1 + 104) = GameData_2131b00[0] + 2;
  v3 = fw_memory_g_heap_manager_ptr;
  if (v2 == 0) {
    goto LABEL_14;
  }
  v4 = *(_QWORD*)(a1 + 144);
  if (v2 == v4) {
  LABEL_11:
    v9 = 128;
    if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
      v9 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v9, v2);
    goto LABEL_14;
  }
  do {
    v6 = *(_QWORD**)(v4 - 16);
    v7 = v4 - 48;
    if ((_QWORD*)(v4 - 48) == v6) {
      v5 = 32;
    LABEL_5:
      (*(void (**)(__int64))(*v6 + v5))((__int64)v6);
      goto LABEL_6;
    }
    if (v6 != nullptr) {
      v5 = 40;
      goto LABEL_5;
    }
  LABEL_6:
    v4 = v7;
  } while (v7 != v2);
  v8 = *(_QWORD*)(a1 + 136);
  *(_QWORD*)(a1 + 144) = v2;
  v2 = v8;
  if (v8 != 0) {
    goto LABEL_11;
  }
LABEL_14:
  v10 = *(_QWORD*)(a1 + 120);
  if (v10 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v10);
  }
  v11 = *(_QWORD*)(a1 + 56);
  *(_QWORD*)a1 = GameData_212d630[0] + 2;
  if (v11 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v11);
  }
  if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
    v12 = *(_QWORD*)(a1 + 32);
    if (v12 != 0) {
      v13 = 128;
      if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
        v13 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v13, v12);
    }
  }
  v14 = 128;
  if (*(_QWORD*)(*(_QWORD*)v3 + 200LL) == 0) {
    v14 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(*(_QWORD*)v3 + v14, a1);
}

#pragma GCC visibility pop
