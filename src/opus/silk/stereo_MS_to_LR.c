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

unsigned __int16* silk_stereo_MS_to_LR(unsigned __int16* result, _DWORD* a2,
                                       _DWORD* a3, int* a4, int a5, int a6);

unsigned __int16* silk_stereo_MS_to_LR(unsigned __int16* result, _DWORD* a2,
                                       _DWORD* a3, int* a4, int a5, int a6)
{
  int v6;
  __int64 v7;
  int v8;
  int v9;
  int v10;
  __int16* v11;
  __int16* v12;
  int v13;
  int v14;
  int v15;
  __int64 v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  __int64 v28;
  __int64 v29;
  int v30;
  __int64 v31;
  __int64 v32;
  __int16* v33;
  __int16* v34;
  int v35;
  int v36;
  int v37;
  int v38;
  __int64 v39;
  __int16* v40;
  __int16* v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  __int64 v50;
  int v51;
  int v52;
  int v53;
  int v54;

  v6 = 8 * a5;
  *a2 = *((_DWORD*)result + 1);
  *a3 = *((_DWORD*)result + 2);
  v7 = 2LL * a6;
  *((_DWORD*)result + 1) = *(_DWORD*)((char*)a2 + v7);
  *((_DWORD*)result + 2) = *(_DWORD*)((char*)a3 + v7);
  v8 = *a4;
  if (a5 >= 1) {
    v9 = *result;
    v10 = result[1];
    v11 = (__int16*)(a2 + 1);
    v12 = (__int16*)a3 + 1;
    v13 = (__int16)(0x10000 / v6);
    v14 = v13 * (__int16)(v8 - v9);
    v15 = v13 * (__int16)(*((_WORD*)a4 + 2) - v10);
    if (v6 <= 1) {
      v16 = 1;
    }
    else {
      v16 = (unsigned int)v6;
    }
    v17 = ((v14 >> 15) + 1) >> 1;
    v18 = ((v15 >> 15) + 1) >> 1;
    v19 = v18 + v10;
    v20 = v17 + v9;
    do {
      v21 = v20 << 16;
      v20 += v17;
      v22 = *v11 + *(v11 - 2);
      v23 = *(v11++ - 1);
      v24 = (__int16)v19;
      v19 += v18;
      v25 = (((int)(((unsigned __int64)(v21 * (__int64)((v23 << 10) +
                                                        (v22 << 9)) +
                                        ((__int64)*v12 << 40)) >>
                     32) +
                    ((unsigned __int64)(v23 * (__int64)v24) >> 5)) >>
              7) +
             1) >>
            1;
      if (v25 <= -32768) {
        v25 = -32768;
      }
      if (v25 >= 0x7FFF) {
        LOWORD(v25) = 0x7FFF;
      }
      --v16;
      *v12++ = v25;
    } while (v16 != 0);
    v8 = *a4;
  }
  if (v6 < a6) {
    v26 = *((__int16*)a4 + 2);
    v27 = v8 << 16;
    v28 = v6;
    if ((a6 & 1) != 0) {
      v28 = v6 | 1LL;
      v29 = 2 * v28;
      v30 =
          (((int)(((unsigned __int64)(v27 *
                                          (__int64)((*(__int16*)((char*)a2 +
                                                                 v29)
                                                     << 10) +
                                                    ((SLOWORD(a2[v6 / 2u + 1]) +
                                                      SLOWORD(a2[v6 / 2u]))
                                                     << 9)) +
                                      ((__int64)*(__int16*)((char*)a3 + v29)
                                       << 40)) >>
                   32) +
                  ((unsigned __int64)(*(__int16*)((char*)a2 + v29) *
                                      (__int64)*((__int16*)a4 + 2)) >>
                   5)) >>
            7) +
           1) >>
          1;
      if (v30 <= -32768) {
        v30 = -32768;
      }
      if (v30 >= 0x7FFF) {
        LOWORD(v30) = 0x7FFF;
      }
      *((_WORD*)a3 + v28) = v30;
    }
    if (a6 - 1LL != v6) {
      v31 = a6 - v28;
      v32 = 2 * v28 + 4;
      v33 = (__int16*)((char*)a3 + v32);
      v34 = (__int16*)((char*)a2 + v32);
      do {
        v35 = (((int)(((unsigned __int64)(v27 * (__int64)((*(v34 - 1) << 10) +
                                                          ((*v34 + *(v34 - 2))
                                                           << 9)) +
                                          ((__int64)*(v33 - 1) << 40)) >>
                       32) +
                      ((unsigned __int64)(*(v34 - 1) * (__int64)v26) >> 5)) >>
                7) +
               1) >>
              1;
        if (v35 <= -32768) {
          v35 = -32768;
        }
        if (v35 >= 0x7FFF) {
          LOWORD(v35) = 0x7FFF;
        }
        *(v33 - 1) = v35;
        v36 = v34[1] + *(v34 - 1);
        v37 = *v34;
        v34 += 2;
        v38 = (((int)(((unsigned __int64)(v27 * (__int64)((v37 << 10) +
                                                          (v36 << 9)) +
                                          ((__int64)*v33 << 40)) >>
                       32) +
                      ((unsigned __int64)(v37 * (__int64)v26) >> 5)) >>
                7) +
               1) >>
              1;
        if (v38 <= -32768) {
          v38 = -32768;
        }
        if (v38 >= 0x7FFF) {
          LOWORD(v38) = 0x7FFF;
        }
        v31 -= 2;
        *v33 = v38;
        v33 += 2;
      } while (v31 != 0);
    }
    v8 = *a4;
  }
  *result = v8;
  result[1] = a4[1];
  if (a6 >= 1) {
    if (a6 == 1) {
      v39 = 1;
    }
    else {
      v40 = (__int16*)(a2 + 1);
      v41 = (__int16*)(a3 + 1);
      v39 = 1;
      do {
        v42 = *(v40 - 1);
        v43 = *(v41 - 1);
        v39 += 2;
        v44 = v42 + v43;
        v45 = v42 - v43;
        if (v44 >= 0x7FFF) {
          v44 = 0x7FFF;
        }
        if (v44 <= -32768) {
          LOWORD(v44) = 0x8000;
        }
        if (v45 >= 0x7FFF) {
          v45 = 0x7FFF;
        }
        *(v40 - 1) = v44;
        v46 = *v41;
        if (v45 <= -32768) {
          LOWORD(v45) = 0x8000;
        }
        *(v41 - 1) = v45;
        v47 = *v40;
        v48 = v47 + v46;
        v49 = v47 - v46;
        if (v48 >= 0x7FFF) {
          v48 = 0x7FFF;
        }
        if (v48 <= -32768) {
          LOWORD(v48) = 0x8000;
        }
        if (v49 >= 0x7FFF) {
          v49 = 0x7FFF;
        }
        *v40 = v48;
        v40 += 2;
        if (v49 <= -32768) {
          LOWORD(v49) = 0x8000;
        }
        *v41 = v49;
        v41 += 2;
      } while (v39 - (a6 & 0x7FFFFFFE) != 1);
    }
    if ((a6 & 1) != 0) {
      v50 = 2 * v39;
      v51 = *((__int16*)a2 + v39);
      v52 = *(__int16*)((char*)a3 + v50);
      v53 = v51 + v52;
      v54 = v51 - v52;
      if (v53 >= 0x7FFF) {
        v53 = 0x7FFF;
      }
      if (v53 <= -32768) {
        LOWORD(v53) = 0x8000;
      }
      if (v54 >= 0x7FFF) {
        v54 = 0x7FFF;
      }
      *(_WORD*)((char*)a2 + v50) = v53;
      if (v54 <= -32768) {
        LOWORD(v54) = 0x8000;
      }
      *(_WORD*)((char*)a3 + v50) = v54;
    }
  }
  return result;
}

#pragma GCC visibility pop
