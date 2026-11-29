#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64* GameData_212e348;
extern char* GameData_2167490;
extern char* GameData_2167498;
extern char* GameData_21674a0;
extern char* GameData_21674a8;
extern char* GameData_21674b0;
extern char* GameData_21674b8;
extern char* GameData_21674c0;
extern char* GameData_21674c8;
extern char* GameData_21674d0;
extern char* GameData_21674d8;
extern char* GameData_21674e0;
extern char* GameData_21674e8;
extern char* GameData_21674f0;
extern char* GameData_21674f8;
extern char* GameData_2167500;
extern char* GameData_2167508;
extern char* GameData_2167510;
extern char* GameData_2167518;
extern char* GameData_2167520;
extern char* GameData_2167528;
extern char* GameData_2167530;
__int64 GameRoutine_a4dbe0(__int64, const char*, char, void*);

// Each tag cell holds one string, the loop walks the cells by address.
__int64 MessageManager_a51280(__int64 a1, char* a2)
{
  __int64 v2;
  __int64 result;
  char** v4;
  char* v5;
  unsigned __int8* v6;
  int v7;
  int v8;
  unsigned __int8* v9;
  int v10;
  int v11;
  struct {
    _QWORD v12[4];
    int v13;
    int v14;
    __int64 v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
    __int64 v21;
    __int64 v22;
    __int64 v23;
    __int64 v24;
    __int64 v25;
    __int64 v26;
    int v27;
    int v28;
  } v12_;

  v12_.v15 = -1;
  v12_.v16 = -1;
  v12_.v17 = -1;
  v12_.v18 = -1;
  v12_.v19 = -1;
  v12_.v20 = -1;
  v12_.v21 = -1;
  v12_.v22 = -1;
  v12_.v23 = -1;
  v12_.v24 = -1;
  v12_.v25 = -1;
  v12_.v26 = -1;
  v12_.v12[0] = GameData_212e348 + 2;
  v12_.v12[1] = 0xFFFF0001FFFF0000LL;
  v12_.v12[2] = 0xFFFF0004FFFF0002LL;
  v12_.v12[3] = 0xFFFF0006FFFF0005LL;
  v12_.v27 = 8;
  v12_.v28 = 0;
  v12_.v13 = -65529;
  v12_.v14 = -65528;
  v2 = GameRoutine_a4dbe0(a1, a2, 1, v12_.v12);
  result = 0;
  do {
    v4 = &GameData_2167490;
    switch ((int)result) {
    case 0:
      goto LABEL_2;
    case 1:
      goto LABEL_42;
    case 2:
      v4 = &GameData_2167498;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 3:
      v4 = &GameData_21674a0;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 4:
      v4 = &GameData_21674a8;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 5:
      v4 = &GameData_21674b0;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 6:
      v4 = &GameData_21674b8;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 7:
      v4 = &GameData_21674c0;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 8:
      v4 = &GameData_21674c8;
    LABEL_42:
      if (v2 != 0) {
        goto LABEL_43;
      }
      goto LABEL_2;
    case 9:
      v4 = &GameData_21674d0;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 10:
      v4 = &GameData_21674d8;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 11:
      v4 = &GameData_21674e0;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 12:
      v4 = &GameData_21674e8;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 13:
      v4 = &GameData_21674f0;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 14:
      v4 = &GameData_21674f8;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 15:
      v4 = &GameData_2167500;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 16:
      v4 = &GameData_2167508;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 17:
      v4 = &GameData_2167510;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 18:
      v4 = &GameData_2167518;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 19:
      v4 = &GameData_2167520;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 20:
      v4 = &GameData_2167528;
      if (v2 == 0) {
        goto LABEL_2;
      }
      goto LABEL_43;
    case 21:
      v4 = &GameData_2167530;
      if (v2 == 0) {
        goto LABEL_2;
      }
    LABEL_43:
      v5 = *v4;
      if (v5 == nullptr) {
        goto LABEL_2;
      }
      v8 = (unsigned __int8)*v5;
      v6 = (unsigned __int8*)(v5 + 1);
      v7 = v8;
      if (v8 == 0) {
        return result;
      }
      v9 = (unsigned __int8*)v2;
      break;
    default:
      __builtin_trap();
    }
    while (1) {
      v10 = *v9++;
      if (v10 != v7) {
        break;
      }
      v11 = *v6++;
      v7 = v11;
      if (v11 == 0) {
        return result;
      }
    }
  LABEL_2:
    result = (unsigned int)(result + 1);
  } while ((_DWORD)result != 22);
  return 0;
}
