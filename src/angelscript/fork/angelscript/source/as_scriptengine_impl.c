#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

bool GameRoutine_2606c0(__int64, __int64, __int64, __int64, __int64, __int64,
                        __int64, __int64);
void GameRoutine_1cf860();
__int64 asCScriptEngine_1d1000(_QWORD* a1, __int64 a2, __int64 a3, __int64 a4,
                               __int64* a5, __int64 a6, __int64 a7, __int64 a8);
_QWORD* asCGeneric_asCGeneric(_QWORD* result, __int64, __int64, __int64,
                              __int64);
__int64 asCGeneric_Destroy_asCGeneric_1be220(_QWORD);
__int64 asCGeneric_GetReturnPointer(__int64);
__int64 angelscript_fork_angelscript_source_1cf860(__int64 a1, __int64 a2,
                                                   unsigned int a3);

__int64 angelscript_fork_angelscript_source_1cf860(__int64 a1, __int64 a2,
                                                   unsigned int a3)
{
  __int64 v3;
  __int64 v4;
  int v5;
  int v7;
  _QWORD* v8;
  __int64 (*v9)(__int64);
  _QWORD* v10;
  __int64 v12;
  _QWORD v13[7];

  v3 = *(_QWORD*)(*(_QWORD*)(a1 + 1928) + 8LL * a3);
  v4 = *(_QWORD*)(v3 + 344);
  v5 = *(_DWORD*)(v4 + 12);
  if (v5 == 6 | v5 == 8) {
    v7 = *(_DWORD*)(v4 + 8);
    v8 = (_QWORD*)(a2 + *(int*)(v4 + 68));
    if (*(_BYTE*)(v4 + 72) == 1) {
      v9 = *(__int64 (**)(__int64))v4;
      v10 = (_QWORD*)(*v8 + (v7 >> 1));
      if ((v7 & 1) == 0) {
        return v9((__int64)v10);
      }
    }
    else {
      v9 = *(__int64 (**)(__int64))v4;
      v10 = (_QWORD*)((char*)v8 + (v7 >> 1));
      if ((v7 & 1) == 0) {
        return v9((__int64)v10);
      }
    }
    return (*(__int64 (**)(_QWORD*))((char*)v9 + *v10))(v10);
  }
  if (v5 != 14) {
    return (*(__int64 (**)(__int64))v4)(a2);
  }
  asCGeneric_asCGeneric(v13, a1, v3, a2, 0);
  (*(void (**)(_QWORD*))v4)(v13);
  v12 = *(_QWORD*)asCGeneric_GetReturnPointer((__int64)v13);
  asCGeneric_Destroy_asCGeneric_1be220(v13);
  return v12;
}

