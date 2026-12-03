#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_f392c0(__int64 result, __int64);
extern __int64 GameData_212c7d8[6];
__int64 ObjectTransparentModule_Unknown8(__int64 a1);
__int64 ObjectTransparentModuleBase_febe40(__int64 result);
__int64 __cxa_guard_acquire(_QWORD);
__int64 __cxa_guard_release(_QWORD);
__int64 wld_Crc32(int, unsigned __int8*, unsigned __int64);
extern _UNKNOWN* GameData_212df10;
extern _UNKNOWN GameData_21f4d48;
extern __int64 GameData_21c9758;
extern int GameData_21f4d44;
__int64 ObjectTransparentModule_Unknown9(__int64 a1);
__int64 ObjectTransparentModule_f3cec0(__int64 result, float a2, float a3);
__int64 ObjectTransparentModule_f3ca00(__int64 a1, __int64 a2);
void ObjectTransparent_f392c0(__int64, __int64);

__int64 ObjectTransparentModule_Unknown8(__int64 a1)
{
  __int64* v2;
  __int64 result;
  __int64 v4;
  int v5;
  struct {
    int v6;
    char v7;
    char gap13_[3];
    __int64 v8;
    __int64 v9;
  } v6_;

  v2 = (__int64*)GameData_212c7d8[0];
  result = *(_QWORD*)GameData_212c7d8[0];
  if (*(_QWORD*)GameData_212c7d8[0] != 0) {
    ObjectTransparent_f392c0(result, a1);
    if (*(_BYTE*)(a1 + 100) == 1) {
      *(_BYTE*)(a1 + 100) = 0;
    }
    v4 = *v2;
    v6_.v8 = 0;
    v6_.v9 = 0;
    v5 = *(_DWORD*)(v4 + 304);
    v6_.v7 = 1;
    v6_.v6 = v5;
    return ObjectTransparentModule_f3ca00(a1, (__int64)&v6_.v6);
  }
  return result;
}

__int64 ObjectTransparentModule_f3ca00(__int64 a1, __int64 a2)
{
#pragma clang fp contract(off)
  float v2;
  int v3;
  float v4;
  float v5;
  int v6;
  __int64 v7;
  float v8;
  __int64 v9;
  float v10;
  float v11;
  float v12;
  float v13;
  __int64 v14;
  float v15;
  float v16;
  float v17;
  bool v19;
  float v20;
  float v21;
  __int64 v22;
  __int64 v23;
  float v24;
  float v25;
  __int64 v26;
  float v27;
  float v28;
  float v29;
  float v30;
  __int64 v31;
  float v32;
  float v33;
  float v34;

  v2 = *(float*)a2;
  v3 = *(unsigned __int8*)(a2 + 4);
  if (v3 == 1) {
    *(_DWORD*)(a1 + 80) = *(_DWORD*)(a1 + 84);
  }
  v4 = *(float*)(a1 + 88);
  if (v4 == 0x0.0p+0f) {
    v5 = *(float*)(a1 + 84);
  LABEL_5:
    *(float*)(a1 + 80) = v5;
    goto LABEL_6;
  }
  v9 = *(_QWORD*)(*(_QWORD*)(a1 + 8) + 496LL);
  if (v9 != 0) {
    v5 = *(float*)(a1 + 80);
    v10 = *(float*)(a1 + 84);
    if (v5 != v10) {
      v11 = fabsf((float)((float)(*(float*)(v9 + 16) * 0x1.0aef000000000p+4f) /
                          0x1.f400000000000p+9f) /
                  v4);
      if (v5 > v10) {
        v5 = v5 - v11;
        if (v5 < v10) {
          v5 = v10;
        }
      }
      else if (v5 < v10) {
        v5 = v5 + v11;
        if (v5 > v10) {
          v5 = v10;
        }
      }
      goto LABEL_5;
    }
  }
LABEL_6:
  v6 = *(_DWORD*)(a1 + 76);
  if (v6 == 2) {
    *(_DWORD*)(a1 + 68) = 0;
    if ((*(_BYTE*)(a1 + 100) & 1) != 0) {
      goto LABEL_10;
    }
  LABEL_19:
    *(_DWORD*)(a1 + 92) = 0;
    goto LABEL_29;
  }
  if (v6 == 1) {
    *(_DWORD*)(a1 + 96) = 1;
    *(_BYTE*)(a1 + 100) = 1;
  }
  if ((*(_BYTE*)(a1 + 100) & 1) == 0) {
    goto LABEL_19;
  }
LABEL_10:
  v7 = GameData_21c9758;
  if (GameData_21c9758 != 0) {
    v8 = *(float*)(GameData_21c9758 + 308);
    if (v3 != 0) {
    LABEL_12:
      *(float*)(a1 + 92) = v8;
      if (!(v8 >= v8)) {
        goto LABEL_28;
      }
    LABEL_22:
      if (v7 != 0) {
        v13 = *(float*)(v7 + 312);
      }
      else {
        v13 = 0x0.0p+0f;
      }
      v14 = a1 + 12LL * *(int*)(a1 + 96);
      if (!(*(float*)(v14 + 56) < v13)) {
        v13 = *(float*)(v14 + 56);
      }
      *(float*)(v14 + 56) = v13;
      goto LABEL_28;
    }
  }
  else {
    v8 = 0x0.0p+0f;
    if (v3 != 0) {
      goto LABEL_12;
    }
  }
  v12 =
      *(float*)(a1 + 92) +
      (float)((float)(*(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 8) + 496LL) + 16LL) *
                      0x1.0aef000000000p+4f) /
              0x1.f400000000000p+9f);
  *(float*)(a1 + 92) = v12;
  if (!(v12 < v8)) {
    goto LABEL_22;
  }
