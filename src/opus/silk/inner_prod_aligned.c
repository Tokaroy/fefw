/***********************************************************************
Copyright (c) 2006-2011, Skype Limited. All rights reserved.
Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions
are met:
- Redistributions of source code must retain the above copyright notice,
this list of conditions and the following disclaimer.
- Redistributions in binary form must reproduce the above copyright
notice, this list of conditions and the following disclaimer in the
documentation and/or other materials provided with the distribution.
- Neither the name of Internet Society, IETF or IETF Trust, nor the
names of specific contributors, may be used to endorse or promote
products derived from this software without specific prior written
permission.
THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE
LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
POSSIBILITY OF SUCH DAMAGE.
***********************************************************************/

#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 silk_inner_prod_aligned_scale(__int64 a1, __int64 a2, char a3, int a4);

__int64 silk_inner_prod_aligned_scale(__int64 a1, __int64 a2, char a3, int a4)
{
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  __int16* v8;
  __int16* v9;
  __int64 v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  __int16* v18;
  __int16* v19;
  int v20;
  int v21;
  int v22;

  if (a4 >= 1) {
    v4 = a4 & 7;
    if ((unsigned int)a4 >= 8) {
      v8 = (__int16*)(a2 + 8);
      v9 = (__int16*)(a1 + 8);
      v10 = 0;
      v6 = 0;
      do {
        v10 -= 8;
        v11 = ((*(v8 - 2) * *(v9 - 2)) >> a3) +
              ((*(v8 - 3) * *(v9 - 3)) >> a3) +
              ((*(v8 - 4) * *(v9 - 4)) >> a3) + v6;
        v12 = v8[3];
        v13 = ((v8[1] * v9[1]) >> a3) + ((*v8 * *v9) >> a3) +
              ((*(v8 - 1) * *(v9 - 1)) >> a3);
        v14 = v8[2];
        v8 += 8;
        v15 = v13 + v11;
        v16 = v14 * v9[2];
        v17 = v9[3];
        v9 += 8;
        v6 = ((v12 * v17) >> a3) + (v16 >> a3) + v15;
      } while (-(__int64)(a4 & 0x7FFFFFF8) != v10);
      v5 = -v10;
      if ((a4 & 7) == 0) {
        return v6;
      }
    }
    else {
      v5 = 0;
      v6 = 0;
      if ((a4 & 7) == 0) {
        return v6;
      }
    }
    v18 = (__int16*)(a2 + 2 * v5);
    v19 = (__int16*)(a1 + 2 * v5);
    do {
      v21 = *v19++;
      v20 = v21;
      v22 = *v18++;
      --v4;
      v6 += (v22 * v20) >> a3;
    } while (v4 != 0);
    return v6;
  }
  return 0;
}

#pragma GCC visibility pop
