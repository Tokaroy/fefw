#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 std___1___shared_weak_count___release_weak(__int64);
float game_cutscene_181ab60(__int64 a1);

float game_cutscene_181ab60(__int64 a1)
{
#pragma clang fp contract(off)
  float result;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  _QWORD* v5;
  float v6;
  float v7;
  __int64 v8;
  float v9;
  unsigned __int64 v10;
  float v11;
  __int64 v12;
  float v13;

  result = COERCE_AS(__typeof__(result), PSEUDO_REGISTER(float, "s0", "=w"));
  v2 = *(_QWORD*)(a1 + 48);
  if (v2 == 0) {
    return 0x0.0p+0f;
  }
  v3 = *(_QWORD*)(a1 + 56);
  if (v3 == 0) {
    return *(float*)(v2 + 24) / 0x1.e000000000000p+5f;
  }
  v5 = *(_QWORD**)(v3 + 24);
  v4 = *(_QWORD*)(v3 + 32);
  if (v4 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v4 + 8), 1u,
                              memory_order_relaxed);
  }
  if (v5 != nullptr) {
    v6 =
        (float)(*(float*)(*(_QWORD*)(a1 + 48) + 24LL) / 0x1.e000000000000p+5f) *
        0x1.e000000000000p+5f;
    v7 = 0x0.0p+0f;
    if (v6 > 0x0.0p+0f) {
      v8 = v5[26];
      v9 = 0x0.0p+0f;
      do {
        v10 = (unsigned __int64)(v5[27] - v8) >> 2;
        while (1) {
          v11 = 0x1.0000000000000p+0f;
          if ((int)v10 < 1) {
            break;
          }
          LODWORD(v10) = v10 - 1;
          if (*(float*)(v8 + 4LL * (unsigned int)v10) <= v9) {
            if ((v10 & 0x80000000) == 0) {
              v11 = *(float*)(v5[23] + 4 * (v10 & 0x7FFFFFFF));
            }
            break;
          }
        }
        v9 = v9 + 0x1.0000000000000p+0f;
        v7 = v7 + (float)(0x1.0000000000000p+0f / v11);
      } while (v9 < v6);
    }
    result = v7 / 0x1.e000000000000p+5f;
    if (v4 == 0) {
    LABEL_19:
      if (v5 != nullptr) {
        return result;
      }
      goto LABEL_20;
    }
  }
  else if (v4 == 0) {
    goto LABEL_19;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    goto LABEL_19;
  }
  v12 = a1;
  v13 = result;
  (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(float, "s0", "=w"));
  std___1___shared_weak_count___release_weak(v4),
      result =
          COERCE_AS(__typeof__(result), PSEUDO_REGISTER(float, "s0", "=w"));
  result = v13;
  a1 = v12;
  if (v5 == nullptr) {
  LABEL_20:
    v2 = *(_QWORD*)(a1 + 48);
    return *(float*)(v2 + 24) / 0x1.e000000000000p+5f;
  }
  return result;
}

#pragma GCC visibility pop