LABEL_28:
  *(_BYTE*)(a1 + 100) = 0;
LABEL_29:
  v15 = *(float*)(a1 + 56);
  v16 = *(float*)(a1 + 60);
  v17 = 0x1.0000000000000p+0f;
  v19 = v16 == 0x1.0000000000000p+0f & v15 == 0x0.0p+0f;
  if ((v3 & 1) == 0) {
    v22 = a2 + 16;
    v23 = a2 + 8;
    v24 = (float)(*(float*)(*(_QWORD*)(*(_QWORD*)(a1 + 8) + 496LL) + 16LL) *
                  0x1.0aef000000000p+4f) /
          0x1.f400000000000p+9f;
    v25 = fabsf(v24);
    if (!v19) {
      v26 = *(int*)(a1 + 52);
      if (v15 > 0x0.0p+0f) {
        v27 = fabsf(v24 / *(float*)(v22 + 4 * v26));
        if (v16 > v2) {
          v16 = v16 - v27;
          if (v16 < v2) {
            v16 = v2;
          }
        }
        else if (v16 < v2) {
          v16 = v16 + v27;
          if (v16 > v2) {
            v16 = v2;
          }
        }
        v15 = v15 - v25;
        if (v15 < 0x0.0p+0f) {
          v15 = 0x0.0p+0f;
        }
      }
      else {
        v28 = fabsf(v24 / *(float*)(v23 + 4 * v26));
        if (v16 > 0x1.0000000000000p+0f) {
          v16 = v16 - v28;
          if (v16 < 0x1.0000000000000p+0f) {
            v16 = 0x1.0000000000000p+0f;
          }
        }
        else if (v16 < 0x1.0000000000000p+0f) {
          v16 = v16 + v28;
          if (v16 > 0x1.0000000000000p+0f) {
            v16 = 0x1.0000000000000p+0f;
          }
        }
        if (v15 < 0x0.0p+0f) {
          v15 = v15 + v25;
          if (v15 > 0x0.0p+0f) {
            v15 = 0x0.0p+0f;
          }
        }
      }
      v17 = v16;
      *(float*)(a1 + 56) = v15;
      *(float*)(a1 + 60) = v16;
    }
    v29 = *(float*)(a1 + 68);
    v30 = *(float*)(a1 + 72);
    v20 = 0x1.0000000000000p+0f;
    if (v29 == 0x0.0p+0f && v30 == 0x1.0000000000000p+0f) {
      goto LABEL_91;
    }
    v31 = *(int*)(a1 + 64);
    if (v29 > 0x0.0p+0f) {
      v32 = fabsf(v24 / *(float*)(v22 + 4 * v31));
      if (v30 > v2) {
        v30 = v30 - v32;
        if (v30 < v2) {
          v30 = v2;
        }
      }
      else if (v30 < v2) {
        v30 = v30 + v32;
        if (v30 > v2) {
          v30 = v2;
        }
      }
      v29 = v29 - v25;
      if (v29 < 0x0.0p+0f) {
        v29 = 0x0.0p+0f;
      }
    }
    else {
      v33 = fabsf(v24 / *(float*)(v23 + 4 * v31));
      if (v30 > 0x1.0000000000000p+0f) {
        v30 = v30 - v33;
        if (v30 < 0x1.0000000000000p+0f) {
          v30 = 0x1.0000000000000p+0f;
        }
      }
      else if (v30 < 0x1.0000000000000p+0f) {
        v30 = v30 + v33;
        if (v30 > 0x1.0000000000000p+0f) {
          v30 = 0x1.0000000000000p+0f;
        }
      }
      if (v29 < 0x0.0p+0f) {
        v29 = v25 + v29;
        if (v29 > 0x0.0p+0f) {
          v29 = 0x0.0p+0f;
        }
      }
    }
    *(float*)(a1 + 68) = v29;
    *(float*)(a1 + 72) = v30;
    v20 = v30;
    goto LABEL_91;
  }
  v20 = 0x1.0000000000000p+0f;
  if (!v19) {
    if (v15 > 0x0.0p+0f) {
      v17 = v2;
    }
    else {
      v17 = 0x1.0000000000000p+0f;
    }
    *(float*)(a1 + 60) = v17;
  }
  v21 = *(float*)(a1 + 68);
  if (v21 != 0x0.0p+0f || *(float*)(a1 + 72) != 0x1.0000000000000p+0f) {
    if (v21 > 0x0.0p+0f) {
      v20 = v2;
    }
    else {
      v20 = 0x1.0000000000000p+0f;
    }
    *(float*)(a1 + 72) = v20;
  }
