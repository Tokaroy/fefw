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

__int64 silk_interpolate(__int64 result, __int64 a2, __int64 a3, __int16 a4,
                         int a5);

__int64 silk_interpolate(__int64 result, __int64 a2, __int64 a3, __int16 a4,
                         int a5)
{
  __int64 v5;
  __int64 v6;
  _WORD* v7;
  _WORD* v8;
  _WORD* v9;
  __int64 v10;
  __int16 v11;
  __int16 v12;
  _WORD* v13;
  __int16* v14;
  __int16* v15;
  __int16 v16;
  __int16 v17;
  __int16 v18;

  if (a5 >= 1) {
    v5 = a5 & 3;
    if ((unsigned int)a5 < 4) {
      v6 = 0;
      if ((a5 & 3) == 0) {
        return result;
      }
      goto LABEL_8;
    }
    v7 = (_WORD*)(result + 4);
    v8 = (_WORD*)(a2 + 4);
    v9 = (_WORD*)(a3 + 4);
    v10 = 0;
    do {
      v10 -= 4;
      *(v7 - 2) = *(v8 - 2) +
                  ((unsigned int)(a4 * (__int16)(*(v9 - 2) - *(v8 - 2))) >> 2);
      *(v7 - 1) = *(v8 - 1) +
                  ((unsigned int)(a4 * (__int16)(*(v9 - 1) - *(v8 - 1))) >> 2);
      *v7 = *v8 + ((unsigned int)(a4 * (__int16)(*v9 - *v8)) >> 2);
      v11 = v8[1];
      v12 = v9[1];
      v8 += 4;
      v9 += 4;
      v7[1] = v11 + ((unsigned int)(a4 * (__int16)(v12 - v11)) >> 2);
      v7 += 4;
    } while (-(__int64)(a5 & 0x7FFFFFFC) != v10);
    v6 = -v10;
    if ((a5 & 3) != 0) {
    LABEL_8:
      v13 = (_WORD*)(result + 2 * v6);
      v14 = (__int16*)(a3 + 2 * v6);
      v15 = (__int16*)(a2 + 2 * v6);
      do {
        v17 = *v15++;
        v16 = v17;
        v18 = *v14++;
        --v5;
        *v13++ = v16 + ((unsigned int)(a4 * (__int16)(v18 - v16)) >> 2);
      } while (v5 != 0);
    }
  }
  return result;
}

#pragma GCC visibility pop
