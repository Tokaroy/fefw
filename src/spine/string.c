#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_19e10(void);
__int64 GameRoutine_4e860(_QWORD);
__int64 spine_SpineObject_Destroy_SpineObject_4e8a0(_QWORD);
extern __int64 (*spine_String_vtable[])();
extern __int64* GameData_21322b8[2];
__int64 String_Destructor(__int64 a1);
__int64 String_DeletingDestructor(__int64 a1);
__int64* GameRoutine_6380e0(__int64, __int64**);
__int64 GameRoutine_1916be0(__int64, int, const char*, __int64, char);
unsigned __int64 GameRoutine_1a09c70(const char*);
void fs_638220();
void std___1_locale_Destroy_locale(__int64);
__int64 spine_190b870(__int64 a1, unsigned int a2, int a3);

__int64 String_Destructor(__int64 a1)
{
  __int64 v1;
  __int64 v2;
  __int64 v3;

  v1 = *(_QWORD*)(a1 + 16);
  *(_QWORD*)a1 = spine_String_vtable;
  if (v1 != 0 && (*(_BYTE*)(a1 + 24) & 1) != 0) {
    v2 = a1;
    v3 = GameRoutine_19e10();
    (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v3 + 40LL))(
        v3, v1, "/Program/Externals/Spine/include\\spine/SpineString.h", 206);
    a1 = v2;
  }
  return spine_SpineObject_Destroy_SpineObject_4e8a0(a1);
}

__int64 spine_190b870(__int64 a1, unsigned int a2, int a3)
{

#pragma clang fp contract(on)

  char* v4;
  unsigned __int64 v5;
  char v7[32];
  _QWORD v8[7];
  __int64* v9[4];
  struct {
    _BYTE v10[8];
    char v11;
  } v10_;
  struct {
    _QWORD v12[2];
    int v13;
    char gap156_[4];
    __int64 v14;
    __int64 v15;
  } v12_;
  struct {
    _QWORD v16[2];
    __int64 v17;
    void(__attribute__((noreturn)) * v18)();
    _QWORD* v19;
    char* v20;
  } v16_;
  _QWORD v21[2];

  v8[2] = a2;
  v12_.v13 = 0;
  v10_.v10[0] = 0;
  v16_.v16[0] = v7;
  v16_.v16[1] = -1;
  v10_.v11 = 0;
  v16_.v17 = 0;
  v16_.v18 = fs_638220;
  v16_.v19 = v21;
  v16_.v20 = v7;
  v4 = "Mouth_i";
  if (a3 != 1) {
    v4 = "Mouth_n";
  }
  v8[3] = 0;
  v8[4] = 108;
  if (a3 == 0) {
    v4 = "Mouth_a";
  }
  v8[0] = v4;
  v21[0] = 31;
  v21[1] = 0;
  v12_.v12[0] = "{}{:02}";
  v12_.v12[1] = (__typeof__(v12_.v12[1]))((const char*)v12_.v12[0] + 7);
  v12_.v14 = 0;
  v12_.v15 = 2;
  v9[2] = v8;
  v9[3] = (_QWORD*)0x6C;
  v9[0] = v16_.v16;
  v9[1] = (_QWORD*)2;
  GameRoutine_6380e0((__int64)v12_.v12, v9);
  if (v10_.v11 == 1) {
    std___1_locale_Destroy_locale((__int64)v10_.v10);
  }
  v16_.v20[v16_.v17] = 0;
  v5 = GameRoutine_1a09c70(v7);
  return GameRoutine_1916be0(a1, 5, v7, v5, 1);
}

__int64 String_DeletingDestructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;

  v2 = *(_QWORD*)(a1 + 16);
  *(_QWORD*)a1 = GameData_21322b8[0] + 2;
  if (v2 != 0 && (*(_BYTE*)(a1 + 24) & 1) != 0) {
    v3 = GameRoutine_19e10();
    (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v3 + 40LL))(
        v3, v2, "/Program/Externals/Spine/include\\spine/SpineString.h", 206);
  }
  spine_SpineObject_Destroy_SpineObject_4e8a0(a1);
  return GameRoutine_4e860(a1);
}

#pragma GCC visibility pop
