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

__int64 silk_insertion_sort_increasing(__int64 result, _DWORD* a2, int a3,
                                       int a4);
__int16* silk_insertion_sort_decreasing_int16(__int16* result, _DWORD* a2,
                                              int a3, int a4);
__int16* silk_insertion_sort_increasing_all_values_int16(__int16* result,
                                                         int a2);

__int64 silk_insertion_sort_increasing(__int64 result, _DWORD* a2, int a3,
                                       int a4)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  int* v7;
  _DWORD* v8;
  int v9;
  int v10;
  __int64 v11;
  int* v12;
  _DWORD* v13;
  __int64 v14;
  int v15;
  int v16;
  int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  int v21;
  int* v22;
  int v23;
  int v24;
  int v25;
  int v26;
  _DWORD* v27;
  _DWORD* v28;
  _DWORD* v29;
  __int64 v30;
  _DWORD* v31;
  __int64 v32;
  int v33;
  int v34;
  _DWORD* v35;
  _DWORD* v36;
  __int64 v37;
  int v38;
  int v39;
  _DWORD* v40;
  _DWORD* v41;
  __int64 v42;
  int v43;
  int v44;
  int v45;
  __int64 v46;
  __int64 v47;
  int v48;
  __int64 v49;
  _DWORD* v50;
  _DWORD* v51;
  int v52;
  int v53;
  bool v54;
  __int64 v55;
  __int64 v56;
  _DWORD* v57;
  _DWORD* v58;
  __int64 v59;
  int v60;
  int v61;
  int v62;
  _DWORD* v63;
  _DWORD* v64;
  int v65;
  int v66;
  __int64 v67;
  _DWORD* v68;
  _DWORD* v69;
  int v70;
  int v71;

  if (a4 < 1) {
    if (a4 >= a3) {
      return result;
    }
    v4 = a4;
    v7 = (int*)(result + 4LL * a4 - 4);
    goto LABEL_21;
  }
  v4 = (unsigned int)a4;
  v5 = a4 & 7;
  if ((unsigned int)a4 >= 8) {
    v8 = a2 + 4;
    v6 = 0;
    do {
      *(v8 - 4) = v6;
      *(v8 - 3) = v6 + 1;
      *(v8 - 2) = v6 + 2;
      *(v8 - 1) = v6 + 3;
      *v8 = v6 + 4;
      v8[1] = v6 + 5;
      v9 = v6 + 6;
      v10 = v6 + 7;
      v6 += 8;
      v8[2] = v9;
      v8[3] = v10;
      v8 += 8;
    } while (v6 != (a4 & 0x7FFFFFF8));
  }
  else {
    v6 = 0;
  }
  if ((a4 & 7) != 0) {
    do {
      a2[v6] = v6;
      ++v6;
      --v5;
    } while (v5 != 0);
  }
  if (a4 != 1) {
    if (a4 == 2) {
      v11 = 1;
    }
    else {
      v27 = a2 + 1;
      v28 = (_DWORD*)(result + 4);
      v29 = a2 + 2;
      v30 = 0;
      v31 = (_DWORD*)(result + 8);
      v11 = 1;
      v32 = 3;
      do {
        v34 = *(_DWORD*)(result + 4 * v11);
        v35 = v28;
        v36 = v27;
        v37 = v11;
        while (1) {
          v38 = *(v35 - 1);
          if (v34 >= v38) {
            break;
          }
          *v35-- = v38;
          --v37;
          *v36 = *(v36 - 1);
          --v36;
          if (v37 + 1 <= 1) {
            LODWORD(v37) = 0;
            break;
          }
        }
        *(_DWORD*)(result + 4LL * (int)v37) = v34;
        a2[(int)v37] = v11;
        v39 = v11 + 1;
        v40 = v31;
        v41 = v29;
        v42 = v32;
        v43 = *(_DWORD*)(result + 4 * (v11 + 1));
        do {
          v44 = *(v40 - 1);
          if (v43 >= v44) {
            v33 = v42 - 1;
            goto LABEL_40;
          }
          *v40-- = v44;
          --v42;
          *v41 = *(v41 - 1);
          --v41;
        } while (v42 > 1);
        v33 = 0;
      LABEL_40:
        v11 += 2;
        v30 += 2;
        v27 += 2;
        v28 += 2;
        *(_DWORD*)(result + 4LL * v33) = v43;
        a2[v33] = v39;
        v32 += 2;
        v29 += 2;
        v31 += 2;
      } while (v30 != (((unsigned int)a4 - 1LL) & 0xFFFFFFFFFFFFFFFELL));
    }
    if ((((_BYTE)a4 - 1) & 1) != 0) {
      v12 = (int*)(result + 4 * v11);
      v13 = &a2[v11];
      v14 = v11;
      v15 = *v12;
      while (1) {
        v16 = *(v12 - 1);
        if (v15 >= v16) {
          break;
        }
        *v12-- = v16;
        --v14;
        *v13 = *(v13 - 1);
        --v13;
        if (v14 + 1 <= 1) {
          LODWORD(v14) = 0;
          break;
        }
      }
      *(_DWORD*)(result + 4LL * (int)v14) = v15;
      a2[(int)v14] = v11;
    }
  }
  if (a4 >= a3) {
    return result;
  }
  v17 = a4 - 1;
  v7 = (int*)(result + 4LL * (unsigned int)a4 - 4);
  if (a4 != 1) {
    v45 = a4 - 2;
    v46 = a3;
    if (((a3 - a4) & 1) != 0) {
      v48 = *(_DWORD*)(result + 4LL * (unsigned int)a4);
      if (v48 < *v7) {
        v49 = (unsigned int)(a4 - 1);
        v50 = &a2[v49];
        v51 = (_DWORD*)(result + v49 * 4);
        v52 = a4 - 2;
        while (1) {
          v53 = *(_DWORD*)(result + 4LL * (unsigned int)v52);
          if (v48 >= v53) {
            break;
          }
          *v51-- = v53;
          *v50-- = a2[v52];
          v54 = v52-- <= 0;
          if (v54) {
            v52 = -1;
            break;
          }
        }
        v55 = 4LL * v52 + 4;
        *(_DWORD*)(result + v55) = v48;
        *(_DWORD*)((char*)a2 + v55) = a4;
      }
      v47 = (unsigned int)a4 + 1LL;
      if (a3 - 1LL == a4) {
        return result;
      }
    }
    else {
      v47 = (unsigned int)a4;
      if (a3 - 1LL == a4) {
        return result;
      }
    }
    v56 = (unsigned int)(a4 - 1);
    v57 = &a2[v56];
    v58 = (_DWORD*)(result + v56 * 4);
    while (1) {
      v60 = *(_DWORD*)(result + 4 * v47);
      if (v60 < *v7) {
        break;
      }
      v61 = v47 + 1;
      v62 = *(_DWORD*)(result + 4 * (v47 + 1));
      if (v62 < *v7) {
        goto LABEL_72;
      }
    LABEL_63:
      v47 += 2;
      if (v47 == v46) {
        return result;
      }
    }
    v63 = v58;
    v64 = v57;
    v65 = v17;
    while (1) {
      v66 = *(_DWORD*)(result + 4LL * (unsigned int)--v65);
      if (v60 >= v66) {
        break;
      }
      *v63-- = v66;
      *v64-- = a2[v65];
      if (v65 <= 0) {
        v65 = -1;
        break;
      }
    }
    v67 = 4LL * v65 + 4;
    *(_DWORD*)(result + v67) = v60;
    *(_DWORD*)((char*)a2 + v67) = v47;
    v61 = v47 + 1;
    v62 = *(_DWORD*)(result + 4 * (v47 + 1));
    if (v62 >= *v7) {
      goto LABEL_63;
    }
  LABEL_72:
    v68 = v58;
    v69 = v57;
    v70 = v45;
    while (1) {
      v71 = *(_DWORD*)(result + 4LL * (unsigned int)v70);
      if (v62 >= v71) {
        break;
      }
      *v68-- = v71;
      *v69-- = a2[v70];
      v54 = v70-- <= 0;
      if (v54) {
        v70 = -1;
        break;
      }
    }
    v59 = 4LL * v70 + 4;
    *(_DWORD*)(result + v59) = v62;
    *(_DWORD*)((char*)a2 + v59) = v61;
    goto LABEL_63;
  }
