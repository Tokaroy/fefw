#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN* SdkData_e878b0;
extern _UNKNOWN* SdkData_e878b8;
extern _UNKNOWN* SdkData_e878c0;
extern _UNKNOWN* SdkData_e878c8;
__int64 opus_silk_2fa2a0(__int64 result, char a2, __int64 a3, int a4,
                         unsigned int a5);
int* opus_silk_2ff500(int* result, __int64 a2, __int64 a3, int a4);

__int64 opus_silk_2fa2a0(__int64 result, char a2, __int64 a3, int a4,
                         unsigned int a5)
{
  char* v5;
  __int64 v6;
  __int64 v7;
  int v8;
  int v9;
  int v10;
  char* v11;
  char* v12;
  __int64 v13;
  __int64 v14;
  char* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  int* v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int* v33;
  char* v34;
  int v35;
  int v36;
  int v37;
  int v38;
  __int64 v39;
  int* v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int* v54;
  char* v55;
  int v56;
  int v57;
  int v58;
  int v59;

  if ((int)a5 < 1) {
    return result;
  }
  v5 = (char*)SdkData_e878b0;
  v6 = 11;
  v7 = 34;
  v8 = 2 * (__int16)a4;
  v9 = v8 + (__int16)result;
  result = a5;
  v10 = 18 * (__int16)a4;
  if (a5 == 4) {
    v5 = (char*)SdkData_e878b8;
  }
  v11 = (char*)SdkData_e878c8;
  if (a5 == 4) {
    v11 = (char*)SdkData_e878c0;
  }
  else {
    v6 = 3;
    v7 = 12;
  }
  if (a4 == 8) {
    v12 = v5;
  }
  else {
    v12 = v11;
  }
  if (a4 == 8) {
    v13 = v6;
  }
  else {
    v13 = v7;
  }
  v14 = a5 & 3;
  v15 = &v12[a2];
  if (v8 <= v10) {
    if (a5 >= 4) {
      v39 = 0;
      v40 = (int*)(a3 + 8);
      result = -(__int64)(a5 & 0x7FFFFFFC);
      do {
        v39 -= 4;
        v41 = v9 + *v15;
        if (v41 <= v8) {
          v42 = v8;
        }
        else {
          v42 = v9 + *v15;
        }
        if (v41 <= v10) {
          v43 = v42;
        }
        else {
          v43 = v10;
        }
        *(v40 - 2) = v43;
        v44 = v9 + v15[v13];
        if (v44 <= v8) {
          v45 = v8;
        }
        else {
          v45 = v9 + v15[v13];
        }
        if (v44 <= v10) {
          v46 = v45;
        }
        else {
          v46 = v10;
        }
        *(v40 - 1) = v46;
        v47 = v9 + v15[2 * v13];
        if (v47 <= v8) {
          v48 = v8;
        }
        else {
          v48 = v9 + v15[2 * v13];
        }
        if (v47 <= v10) {
          v49 = v48;
        }
        else {
          v49 = v10;
        }
        *v40 = v49;
        v50 = v15[3 * v13];
        v15 += 4 * v13;
        v51 = v9 + v50;
        if (v51 <= v8) {
          v52 = v8;
        }
        else {
          v52 = v51;
        }
        if (v51 <= v10) {
          v53 = v52;
        }
        else {
          v53 = v10;
        }
        v40[1] = v53;
        v40 += 4;
      } while (result != v39);
      v17 = -v39;
      if (v14 == 0) {
        return result;
      }
    }
    else {
      v17 = 0;
      if ((a5 & 3) == 0) {
        return result;
      }
    }
    v54 = (int*)(a3 + 4 * v17);
    v55 = &v12[a2 + v13 * v17];
    do {
      v56 = *v55;
      v55 += v13;
      v57 = v9 + v56;
      if (v57 <= v8) {
        v58 = v8;
      }
      else {
        v58 = v57;
      }
      if (v57 <= v10) {
        v59 = v58;
      }
      else {
        v59 = v10;
      }
      --v14;
      *v54++ = v59;
    } while (v14 != 0);
    return result;
  }
  if (a5 < 4) {
    v16 = 0;
    if ((a5 & 3) == 0) {
      return result;
    }
    goto LABEL_47;
  }
  v18 = 0;
  v19 = (int*)(a3 + 8);
  result = -(__int64)(a5 & 0x7FFFFFFC);
  do {
    v18 -= 4;
    v20 = v9 + *v15;
    if (v20 <= v10) {
      v21 = v10;
    }
    else {
      v21 = v9 + *v15;
    }
    if (v20 <= v8) {
      v22 = v21;
    }
    else {
      v22 = v8;
    }
    *(v19 - 2) = v22;
    v23 = v9 + v15[v13];
    if (v23 <= v10) {
      v24 = v10;
    }
    else {
      v24 = v9 + v15[v13];
    }
    if (v23 <= v8) {
      v25 = v24;
    }
    else {
      v25 = v8;
    }
    *(v19 - 1) = v25;
    v26 = v9 + v15[2 * v13];
    if (v26 <= v10) {
      v27 = v10;
    }
    else {
      v27 = v9 + v15[2 * v13];
    }
    if (v26 <= v8) {
      v28 = v27;
    }
    else {
      v28 = v8;
    }
    *v19 = v28;
    v29 = v15[3 * v13];
    v15 += 4 * v13;
    v30 = v9 + v29;
    if (v30 <= v10) {
      v31 = v10;
    }
    else {
      v31 = v30;
    }
    if (v30 <= v8) {
      v32 = v31;
    }
    else {
      v32 = v8;
    }
    v19[1] = v32;
    v19 += 4;
  } while (result != v18);
  v16 = -v18;
  if (v14 != 0) {
  LABEL_47:
    v33 = (int*)(a3 + 4 * v16);
    v34 = &v12[a2 + v13 * v16];
    do {
      v35 = *v34;
      v34 += v13;
      v36 = v9 + v35;
      if (v36 <= v10) {
        v37 = v10;
      }
      else {
        v37 = v36;
      }
      if (v36 <= v8) {
        v38 = v37;
      }
      else {
        v38 = v8;
      }
      --v14;
      *v33++ = v38;
    } while (v14 != 0);
  }
  return result;
}

