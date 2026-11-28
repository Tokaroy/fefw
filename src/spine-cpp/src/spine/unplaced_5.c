#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_19e10();
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 __assert_fail(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 spine_Attachment_dereference(__int64 result);
__int64 spine_Attachment_getRefCount(_QWORD);
__int64 spine_SpineObject_Destroy_SpineObject_4e8a0(_QWORD*);
extern _UNKNOWN GameData_2177378;
extern _UNKNOWN GameData_2177398;
extern _UNKNOWN GameData_21773c8;
extern _UNKNOWN GameData_21774a0;
extern __int64* GameData_21322b8[2];
extern __int64* GameData_21328f0;
extern __int64* GameData_2132b18[11];
extern __int64* GameData_2132b20[10];
extern __int64* GameData_2132b30[8];
extern __int64* GameData_2132b38[7];
void* spine_cpp_src_spine_35e80();
void* spine_cpp_src_spine_36c70();
void* spine_cpp_src_spine_37550();
__int64 spine_cpp_src_spine_4d280(__int64 a1);
void* spine_cpp_src_spine_50900();
void* spine_cpp_src_spine_35e80() { return &GameData_2177378; }

void* spine_cpp_src_spine_36c70() { return &GameData_2177398; }

void* spine_cpp_src_spine_37550() { return &GameData_21773c8; }

__int64 spine_cpp_src_spine_4d280(__int64 a1)
{
  unsigned __int64 v2;
  __int64* v3;
  unsigned __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64* v21;
  unsigned __int64 v22;
  __int64 v23;
  unsigned __int64 i;
  void (***v25)(_QWORD);
  __int64 v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  struct {
    __int64* v31;
    __int64 v32;
    __int64 v33;
    char v34;
    char gap33_[7];
    __int64 v35;
  } v31_;

  *(_QWORD*)a1 = GameData_2132b30[0] + 2;
  v2 = *(_QWORD*)(a1 + 56);
  v3 = GameData_21322b8[0];
  if (v2 != 0) {
    v4 = 0;
    v5 = 0;
    do {
      v6 = *(_QWORD*)(a1 + 72);
      v7 = v6 + 32 * v4;
      if (v5 >= *(_QWORD*)(v7 + 8)) {
        if (++v4 >= v2) {
          break;
        }
        v8 = (__int64*)(v7 + 40);
        while (1) {
          v9 = *v8;
          v8 += 4;
          if (v9 != 0) {
            break;
          }
          if (++v4 >= v2) {
            goto LABEL_22;
          }
        }
        v5 = 0;
      }
      if (v4 >= v2 || (v10 = v6 + 32 * v4, v5 >= *(_QWORD*)(v10 + 8))) {
        __assert_fail("inIndex < _size",
                      "/Program/Externals/Spine/include\\spine/Vector.h", 162,
                      "operator[]");
        __udf(0);
      }
      v11 = (_QWORD*)(*(_QWORD*)(v10 + 24) + 48 * v5);
      v31_.v34 = 1;
      v31_.v31 = v3 + 2;
      if (v11[3] != 0) {
        v31_.v32 = v11[2];
        v12 = v31_.v32;
        v13 = GameRoutine_19e10();
        v31_.v33 = (*(__int64 (**)(__int64, __int64, const char*, __int64))(
            *(_QWORD*)v13 + 24LL))(
            v13, v12 + 1,
            "/Program/Externals/Spine/include\\spine/SpineString.h", 68);
        GameRoutine_1a0b950(v31_.v33, v11[3], v11[2] + 1LL);
        v14 = v11[5];
        v31_.v35 = v14;
        if (v14 != 0) {
          goto LABEL_17;
        }
      }
      else {
        v31_.v32 = 0;
        v31_.v33 = 0;
        v14 = v11[5];
        v31_.v35 = v14;
        if (v14 != 0) {
        LABEL_17:
          spine_Attachment_dereference(v14);
          if ((unsigned int)spine_Attachment_getRefCount(v14) == 0) {
            (*(void (**)(__int64))(*(_QWORD*)v14 + 8LL))(v14);
          }
        }
      }
      v15 = v31_.v33;
      v31_.v31 = v3 + 2;
      if (v31_.v33 != 0 && (v31_.v34 & 1) != 0) {
        v16 = GameRoutine_19e10();
        (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v16 +
                                                              40LL))(
            v16, v15, "/Program/Externals/Spine/include\\spine/SpineString.h",
            206);
      }
      ++v5;
      spine_SpineObject_Destroy_SpineObject_4e8a0(&v31_.v31);
      v2 = *(_QWORD*)(a1 + 56);
    } while (v4 < v2);
  }
LABEL_22:
  *(_QWORD*)(a1 + 112) = GameData_2132b38[0] + 2;
  *(_QWORD*)(a1 + 120) = 0;
  v17 = *(_QWORD*)(a1 + 136);
  if (v17 != 0) {
    v18 = GameRoutine_19e10();
    (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v18 +
                                                          40LL))(
        v18, v17, "/Program/Externals/Spine/include\\spine/Vector.h", 206);
  }
  spine_SpineObject_Destroy_SpineObject_4e8a0((_QWORD*)(a1 + 112));
  *(_QWORD*)(a1 + 80) = GameData_21328f0 + 2;
  *(_QWORD*)(a1 + 88) = 0;
  v19 = *(_QWORD*)(a1 + 104);
  if (v19 != 0) {
    v20 = GameRoutine_19e10();
    (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v20 +
                                                          40LL))(
        v20, v19, "/Program/Externals/Spine/include\\spine/Vector.h", 206);
  }
  spine_SpineObject_Destroy_SpineObject_4e8a0((_QWORD*)(a1 + 80));
  v21 = GameData_2132b20[0] + 2;
  *(_QWORD*)(a1 + 40) = GameData_2132b18[0] + 2;
  *(_QWORD*)(a1 + 48) = v21;
  v22 = *(_QWORD*)(a1 + 56);
  if (v22 != 0) {
    v23 = -32;
    for (i = 0; i < v22; ++i) {
      v25 = (void (***)(_QWORD))(*(_QWORD*)(a1 + 72) + 32 * v22 + v23);
      (**v25)(v25);
      v22 = *(_QWORD*)(a1 + 56);
      v23 -= 32;
    }
  }
  v26 = *(_QWORD*)(a1 + 72);
  *(_QWORD*)(a1 + 56) = 0;
  if (v26 != 0) {
    v27 = GameRoutine_19e10();
    (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v27 +
                                                          40LL))(
        v27, v26, "/Program/Externals/Spine/include\\spine/Vector.h", 206);
  }
  spine_SpineObject_Destroy_SpineObject_4e8a0((_QWORD*)(a1 + 48));
  spine_SpineObject_Destroy_SpineObject_4e8a0((_QWORD*)(a1 + 40));
  *(_QWORD*)(a1 + 8) = v3 + 2;
  v28 = *(_QWORD*)(a1 + 24);
  if (v28 != 0 && (*(_BYTE*)(a1 + 32) & 1) != 0) {
    v29 = GameRoutine_19e10();
    (*(void (**)(__int64, __int64, const char*, __int64))(*(_QWORD*)v29 +
                                                          40LL))(
        v29, v28, "/Program/Externals/Spine/include\\spine/SpineString.h", 206);
  }
  spine_SpineObject_Destroy_SpineObject_4e8a0((_QWORD*)(a1 + 8));
  return spine_SpineObject_Destroy_SpineObject_4e8a0((_QWORD*)a1);
}

void* spine_cpp_src_spine_50900() { return &GameData_21774a0; }

#pragma GCC visibility pop
