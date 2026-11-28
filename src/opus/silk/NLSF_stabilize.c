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

__int64 silk_insertion_sort_increasing_all_values_int16(_QWORD, _QWORD);
__int64 silk_NLSF_stabilize(__int16* a1, __int16* a2, int a3);

__int64 silk_NLSF_stabilize(__int16* a1, __int16* a2, int a3)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  unsigned __int64 v7;
  int v10;
  __int16* v11;
  __int16* v12;
  __int16* v13;
  __int16* v14;
  __int64 v15;
  __int64 v16;
  int v17;
  __int64 result;
  int v19;
  __int64 v20;
  __int64 v21;
  __int16* v22;
  __int16* v23;
  int v24;
  int v25;
  bool v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  __int64 v43;
  int v44;
  int v45;
  __int64 v46;
  int v47;
  __int64 v48;
  __int64 v49;
  __int16* v50;
  int v51;
  int v52;
  int v53;
  __int16* v54;
  int v55;
  int v56;
  __int64 v57;
  unsigned __int64 v58;
  __int16* v59;
  int v60;
  int v61;
  __int64 v62;
  __int16* v63;
  int v64;
  __int16* v65;
  __int64 v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  __int16 v73;
  int v74;
  unsigned int v75;
  int v76;
  __int64 v77;
  __int64 v78;
  int v79;
  unsigned __int64 v80;
  __int16* v81;
  __int16* v82;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  int v88;
  int v89;
  __int16* v90;
  __int16* v91;
  int v92;
  int v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  __int16* v97;
  __int16* v98;
  __int64 v99;
  __int16* v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;

  v4 = a3;
  v5 = (unsigned int)a3 - 1LL;
  v6 = a3;
  v7 = (unsigned int)a3 - 2LL;
  v10 = 0;
  v11 = a2 + 4;
  v12 = a2 + 8;
  v13 = a1 + 8;
  v14 = &a1[v4];
  v15 = ((_BYTE)a3 - 1) & 7;
  v16 = (__int64)&a2[v4 - 3];
  do {
    v17 = *a2;
    LODWORD(result) = *a1 - v17;
    if (a3 < 2) {
      v19 = 0;
      goto LABEL_37;
    }
    if (v7 < 7) {
      v19 = 0;
      v20 = 1;
      if (v15 == 0) {
        goto LABEL_37;
      }
    LABEL_33:
      v43 = v5 & 7;
      do {
        if (a1[v20] - (a1[v20 - 1] + a2[v20]) < (int)result) {
          v19 = v20;
          LODWORD(result) = a1[v20] - (a1[v20 - 1] + a2[v20]);
        }
        ++v20;
        --v43;
      } while (v43 != 0);
      goto LABEL_37;
    }
    v19 = 0;
    v21 = 0;
    v22 = v13;
    v23 = v12;
    do {
      v24 = *(v22 - 7);
      v25 = v24 - (*(v22 - 8) + *(v23 - 7));
      v26 = v25 < (int)result;
      if (v25 < (int)result) {
        LODWORD(result) = v24 - (*(v22 - 8) + *(v23 - 7));
      }
      v27 = *(v22 - 6);
      if (v26) {
        v19 = v21 + 1;
      }
      v28 = v27 - (v24 + *(v23 - 6));
      if (v28 < (int)result) {
        v19 = v21 + 2;
        LODWORD(result) = v28;
      }
      v29 = *(v22 - 5);
      v30 = v29 - (v27 + *(v23 - 5));
      if (v30 < (int)result) {
        v19 = v21 + 3;
        LODWORD(result) = v30;
      }
      v31 = *(v22 - 4);
      v32 = v31 - (v29 + *(v23 - 4));
      if (v32 < (int)result) {
        v19 = v21 + 4;
        LODWORD(result) = v32;
      }
      v33 = *(v22 - 3);
      v34 = v33 - (v31 + *(v23 - 3));
      if (v34 < (int)result) {
        v19 = v21 + 5;
        LODWORD(result) = v34;
      }
      v35 = *(v22 - 2);
      v36 = v35 - (v33 + *(v23 - 2));
      if (v36 < (int)result) {
        v19 = v21 + 6;
        LODWORD(result) = v36;
      }
      v37 = *(v22 - 1);
      v38 = v21 + 7;
      v21 += 8;
      v39 = v37 - (v35 + *(v23 - 1));
      if (v39 < (int)result) {
        v19 = v38;
      }
      v40 = *v23;
      if (v39 < (int)result) {
        LODWORD(result) = v39;
      }
      v41 = *v22;
      v23 += 8;
      v22 += 8;
      v42 = v41 - (v37 + v40);
      if (v42 < (int)result) {
        v19 = v21;
        LODWORD(result) = v42;
      }
    } while (v21 != (v5 & 0xFFFFFFFFFFFFFFF8LL));
    v20 = v21 + 1;
    if (v15 != 0) {
      goto LABEL_33;
    }
  LABEL_37:
    v44 = a2[v6];
    v45 = 0x8000 - (*(v14 - 1) + v44);
    if (v45 >= (int)result) {
      result = (unsigned int)result;
    }
    else {
      v19 = a3;
      result = (unsigned int)v45;
    }
    if ((result & 0x80000000) == 0) {
      return result;
    }
    if (v19 == 0) {
      *a1 = v17;
      goto LABEL_3;
    }
    if (v19 == a3) {
      *(v14 - 1) = 0x8000 - v44;
      goto LABEL_3;
    }
    if (v19 < 1) {
      v47 = 0;
    }
    else {
      if ((unsigned int)v19 >= 8) {
        v49 = 0;
        v47 = 0;
        v50 = v11;
        do {
          v49 -= 8;
          v51 = v50[3];
          v52 = v47 + *(v50 - 4) + *(v50 - 3) + *(v50 - 2) + *(v50 - 1) + *v50 +
                v50[1];
          v53 = v50[2];
          v50 += 8;
          v47 = v52 + v53 + v51;
        } while (-(__int64)(v19 & 0x7FFFFFF8) != v49);
        v46 = -v49;
        v48 = v19 & 7;
        if ((v19 & 7) == 0) {
          goto LABEL_54;
        }
      LABEL_52:
        v54 = &a2[v46];
        do {
          v55 = *v54++;
          --v48;
          v47 += v55;
        } while (v48 != 0);
        goto LABEL_54;
      }
      v46 = 0;
      v47 = 0;
      v48 = v19 & 7;
      if ((v19 & 7) != 0) {
        goto LABEL_52;
      }
    }
  LABEL_54:
    if (a3 <= v19) {
      v56 = 0x8000;
    }
    else {
      if ((unsigned __int64)(v19 - v6) <= 0xFFFFFFFFFFFFFFF8LL) {
        v58 = (v6 - v19) & 0xFFFFFFFFFFFFFFF8LL;
        v56 = 0x8000;
        v59 = (__int16*)v16;
        v57 = v6;
        do {
          v57 -= 8;
          v58 -= 8LL;
          v60 = v59[3] + v59[2] + v59[1] + *v59 + *(v59 - 1) + *(v59 - 2) +
                *(v59 - 3);
          v61 = *(v59 - 4);
          v59 -= 8;
          v56 = v56 - v61 - v60;
        } while (v58 != 0);
      }
      else {
        v56 = 0x8000;
        v57 = v6;
      }
      v62 = ((_BYTE)v6 - (_BYTE)v19) & 7;
      if ((((_BYTE)v6 - (_BYTE)v19) & 7) != 0) {
        v63 = &a2[v57];
        do {
          v64 = *v63--;
          --v62;
          v56 -= v64;
        } while (v62 != 0);
      }
    }
    v65 = &a1[v19];
    v66 = v19;
    v67 = a2[v66] >> 1;
    v68 = *v65 + *(v65 - 1);
    v69 = v47 + v67;
    v70 = v56 - v67;
    v71 = (v68 & 1) + (v68 >> 1);
    if (v69 <= v70) {
      v72 = v70;
    }
    else {
      v72 = v69;
    }
    if (v69 >= v70) {
      v69 = v70;
    }
    if (v71 > v69) {
      LOWORD(v69) = v71;
    }
    if (v71 > v72) {
      LOWORD(v69) = v72;
    }
    v73 = v69 - v67;
    *(v65 - 1) = v73;
    *v65 = v73 + a2[v66];
  LABEL_3:
    ++v10;
  } while (v10 != 20);
  result =
      silk_insertion_sort_increasing_all_values_int16(a1, (unsigned int)a3);
  v74 = *a1;
  if (v74 <= *a2) {
    LOWORD(v74) = *a2;
  }
  *a1 = v74;
  v75 = a3 - 2;
  if (a3 < 2) {
    v79 = *(v14 - 1);
    if (v79 >= 0x8000 - a2[v6]) {
      LOWORD(v79) = 0x8000 - a2[v6];
    }
    *(v14 - 1) = v79;
  }
  else {
    LOWORD(v76) = *a1;
    v77 = v5 & 3;
    if (v7 >= 3) {
      v80 = v5 & 0xFFFFFFFFFFFFFFFCLL;
      v81 = a2 + 4;
      v82 = a1 + 4;
      v78 = 1;
      do {
        v78 += 4;
        v83 = *(v81 - 3) + (__int16)v76;
        if (v83 >= 0x7FFF) {
          v83 = 0x7FFF;
        }
        if (v83 <= *(v82 - 3)) {
          v83 = *(v82 - 3);
        }
        v84 = *(v82 - 2);
        if (v83 <= -32768) {
          v83 = -32768;
        }
        *(v82 - 3) = v83;
        v85 = *(v81 - 2) + v83;
        if (v85 >= 0x7FFF) {
          v85 = 0x7FFF;
        }
        if (v85 <= v84) {
          v85 = v84;
        }
        v86 = *(v82 - 1);
        if (v85 <= -32768) {
          v85 = -32768;
        }
        *(v82 - 2) = v85;
        v87 = *(v81 - 1) + v85;
        if (v87 >= 0x7FFF) {
          v87 = 0x7FFF;
        }
        if (v87 <= v86) {
          v87 = v86;
        }
        v88 = *v82;
        if (v87 <= -32768) {
          v87 = -32768;
        }
        *(v82 - 1) = v87;
        v89 = *v81;
        v81 += 4;
        v76 = v89 + v87;
        if (v76 >= 0x7FFF) {
          v76 = 0x7FFF;
        }
        if (v76 <= v88) {
          v76 = v88;
        }
        if (v76 <= -32768) {
          LOWORD(v76) = 0x8000;
        }
        v80 -= 4LL;
        *v82 = v76;
        v82 += 4;
      } while (v80 != 0);
    }
    else {
      v78 = 1;
    }
    if ((v5 & 3) != 0) {
      v90 = &a2[v78];
      v91 = &a1[v78];
      do {
        v92 = *v90++;
        v76 = v92 + (__int16)v76;
        if (v76 >= 0x7FFF) {
          v76 = 0x7FFF;
        }
        if (v76 <= *v91) {
          v76 = *v91;
        }
        if (v76 <= -32768) {
          LOWORD(v76) = 0x8000;
        }
        --v77;
        *v91++ = v76;
      } while (v77 != 0);
    }
    v93 = *(v14 - 1);
    if (v93 >= 0x8000 - a2[v6]) {
      LOWORD(v93) = 0x8000 - a2[v6];
    }
    *(v14 - 1) = v93;
    LOWORD(v93) = a1[v75 + 1];
    if ((~(_BYTE)v75 & 3) != 0) {
      v94 = (unsigned int)(a3 - 2);
      v95 = ((_BYTE)a3 - 1) & 3;
      do {
        v96 = v94--;
        v93 = (__int16)v93 - a2[v96 + 1];
        if (a1[v96] < v93) {
          LOWORD(v93) = a1[v96];
        }
        --v95;
        a1[v96] = v93;
      } while (v95 != 0);
    }
    else {
      v94 = (unsigned int)(a3 - 2);
    }
    if (v75 >= 3) {
      v97 = &a1[v94];
      v98 = &a2[v94];
      v99 = v94 + 1;
      v100 = v97 - 1;
      do {
        v101 = (__int16)v93 - v98[1];
        if (v100[1] < v101) {
          LOWORD(v101) = v100[1];
        }
        v102 = *v100;
        v100[1] = v101;
        v103 = (__int16)v101 - *v98;
        if (v102 < v103) {
          LOWORD(v103) = v102;
        }
        v104 = *(v100 - 1);
        *v100 = v103;
        v105 = (__int16)v103 - *(v98 - 1);
        if (v104 < v105) {
          LOWORD(v105) = v104;
        }
        v106 = *(v100 - 2);
        *(v100 - 1) = v105;
        v107 = *(v98 - 2);
        v98 -= 4;
        v93 = (__int16)v105 - v107;
        if (v106 < v93) {
          LOWORD(v93) = v106;
        }
        v99 -= 4;
        *(v100 - 2) = v93;
        v100 -= 4;
      } while (v99 != 0);
    }
  }
  return result;
}

#pragma GCC visibility pop
