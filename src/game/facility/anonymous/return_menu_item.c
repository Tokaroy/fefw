#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)
extern char GameData_1a96a5a[];
extern char GameData_1a9f09e;
extern char GameData_1ab1a8a[];
extern char GameData_1accb3c[];
extern __int64 GameData_212bf68;
extern __int64* GameData_212c738[2];
extern char** GameData_212def8;
extern __int64* GameData_212dff0[12];
extern __int64* GameData_212e030[4];
extern __int64* GameData_212e348;
extern __int64 GameData_21caab0;
_QWORD* GameRoutine_15e7650(_QWORD* result, int, __int64);
unsigned __int64 GameRoutine_16ee370(__int64, __int64, const char*);
void GameRoutine_16ee520(__int64);
void GameRoutine_1a0a4e0(__int64, __int64);
__int64 GameRoutine_1a0a6c0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_60a020(__int64, const char*);
char* GameRoutine_7a7dc0(const char*, ...);
__attribute__((swiftcall)) void GameRoutine_7f8880(PSEUDO_X8, unsigned __int8);
__int64 GameRoutine_a4dbe0(__int64, const char*, char, void*);

extern __int64 GameData_225b938;
__int64 ReturnMenuItem_Unknown25(__int64 a1);

__int64 ReturnMenuItem_Unknown25(__int64 a1)
{
  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))(a1) & 1) == 0) {
    return 1;
  }
  if (GameData_225b938 != 0) {
    *(_DWORD*)(GameData_225b938 + 152) = 4;
  }
  return 2;
}

void ReturnMenuItem_15eaa30(__int64 a1)
{
  __int64 v1;
  __int64 v3;
  __int64 v4;
  char** v5;
  __int64* v6;
  __int64* v7;
  int v8;
  char* v9;
  char* v10;
  char* v11;
  char* v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  char* v16;
  __int64 v17;
  char* v18;
  int v19;
  __int64 v20;
  __int64 v21;
  struct {
    __int64* v22;
    unsigned __int64 v23;
    char* v24;
    unsigned __int64 v25;
    unsigned __int64 v26;
    __int64 v27;
    __int64 v28;
    __int64 v29;
    __int64 v30;
    __int64 v31;
    __int64 v32;
    __int64 v33;
    __int64 v34;
    __int64 v35;
    __int64 v36;
    __int64 v37;
    __int64 v38;
    __int64 v39;
  } v22_;

  v1 = *(_QWORD*)(a1 + 8);
  if (v1 != 0 &&
      (v3 = GameRoutine_1a0a6c0(*(_QWORD*)(a1 + 8), GameData_212e030[0],
                                GameData_212dff0[0], 0)) != 0) {
    v4 = (*(__int64 (**)(__int64))(*(_QWORD*)v3 + 1112LL))(v3);
  }
  else {
    v4 = v1 + 848;
  }
  GameRoutine_16ee370((__int64)&v20, v4, &GameData_1a9f09e);
  v5 = GameData_212def8;
  v6 = GameData_212c738[0];
  v7 = GameData_212e348;
  if (GameData_21caab0 != 0) {
    v8 = *(_DWORD*)(GameData_21caab0 + 60);
    if (v8 > 1) {
      if (v8 == 2) {
        v11 = GameData_1a96a5a;
        if (GameData_1a96a5a[0] != 0) {
          goto LABEL_26;
        }
      }
      else if (v8 == 3) {
        v11 = GameData_1ab1a8a;
        if (GameData_1ab1a8a[0] != 0) {
          goto LABEL_26;
        }
      }
    }
    else {
      if (v8 != 0) {
        if (v8 != 1) {
          goto LABEL_28;
        }
        GameRoutine_7f8880((void*)((__int64*)&v22_.v22),
                           *(unsigned __int8*)(GameData_21caab0 + 15));
        if (((unsigned __int8)v22_.v22 & 1) != 0) {
          v9 = v22_.v24;
        }
        else {
          v9 = (char*)&v22_.v22 + 1;
        }
        v10 = GameRoutine_7a7dc0("MCID_episode_%s", v9);
        v11 = v10;
        if (((unsigned __int8)v22_.v22 & 1) != 0 && v22_.v24 != nullptr) {
          v12 = v10;
          v13 = 128;
          if (*(_QWORD*)(*(_QWORD*)GameData_212bf68 + 200LL) == 0) {
            v13 = 56;
          }
          GameRoutine_1a0a4e0(*(_QWORD*)GameData_212bf68 + v13,
                              (__int64)v22_.v24);
          v11 = v12;
          if (*v12 == 0) {
            goto LABEL_28;
          }
        LABEL_26:
          v14 = *v6;
          v22_.v27 = -1;
          v22_.v28 = -1;
          v22_.v29 = -1;
          v22_.v30 = -1;
          v22_.v31 = -1;
          v22_.v32 = -1;
          v22_.v33 = -1;
          v22_.v34 = -1;
          v22_.v35 = -1;
          v22_.v36 = -1;
          v22_.v37 = -1;
          v22_.v38 = -1;
          v22_.v22 = v7 + 2;
          v22_.v23 = 0xFFFF0001FFFF0000LL;
          v22_.v24 = (char*)0xFFFF0004FFFF0002LL;
          v22_.v25 = 0xFFFF0006FFFF0005LL;
          v22_.v39 = 8;
          v22_.v26 = 0xFFFF0008FFFF0007LL;
          v15 = GameRoutine_a4dbe0(v14, v11, 0, &v22_.v22);
          goto LABEL_29;
        }
      }
      else {
        v11 = GameData_1accb3c;
      }
      if (*v11 != 0) {
        goto LABEL_26;
      }
    }
  }
  else {
    v11 = GameData_1accb3c;
    if (GameData_1accb3c[0] != 0) {
      goto LABEL_26;
    }
  }
LABEL_28:
  v15 = (__int64)*v5;
LABEL_29:
  if (v15 != 0) {
    v16 = (const char*)v15;
  }
  else {
    v16 = *v5;
  }
  GameRoutine_60a020(*v6 + 14704, v16);
  v17 = *v6;
  v22_.v27 = -1;
  v22_.v28 = -1;
  v22_.v29 = -1;
  v22_.v30 = -1;
  v22_.v31 = -1;
  v22_.v32 = -1;
  v22_.v33 = -1;
  v22_.v34 = -1;
  v22_.v35 = -1;
  v22_.v36 = -1;
  v22_.v37 = -1;
  v22_.v38 = -1;
  v22_.v22 = v7 + 2;
  v22_.v23 = 0xFFFF0001FFFF0000LL;
  v22_.v24 = (char*)0xFFFF0004FFFF0002LL;
  v22_.v25 = 0xFFFF0006FFFF0005LL;
  v22_.v39 = 8;
  v22_.v26 = 0xFFFF0008FFFF0007LL;
  v18 = (const char*)GameRoutine_a4dbe0(v17, "MID_PerchMenu_Obelisk_Help", 0,
                                        &v22_.v22);
  GameRoutine_60a020((__int64)&v21, v18);
  v19 = *(_DWORD*)(a1 + 84);
  v22_.v26 = 0;
  GameRoutine_15e7650(&v20, v19, (__int64)&v22_.v22);
  GameRoutine_16ee520((__int64)&v20);
}

#pragma GCC visibility pop
