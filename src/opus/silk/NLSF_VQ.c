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

__int64 memset_plt(void* this_, void*, int, unsigned __int64);
void* silk_NLSF_VQ(void* result, __int64 a2, __int64 a3, unsigned __int64 a4,
                   int a5, int a6);

void* silk_NLSF_VQ(void* result, __int64 a2, __int64 a3, unsigned __int64 a4,
                   int a5, int a6)
{
  __int64 v6;
  __int64 v7;
  char v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int16* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  int v17;
  int v18;
  __int16* v19;
  __int16* v20;
  __int64 v21;
  int v22;
  __int16 v23;
  int v24;
  __int16 v25;
  int v26;
  int v27;
  int v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  int v32;
  int v33;
  __int16* v34;
  __int16* v35;
  __int64 v36;
  int v37;
  __int16 v38;
  int v39;
  __int16 v40;
  int v41;
  int v42;
  int v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  int v47;
  int v48;
  __int16* v49;
  __int16* v50;
  int v51;
  int v52;
  int v53;
  __int16 v54;
  int v55;
  int v56;
  bool v57;

  if (a5 >= 1) {
    if (a6 <= 1) {
      return (void*)memset_plt(result, nullptr, 4 * a5, a4);
    }
    else {
      v6 = (unsigned int)a6;
      v7 = 2LL * (unsigned int)a6;
      v8 = a5;
      if (a5 == 1) {
        v9 = 0;
      }
      else {
        v10 = a6;
        v11 = a5 & 0x7FFFFFFE;
        v9 = 0;
        v12 = 2LL * a6;
        v13 = (__int16*)(a4 + v7 - 4);
        v14 = 4 * v10;
        v15 = a3 + v10;
        v16 = v12 + 2 * v6 + a4 - 2;
        do {
          v17 = 0;
          v18 = 0;
          v19 = (__int16*)(a2 + v7 - 4);
          v20 = v13;
          v21 = v6 - 2;
          do {
            v22 = (__int16)(v19[1] - (*(unsigned __int8*)(a3 + v21 + 1) << 7)) *
                  v20[1];
            v23 = *v19;
            v19 -= 2;
            v24 = v22 - (v17 >> 1);
            v25 = v23 - (*(unsigned __int8*)(a3 + v21) << 7);
            if (v24 < 0) {
              v24 = -v24;
            }
            v26 = v24 + v18;
            v27 = *v20;
            v20 -= 2;
            v17 = v25 * v27;
            v28 = v17 - (v22 >> 1);
            if (v28 < 0) {
              v28 = -v28;
            }
            v18 = v26 + v28;
            v29 = v21 + 2;
            v21 -= 2;
          } while (v29 > 3);
          v30 = a3 + v10;
          v31 = a4 + 2 * v10;
          v32 = 0;
          v33 = 0;
          *((_DWORD*)result + v9) = v18;
          v34 = (__int16*)v16;
          v35 = (__int16*)(a2 + v7 - 4);
          v36 = v6 - 2;
          do {
            v37 =
                (__int16)(v35[1] - (*(unsigned __int8*)(v15 + v36 + 1) << 7)) *
                *v34;
            v38 = *v35;
            v35 -= 2;
            v39 = v37 - (v32 >> 1);
            v40 = v38 - (*(unsigned __int8*)(v15 + v36) << 7);
            if (v39 < 0) {
              v39 = -v39;
            }
            v41 = v39 + v33;
            v42 = *(v34 - 1);
            v34 -= 2;
            v32 = v40 * v42;
            v43 = v32 - (v37 >> 1);
            if (v43 < 0) {
              v43 = -v43;
            }
            v33 = v41 + v43;
            v44 = v36 + 2;
            v36 -= 2;
          } while (v44 > 3);
          *((_DWORD*)result + v9 + 1) = v33;
          a3 = v30 + v10;
          a4 = v31 + 2 * v10;
          v9 += 2;
          v13 = (__int16*)((char*)v13 + v14);
          v15 += v12;
          v16 += v14;
        } while (v9 != v11);
      }
      if ((v8 & 1) != 0) {
        v45 = v7 - 4;
        v46 = a3 - 2;
        v47 = 0;
        v48 = 0;
        v49 = (__int16*)(a2 + v7 - 4);
        v50 = (__int16*)(a4 + v45);
        do {
          v51 = (__int16)(v49[1] - (*(unsigned __int8*)(v46 + v6 + 1) << 7)) *
                v50[1];
          v52 = v51 - (v47 >> 1);
          if (v52 < 0) {
            v52 = -v52;
          }
          v53 = v52 + v48;
          v54 = *v49;
          v49 -= 2;
          v55 = *v50;
          v50 -= 2;
          v47 = (__int16)(v54 - (*(unsigned __int8*)(v46 + v6) << 7)) * v55;
          v56 = v47 - (v51 >> 1);
          if (v56 < 0) {
            v56 = -v56;
          }
          v48 = v53 + v56;
          v57 = v6 <= 3;
          v6 -= 2;
        } while (!v57);
        *((_DWORD*)result + v9) = v48;
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