LABEL_91:
  v34 = (float)(v20 * *(float*)(a1 + 44)) * *(float*)(a1 + 80);
  return ObjectTransparentModule_f3cec0(
      a1, v34,
      (float)(0x1.0000000000000p+0f - v17) *
          fminf(fmaxf(v34, 0x0.0p+0f), 0x1.0000000000000p+0f));
}

__int64 ObjectTransparentModule_Unknown9(__int64 a1)
{
  __int64 result;
  __int64 v3;
  unsigned __int64 v4;
  __int64* v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;

  *(_DWORD*)(a1 + 52) = 0;
  *(_QWORD*)(a1 + 56) = 0x3F80000000000000LL;
  *(_QWORD*)(a1 + 68) = 0x3F80000000000000LL;
  *(_DWORD*)(a1 + 44) = 1065353216;
  *(_QWORD*)(a1 + 84) = 1065353216;
  *(_DWORD*)(a1 + 80) = 1065353216;
  *(_DWORD*)(a1 + 64) = 1;
  ObjectTransparentModule_f3cec0(a1, 0x1.0000000000000p+0f, 0x0.0p+0f);
  result = ObjectTransparentModule_f3cec0(a1, 0x1.0000000000000p+0f,
                                          0x1.0000000000000p+0f);
  if (GameData_21c9758 != 0) {
    v3 = *(_QWORD*)(GameData_21c9758 + 240);
    v4 = *(int*)(a1 + 40);
    if (0xAAAAAAAAAAAAAAABLL *
            ((__int64)(*(_QWORD*)(GameData_21c9758 + 248) - v3) >> 3) >
        v4) {
      v5 = (__int64*)(v3 + 24LL * (int)v4);
      v7 = *v5;
      v6 = v5[1];
      if (v7 != v6) {
        while (*(_QWORD*)(v7 + 8) != a1) {
          v7 += 48;
          if (v7 == v6) {
            return result;
          }
        }
      }
      if (v7 != v6) {
        if (*(_QWORD*)(v7 + 8) != 0) {
          v8 = *(_QWORD*)(v7 + 8);
        }
        else {
          v8 = *(_QWORD*)(v7 + 16);
        }
        result = ObjectTransparentModuleBase_febe40(v8);
        *(_BYTE*)v7 = 1;
      }
    }
  }
  return result;
}

