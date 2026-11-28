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

_BYTE* silk_VQ_WMat_EC_c(_BYTE* result, unsigned int*, int*, _DWORD*, _DWORD*,
                         int*, __int64, __int64, __int64, __int16, int, int);
__int64 memcpy_plt_alt1(__int64, __int64, unsigned __int64);
__int64 silk_lin2log(unsigned int);
__int64 silk_log2lin(unsigned int);
extern _UNKNOWN** SdkData_e878a0;
extern _UNKNOWN** SdkData_e87918[2];
extern _UNKNOWN** SdkData_e87920;
extern char* SdkData_e87928;
__int64 silk_quant_LTP_gains(__int64 a1, __int64 a2, _BYTE* a3, int* a4,
                             _DWORD* a5, _DWORD* a6, int* a7, __int16 a8,
                             int a9);

__int64 silk_quant_LTP_gains(__int64 a1, __int64 a2, _BYTE* a3, int* a4,
                             _DWORD* a5, _DWORD* a6, int* a7, __int16 a8,
                             int a9)
{
  int v9;
  _DWORD* v10;
  int* v11;
  _BYTE* v13;
  int* v14;
  _DWORD* v15;
  int* v16;
  _DWORD* v17;
  __int64 v18;
  int v19;
  __int64 v20;
  int v21;
  int v22;
  int v23;
  int v24;
  _BYTE* v25;
  int v26;
  int* v27;
  _DWORD* v28;
  int v29;
  __int64 v30;
  int v31;
  int v32;
  _BYTE* v33;
  int v34;
  __int64 v35;
  int v36;
  __int64 v37;
  int v38;
  int v39;
  int v40;
  __int64 v41;
  char* v42;
  char* v43;
  char* v44;
  char* v45;
  char* v46;
  __int64 v47;
  int v49;
  int v50;
  char* v51;
  _WORD* v52;
  __int64 v53;
  __int64 v54;
  char v55;
  __int64 result;
  int v59;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  int v70;
  int v71;
  __int64 v73;
  __int64 v74;

  v9 = a9;
  v10 = a5;
  v11 = a4;
  v73 = 0;
  v74 = 0;
  if (a9 <= 0) {
    *a3 = 1;
    memcpy_plt_alt1(a2, (__int64)&v74 + 4, a9);
    v49 = *v11;
    *a3 = 2;
    memcpy_plt_alt1(a2, (__int64)&v74 + 4, a9);
    v50 = 0;
    goto LABEL_37;
  }
  v13 = (char*)&v74 + 4;
  v14 = a7;
  v15 = a6;
  v16 = a7;
  v17 = a6;
  v70 = 0;
  v67 = (__int64)*SdkData_e87918[0];
  v18 = (__int64)*SdkData_e87920;
  v64 = (__int64)*SdkData_e878a0;
  v19 = *a4;
  v20 = (unsigned int)a9;
  v21 = *SdkData_e87928;
  do {
    while (1) {
      v22 = silk_log2lin(6229 - v19);
      silk_VQ_WMat_EC_c(v13, (unsigned int*)&v74, (int*)&v73 + 1, &v73, v17,
                        v16, v64, v18, v67, a8, v22 - 51, v21);
      v23 = DWORDn(v73, sizeof(v73) / 4 - 1) + v70;
      v24 = (signed __int32)(DWORDn(v73, sizeof(v73) / 4 - 1) + v70) <= -1
                ? 0x7FFFFFFF
                : DWORDn(v73, sizeof(v73) / 4 - 1) + v70;
      v70 = v24;
      if ((int)(silk_lin2log((int)v73 + 51) + v19) < 896) {
        break;
      }
      v19 = v19 + silk_lin2log((int)v73 + 51) - 896;
      v17 += 25;
      v16 += 5;
      ++v13;
      if (--v20 == 0) {
        goto LABEL_9;
      }
    }
    v19 = 0;
    v17 += 25;
    v16 += 5;
    ++v13;
    --v20;
  } while (v20 != 0);
LABEL_9:
  v25 = (char*)&v74 + 4;
  v59 = v19;
  *a3 = 0;
  memcpy_plt_alt1(a2, (__int64)&v74 + 4, a9);
  v26 = 0;
  v27 = v14;
  v28 = v15;
  v68 = *(__int64*)((char*)SdkData_e87918[0] +
                    (unsigned __int64)((__int64*)0x4LL) + 4);
  v65 = *(__int64*)((char*)((__int64*)0x4LL) + (_QWORD)SdkData_e878a0 + 4);
  v63 = *(__int64*)((char*)((__int64*)0x4LL) + (_QWORD)SdkData_e87920 + 4);
  v29 = *((char*)((char*)0x0LL) + (_QWORD)SdkData_e87928);
  v30 = (unsigned int)a9;
  v31 = *a4;
  do {
    while (1) {
      v32 = silk_log2lin(6229 - v31);
      silk_VQ_WMat_EC_c(v25, (unsigned int*)&v74, (int*)&v73 + 1, &v73, v28,
                        v27, v65, v63, v68, a8, v32 - 51, v29);
      if ((signed __int32)(DWORDn(v73, sizeof(v73) / 4 - 1) + v26) <= -1) {
        v26 = 0x7FFFFFFF;
      }
      else {
        v26 += DWORDn(v73, sizeof(v73) / 4 - 1);
      }
      if ((int)(silk_lin2log((int)v73 + 51) + v31) < 896) {
        break;
      }
      v31 = v31 + silk_lin2log((int)v73 + 51) - 896;
      v28 += 25;
      v27 += 5;
      --v30;
      ++v25;
      if (v30 == 0) {
        goto LABEL_16;
      }
    }
    v31 = 0;
    v28 += 25;
    v27 += 5;
    --v30;
    ++v25;
  } while (v30 != 0);
LABEL_16:
  if (v26 <= v70) {
    *a3 = 1;
    memcpy_plt_alt1(a2, (__int64)&v74 + 4, a9);
    v23 = v26;
    v59 = v31;
  }
  v71 = 0;
  v33 = (char*)&v74 + 4;
  v34 = 0;
  v69 = *(__int64*)((char*)SdkData_e87918[0] +
                    (unsigned __int64)((__int64*)0xCLL) + 4);
  v66 = *(__int64*)((char*)((__int64*)0xCLL) + (_QWORD)SdkData_e878a0 + 4);
  v35 = *(__int64*)((char*)((__int64*)0xCLL) + (_QWORD)SdkData_e87920 + 4);
  v36 = *((char*)((char*)0x0LL) + (_QWORD)SdkData_e87928 + 2);
  v37 = (unsigned int)a9;
  v38 = *a4;
  do {
    while (1) {
      v39 = silk_log2lin(6229 - v38);
      silk_VQ_WMat_EC_c(v33, (unsigned int*)&v74, (int*)&v73 + 1, &v73, v15,
                        v14, v66, v35, v69, a8, v39 - 51, v36);
      v40 = v74 + v71;
      if ((int)v74 + v71 <= -1) {
        v40 = 0x7FFFFFFF;
      }
      v71 = v40;
      if ((signed __int32)(DWORDn(v73, sizeof(v73) / 4 - 1) + v34) <= -1) {
        v34 = 0x7FFFFFFF;
      }
      else {
        v34 += DWORDn(v73, sizeof(v73) / 4 - 1);
      }
      if ((int)(silk_lin2log((int)v73 + 51) + v38) < 896) {
        break;
      }
      v38 = v38 + silk_lin2log((int)v73 + 51) - 896;
      v15 += 25;
      v14 += 5;
      --v37;
      ++v33;
      if (v37 == 0) {
        goto LABEL_27;
      }
    }
    v38 = 0;
    v15 += 25;
    v14 += 5;
    --v37;
    ++v33;
  } while (v37 != 0);
LABEL_27:
  if (v34 <= v23) {
    *a3 = 2;
    memcpy_plt_alt1(a2, (__int64)&v74 + 4, a9);
    v59 = v38;
  }
  v41 = 0;
  v9 = a9;
  v11 = a4;
  v10 = a5;
  v42 = (char*)SdkData_e878a0[(char)*a3];
  v43 = v42 + 1;
  v44 = v42 + 2;
  v45 = v42 + 3;
  v46 = v42 + 4;
  if (a9 == 1) {
    v47 = a1;
  }
  else {
    v47 = a1;
    v51 = (char*)(a2 + 1);
    v52 = (_WORD*)(a1 + 10);
    do {
      v41 -= 2;
      *(v52 - 5) = v42[5 * *(v51 - 1)] << 7;
      *(v52 - 4) = v43[5 * *(v51 - 1)] << 7;
      *(v52 - 3) = v44[5 * *(v51 - 1)] << 7;
      *(v52 - 2) = v45[5 * *(v51 - 1)] << 7;
      *(v52 - 1) = v46[5 * *(v51 - 1)] << 7;
      *v52 = v42[5 * *v51] << 7;
      v52[1] = v43[5 * *v51] << 7;
      v52[2] = v44[5 * *v51] << 7;
      v52[3] = v45[5 * *v51] << 7;
      v53 = *v51;
      v51 += 2;
      v52[4] = v46[5 * v53] << 7;
      v52 += 10;
    } while (-(__int64)(a9 & 0x7FFFFFFE) != v41);
    v41 = -v41;
    if ((a9 & 1) == 0) {
      goto LABEL_36;
    }
  }
  v54 = 10 * v41;
  *(_WORD*)(v47 + v54) = v42[5 * *(char*)(a2 + v41)] << 7;
  *(_WORD*)(v47 + 2 + v54) = v43[5 * *(char*)(a2 + v41)] << 7;
  *(_WORD*)(v47 + 4 + v54) = v44[5 * *(char*)(a2 + v41)] << 7;
  *(_WORD*)(v47 + 6 + v54) = v45[5 * *(char*)(a2 + v41)] << 7;
  *(_WORD*)(v47 + 8 + v54) = v46[5 * *(char*)(a2 + v41)] << 7;
LABEL_36:
  v49 = v59;
  v50 = v71;
LABEL_37:
  *v11 = v49;
  if (v9 == 2) {
    v55 = 1;
  }
  else {
    v55 = 2;
  }
  result = silk_lin2log(v50 >> v55);
  *(_DWORD*)v10 = -3 * (__int16)(result - 1920);
  return result;
}

#pragma GCC visibility pop
