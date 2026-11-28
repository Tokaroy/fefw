#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern __int64* snd_g_memory_ptr[2];
extern __int64 GameData_2178d80;
__int64 snd_data_f4680();

__int64 snd_data_f4680()
{
  __int64* v0;
  __int64 v1;
  __int64* v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  char v6;
  __int64 v7;
  __int64 result;

  result = COERCE_AS(__typeof__(result),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
  v0 = (__int64*)GameData_2178d80;
  if (GameData_2178d80 != 0) {
    GameData_2178d80 = 0;
    v1 = *v0;
    v2 = snd_g_memory_ptr[0];
    if (*v0 != 0) {
      v3 = v0[1];
      v4 = *v0;
      if (v1 != v3) {
        v5 = v0[1];
        do {
          v6 = *(_BYTE*)(v5 - 32);
          v5 -= 32;
          if ((v6 & 1) != 0) {
            (*(void (**)(__int64, _QWORD))(*(_QWORD*)*v2 + 24LL))(
                *v2, *(_QWORD*)(v3 - 16)),
                result =
                    COERCE_AS(__typeof__(result),
                              PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
          }
          v3 = v5;
        } while (v5 != v1);
        v4 = *v0;
      }
      v7 = *v2;
      v0[1] = v1;
      (*(void (**)(__int64, __int64))(*(_QWORD*)v7 + 24LL))(v7, v4),
          result = COERCE_AS(__typeof__(result),
                             PSEUDO_REGISTER(unsigned long long, "x0", "=r"));
    }
    return (*(__int64 (**)(__int64, __int64*))(*(_QWORD*)*v2 + 24LL))(*v2, v0);
  }
  return result;
}

#pragma GCC visibility pop
