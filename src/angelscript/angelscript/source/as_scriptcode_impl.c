#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* GameRoutine_1b4100(__int64* result, _QWORD*);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 strlen(_QWORD);
extern _UNKNOWN** GameData_212bff8;
extern __int64 (*GameData_219a968)(__int64);
extern char GameData_1a9f09e;
unsigned int* GameRoutine_25f940(unsigned int*, __int64);
__int64 asCScriptCode_SetCode_alt1(__int64 a1, char* a2, __int64 a3, char a4);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
extern void (*GameData_219a968_alt1)(__int64);
unsigned __int64 GameRoutine_1a09c70(const char*);
unsigned int* GameRoutine_25f940_alt1(unsigned int*, const char*);
__int64 asCScriptCode_SetCode_1f66a0(__int64 a1, char* a2, char* a3,
                                     unsigned __int64 a4, char a5);
__int64 asCScriptCode_SetCode_1f66a0_alt1(__int64, char*, const char*,
                                          unsigned __int64, char);
__int64 asCScriptCode_SetCode(__int64 a1, char* a2, char* a3, char a4);

__int64 asCScriptCode_SetCode(__int64 a1, char* a2, char* a3, char a4)
{
  return asCScriptCode_SetCode_1f66a0_alt1(a1, a2, a3, 0, a4);
}

__int64 asCScriptCode_SetCode_1f66a0(__int64 a1, char* a2, char* a3,
                                     unsigned __int64 a4, char a5)
{
  unsigned __int64 v6;
  __int64 v9;
  unsigned __int64 i;
  unsigned __int64 v12;
  unsigned __int64 v13;

  v13 = a4;
  if (a3 == nullptr) {
    return 4294967291LL;
  }
  v6 = a4;
  if (a2 == nullptr) {
    a2 = &GameData_1a9f09e;
  }
  GameRoutine_25f940_alt1((unsigned int*)a1, a2);
  if ((*(_BYTE*)(a1 + 40) & 1) == 0 && *(_QWORD*)(a1 + 24) != 0) {
    GameData_219a968_alt1(*(_QWORD*)(a1 + 24));
  }
  if (v6 != 0) {
    *(_QWORD*)(a1 + 32) = v6;
    if ((a5 & 1) != 0) {
      goto LABEL_9;
    }
  LABEL_14:
    *(_QWORD*)(a1 + 24) = a3;
    *(_BYTE*)(a1 + 40) = 1;
    v12 = 0;
    GameRoutine_1b4100((__int64*)(a1 + 56), &v12);
    if (v6 == 0) {
    LABEL_19:
      GameRoutine_1b4100((__int64*)(a1 + 56), &v13);
      return 0;
    }
  LABEL_15:
    for (i = 0; i < v6; ++i) {
      if (a3[i] == 10) {
        v12 = i + 1;
        GameRoutine_1b4100((__int64*)(a1 + 56), &v12);
      }
    }
    goto LABEL_19;
  }
  v6 = GameRoutine_1a09c70(a3);
  v13 = v6;
  *(_QWORD*)(a1 + 32) = v6;
  if ((a5 & 1) == 0) {
    goto LABEL_14;
  }
LABEL_9:
  *(_BYTE*)(a1 + 40) = 0;
  v9 = ((__int64 (*)(unsigned __int64))*GameData_212bff8)(v6);
  *(_QWORD*)(a1 + 24) = v9;
  if (v9 != 0) {
    GameRoutine_1a0b950(v9, (__int64)a3, v6);
    v12 = 0;
    GameRoutine_1b4100((__int64*)(a1 + 56), &v12);
    if (v6 == 0) {
      goto LABEL_19;
    }
    goto LABEL_15;
  }
  return 4294967269LL;
}

#pragma GCC visibility pop
