#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 opus_silk_fixed_30d5e0(__int64 result, __int64 a2, int a3, int a4);

__int64 opus_silk_fixed_30d5e0(__int64 result, __int64 a2, int a3, int a4)
{
  __int64 v4;
  __int64 v5;
  _WORD* v6;
  __int16* v7;
  __int64 v8;
  int v9;
  _WORD* v10;
  __int16* v11;
  int v12;

  if (a4 >= 1) {
    v4 = a4 & 7;
    if ((unsigned int)a4 < 8) {
      v5 = 0;
      if ((a4 & 7) == 0) {
        return result;
      }
      goto LABEL_8;
    }
    v6 = (_WORD*)(result + 8);
    v7 = (__int16*)(a2 + 8);
    v8 = 0;
    do {
      v8 -= 8;
      *(v6 - 4) = (unsigned int)(a3 * *(v7 - 4)) >> 16;
      *(v6 - 3) = (unsigned int)(a3 * *(v7 - 3)) >> 16;
      *(v6 - 2) = (unsigned int)(a3 * *(v7 - 2)) >> 16;
      *(v6 - 1) = (unsigned int)(a3 * *(v7 - 1)) >> 16;
      *v6 = (unsigned int)(a3 * *v7) >> 16;
      v6[1] = (unsigned int)(a3 * v7[1]) >> 16;
      v6[2] = (unsigned int)(a3 * v7[2]) >> 16;
      v9 = v7[3];
      v7 += 8;
      v6[3] = (unsigned int)(a3 * v9) >> 16;
      v6 += 8;
    } while (-(__int64)(a4 & 0x7FFFFFF8) != v8);
    v5 = -v8;
    if ((a4 & 7) != 0) {
    LABEL_8:
      v10 = (_WORD*)(result + 2 * v5);
      v11 = (__int16*)(a2 + 2 * v5);
      do {
        v12 = *v11++;
        --v4;
        *v10++ = (unsigned int)(a3 * v12) >> 16;
      } while (v4 != 0);
    }
  }
  return result;
}

#pragma GCC visibility pop