__int64 ObjectTransparentModule_f3cec0(__int64 result, float a2, float a3)
{

#pragma clang fp contract(off)
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 i;
  int v9;
  __int64 v10;
  float v12;
  float v13;
  float v14;
  float v15;
  bool v17;
  int v18;
  __int64 v19;
  int v20;
  __int64 v21;
  float v22;
  float v23;

  if (*(float*)(result + 104) != a2 || *(float*)(result + 108) != a3) {
    *(float*)(result + 104) = a2;
    *(float*)(result + 108) = a3;
    v4 = *(_QWORD*)(result + 8);
    if ((atomic_load_explicit((atomic_uchar* volatile)GameData_212df10,
                              memory_order_acquire) &
         1) == 0) {
      v23 = a3;
      v22 = a2;
      v21 = v4;
      result = __cxa_guard_acquire(&GameData_21f4d48);
      a2 = v22;
      a3 = v23;
      v4 = v21;
      if ((_DWORD)result != 0) {
        GameData_21f4d44 = wld_Crc32(0, "ModelModule", 0xBu);
        result = __cxa_guard_release(&GameData_21f4d48);
        a2 = v22;
        a3 = v23;
        v4 = v21;
      }
    }
    v6 = *(_QWORD*)(v4 + 504);
    v5 = *(_QWORD*)(v4 + 512);
    v7 = v5;
    for (i = v5; i != v6; i -= 16) {
      v9 = *(_DWORD*)(i - 16);
      v7 -= 16;
      if (v9 == GameData_21f4d44) {
        if (v5 != v7) {
          v10 = *(_QWORD*)(v7 + 8);
          if (v10 != 0) {
            if (*(float*)(v10 + 124) == a2 && *(float*)(v10 + 128) == a3) {
              if ((*(_BYTE*)(v10 + 169) & 1) == 0) {
                return result;
              }
            }
            else {
              v12 = *(float*)(v10 + 120);
              v13 = *(float*)(v10 + 144);
              v14 = *(float*)(v10 + 148);
              v15 = *(float*)(v10 + 152);
              *(float*)(v10 + 124) = a2;
              *(float*)(v10 + 128) = a3;
              v17 = v12 == v13 && a2 == v14 && a3 == v15;
              if (v17 && *(float*)(v10 + 132) == *(float*)(v10 + 156)) {
                v18 = *(_DWORD*)(v10 + 136);
                v19 = ((unsigned __int8)v18 ^
                       (unsigned __int8)*(_DWORD*)(v10 + 160)) &
                      0x3F;
                *(_BYTE*)(v10 + 169) =
                    (((unsigned __int8)v18 ^
                      (unsigned __int8)*(_DWORD*)(v10 + 160)) &
                     0x3F) != 0;
                if (v19 == 0) {
                  return result;
                }
              }
              else {
                *(_BYTE*)(v10 + 169) = 1;
              }
            }
            v20 = *(unsigned __int8*)(v10 + 20);
            *(_BYTE*)(v10 + 20) = v20 & 0xFB;
            if (v20 != (v20 & 0xFFFFFFFB)) {
              *(_BYTE*)(*(_QWORD*)(v10 + 8) + 728LL) = 0;
            }
          }
        }
        return result;
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
