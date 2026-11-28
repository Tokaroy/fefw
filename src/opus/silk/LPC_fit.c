/***********************************************************************
Copyright (c) 2013, Koen Vos. All rights reserved.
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

__int64 silk_bwexpander_32(_QWORD, _QWORD, _QWORD);
__int64 silk_LPC_fit(__int64 result, __int64 a2, int a3, int a4,
                     unsigned int a5);

__int64 silk_LPC_fit(__int64 result, __int64 a2, int a3, int a4,
                     unsigned int a5)
{
  int v5;
  __int64 v6;
  __int64 v7;
  int v10;
  int v11;
  unsigned int* v12;
  char v13;
  __int64 v14;
  unsigned int v15;
  unsigned int* v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  unsigned int v24;
  unsigned int v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  unsigned int v30;
  int v31;
  __int64 i;
  int v33;
  unsigned int v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  int* v40;
  _WORD* v41;
  __int64 v42;
  int v43;
  int v44;
  int v45;
  int v46;
  _WORD* v47;
  int* v48;
  int v49;
  int* v50;
  _WORD* v51;
  __int64 v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  _WORD* v64;
  int* v65;
  int v66;
  int v67;
  __int64 v68;
  _WORD* v69;
  _DWORD* v70;
  __int64 v71;
  unsigned int v72;
  _WORD* v73;
  unsigned int* v74;
  unsigned int v75;
  _WORD* v76;
  int* v77;
  __int64 v78;
  int v79;
  _WORD* v80;
  int* v81;
  int v82;
  __int64 v84;

  if ((int)a5 < 1) {
    return result;
  }
  v5 = a4 - a3;
  v6 = a5 & 7;
  v7 = a5 & 0x7FFFFFF8;
  v10 = 0;
  v11 = 0;
  v84 = result;
  v12 = (unsigned int*)(a2 + 16);
  v13 = a4 - a3 - 1;
  do {
    if (a5 >= 8) {
      v14 = 0;
      v15 = 0;
      v16 = v12;
      do {
        v17 = *(v16 - 4);
        v18 = *(v16 - 3);
        if (v17 < 0) {
          v17 = -v17;
        }
        if (v17 <= v15) {
          v19 = v10;
        }
        else {
          v19 = v14;
        }
        if (v17 > v15) {
          v15 = v17;
        }
        if (v18 >= 0) {
          v20 = *(v16 - 3);
        }
        else {
          v20 = -v18;
        }
        if (v20 > v15) {
          v21 = v14 + 1;
        }
        else {
          v21 = v19;
        }
        if (v20 > v15) {
          v15 = v20;
        }
        v22 = *(v16 - 2);
        v23 = *(v16 - 1);
        if (v22 < 0) {
          v22 = -v22;
        }
        if (v22 > v15) {
          v21 = v14 + 2;
          v15 = v22;
        }
        if (v23 >= 0) {
          v24 = *(v16 - 1);
        }
        else {
          v24 = -v23;
        }
        if (v24 > v15) {
          v21 = v14 + 3;
          v15 = v24;
        }
        v25 = *v16;
        v26 = v16[1];
        if ((*v16 & 0x80000000) != 0) {
          v25 = -v25;
        }
        if (v25 > v15) {
          v21 = v14 + 4;
          v15 = v25;
        }
        if (v26 >= 0) {
          v27 = v16[1];
        }
        else {
          v27 = -v26;
        }
        if (v27 > v15) {
          v21 = v14 + 5;
          v15 = v27;
        }
        v28 = v16[2];
        v29 = v16[3];
        v16 += 8;
        if (v28 < 0) {
          v28 = -v28;
        }
        if (v28 > v15) {
          v21 = v14 + 6;
          v15 = v28;
        }
        if (v29 >= 0) {
          v30 = v29;
        }
        else {
          v30 = -v29;
        }
        v31 = v14 + 7;
        v14 += 8;
        if (v30 <= v15) {
          v10 = v21;
        }
        else {
          v10 = v31;
        }
        if (v30 > v15) {
          v15 = v30;
        }
      } while (v14 != v7);
    }
    else {
      v14 = 0;
      v15 = 0;
    }
    if (v6 != 0) {
      for (i = v6; i != 0; --i) {
        v33 = *(_DWORD*)(a2 + 4 * v14);
        if (v33 < 0) {
          v33 = -v33;
        }
        if (v33 > v15) {
          v10 = v14;
          v15 = v33;
        }
        ++v14;
      }
    }
    v34 = (v15 & 1) + (v15 >> 1);
    if (v5 != 1) {
      v34 = ((v15 >> v13) + 1) >> 1;
    }
    if (v34 < 0x8000) {
      v38 = a5 & 7;
      if (v5 == 1) {
        if (a5 >= 8) {
          v69 = (_WORD*)(v84 + 8);
          v70 = (_DWORD*)(a2 + 16);
          v71 = 0;
          do {
            v71 -= 8;
            *(v69 - 4) = (*(v70 - 4) & 1) + (*(v70 - 4) >> 1);
            *(v69 - 3) = (*(v70 - 3) & 1) + (*(v70 - 3) >> 1);
            *(v69 - 2) = (*(v70 - 2) & 1) + (*(v70 - 2) >> 1);
            *(v69 - 1) = (*(v70 - 1) & 1) + (*(v70 - 1) >> 1);
            *v69 = (*v70 & 1) + (*v70 >> 1);
            v69[1] = (v70[1] & 1) + (v70[1] >> 1);
            v69[2] = (v70[2] & 1) + (v70[2] >> 1);
            v72 = v70[3];
            v70 += 8;
            v69[3] = (v72 & 1) + (v72 >> 1);
            v69 += 8;
          } while (-(__int64)(a5 & 0x7FFFFFF8) != v71);
          v39 = -v71;
        }
        else {
          v39 = 0;
        }
        if ((a5 & 7) != 0) {
          v73 = (_WORD*)(v84 + 2 * v39);
          v74 = (unsigned int*)(a2 + 4 * v39);
          do {
            v75 = *v74++;
            --v38;
            *v73++ = (v75 & 1) + (v75 >> 1);
          } while (v38 != 0);
        }
      }
      else {
        if (a5 >= 8) {
          v76 = (_WORD*)(v84 + 8);
          v77 = (int*)(a2 + 16);
          v78 = 0;
          do {
            v78 -= 8;
            *(v76 - 4) = (unsigned int)((*(v77 - 4) >> v13) + 1) >> 1;
            *(v76 - 3) = (unsigned int)((*(v77 - 3) >> v13) + 1) >> 1;
            *(v76 - 2) = (unsigned int)((*(v77 - 2) >> v13) + 1) >> 1;
            *(v76 - 1) = (unsigned int)((*(v77 - 1) >> v13) + 1) >> 1;
            *v76 = (unsigned int)((*v77 >> v13) + 1) >> 1;
            v76[1] = (unsigned int)((v77[1] >> v13) + 1) >> 1;
            v76[2] = (unsigned int)((v77[2] >> v13) + 1) >> 1;
            v79 = v77[3];
            v77 += 8;
            v76[3] = (unsigned int)((v79 >> v13) + 1) >> 1;
            v76 += 8;
          } while (-(__int64)(a5 & 0x7FFFFFF8) != v78);
          v68 = -v78;
        }
        else {
          v68 = 0;
        }
        if ((a5 & 7) != 0) {
          v80 = (_WORD*)(v84 + 2 * v68);
          v81 = (int*)(a2 + 4 * v68);
          do {
            v82 = *v81++;
            --v38;
            *v80++ = (unsigned int)((v82 >> v13) + 1) >> 1;
          } while (v38 != 0);
        }
      }
      return result;
    }
    if (v34 >= 0x27FFE) {
      v34 = 163838;
    }
    result = silk_bwexpander_32(
        a2, a5, 65470 - ((v34 << 14) - 536854528) / ((v34 + v34 * v10) >> 2));
    ++v11;
  } while (v11 != 10);
  v35 = a5 & 3;
  if (v5 != 1) {
    result = v84;
    if (a5 >= 4) {
      v50 = (int*)(a2 + 8);
      v51 = (_WORD*)(v84 + 4);
      v52 = 0;
      do {
        v54 = *(v50 - 2) >> v13;
        v55 = (v54 + 1) >> 1;
        if (v54 < -65537) {
          v55 = -32768;
        }
        if (v54 <= 65534) {
          v56 = v55;
        }
        else {
          v56 = 0x7FFF;
        }
        *(v51 - 2) = v56;
        *(v50 - 2) = v56 << v5;
        v57 = *(v50 - 1) >> v13;
        v58 = (v57 + 1) >> 1;
        if (v57 < -65537) {
          v58 = -32768;
        }
        if (v57 <= 65534) {
          v59 = v58;
        }
        else {
          v59 = 0x7FFF;
        }
        *(v51 - 1) = v59;
        *(v50 - 1) = v59 << v5;
        v60 = *v50 >> v13;
        v61 = (v60 + 1) >> 1;
        if (v60 < -65537) {
          v61 = -32768;
        }
        if (v60 <= 65534) {
          v62 = v61;
        }
        else {
          v62 = 0x7FFF;
        }
        *v51 = v62;
        *v50 = v62 << v5;
        v63 = v50[1] >> v13;
        if (v63 > 65534) {
          v53 = 0x7FFF;
        }
        else if (v63 >= -65537) {
          v53 = (v63 + 1) >> 1;
        }
        else {
          v53 = -32768;
        }
        v51[1] = v53;
        v52 -= 4;
        v51 += 4;
        v50[1] = v53 << v5;
        v50 += 4;
      } while (-(__int64)(a5 & 0x7FFFFFFC) != v52);
      v37 = -v52;
      if ((a5 & 3) == 0) {
        return result;
      }
    }
    else {
      v37 = 0;
      if ((a5 & 3) == 0) {
        return result;
      }
    }
    v64 = (_WORD*)(v84 + 2 * v37);
    v65 = (int*)(a2 + 4 * v37);
    do {
      v67 = *v65 >> v13;
      if (v67 > 65534) {
        v66 = 0x7FFF;
      }
      else if (v67 >= -65537) {
        v66 = (v67 + 1) >> 1;
      }
      else {
        v66 = -32768;
      }
      *v64++ = v66;
      --v35;
      *v65++ = v66 << v5;
    } while (v35 != 0);
    return result;
  }
  if (a5 >= 4) {
    v40 = (int*)(a2 + 8);
    v41 = (_WORD*)(v84 + 4);
    v42 = 0;
    do {
      v42 -= 4;
      v43 = (*(v40 - 2) & 1) + (*(v40 - 2) >> 1);
      if (v43 <= -32768) {
        v43 = -32768;
      }
      if (v43 >= 0x7FFF) {
        v43 = 0x7FFF;
      }
      *(v41 - 2) = v43;
      *(v40 - 2) = 2 * v43;
      v44 = (*(v40 - 1) & 1) + (*(v40 - 1) >> 1);
      if (v44 <= -32768) {
        v44 = -32768;
      }
      if (v44 >= 0x7FFF) {
        v44 = 0x7FFF;
      }
      *(v41 - 1) = v44;
      *(v40 - 1) = 2 * v44;
      v45 = (*v40 & 1) + (*v40 >> 1);
      if (v45 <= -32768) {
        v45 = -32768;
      }
      if (v45 >= 0x7FFF) {
        v45 = 0x7FFF;
      }
      *v41 = v45;
      *v40 = 2 * v45;
      v46 = (v40[1] & 1) + (v40[1] >> 1);
      if (v46 <= -32768) {
        v46 = -32768;
      }
      if (v46 >= 0x7FFF) {
        v46 = 0x7FFF;
      }
      v41[1] = v46;
      v41 += 4;
      v40[1] = 2 * v46;
      v40 += 4;
    } while (-(__int64)(a5 & 0x7FFFFFFC) != v42);
    v36 = -v42;
    if ((a5 & 3) != 0) {
      goto LABEL_96;
    }
  }
  else {
    v36 = 0;
    if ((a5 & 3) == 0) {
      return result;
    }
  LABEL_96:
    v47 = (_WORD*)(v84 + 2 * v36);
    v48 = (int*)(a2 + 4 * v36);
    do {
      v49 = (*v48 & 1) + (*v48 >> 1);
      if (v49 <= -32768) {
        v49 = -32768;
      }
      if (v49 >= 0x7FFF) {
        v49 = 0x7FFF;
      }
      --v35;
      *v47++ = v49;
      *v48++ = 2 * v49;
    } while (v35 != 0);
  }
  return result;
}

#pragma GCC visibility pop