LABEL_21:
  v18 = a4 - 1LL;
  v19 = ((_BYTE)a3 - (_BYTE)v4) & 3;
  v20 = v4;
  if ((((_BYTE)a3 - (_BYTE)v4) & 3) != 0) {
    v20 = v4;
    do {
      v21 = *(_DWORD*)(result + 4 * v20);
      if (v21 < *v7) {
        *(_DWORD*)(result + 4 * v18) = v21;
        a2[v18] = v20;
      }
      ++v20;
      --v19;
    } while (v19 != 0);
  }
  if ((unsigned __int64)(v4 - a3) <= 0xFFFFFFFFFFFFFFFCLL) {
    v22 = (int*)(result + 4 * v20 + 8);
    do {
      v23 = *(v22 - 2);
      if (v23 < *v7) {
        *(_DWORD*)(result + 4 * v18) = v23;
        a2[v18] = v20;
        v24 = *(v22 - 1);
        if (v24 >= *v7) {
        LABEL_31:
          v25 = *v22;
          if (*v22 >= *v7) {
            goto LABEL_32;
          }
          goto LABEL_36;
        }
      }
      else {
        v24 = *(v22 - 1);
        if (v24 >= *v7) {
          goto LABEL_31;
        }
      }
      *(_DWORD*)(result + 4 * v18) = v24;
      a2[v18] = v20 + 1;
      v25 = *v22;
      if (*v22 >= *v7) {
      LABEL_32:
        v26 = v22[1];
        if (v26 < *v7) {
          goto LABEL_37;
        }
        goto LABEL_28;
      }
    LABEL_36:
      *(_DWORD*)(result + 4 * v18) = v25;
      a2[v18] = v20 + 2;
      v26 = v22[1];
      if (v26 < *v7) {
      LABEL_37:
        *(_DWORD*)(result + 4 * v18) = v26;
        a2[v18] = v20 + 3;
      }
    LABEL_28:
      v22 += 4;
      v20 += 4;
    } while (a3 != v20);
  }
  return result;
}

