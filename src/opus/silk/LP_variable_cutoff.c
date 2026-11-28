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

__int64 silk_biquad_alt_stride1(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int);
extern _UNALIGNED_QWORD SdkData_c1ef14[4];
extern _UNKNOWN* SdkData_e877d8;
__int64 silk_LP_variable_cutoff(__int64 result, __int64 a2, int a3);

__int64 silk_LP_variable_cutoff(__int64 result, __int64 a2, int a3)
{
  int v2;
  int v3;
  int v4;
  __int64 v5;
  int* v6;
  __int64 v7;
  int v8;
  __int64 v9;
  int v10;
  int* v11;
  unsigned int v12;
  unsigned int v13;
  __int64 v14;
  char* v15;
  __int64 v16;
  __int64 v17;
  int v18;
  __int64 v19;
  __int64 v20;
  int* v21;
  int v22;
  unsigned __int64 v23;
  // The B_Q28 taps the biquad reads as three words.
  struct {
    __int64 v24;
    int v25;
  } v24_;

  v2 = *(_DWORD*)(result + 12);
  if (v2 == 0) {
    return result;
  }
  v3 = *(_DWORD*)(result + 8);
  v24_.v25 = 0;
  v23 = 0;
  v24_.v24 = 0;
  v4 = (0x40000 - (v3 << 10)) >> 16;
  if (v4 > 3) {
    v24_.v24 = 0xAA4FADA0552B622LL;
    v24_.v25 = 89306658;
    v14 = 0x36BDF0A021DA4EDLL;
  }
  else {
    v5 = (unsigned __int16)(-1024 * v3);
    if (-1024 * (_WORD)v3 != 0) {
      v6 = (int*)((char*)SdkData_e877d8 + 12 * v4);
      v7 = v6[1];
      if ((unsigned int)v5 >= 0x8000) {
        v17 = v6[2];
        v18 = v6[3] +
              ((unsigned __int64)((__int16)v5 * (v6[3] - (__int64)*v6)) >> 16);
        v20 = v6[4];
        v19 = v6[5];
        LODWORD(v24_.v24) = v18;
        HIDWORD(v24_.v24) =
            v20 + ((unsigned __int64)((__int16)v5 * (v20 - v7)) >> 16);
        v24_.v25 = v19 + ((unsigned __int64)((__int16)v5 * (v19 - v17)) >> 16);
        v21 = (int*)&SdkData_c1ef14[v4];
        v12 =
            v21[2] +
            ((unsigned __int64)((__int16)v5 * (v21[2] - (__int64)*v21)) >> 16);
        v13 = v21[3] +
              ((unsigned __int64)((__int16)v5 * (v21[3] - (__int64)v21[1])) >>
               16);
      }
      else {
        v8 = *v6 + ((unsigned __int64)((v6[3] - (__int64)*v6) * v5) >> 16);
        v9 = v6[4];
        v10 = v6[2] + ((unsigned __int64)((v6[5] - (__int64)v6[2]) * v5) >> 16);
        LODWORD(v24_.v24) = v8;
        HIDWORD(v24_.v24) = v7 + ((unsigned __int64)((v9 - v7) * v5) >> 16);
        v24_.v25 = v10;
        v11 = (int*)&SdkData_c1ef14[v4];
        v12 = *v11 + ((unsigned __int64)((v11[2] - (__int64)*v11) * v5) >> 16);
        v13 = v11[1] +
              ((unsigned __int64)((v11[3] - (__int64)v11[1]) * v5) >> 16);
      }
      v23 = __PAIR64__(v13, v12);
      goto LABEL_11;
    }
    v15 = (char*)SdkData_e877d8 + 12 * v4;
    v16 = *(_QWORD*)v15;
    LODWORD(v15) = *((_DWORD*)v15 + 2);
    v24_.v24 = v16;
    v24_.v25 = (int)v15;
    v14 = SdkData_c1ef14[v4];
  }
  v23 = v14;
LABEL_11:
  v22 = (v3 + v2) & ~((v3 + v2) >> 31);
  if (v22 >= 256) {
    v22 = 256;
  }
  *(_DWORD*)(result + 8) = v22;
  return silk_biquad_alt_stride1(a2, &v24_.v24, &v23, result, a2, a3);
}

#pragma GCC visibility pop
