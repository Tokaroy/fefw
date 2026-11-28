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

__int64 silk_LTP_analysis_filter_FIX(__int64 result, __int64 a2, __int64 a3,
                                     __int64 a4, __int64 a5, int a6, int a7,
                                     int a8);

__int64 silk_LTP_analysis_filter_FIX(__int64 result, __int64 a2, __int64 a3,
                                     __int64 a4, __int64 a5, int a6, int a7,
                                     int a8)
{
  unsigned int v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int16* v13;
  int v14;
  int v15;
  int v16;
  __int16* v17;
  int v18;
  int v19;
  __int64 v20;
  unsigned __int64 v21;
  __int16* v22;
  _WORD* v23;
  __int16* v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  __int64 v33;
  __int64 v34;
  __int16* v35;
  int v36;
  int v37;
  int v38;

  if (a7 >= 1) {
    v8 = a8 + a6;
    if (a8 + a6 >= 1) {
      v9 = 0;
      v10 = (unsigned int)a7;
      v11 = 2LL * (int)v8;
      v12 = 2LL * a6;
      while (1) {
        v13 = (__int16*)(a3 + 10 * v9);
        v14 = v13[1];
        v15 = v13[2];
        v16 = v13[3];
        v17 = (__int16*)(a2 - 2LL * *(int*)(a4 + 4 * v9));
        v18 = *v13;
        v19 = v13[4];
        if (v8 >= 4) {
          break;
        }
        v20 = 0;
        if ((v8 & 3) != 0) {
          goto LABEL_27;
        }
      LABEL_4:
        a2 += v12;
        ++v9;
        result += v11;
        if (v9 == v10) {
          return result;
        }
      }
      v21 = 0;
      v20 = 0;
      do {
        v22 = (__int16*)(a2 + v21);
        v23 = (_WORD*)(result + v21);
        v24 = &v17[v21 / 2];
        v20 += 4;
        v25 = *(__int16*)(a2 + v21);
        v21 += 8LL;
        *v23 = v25;
        v26 = v25 - ((((v24[2] * v18 + v24[1] * v14 + *v24 * v15 +
                        *(v24 - 1) * v16 + *(v24 - 2) * v19) >>
                       13) +
                      1) >>
                     1);
        if (v26 <= -32768) {
          v26 = -32768;
        }
        if (v26 >= 0x7FFF) {
          v26 = 0x7FFF;
        }
        *v23 = v26;
        *v23 = (unsigned int)(v26 * *(_DWORD*)(a5 + 4 * v9)) >> 16;
        v27 = v22[1];
        v23[1] = v27;
        v28 = v27 - ((((v24[3] * v18 + v24[2] * v14 + v24[1] * v15 +
                        *v24 * v16 + *(v24 - 1) * v19) >>
                       13) +
                      1) >>
                     1);
        if (v28 <= -32768) {
          v28 = -32768;
        }
        if (v28 >= 0x7FFF) {
          v28 = 0x7FFF;
        }
        v23[1] = v28;
        v23[1] = (unsigned int)(v28 * *(_DWORD*)(a5 + 4 * v9)) >> 16;
        v29 = v22[2];
        v23[2] = v29;
        v30 = v29 - ((((v24[4] * v18 + v24[3] * v14 + v24[2] * v15 +
                        v24[1] * v16 + *v24 * v19) >>
                       13) +
                      1) >>
                     1);
        if (v30 <= -32768) {
          v30 = -32768;
        }
        if (v30 >= 0x7FFF) {
          v30 = 0x7FFF;
        }
        v23[2] = v30;
        v23[2] = (unsigned int)(v30 * *(_DWORD*)(a5 + 4 * v9)) >> 16;
        v31 = v22[3];
        v23[3] = v31;
        v32 = v31 - ((((v24[5] * v18 + v24[4] * v14 + v24[3] * v15 +
                        v24[2] * v16 + v24[1] * v19) >>
                       13) +
                      1) >>
                     1);
        if (v32 <= -32768) {
          v32 = -32768;
        }
        if (v32 >= 0x7FFF) {
          v32 = 0x7FFF;
        }
        v23[3] = v32;
        v23[3] = (unsigned int)(v32 * *(_DWORD*)(a5 + 4 * v9)) >> 16;
      } while ((v11 & 0xFFFFFFF8) != v21);
      v17 = (__int16*)((char*)v17 + v21);
      if ((v8 & 3) == 0) {
        goto LABEL_4;
      }
    LABEL_27:
      v33 = 2 * v20;
      v34 = v8 & 3;
      v35 = v17;
      do {
        v36 = *(__int16*)(a2 + v33);
        *(_WORD*)(result + v33) = *(_WORD*)(a2 + v33);
        v37 = v35[1];
        ++v35;
        v38 = v36 - ((((v17[2] * v18 + v37 * v14 + *v17 * v15 +
                        *(v17 - 1) * v16 + *(v17 - 2) * v19) >>
                       13) +
                      1) >>
                     1);
        if (v38 <= -32768) {
          v38 = -32768;
        }
        if (v38 >= 0x7FFF) {
          v38 = 0x7FFF;
        }
        --v34;
        *(_WORD*)(result + v33) = v38;
        *(_WORD*)(result + v33) =
            (unsigned int)(v38 * *(_DWORD*)(a5 + 4 * v9)) >> 16;
        v33 += 2;
        v17 = v35;
      } while (v34 != 0);
      goto LABEL_4;
    }
  }
  return result;
}

#pragma GCC visibility pop