__int16* silk_insertion_sort_decreasing_int16(__int16* result, _DWORD* a2,
                                              int a3, int a4)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int16* v7;
  _DWORD* v8;
  int v9;
  int v10;
  __int64 v11;
  __int16* v12;
  _DWORD* v13;
  __int64 v14;
  int v15;
  int v16;
  unsigned int v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  int v21;
  __int16* i;
  int v23;
  int v24;
  int v25;
  int v26;
  _DWORD* v27;
  _DWORD* v28;
  _WORD* v29;
  __int64 v30;
  __int16* v31;
  __int64 v32;
  int v33;
  int v34;
  _DWORD* v35;
  __int16* v36;
  __int64 v37;
  __int16* v38;
  __int16 v39;
  int v40;
  int v41;
  _WORD* v42;
  _DWORD* v43;
  __int64 v44;
  int v45;
  int v46;
  unsigned int v47;
  __int64 v48;
  __int64 v49;
  int v50;
  _DWORD* v51;
  __int16* v52;
  unsigned int v53;
  int v54;
  bool v55;
  signed int v56;
  signed int v57;
  int v58;
  int v59;
  int v60;
  __int16* v61;
  _DWORD* v62;
  int v63;
  int v64;
  int v65;
  __int16* v66;
  _DWORD* v67;
  unsigned int v68;
  int v69;

  if (a4 < 1) {
    if (a4 >= a3) {
      return result;
    }
    v4 = a4;
    v7 = &result[a4 - 1];
  LABEL_21:
    v18 = a4 - 1LL;
    v19 = ((_BYTE)a3 - (_BYTE)v4) & 3;
    v20 = v4;
    if ((((_BYTE)a3 - (_BYTE)v4) & 3) != 0) {
      v20 = v4;
      do {
        v21 = result[v20];
        if (v21 > *v7) {
          result[v18] = v21;
          a2[v18] = v20;
        }
        ++v20;
        --v19;
      } while (v19 != 0);
    }
    if ((unsigned __int64)(v4 - a3) <= 0xFFFFFFFFFFFFFFFCLL) {
      for (i = &result[v20 + 2];; i += 4) {
        v23 = *(i - 2);
        if (v23 > *v7) {
          result[v18] = v23;
          a2[v18] = v20;
          v24 = *(i - 1);
          if (v24 <= *v7) {
          LABEL_31:
            v25 = *i;
            if (v25 <= *v7) {
              goto LABEL_32;
            }
            goto LABEL_36;
          }
        }
        else {
          v24 = *(i - 1);
          if (v24 <= *v7) {
            goto LABEL_31;
          }
        }
        result[v18] = v24;
        a2[v18] = v20 + 1;
        v25 = *i;
        if (v25 <= *v7) {
        LABEL_32:
          v26 = i[1];
          if (v26 > *v7) {
            goto LABEL_37;
          }
          goto LABEL_28;
        }
      LABEL_36:
        result[v18] = v25;
        a2[v18] = v20 + 2;
        v26 = i[1];
        if (v26 > *v7) {
        LABEL_37:
          result[v18] = v26;
          a2[v18] = v20 + 3;
        }
      LABEL_28:
        v20 += 4;
        if (a3 == v20) {
          return result;
        }
      }
    }
    return result;
  }
  v4 = (unsigned int)a4;
  v5 = a4 & 7;
  if ((unsigned int)a4 >= 8) {
    v8 = a2 + 4;
    v6 = 0;
    do {
      *(v8 - 4) = v6;
      *(v8 - 3) = v6 + 1;
      *(v8 - 2) = v6 + 2;
      *(v8 - 1) = v6 + 3;
      *v8 = v6 + 4;
      v8[1] = v6 + 5;
      v9 = v6 + 6;
      v10 = v6 + 7;
      v6 += 8;
      v8[2] = v9;
      v8[3] = v10;
      v8 += 8;
    } while (v6 != (a4 & 0x7FFFFFF8));
  }
  else {
    v6 = 0;
  }
  if ((a4 & 7) != 0) {
    do {
      a2[v6] = v6;
      ++v6;
      --v5;
    } while (v5 != 0);
  }
  if (a4 != 1) {
    if (a4 == 2) {
      v11 = 1;
    }
    else {
      v27 = a2 + 1;
      v28 = a2 + 2;
      v29 = result + 2;
      v30 = 0;
      v31 = result;
      v11 = 1;
      v32 = 3;
      do {
        v34 = result[v11];
        v35 = v27;
        v36 = v31;
        v37 = v11;
        v38 = v31;
        while (1) {
          v40 = *v38--;
          v39 = v40;
          if (v34 <= v40) {
            break;
          }
          v36[1] = v39;
          --v37;
          *v35 = *(v35 - 1);
          --v35;
          v36 = v38;
          if (v37 + 1 <= 1) {
            LODWORD(v37) = 0;
            break;
          }
        }
        result[(int)v37] = v34;
        a2[(int)v37] = v11;
        v41 = v11 + 1;
        v42 = v29;
        v43 = v28;
        v44 = v32;
        v45 = result[v11 + 1];
        do {
          v46 = (__int16)*(v42 - 1);
          if (v45 <= v46) {
            v33 = v44 - 1;
            goto LABEL_40;
          }
          *v42-- = v46;
          --v44;
          *v43 = *(v43 - 1);
          --v43;
        } while (v44 > 1);
        v33 = 0;
      LABEL_40:
        v11 += 2;
        v30 += 2;
        v31 += 2;
        v27 += 2;
        v32 += 2;
        v28 += 2;
        v29 += 2;
        result[v33] = v45;
        a2[v33] = v41;
      } while (v30 != (((unsigned int)a4 - 1LL) & 0xFFFFFFFFFFFFFFFELL));
    }
    if ((((_BYTE)a4 - 1) & 1) != 0) {
      v12 = &result[v11];
      v13 = &a2[v11];
      v14 = v11;
      v15 = *v12;
      while (1) {
        v16 = *(v12 - 1);
        if (v15 <= v16) {
          break;
        }
        *v12-- = v16;
        --v14;
        *v13 = *(v13 - 1);
        --v13;
        if (v14 + 1 <= 1) {
          LODWORD(v14) = 0;
          break;
        }
      }
      result[(int)v14] = v15;
      a2[(int)v14] = v11;
    }
  }
  if (a4 >= a3) {
    return result;
  }
  v17 = a4 - 1;
  v7 = &result[a4 - 1];
  if (a4 == 1) {
    goto LABEL_21;
  }
  v47 = a4 - 2;
  v48 = a3;
  if (((a3 - a4) & 1) == 0) {
    v49 = (unsigned int)a4;
    if (a3 - 1LL != a4) {
      goto LABEL_64;
    }
    return result;
  }
  v50 = result[a4];
  if (v50 > *v7) {
    v51 = &a2[v17];
    v52 = &result[v17];
    v53 = a4 - 2;
    while (1) {
      v54 = result[v53];
      if (v50 <= v54) {
        break;
      }
      *v52-- = v54;
      *v51-- = a2[v53];
      v55 = (int)v53-- <= 0;
      if (v55) {
        v53 = -1;
        break;
      }
    }
    v56 = v53 + 1;
    result[v56] = v50;
    a2[v56] = a4;
  }
  v49 = (unsigned int)a4 + 1LL;
  if (a3 - 1LL != a4) {
  LABEL_64:
    while (1) {
      v58 = result[v49];
      if (v58 > *v7) {
        break;
      }
      v59 = v49 + 1;
      v60 = result[v49 + 1];
      if (v60 > *v7) {
        goto LABEL_72;
      }
    LABEL_63:
      v49 += 2;
      if (v49 == v48) {
        return result;
      }
    }
    v61 = &result[v17];
    v62 = &a2[v17];
    v63 = v17;
    while (1) {
      v64 = result[--v63];
      if (v58 <= v64) {
        break;
      }
      *v61-- = v64;
      *v62-- = a2[v63];
      if (v63 <= 0) {
        v63 = -1;
        break;
      }
    }
    v65 = v63 + 1;
    result[v65] = v58;
    a2[v65] = v49;
    v59 = v49 + 1;
    v60 = result[v49 + 1];
    if (v60 <= *v7) {
      goto LABEL_63;
    }
  LABEL_72:
    v66 = &result[v17];
    v67 = &a2[v17];
    v68 = v47;
    while (1) {
      v69 = result[v68];
      if (v60 <= v69) {
        break;
      }
      *v66-- = v69;
      *v67-- = a2[v68];
      v55 = (int)v68-- <= 0;
      if (v55) {
        v68 = -1;
        break;
      }
    }
    v57 = v68 + 1;
    result[v57] = v60;
    a2[v57] = v59;
    goto LABEL_63;
  }
  return result;
}