__int64 asCScriptEngine_1d1000(_QWORD* a1, __int64 a2, __int64 a3, __int64 a4,
                               __int64* a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 result;
  char v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int v19;
  char v20;
  __int64 v21;

  if (a5 == nullptr) {
    return 4294967291LL;
  }
  result = 4294967291LL;
  *a5 = 0;
  if (a3 != 0 && a4 != 0) {
    if (a2 != 0) {
      if (a3 == a4) {
        *a5 = a2;
        return 0;
      }
      if (*(_DWORD*)(a3 + 168) != 0) {
        v13 = a6;
        v14 = 0;
        v15 = 0;
        if ((a6 & 1) != 0) {
          while (1) {
            v16 = *(_QWORD*)(a1[241] +
                             8LL * *(unsigned int*)(*(_QWORD*)(a3 + 160) +
                                                    4 * v14));
            if (GameRoutine_2606c0(v16 + 72, (__int64)"opImplCast", a3, a4,
                                   (__int64)a5, a6, a7, a8)) {
              v15 = v16;
              if (*(_QWORD*)(v16 + 104) == a4) {
                break;
              }
            }
            if (++v14 >= (unsigned __int64)*(unsigned int*)(a3 + 168)) {
            LABEL_21:
              LOBYTE(a6) = v13;
              if (v15 == 0) {
                goto LABEL_23;
              }
              v18 = (*(__int64 (**)(_QWORD*))(*a1 + 544LL))(a1);
              (*(void (**)(__int64, __int64))(*(_QWORD*)v18 + 24LL))(v18, v15);
              (*(void (**)(__int64, __int64))(*(_QWORD*)v18 + 96LL))(v18, a2);
              v19 = (*(__int64 (**)(__int64))(*(_QWORD*)a4 + 104LL))(a4);
              (*(void (**)(__int64, _QWORD, __int64*, _QWORD))(
                  *(_QWORD*)v18 + 168LL))(v18, 0, a5, v19 | 0x40000000u);
              (*(void (**)(__int64))(*(_QWORD*)v18 + 40LL))(v18);
              (*(void (**)(_QWORD*, __int64))(*a1 + 552LL))(a1, v18);
              return 0;
            }
          }
        }
        else {
          while (1) {
            v16 = *(_QWORD*)(a1[241] +
                             8LL * *(unsigned int*)(*(_QWORD*)(a3 + 160) +
                                                    4 * v14));
            if (GameRoutine_2606c0(v16 + 72, (__int64)"opImplCast", a3, a4,
                                   (__int64)a5, a6, a7, a8) ||
                GameRoutine_2606c0(v16 + 72, (__int64)"opCast", a3, a4,
                                   (__int64)a5, a6, a7, a8)) {
              v15 = v16;
              if (*(_QWORD*)(v16 + 104) == a4) {
                break;
              }
            }
            if (++v14 >= (unsigned __int64)*(unsigned int*)(a3 + 168)) {
              goto LABEL_21;
            }
          }
        }
        v17 = ((__int64 (*)(_QWORD*, __int64, _QWORD))GameRoutine_1cf860)(
            a1, a2, *(unsigned int*)(v16 + 272));
        *a5 = v17;
        if (*(_BYTE*)(*(_QWORD*)(v16 + 344) + 64LL) == 1) {
          (*(void (**)(_QWORD*, __int64, __int64))(*a1 + 520LL))(a1, v17, a4);
        }
      }
      else {
      LABEL_23:
        v20 = a6;
        if (((*(__int64 (**)(__int64))(*(_QWORD*)a3 + 88LL))(a3) & 0x200000) !=
                0 &&
            ((*(__int64 (**)(__int64))(*(_QWORD*)a4 + 88LL))(a4) & 0x200000) !=
                0) {
          if (((*(__int64 (**)(__int64, __int64))(*(_QWORD*)a3 + 72LL))(a3,
                                                                        a4) &
               1) != 0 ||
              ((*(__int64 (**)(__int64, __int64))(*(_QWORD*)a3 + 152LL))(a3,
                                                                         a4) &
               1) != 0 ||
              ((*(__int64 (**)(__int64, __int64))(*(_QWORD*)a3 + 80LL))(a3,
                                                                        a4) &
               1) != 0 ||
              ((*(__int64 (**)(__int64, __int64))(*(_QWORD*)a3 + 160LL))(a3,
                                                                         a4) &
               1) != 0 ||
              (v20 & 1) == 0 &&
                  (((*(__int64 (**)(__int64, __int64))(*(_QWORD*)a4 + 152LL))(
                        a4, a3) &
                    1) != 0 ||
                   ((*(__int64 (**)(__int64, __int64))(*(_QWORD*)a4 + 72LL))(
                        a4, a3) &
                    1) != 0 ||
                   (v21 = (*(__int64 (**)(__int64))(*(_QWORD*)a2 + 32LL))(a2),
                    ((*(__int64 (**)(__int64, __int64))(*(_QWORD*)v21 + 72LL))(
                         v21, a4) &
                     1) != 0) ||
                   ((*(__int64 (**)(__int64, __int64))(*(_QWORD*)v21 + 152LL))(
                        v21, a4) &
                    1) != 0)) {
            *a5 = a2;
            (**(void (***)(__int64))a2)(a2);
          }
        }
      }
    }
    return 0;
  }
  return result;
}

#pragma GCC visibility pop
