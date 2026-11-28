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

__int64 memcpy_plt(__int64, __int64, unsigned __int64);
__int64 memset_plt(__int64, int, unsigned __int64);
__int64 opus_silk_2fa2a0(__int64 result, char, __int64, int, unsigned int);
__int64 silk_NLSF2A(__int64, __int64, unsigned int);
__int64 silk_NLSF_decode(__int64, char*, __int64);
__int64 silk_bwexpander(__int64 result, int, int);
__int64 silk_gains_dequant(__int64 result, char*, _BYTE*, int, int);
extern _UNKNOWN* SdkData_e878a8;
extern _UNKNOWN** SdkData_e878a0;
__int64 silk_decode_parameters(__int64 a1, __int64 a2, int a3);

__int64 silk_decode_parameters(__int64 a1, __int64 a2, int a3)
{
  int v3;
  int v6;
  signed int v7;
  __int64 v8;
  __int64 v9;
  __int16* v10;
  __int64 v11;
  _WORD* v12;
  __int16* v13;
  __int16 v14;
  int v15;
  int v16;
  int v17;
  int v18;
  _WORD* v19;
  __int16* v20;
  __int16* v21;
  int v22;
  int v23;
  int v24;
  __int64 v25;
  __int64 result;
  _WORD* v27;
  __int64 v28;
  char* v29;
  __int64 v30;
  int v31;
  struct {
    _QWORD v32[4];
    _QWORD v33[4];
  } v32_;

  v3 = *(_DWORD*)(a1 + 2324);
  memset(v32_.v33, 0, sizeof(v32_.v33));
  memset(v32_.v32, 0, sizeof(v32_.v32));
  silk_gains_dequant(a2 + 16, (char*)(a1 + 2760), (_BYTE*)(a1 + 2312), a3 == 2,
                     v3);
  silk_NLSF_decode((__int64)v32_.v33, (char*)(a1 + 2768),
                   *(_QWORD*)(a1 + 2752));
  silk_NLSF2A(a2 + 64, (__int64)v32_.v33, *(_DWORD*)(a1 + 2340));
  if (*(_DWORD*)(a1 + 2376) == 1) {
    *(_BYTE*)(a1 + 2791) = 4;
  LABEL_8:
    memcpy_plt(a2 + 32, a2 + 64, 2LL * *(int*)(a1 + 2340));
    goto LABEL_15;
  }
  v6 = *(char*)(a1 + 2791);
  if (v6 > 3) {
    goto LABEL_8;
  }
  v7 = *(_DWORD*)(a1 + 2340);
  if (v7 >= 1) {
    v8 = v7 & 3;
    if ((unsigned int)v7 >= 4) {
      v10 = (__int16*)(a1 + 2350);
      v11 = 0;
      v12 = (_WORD*)v32_.v32 + 2;
      v13 = (__int16*)v32_.v33 + 2;
      do {
        v11 -= 4;
        v14 =
            *(v10 - 2) + ((unsigned int)((*(v13 - 1) - *(v10 - 2)) * v6) >> 2);
        v15 = *(v10 - 1);
        v16 = *v13;
        *(v12 - 2) =
            *(v10 - 3) + ((unsigned int)((*(v13 - 2) - *(v10 - 3)) * v6) >> 2);
        *(v12 - 1) = v14;
        v17 = *v10;
        v18 = v13[1];
        v10 += 4;
        v13 += 4;
        *v12 = v15 + ((unsigned int)((v16 - v15) * v6) >> 2);
        v12[1] = v17 + ((unsigned int)((v18 - v17) * v6) >> 2);
        v12 += 4;
      } while (-(__int64)(v7 & 0x7FFFFFFC) != v11);
      v9 = -v11;
      if ((v7 & 3) == 0) {
        goto LABEL_14;
      }
    }
    else {
      v9 = 0;
      if ((v7 & 3) == 0) {
        goto LABEL_14;
      }
    }
    v19 = (_WORD*)v32_.v32 + v9;
    v20 = (__int16*)v32_.v33 + v9;
    v21 = (__int16*)(a1 + 2 * v9 + 2344);
    do {
      v23 = *v21++;
      v22 = v23;
      v24 = *v20++;
      --v8;
      *v19++ = v22 + ((unsigned int)((v24 - v22) * v6) >> 2);
    } while (v8 != 0);
  }
LABEL_14:
  silk_NLSF2A(a2 + 32, (__int64)v32_.v32, v7);
LABEL_15:
  v25 = *(int*)(a1 + 2340);
  memcpy_plt(a1 + 2344, (__int64)v32_.v33, 2 * v25);
  if (*(_DWORD*)(a1 + 4184) != 0) {
    silk_bwexpander(a2 + 32, v25, 63570);
    silk_bwexpander(a2 + 64, *(_DWORD*)(a1 + 2340), 63570);
  }
  if (*(_BYTE*)(a1 + 2789) == 2) {
    result =
        opus_silk_2fa2a0(*(unsigned __int16*)(a1 + 2786), *(_BYTE*)(a1 + 2788),
                         a2, *(_DWORD*)(a1 + 2316), *(_DWORD*)(a1 + 2324));
    if (*(int*)(a1 + 2324) >= 1) {
      v27 = (_WORD*)(a2 + 104);
      v28 = 0;
      v29 = (char*)SdkData_e878a0[*(char*)(a1 + 2792)];
      do {
        v30 = *(char*)(a1 + 2764 + v28++);
        v30 *= 5;
        *(v27 - 4) = v29[v30] << 7;
        *(v27 - 3) = v29[v30 + 1] << 7;
        *(v27 - 2) = v29[v30 + 2] << 7;
        *(v27 - 1) = v29[v30 + 3] << 7;
        *v27 = v29[v30 + 4] << 7;
        v27 += 5;
      } while (v28 < *(int*)(a1 + 2324));
    }
    v31 = *((__int16*)SdkData_e878a8 + *(char*)(a1 + 2793));
  }
  else {
    memset_plt(a2, 0, 4LL * *(int*)(a1 + 2324));
    result = memset_plt(a2 + 96, 0, 10LL * *(int*)(a1 + 2324));
    v31 = 0;
    *(_BYTE*)(a1 + 2792) = 0;
  }
  *(_DWORD*)(a2 + 136) = v31;
  return result;
}

#pragma GCC visibility pop
