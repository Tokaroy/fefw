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

int* silk_resampler_private_AR2(int* result, __int64 a2, __int64 a3,
                                __int16* a4, int a5);

int* silk_resampler_private_AR2(int* result, __int64 a2, __int64 a3,
                                __int16* a4, int a5)
{
  int v5;
  __int64 v6;
  __int16* v7;
  _DWORD* v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;

  if (a5 >= 1) {
    v5 = *result;
    if (a5 == 1) {
      v6 = 0;
    }
    else {
      v7 = (__int16*)(a3 + 2);
      v8 = (_DWORD*)(a2 + 4);
      v6 = 0;
      do {
        v6 += 2;
        v9 = v5 + (*(v7 - 1) << 8);
        *(v8 - 1) = v9;
        v9 *= 4;
        v10 = result[1] + ((unsigned __int64)(*a4 * (__int64)v9) >> 16);
        *result = v10;
        result[1] = (unsigned __int64)(a4[1] * (__int64)v9) >> 16;
        v11 = *v7;
        v7 += 2;
        v12 = v10 + (v11 << 8);
        *v8 = v12;
        v8 += 2;
        v13 = 4 * v12;
        v5 = result[1] + ((unsigned __int64)(*a4 * (__int64)(4 * v12)) >> 16);
        *result = v5;
        result[1] = (unsigned __int64)(a4[1] * (__int64)v13) >> 16;
      } while ((a5 & 0x7FFFFFFE) != v6);
    }
    if ((a5 & 1) != 0) {
      v14 = v5 + (*(__int16*)(a3 + 2 * v6) << 8);
      *(_DWORD*)(a2 + 4 * v6) = v14;
      v14 *= 4;
      *result = result[1] + ((unsigned __int64)(*a4 * (__int64)v14) >> 16);
      result[1] = (unsigned __int64)(a4[1] * (__int64)v14) >> 16;
    }
  }
  return result;
}

#pragma GCC visibility pop
