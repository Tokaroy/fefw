#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_1d560(_QWORD*);
__int64 __assert_fail(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 spine_SkeletonData_findSkin(__int64, __int64);
__int64 spine_Skin_attachAll(__int64, __int64, __int64);
__int64 spine_Skin_getAttachment(_QWORD, _QWORD, _QWORD);
__int64 spine_SlotData_getAttachmentName(_QWORD);
__int64 spine_Slot_setAttachment(__int64 result, __int64);
__int64* spine_Skeleton_setSkin(__int64* result, __int64 a2);
__int64 GameRoutine_19e10();
__int64 GameRoutine_1eec0(_QWORD);
__int64 GameRoutine_4e000(__int64);
__int64 spine_BoneData_getIndex(_QWORD);
__int64 spine_BoneData_isSkinRequired(_QWORD);
__int64 spine_ConstraintData_getOrder(_QWORD);
__int64 spine_IkConstraint_getData(_QWORD);
__int64 spine_PathConstraint_getData(_QWORD);
__int64 spine_Skeleton_sortBone(__int64 result, __int64);
__int64 spine_Skeleton_sortIkConstraint(__int64 result, __int64);
__int64 spine_Skeleton_sortPathConstraint(__int64 result, __int64);
__int64 spine_Skeleton_sortTransformConstraint(__int64 result, __int64);
__int64 spine_Skin_getBones(__int64);
__int64 spine_TransformConstraint_getData(_QWORD);
__int64 spine_cpp_src_spine_1d560(_QWORD* a1);
__int64 spine_cpp_src_spine_1ed60(__int64 result);

__int64 spine_cpp_src_spine_1d560(_QWORD* a1)
{
  __int64 v1;
  unsigned __int64 v3;
  __int64 v4;
  char v5;
  __int64 result;
  __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 i;
  unsigned __int64 j;
  __int64 v17;
  __int64 v18;
  unsigned __int64 k;
  __int64 v20;
  __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64 n;
  __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 m;
  __int64 v32;
  __int64 v33;
  unsigned __int64 v34;
  __int64 v35;
  __int64 v36;
  unsigned __int64 ii;
  unsigned __int64 jj;
  __int64 v39;
  __int64 v40;
  unsigned __int64 v41;
  __int64 v42;
  __int64 v43;
  unsigned __int64 v44;
  __int64 v45;
  __int64 v46;
  unsigned __int64 kk;
  unsigned __int64 v48;
  __int64 v49;
  __int64 v50;
  __int64 v51;
  unsigned __int64 v52;

  v1 = a1[3];
  a1[27] = 0;
  if (v1 != 0) {
    v3 = 0;
    while (v3 < a1[3]) {
      v4 = *(_QWORD*)(a1[5] + 8 * v3);
      v5 = spine_BoneData_isSkinRequired(*(_QWORD*)(v4 + 8));
      ++v3;
      *(_BYTE*)(v4 + 144) = v5 & 1;
      *(_BYTE*)(v4 + 145) = (v5 & 1) == 0;
      if (v1 == v3) {
        goto LABEL_5;
      }
    }
  LABEL_96:
    __assert_fail("inIndex < _size",
                  "/Program/Externals/Spine/include\\spine/Vector.h", 162,
                  "operator[]");
    __udf(0);
  }
LABEL_5:
  result = a1[30];
  if (result != 0) {
    result = spine_Skin_getBones(result);
    v7 = *(_QWORD*)(result + 8);
    if (v7 != 0) {
      v8 = result;
      v9 = 0;
      while (v9 < *(_QWORD*)(v8 + 8)) {
        result =
            spine_BoneData_getIndex(*(_QWORD*)(*(_QWORD*)(v8 + 24) + 8 * v9));
        if (a1[3] <= (unsigned __int64)(int)result) {
          break;
        }
        v10 = *(_QWORD*)(a1[5] + 8LL * (int)result);
        do {
          *(_WORD*)(v10 + 144) = 256;
          v10 = *(_QWORD*)(v10 + 24);
        } while (v10 != 0);
        if (++v9 == v7) {
          goto LABEL_13;
        }
      }
      goto LABEL_96;
    }
  }
LABEL_13:
  v11 = a1[15];
  v12 = a1[19];
  v13 = a1[23];
  v14 = v12 + v11 + v13;
  if (v14 != 0) {
    if (v11 != 0) {
      if (v12 != 0) {
        if (v13 != 0) {
          for (i = 0; i < v14; ++i) {
            for (j = 0; j != v11; ++j) {
              if (j >= a1[15]) {
                goto LABEL_96;
              }
              v17 = *(_QWORD*)(a1[17] + 8 * j);
              v18 = spine_IkConstraint_getData(v17);
              if (spine_ConstraintData_getOrder(v18) == i) {
                result = spine_Skeleton_sortIkConstraint((__int64)a1, v17);
                goto LABEL_19;
              }
            }
            for (k = 0; k != v12; ++k) {
              if (k >= a1[19]) {
                goto LABEL_96;
              }
              v20 = *(_QWORD*)(a1[21] + 8 * k);
              v21 = spine_TransformConstraint_getData(v20);
              if (spine_ConstraintData_getOrder(v21) == i) {
                result =
                    spine_Skeleton_sortTransformConstraint((__int64)a1, v20);
                goto LABEL_19;
              }
            }
            v22 = 0;
            while (1) {
              if (v22 >= a1[23]) {
                goto LABEL_96;
              }
              v23 = *(_QWORD*)(a1[25] + 8 * v22);
              v24 = spine_PathConstraint_getData(v23);
              result = spine_ConstraintData_getOrder(v24);
              if (result == i) {
                break;
              }
              if (v13 == ++v22) {
                goto LABEL_19;
              }
            }
            result = spine_Skeleton_sortPathConstraint((__int64)a1, v23);
          LABEL_19:;
          }
        }
        else {
          do {
            for (m = 0; m != v11; ++m) {
              if (m >= a1[15]) {
                goto LABEL_96;
              }
              v32 = *(_QWORD*)(a1[17] + 8 * m);
              v33 = spine_IkConstraint_getData(v32);
              if (spine_ConstraintData_getOrder(v33) == v13) {
                result = spine_Skeleton_sortIkConstraint((__int64)a1, v32);
                goto LABEL_49;
              }
            }
            v34 = 0;
            while (1) {
              if (v34 >= a1[19]) {
                goto LABEL_96;
              }
              v35 = *(_QWORD*)(a1[21] + 8 * v34);
              v36 = spine_TransformConstraint_getData(v35);
              result = spine_ConstraintData_getOrder(v36);
              if (result == v13) {
                break;
              }
              if (v12 == ++v34) {
                goto LABEL_49;
              }
            }
            result = spine_Skeleton_sortTransformConstraint((__int64)a1, v35);
          LABEL_49:
            ++v13;
          } while (v13 < v14);
        }
      }
      else {
        do {
          for (n = 0; n != v11; ++n) {
            if (n >= a1[15]) {
              goto LABEL_96;
            }
            v26 = *(_QWORD*)(a1[17] + 8 * n);
            v27 = spine_IkConstraint_getData(v26);
            result = spine_ConstraintData_getOrder(v27);
            if (result == v12) {
              result = spine_Skeleton_sortIkConstraint((__int64)a1, v26);
              goto LABEL_36;
            }
          }
          if (v13 != 0) {
            v28 = 0;
            while (1) {
              if (v28 >= a1[23]) {
                goto LABEL_96;
              }
              v29 = *(_QWORD*)(a1[25] + 8 * v28);
              v30 = spine_PathConstraint_getData(v29);
              result = spine_ConstraintData_getOrder(v30);
              if (result == v12) {
                break;
              }
              if (v13 == ++v28) {
                goto LABEL_36;
              }
            }
            result = spine_Skeleton_sortPathConstraint((__int64)a1, v29);
          }
        LABEL_36:
          ++v12;
        } while (v12 < v14);
      }
    }
    else if (v12 != 0) {
      if (v13 != 0) {
        for (ii = 0; ii < v14; ++ii) {
          for (jj = 0; jj != v12; ++jj) {
            if (jj >= a1[19]) {
              goto LABEL_96;
            }
            v39 = *(_QWORD*)(a1[21] + 8 * jj);
            v40 = spine_TransformConstraint_getData(v39);
            if (spine_ConstraintData_getOrder(v40) == ii) {
              result = spine_Skeleton_sortTransformConstraint((__int64)a1, v39);
              goto LABEL_64;
            }
          }
          v41 = 0;
          while (1) {
            if (v41 >= a1[23]) {
              goto LABEL_96;
            }
            v42 = *(_QWORD*)(a1[25] + 8 * v41);
            v43 = spine_PathConstraint_getData(v42);
            result = spine_ConstraintData_getOrder(v43);
            if (result == ii) {
              break;
            }
            if (v13 == ++v41) {
              goto LABEL_64;
            }
          }
          result = spine_Skeleton_sortPathConstraint((__int64)a1, v42);
        LABEL_64:;
        }
      }
      else {
        do {
          v44 = 0;
          while (1) {
            if (v44 >= a1[19]) {
              goto LABEL_96;
            }
            v45 = *(_QWORD*)(a1[21] + 8 * v44);
            v46 = spine_TransformConstraint_getData(v45);
            result = spine_ConstraintData_getOrder(v46);
            if (result == v13) {
              break;
            }
            if (v12 == ++v44) {
              goto LABEL_76;
            }
          }
          result = spine_Skeleton_sortTransformConstraint((__int64)a1, v45);
        LABEL_76:
          ++v13;
        } while (v13 < v14);
      }
    }
    else if (v13 != 0) {
      for (kk = 0; kk < v14; ++kk) {
        v48 = 0;
        while (1) {
          if (v48 >= a1[23]) {
            goto LABEL_96;
          }
          v49 = *(_QWORD*)(a1[25] + 8 * v48);
          v50 = spine_PathConstraint_getData(v49);
          result = spine_ConstraintData_getOrder(v50);
          if (result == kk) {
            break;
          }
          if (v13 == ++v48) {
            goto LABEL_85;
          }
        }
        result = spine_Skeleton_sortPathConstraint((__int64)a1, v49);
      LABEL_85:;
      }
    }
  }
  v51 = a1[3];
  if (v51 != 0) {
    v52 = 0;
    while (v52 < a1[3]) {
      result =
          spine_Skeleton_sortBone((__int64)a1, *(_QWORD*)(a1[5] + 8 * v52++));
      if (v51 == v52) {
        return result;
      }
    }
    goto LABEL_96;
  }
  return result;
}

__int64 spine_cpp_src_spine_1ed60(__int64 result)
{

#pragma clang fp contract(off)
  __int64 v1;
  _QWORD* v2;
  unsigned __int64 v3;
  __int64 v4;
  __int64 v5;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  __int64 v14;

  v1 = *(_QWORD*)(result + 56);
  *(_QWORD*)(result + 88) = 0;
  if (v1 != 0) {
    v2 = (_QWORD*)result;
    v3 = 0;
    while (v3 < v2[7]) {
      v5 = v2[9];
      v6 = v2[11];
      if (v6 == v2[12]) {
        v7 = *(_QWORD*)(v5 + 8 * v3);
        v8 = v2[13];
        if ((unsigned int)(int)(float)((float)v6 * 0x1.c000000000000p+0f) <=
            8) {
          v9 = 8;
        }
        else {
          v9 = (int)(float)((float)v6 * 0x1.c000000000000p+0f);
        }
        v2[12] = v9;
        v10 = GameRoutine_19e10();
        result = (*(__int64 (**)(__int64, __int64, __int64, const char*,
                                 __int64))(*(_QWORD*)v10 + 32LL))(
            v10, v8, 8LL * v9,
            "/Program/Externals/Spine/include\\spine/Vector.h", 106);
        v11 = v2[11];
        v2[13] = result;
        v2[11] = v11 + 1;
        *(_QWORD*)(result + 8 * v11) = v7;
        if (v1 == ++v3) {
        LABEL_10:
          v12 = v2[7];
          if (v12 == 0) {
            return result;
          }
          v13 = 0;
          while (v13 < v2[7]) {
            result = GameRoutine_4e000(*(_QWORD*)(v2[9] + 8 * v13++));
            if (v12 == v13) {
              return result;
            }
          }
          break;
        }
      }
      else {
        v4 = v2[13];
        v2[11] = v6 + 1;
        *(_QWORD*)(v4 + 8 * v6) = *(_QWORD*)(v5 + 8 * v3++);
        if (v1 == v3) {
          goto LABEL_10;
        }
      }
    }
    v14 = __assert_fail("inIndex < _size",
                        "/Program/Externals/Spine/include\\spine/Vector.h", 162,
                        "operator[]");
    return GameRoutine_1eec0(v14);
  }
  return result;
}

__int64* spine_Skeleton_setSkin(__int64* result, __int64 a2)
{
  __int64* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64* v6;
  __int64 v7;
  unsigned __int64 i;
  __int64 v9;
  __int64 v10;
  __int64 v11;

  if (*(_QWORD*)(a2 + 8) != 0) {
    v2 = result;
    v3 = spine_SkeletonData_findSkin(result[1], a2);
    result = v2;
  }
  else {
    v3 = 0;
  }
  v4 = result[30];
  if (v4 != v3) {
    v5 = v3;
    v6 = result;
    if (v3 != 0) {
      if (v4 != 0) {
        spine_Skin_attachAll(v3, (__int64)result, v4);
      }
      else {
        v7 = result[7];
        if (v7 != 0) {
          for (i = 0; i != v7; ++i) {
            if (i >= v6[7]) {
              __assert_fail("inIndex < _size",
                            "/Program/Externals/Spine/include\\spine/Vector.h",
                            162, "operator[]");
              __udf(0);
            }
            v9 = *(_QWORD*)(v6[9] + 8 * i);
            v10 = spine_SlotData_getAttachmentName(*(_QWORD*)(v9 + 8));
            if (*(_QWORD*)(v10 + 8) != 0) {
              v11 = spine_Skin_getAttachment(v5, i, v10);
              if (v11 != 0) {
                spine_Slot_setAttachment(v9, v11);
              }
            }
          }
        }
      }
    }
    v6[30] = v5;
    return (__int64*)GameRoutine_1d560(v6);
  }
  return result;
}

#pragma GCC visibility pop
