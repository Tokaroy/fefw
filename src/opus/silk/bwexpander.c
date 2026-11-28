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

__int64 silk_bwexpander(__int64 result, int a2, int a3);

__int64 silk_bwexpander(__int64 result, int a2, int a3)
{
  int v3;
  int v4;
  __int64 v5;
  __int64 v6;
  __int16* v7;
  __int64 v8;
  int v9;
  int v10;
  int v11;
  int v12;
  __int16* v13;

  v3 = a2 - 1;
  if (a2 >= 2) {
    v4 = a3 - 0x10000;
    v5 = v3 & 3;
    if ((unsigned int)(a2 - 2) < 3) {
      v6 = 0;
      if ((v3 & 3) == 0) {
        goto LABEL_10;
      }
      goto LABEL_8;
    }
    v7 = (__int16*)(result + 4);
    v8 = 0;
    do {
      v9 = *(v7 - 1);
      v8 -= 4;
      *(v7 - 2) = (((unsigned int)(a3 * *(v7 - 2)) >> 15) + 1) >> 1;
      v10 = a3 + ((((a3 * v4) >> 15) + 1) >> 1);
      *(v7 - 1) = (((unsigned int)(v10 * v9) >> 15) + 1) >> 1;
      v11 = v10 + ((((v10 * v4) >> 15) + 1) >> 1);
      *v7 = (((unsigned int)(v11 * *v7) >> 15) + 1) >> 1;
      v12 = v11 + ((((v11 * v4) >> 15) + 1) >> 1);
      v7[1] = (((unsigned int)(v12 * v7[1]) >> 15) + 1) >> 1;
      v7 += 4;
      a3 = v12 + ((((v12 * v4) >> 15) + 1) >> 1);
    } while (-(__int64)(v3 & 0x7FFFFFFC) != v8);
    v6 = -v8;
    if ((v3 & 3) != 0) {
    LABEL_8:
      v13 = (__int16*)(result + 2 * v6);
      do {
        --v5;
        *v13 = (((unsigned int)(a3 * *v13) >> 15) + 1) >> 1;
        ++v13;
        a3 += (((a3 * v4) >> 15) + 1) >> 1;
      } while (v5 != 0);
    }
  }
LABEL_10:
  *(_WORD*)(result + 2LL * v3) =
      (((unsigned int)(a3 * *(__int16*)(result + 2LL * v3)) >> 15) + 1) >> 1;
  return result;
}

#pragma GCC visibility pop