__int16* silk_insertion_sort_increasing_all_values_int16(__int16* result,
                                                         int a2)
{
  __int64 v2;
  __int16* v3;
  __int64 v4;
  int v5;
  __int16* v6;
  __int64 v7;
  __int16* v8;
  __int16 v9;
  int v10;
  __int64 v11;
  __int64 v12;
  __int16* v13;
  int v14;
  int v15;
  __int16* v16;
  __int64 v17;
  int v18;
  int v19;
  __int64 v20;
  int v21;
  __int16* v22;
  int v23;
  int v24;
  __int64 v25;
  int v26;
  __int16* v27;
  int v28;
  int v29;
  __int64 v30;
  int v31;
  __int16* v32;
  int v33;

  if (a2 >= 2) {
    if ((unsigned int)(a2 - 2) >= 3) {
      v2 = 1;
      v11 = 2;
      v12 = 0;
      v13 = result;
      do {
        v15 = result[v2];
        v16 = v13;
        v17 = v11;
        while (1) {
          v18 = *v16;
          if (v15 >= v18) {
            break;
          }
          v16[1] = v18;
          --v17;
          --v16;
          if (v17 <= 1) {
            v19 = 0;
            goto LABEL_20;
          }
        }
        v19 = v17 - 1;
      LABEL_20:
        v20 = 0;
        result[v19] = v15;
        v21 = result[v2 + 1];
        while (1) {
          v22 = &v13[v20];
          v23 = v22[1];
          if (v21 >= v23) {
            break;
          }
          --v20;
          v22[2] = v23;
          if (v11 + v20 + 1 <= 1) {
            v24 = 0;
            goto LABEL_25;
          }
        }
        v24 = v11 + v20;
      LABEL_25:
        v25 = 0;
        result[v24] = v21;
        v26 = result[v2 + 2];
        while (1) {
          v27 = &v13[v25];
          v28 = v27[2];
          if (v26 >= v28) {
            break;
          }
          --v25;
          v27[3] = v28;
          if (v12 + v25 + 4 <= 1) {
            v29 = 0;
            goto LABEL_30;
          }
        }
        v29 = v12 + v25 + 3;
      LABEL_30:
        v30 = 0;
        result[v29] = v26;
        v31 = result[v2 + 3];
        do {
          v32 = &v13[v30];
          v33 = v32[3];
          if (v31 >= v33) {
            v14 = v12 + v30 + 4;
            goto LABEL_14;
          }
          --v30;
          v32[4] = v33;
        } while (v12 + v30 + 5 > 1);
        v14 = 0;
      LABEL_14:
        v2 += 4;
        v12 += 4;
        v11 += 4;
        v13 += 4;
        result[v14] = v31;
      } while (v12 != (((unsigned int)a2 - 1LL) & 0xFFFFFFFFFFFFFFFCLL));
    }
    else {
      v2 = 1;
    }
    if ((((_BYTE)a2 - 1) & 3) != 0) {
      v3 = &result[v2];
      v4 = 0;
      do {
        v5 = result[v2];
        v6 = v3;
        v7 = v2;
        v8 = v3;
        while (1) {
          v10 = *--v8;
          v9 = v10;
          if (v5 >= v10) {
            break;
          }
          --v7;
          *v6 = v9;
          v6 = v8;
          if (v7 + 1 <= 1) {
            LODWORD(v7) = 0;
            break;
          }
        }
        ++v2;
        ++v4;
        ++v3;
        result[(int)v7] = v5;
      } while (v4 != (((_BYTE)a2 - 1) & 3));
    }
  }
  return result;
}

#pragma GCC visibility pop
