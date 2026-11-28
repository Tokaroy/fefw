#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 std___1___shared_weak_count___release_weak(__int64);
extern __int64 GameData_21c6978;
float32x4_t llvm_libcxx_21_libcxx_include___vector_a6c440(float32x4_t*,
                                                          __int128*,
                                                          float32x4_t*);
__int64 snd_a1caa0(__n128 a1, __n128 a2, __int64 a3, _DWORD* a4, _DWORD* a5,
                   _DWORD* a6);

__int64 snd_a1caa0(__n128 a1, __n128 a2, __int64 a3, _DWORD* a4, _DWORD* a5,
                   _DWORD* a6)
{

#pragma clang fp contract(off)
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int128 v13;
  __int128 v14;
  __int128 v15;
  float32x4_t v16;
  float32x4_t v17;
  float32x4_t v18;
  __int64 result;
  unsigned int v20;
  __n128 v21;
  float32x4_t v22[4];
  _QWORD v23[8];

  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(__n128, "v3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v17 = COERCE_AS(__typeof__(v17), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v3", "=w"));
  if (GameData_21c6978 == 0) {
    return 0;
  }
  v6 = *(_QWORD*)(GameData_21c6978 + 32);
  if (v6 == *(_QWORD*)(GameData_21c6978 + 24)) {
    return 0;
  }
  v7 = *(_QWORD*)(v6 - 8);
  if (v7 == 0) {
    return 0;
  }
  v9 = *(_QWORD*)(v7 + 24);
  v8 = *(_QWORD*)(v7 + 32);
  if (v8 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v8 + 8), 1u,
                              memory_order_relaxed);
  }
  if (v9 == 0) {
    result = 0;
    if (v8 == 0) {
      return result;
    }
    goto LABEL_14;
  }
  LODWORD(a1) = *(_DWORD*)a4;
  DWORD1(a1) = *(_DWORD*)a5;
  DWORD2(a1) = *(_DWORD*)a6;
  v21 = a1;
  *(__n128*)v23 = ((__n128 (*)(__int64)) * (_QWORD*)(*(_QWORD*)v9 + 16LL))(v9),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(__n128, "v3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v17 = COERCE_AS(__typeof__(v17), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v3", "=w"));
  *(_OWORD*)&v23[2] = v13;
  *(_OWORD*)&v23[4] = v14;
  *(_OWORD*)&v23[6] = v15;
  v22[0] = COERCE_FLOAT32X4_T(
      ((__n128 (*)(__int64)) * (_QWORD*)(*(_QWORD*)v9 + 24LL))(v9)),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(__n128, "v3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v17 = COERCE_AS(__typeof__(v17), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v3", "=w"));
  v22[1] = v16;
  v22[2] = v17;
  v22[3] = v18;
  *(float32x4_t*)&a1 = llvm_libcxx_21_libcxx_include___vector_a6c440(
      (float32x4_t*)&v21, (__int128*)v23, v22),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(__n128, "v3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(__n128, "v1", "=w")),
  v17 = COERCE_AS(__typeof__(v17), PSEUDO_REGISTER(__n128, "v2", "=w")),
  v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v3", "=w"));
  if (*((float*)&a1 + 2) <= 0x0.0p+0f) {
    *(float*)a4 = (float)((float)(*(float*)&a1 / 0x1.e000000000000p+10f) +
                          -0x1.0000000000000p-1f) +
                  (float)((float)(*(float*)&a1 / 0x1.e000000000000p+10f) +
                          -0x1.0000000000000p-1f);
    *(float*)a5 = (float)((float)(*((float*)&a1 + 1) / 0x1.0e00000000000p+10f) +
                          -0x1.0000000000000p-1f) +
                  (float)((float)(*((float*)&a1 + 1) / 0x1.0e00000000000p+10f) +
                          -0x1.0000000000000p-1f);
    *(_DWORD*)a6 = 0;
  }
  {
    __typeof__(a1) z_ = (__typeof__(a1)){0};
    LODWORD(z_) = *(_DWORD*)a4;
    a1 = z_;
  }
  {
    __typeof__(a2) z_ = (__typeof__(a2)){0};
    LODWORD(z_) = *(_DWORD*)a5;
    a2 = z_;
  }
  result = 1;
  if (v8 != 0) {
  LABEL_14:
    if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      v20 = result;
      (*(void (**)(__int64, __n128, __n128))(*(_QWORD*)v8 + 16LL))(v8, a1, a2),
          v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v17 = COERCE_AS(__typeof__(v17), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v3", "=w"));
      std___1___shared_weak_count___release_weak(v8),
          v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(__n128, "v3", "=w")),
          v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(__n128, "v1", "=w")),
          v17 = COERCE_AS(__typeof__(v17), PSEUDO_REGISTER(__n128, "v2", "=w")),
          v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v3", "=w"));
      return v20;
    }
  }
  return result;
}

#pragma GCC visibility pop
