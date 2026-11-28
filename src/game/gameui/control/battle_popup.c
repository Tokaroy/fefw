#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

_QWORD* ui_LayoutAccessor_Setup_155dea0(_QWORD*, _QWORD*, __int64);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
__int64 game_gameui_control_18bea40(__int64* a1);

__int64 game_gameui_control_18bea40(__int64* a1)
{

#pragma clang fp contract(on)

  __int64 v1;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  struct {
    __int64 v12;
    __int64 v13;
  } v12_;

  v1 = a1[9];
  if (v1 != 0) {
    v3 = *(_QWORD*)(v1 + 16);
    if (v3 != 0) {
      v4 = *(_QWORD*)(v1 + 8);
      v5 = *(_QWORD*)(v1 + 16);
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v3 + 16), 1u,
                                memory_order_relaxed);
      v12_.v12 = 0;
      v6 = a1[1];
      v7 = std___1___shared_weak_count_lock(v5);
      v12_.v13 = v7;
      if (v7 != 0) {
        v8 = v7;
        v12_.v12 = v4;
        ui_LayoutAccessor_Setup_155dea0(a1 + 10, &v12_.v12, v6);
        if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
          std___1___shared_weak_count___release_weak(v8);
        }
      }
      else {
        ui_LayoutAccessor_Setup_155dea0(a1 + 10, &v12_.v12, v6);
      }
      std___1___shared_weak_count___release_weak(v3);
    }
    else {
      v9 = a1[1];
      v12_.v12 = 0;
      v12_.v13 = 0;
      ui_LayoutAccessor_Setup_155dea0(a1 + 10, &v12_.v12, v9);
    }
  }
  (*(void (**)(__int64*, _QWORD))(*a1 + 40))(a1, 0);
  v10 = *a1;
  *((_DWORD*)a1 + 58) = 0;
  (*(void (**)(__int64*))(v10 + 184))(a1);
  return (*(__int64 (**)(__int64*))(*a1 + 176))(a1);
}

void __attribute__((noreturn)) BattlePopup_DeletingDestructor()
{
  __udf(0x8002u);
}

#pragma GCC visibility pop