int* opus_silk_2ff500(int* result, __int64 a2, __int64 a3, int a4)
{
  int v4;
  __int64 v5;
  __int16* v6;
  _WORD* v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned __int64 v13;
  int v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  unsigned __int64 v19;
  int v20;
  __int16* v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  int v25;
  __int64 v26;
  unsigned __int64 v27;
  int v28;

  v4 = a4 >> 1;
  if (a4 >> 1 < 1) {
    return result;
  }
  if (v4 == 1) {
    v5 = 0;
  LABEL_15:
    v21 = (__int16*)(a3 + 4 * v5);
    v22 = result[1];
    v23 = (__int64)*v21 << 10;
    v24 = v23 - *result;
    v25 = v23 + ((unsigned __int64)(0xFFFFFFFF9B81LL * v24) >> 16);
    *result = v25 + v24;
    v26 = (__int64)v21[1] << 10;
    v27 = (unsigned __int64)(9872 * (v26 - v22)) >> 16;
    result[1] = v26 + v27;
    v28 = (((v25 + (int)v22 + (int)v27) >> 10) + 1) >> 1;
    if (v28 <= -32768) {
      v28 = -32768;
    }
    if (v28 >= 0x7FFF) {
      LOWORD(v28) = 0x7FFF;
    }
    *(_WORD*)(a2 + 2 * v5) = v28;
    return result;
  }
  v6 = (__int16*)(a3 + 4);
  v7 = (_WORD*)(a2 + 2);
  v8 = 0;
  do {
    v9 = result[1];
    v8 -= 2;
    v10 = (__int64)*(v6 - 2) << 10;
    v11 = v10 - *result;
    LODWORD(v10) = v10 + ((unsigned __int64)(0xFFFFFFFF9B81LL * v11) >> 16);
    *result = v10 + v11;
    v12 = (__int64)*(v6 - 1) << 10;
    v13 = (unsigned __int64)(9872 * (v12 - v9)) >> 16;
    result[1] = v12 + v13;
    v14 = ((((int)v10 + (int)v9 + (int)v13) >> 10) + 1) >> 1;
    if (v14 <= -32768) {
      v14 = -32768;
    }
    if (v14 >= 0x7FFF) {
      LOWORD(v14) = 0x7FFF;
    }
    *(v7 - 1) = v14;
    v15 = result[1];
    v16 = (__int64)*v6 << 10;
    v17 = v16 - *result;
    LODWORD(v16) = v16 + ((unsigned __int64)(0xFFFFFFFF9B81LL * v17) >> 16);
    *result = v16 + v17;
    v18 = v6[1];
    v6 += 4;
    v18 <<= 10;
    v19 = (unsigned __int64)(9872 * (v18 - v15)) >> 16;
    result[1] = v18 + v19;
    v20 = ((((int)v16 + (int)v15 + (int)v19) >> 10) + 1) >> 1;
    if (v20 <= -32768) {
      v20 = -32768;
    }
    if (v20 >= 0x7FFF) {
      LOWORD(v20) = 0x7FFF;
    }
    *v7 = v20;
    v7 += 2;
  } while (-(__int64)(v4 & 0x7FFFFFFE) != v8);
  v5 = -v8;
  if ((v4 & 1) != 0) {
    goto LABEL_15;
  }
  return result;
}

#pragma GCC visibility pop
