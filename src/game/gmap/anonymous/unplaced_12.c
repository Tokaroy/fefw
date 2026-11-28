#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
extern __int64 (*GameData_20b3448[])();
extern __int64* GameData_212e008[9];
extern __int64 GameData_20b33d8;
void __attribute__((noreturn)) GameRoutine_60a310();
bool game_gmap_anonymous_1728dd0(__int64 a1);
__int64 game_gmap_anonymous_1728e00(__int64 a1, __int64 a2);

bool game_gmap_anonymous_1728dd0(__int64 a1)
{
  return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 560LL))(a1) == 0;
}

__int64 game_gmap_anonymous_1728e00(__int64 a1, __int64 a2)
{
  __int64 v2;
  __int64 v3;
  char v4;
  unsigned __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  struct {
    _QWORD v12[4];
    _QWORD* v13;
    char gap40_[12];
    char v14;
  } v12_;
  __int64 v15;

  v3 = *(_QWORD*)(a1 + 232);
  v2 = *(_QWORD*)(a1 + 240);
  v4 = 1;
  if (v3 == v2) {
    return v4 & 1;
  }
  v12_.v14 = 1;
  v6 = 0;
  v12_.v12[0] = GameData_20b3448;
  v12_.v12[1] = &v12_.v14;
  v12_.v13 = v12_.v12;
  v7 = GameData_212e008[0];
  do {
    v8 = *(_QWORD*)(v3 + 8 * v6);
    if (v8 != 0) {
      v9 = __dynamic_cast(v8, v7, &GameData_20b33d8, 0);
      if (v9 == 0) {
        goto LABEL_3;
      }
      v15 = v9;
      if (v12_.v13 == nullptr) {
        GameRoutine_60a310();
      }
      if (((*(__int64 (**)(_QWORD*, __int64*))(*v12_.v13 + 48LL))(v12_.v13,
                                                                  &v15) &
           1) != 0) {
        break;
      }
      v3 = *(_QWORD*)(a1 + 232);
      v2 = *(_QWORD*)(a1 + 240);
    }
  LABEL_3:
    ++v6;
  } while (v6 < (v2 - v3) >> 3);
  if (v12_.v13 == v12_.v12) {
    v10 = 32;
  LABEL_13:
    (*(void (**)(_QWORD*, __int64))(*v12_.v13 + v10))(v12_.v13, a2);
  }
  else if (v12_.v13 != nullptr) {
    v10 = 40;
    goto LABEL_13;
  }
  v4 = v12_.v14;
  return v4 & 1;
}

#pragma GCC visibility pop
