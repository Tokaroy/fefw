#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN* GameData_2135448;
float nn_ui2d_58b2b0(__int64, __int64, __int64, unsigned int, _DWORD*, _DWORD*);
float nn_ui2d_589760_alt1(__int64 a1, __int64 a2, float a3, float a4, float a5,
                          float a6, float a7, float a8, float a9, __int64 a10,
                          unsigned int a11, _DWORD* a12, _DWORD* a13);
__int64 nn_ui2d_58b5a0(__int64 result, float* a2, float a3, float a4, float a5,
                       double a6, float a7, float a8);
__int64 nn_ui2d_5ae910(__int64 result, unsigned __int16* a2, float a3);
_QWORD* nn_ui2d_58a150(_QWORD* result, __int64, float32x4_t*, float*, __int64,
                       unsigned int);
__int64 GameRoutine_1a0ba50(__int64, int, unsigned __int64);
__int64 Material_58a8a0(__int64 result, __int64, __int64, signed int);
__int64 nn_ui2d_589ac0(__int64 result, __int64 a2, float32x4_t* a3, float* a4);
float GameRoutine_58ac80(__int64, __int64, float, float, float, double, float,
                         float, float);
float nn_ui2d_589760(__int64 a1, __int64 a2, __int64 a3, unsigned int a4,
                     _DWORD* a5, _DWORD* a6, float a7, float a8, float a9,
                     double a10, float a11, float a12, float a13);

float nn_ui2d_589760(__int64 a1, __int64 a2, __int64 a3, unsigned int a4,
                     _DWORD* a5, _DWORD* a6, float a7, float a8, float a9,
                     double a10, float a11, float a12, float a13)
{
  int v13;
  float result;
  __int64 v15;
  float v16;
  float v17;
  float v18;
  float* v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  __int64 v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  float v32;
  float* v33;
  int v34;
  unsigned int v35;
  _BYTE* v36;
  int v37;
  int v38;
  int v39;
  unsigned int v40;
  unsigned __int64 v41;
  float* v42;
  float v43;
  __int64 v44;
  float v45;
  float* v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;

  v13 = *(_DWORD*)(a1 + 20);
  if ((v13 & 0x30000) != 0) {
    if ((v13 & 0x10000) != 0) {
      return GameRoutine_58ac80(a1, a2, a7, a8, a9, a10, a11, a12, a13);
    }
    else {
      return nn_ui2d_58b2b0(a1, a2, a3, a4, a5, a6);
    }
  }
  v15 = *(_QWORD*)(*(_QWORD*)(a2 + 200) + 56LL) + *(unsigned int*)(a1 + 52);
  if ((v13 & 3) == 0) {
    if ((*(_BYTE*)(a1 + 73) & 0x10) != 0) {
      v33 = *(float**)(a1 + 8);
      result = v33[4];
      v24 = v33[5];
      v25 = v33[6];
      v26 = v33[7];
    }
    else {
      {
        __typeof__(a7) z_ = (__typeof__(a7)){0};
        LOBYTE(z_) = *(_BYTE*)(a1 + 12);
        a7 = z_;
      }
      {
        __typeof__(a8) z_ = (__typeof__(a8)){0};
        LOBYTE(z_) = *(_BYTE*)(a1 + 13);
        a8 = z_;
      }
      {
        __typeof__(a9) z_ = (__typeof__(a9)){0};
        LOBYTE(z_) = *(_BYTE*)(a1 + 14);
        a9 = z_;
      }
      {
        __typeof__(a11) z_ = (__typeof__(a11)){0};
        LOBYTE(z_) = *(_BYTE*)(a1 + 15);
        a11 = z_;
      }
      result = (float)LODWORD(a7) * 0x1.0101020000000p-8f;
      v24 = (float)LODWORD(a8) * 0x1.0101020000000p-8f;
      v25 = (float)LODWORD(a9) * 0x1.0101020000000p-8f;
      v26 = (float)LODWORD(a11) * 0x1.0101020000000p-8f;
    }
    *(float*)v15 = result;
    *(float*)(v15 + 4) = v24;
    *(float*)(v15 + 8) = v25;
    *(float*)(v15 + 12) = v26;
    *(_QWORD*)(v15 + 16) = 0;
    *(_QWORD*)(v15 + 24) = 0;
    v31 = *(_DWORD*)(a1 + 20);
    if ((v31 & 0x1C0) == 0) {
      return result;
    }
    goto LABEL_20;
  }
  if ((*(_BYTE*)(a1 + 73) & 0x10) != 0) {
    v27 = *(_QWORD*)(a1 + 8);
    v16 = *(float*)(v27 + 16);
    v17 = *(float*)(v27 + 20);
    {
      __typeof__(a10) z_ = (__typeof__(a10)){0};
      LODWORD(z_) = *(_DWORD*)(v27 + 24);
      a10 = z_;
    }
    v18 = *(float*)(v27 + 28);
    if ((*(_BYTE*)(a1 + 73) & 8) != 0) {
      goto LABEL_7;
    }
  }
  else {
    {
      __typeof__(a7) z_ = (__typeof__(a7)){0};
      LOBYTE(z_) = *(_BYTE*)(a1 + 12);
      a7 = z_;
    }
    {
      __typeof__(a8) z_ = (__typeof__(a8)){0};
      LOBYTE(z_) = *(_BYTE*)(a1 + 13);
      a8 = z_;
    }
    {
      __typeof__(a10) z_ = (__typeof__(a10)){0};
      LOBYTE(z_) = *(_BYTE*)(a1 + 14);
      a10 = z_;
    }
    {
      __typeof__(a11) z_ = (__typeof__(a11)){0};
      LOBYTE(z_) = *(_BYTE*)(a1 + 15);
      a11 = z_;
    }
    a11 = (float)LODWORD(a11);
    v16 = (float)LODWORD(a7) * 0x1.0101020000000p-8f;
    v17 = (float)LODWORD(a8) * 0x1.0101020000000p-8f;
    *(float*)&a10 = (float)LODWORD(a10) * 0x1.0101020000000p-8f;
    v18 = a11 * 0x1.0101020000000p-8f;
    if ((*(_BYTE*)(a1 + 73) & 8) != 0) {
    LABEL_7:
      v19 = *(float**)(a1 + 8);
      v20 = *v19;
      v21 = v19[1];
      v23 = v19[2];
      v22 = v19[3];
      goto LABEL_13;
    }
  }
  {
    __typeof__(a11) z_ = (__typeof__(a11)){0};
    LOBYTE(z_) = *(_BYTE*)(a1 + 8);
    a11 = z_;
  }
  *(float*)&v28 = (float)LODWORD(a11);
  v20 = *(float*)&v28 * 0x1.0101020000000p-8f;
  {
    __typeof__(v28) z_ = (__typeof__(v28)){0};
    LOBYTE(z_) = *(_BYTE*)(a1 + 9);
    v28 = z_;
  }
  *(float*)&v29 = (float)v28;
  v21 = *(float*)&v29 * 0x1.0101020000000p-8f;
  {
    __typeof__(v29) z_ = (__typeof__(v29)){0};
    LOBYTE(z_) = *(_BYTE*)(a1 + 10);
    v29 = z_;
  }
  *(float*)&v30 = (float)v29;
  v23 = *(float*)&v30 * 0x1.0101020000000p-8f;
  {
    __typeof__(v30) z_ = (__typeof__(v30)){0};
    LOBYTE(z_) = *(_BYTE*)(a1 + 11);
    v30 = z_;
  }
  v22 = (float)v30 * 0x1.0101020000000p-8f;
LABEL_13:
  *(float*)(v15 + 16) = v20;
  *(float*)(v15 + 20) = v21;
  *(float*)(v15 + 24) = v23;
  *(float*)v15 = v16 - v20;
  *(float*)(v15 + 4) = v17 - v21;
  *(float*)(v15 + 8) = *(float*)&a10 - v23;
  result = v18 - v22;
  if ((*(_BYTE*)(a1 + 73) & 4) != 0) {
    v32 = 0x1.0000000000000p+0f / (float)(result + 0x1.a36e2e0000000p-14f);
    *(float*)(v15 + 12) = v32;
    result = -(float)(v22 * v32);
    *(float*)(v15 + 28) = result;
    v31 = *(_DWORD*)(a1 + 20);
    if ((v31 & 0x1C0) == 0) {
      return result;
    }
  }
  else {
    *(float*)(v15 + 12) = result;
    *(float*)(v15 + 28) = v22;
    v31 = *(_DWORD*)(a1 + 20);
    if ((v31 & 0x1C0) == 0) {
      return result;
    }
  }
LABEL_20:
  if ((v31 & 3) < 2) {
    *(_DWORD*)(v15 + 128) = v31 & 3;
  }
  else {
    v34 = (v31 >> 6) & 7;
    if (v34 != 0) {
      v35 = *(_DWORD*)(a1 + 16);
      v36 = (_BYTE*)(*(_QWORD*)(a1 + 24) +
                     ((16 * (v35 & 3) + (v35 & 0x30)) | (v35 >> 6) & 8) +
                     ((v35 >> 8) & 0xC) + 20 * ((v35 >> 2) & 3) +
                     (((int)(v35 << 19) >> 31) & 0xC));
      if (v36[1] == 1) {
        v37 = 128;
      }
      else {
        v37 = 0;
      }
      if (v34 != 1) {
        v38 = v36[5] == 1 ? 0x8000 : 0;
        v37 |= v38;
        if (v34 != 2) {
          v39 = v36[9] == 1 ? 0x800000 : 0;
          v37 |= v39;
          if (v34 != 3) {
            if (v36[13] == 1) {
              v40 = 0x80000000;
            }
            else {
              v40 = 0;
            }
            v37 |= v40;
          }
        }
      }
    }
    else {
      v37 = 0;
    }
    *(_DWORD*)(v15 + 128) = v37;
    v41 = *(unsigned int*)(a1 + 16);
    if ((v41 & 0x1000) != 0) {
      v42 = (float*)(*(_QWORD*)(a1 + 24) +
                     ((16 * (v41 & 3) + (v41 & 0x30)) |
                      ((unsigned int)v41 >> 6) & 8) +
                     (((unsigned int)v41 >> 8) & 0xC) + 20 * ((v41 >> 2) & 3));
      v43 = v42[1];
      v44 = (__int64)(float)(*v42 * 0x1.6c16c20000000p+23f);
      v45 = vcvts_n_f32_u32(v44 & 0xFFFFFF, 0x18u);
      v46 = (float*)((char*)GameData_2135448 + 16 * BYTE3(v44));
      v47 = v46[1] + (float)(v46[3] * v45);
      v48 = v42[2];
      v49 = *v46 + (float)(v46[2] * v45);
      *(_DWORD*)(v15 + 40) = 0;
      *(_DWORD*)(v15 + 56) = 0;
      v50 = (float)(PSEUDO_UNFUSED(v43 * v49)) +
            (float)(PSEUDO_UNFUSED(v43 * v49));
      v51 = (float)-(float)(PSEUDO_UNFUSED(v47 * v48)) -
            (float)(PSEUDO_UNFUSED(v47 * v48));
      v52 = (float)(PSEUDO_UNFUSED(v48 * v49)) +
            (float)(PSEUDO_UNFUSED(v48 * v49));
      v53 = (float)(PSEUDO_UNFUSED(v43 * v47)) +
            (float)(PSEUDO_UNFUSED(v43 * v47));
      *(float*)(v15 + 52) = v52;
      *(float*)(v15 + 32) = v50;
      *(float*)(v15 + 36) = v51;
      result = (float)(PSEUDO_UNFUSED(v52 * -0x1.0000000000000p-1f)) +
               (float)(v53 * -0x1.0000000000000p-1f);
      *(float*)(v15 + 44) =
          (float)(PSEUDO_UNFUSED(v51 * -0x1.0000000000000p-1f)) +
          (float)(v50 * -0x1.0000000000000p-1f);
      *(float*)(v15 + 48) = v53;
      *(float*)(v15 + 60) = result;
    }
  }
  return result;
}

__int64 nn_ui2d_589ac0(__int64 result, __int64 a2, float32x4_t* a3, float* a4)
{

#pragma clang fp contract(off)
  unsigned int v6;
  __int64 v7;
  __int64 v11;
  unsigned int v12;
  int v13;
  int v14;
  unsigned int v15;
  __int64 v16;
  int v17;
  int v18;
  _BYTE* v19;
  _QWORD* v20;
  unsigned int v21;
  __int64 v22;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  unsigned int v28;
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
  unsigned int v40;
  __int64 v41;
  int v42;
  int v43;
  int v44;
  int v45;
  __int64 v46;
  int v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  __int64 v58;
  unsigned int v59;
  __int64 v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  unsigned int v76;
  __int64 v77;
  struct {
    __int64 v78;
    _BOOL4 v79;
  } v78_;

  if ((*(_BYTE*)(result + 16) & 3) != 0) {
    v6 = *(_DWORD*)(result + 20);
    v7 = *(unsigned int*)(result + 52);
    v11 = result;
    v78_.v79 = false;
    v12 = (v6 >> 4) & 3;
    v78_.v78 = 0;
    if (v12 >= (v6 & 3)) {
      v13 = v6 & 3;
    }
    else {
      v13 = (v6 >> 4) & 3;
    }
    *(_DWORD*)(*(_QWORD*)(*(_QWORD*)(a2 + 200) + 56LL) + v7 + 132) = 0;
    v14 = *(_DWORD*)(result + 20) & 3;
    if (v14 != 0) {
      v15 = *(_DWORD*)(result + 16);
      v16 = *(_QWORD*)(result + 24);
      v17 = 16 * (v15 & 3);
      v18 = (v15 >> 2) & 3;
      v19 = (_BYTE*)(v16 + (unsigned int)(v17 + 20 * v18));
      if (v19[1] == 7 ||
          v14 != 1 && (v19[17] == 7 || v14 != 2 && v19[33] == 7)) {
        result = (v15 >> 12) & 8;
        v20 =
            (_QWORD*)(*(_QWORD*)(*(_QWORD*)(a2 + 200) + 56LL) +
                      *(_QWORD*)(v16 + ((v17 + (v15 & 0x30)) | (v15 >> 6) & 8) +
                                 ((v15 >> 8) & 0xC) + ((v15 >> 4) & 0x1C) +
                                 (int)result + ((v15 >> 13) & 0x60) +
                                 (((int)(v15 << 19) >> 31) & 0xC) +
                                 (((int)(v15 << 15) >> 31) & 0x1C) +
                                 ((v15 >> 12) & 0x10) * ((v15 >> 6) & 7) +
                                 (((int)(v15 << 14) >> 31) & 0x74) +
                                 (unsigned __int64)(20 * (((v15 >> 13) & 3) +
                                                          v18))));
        v20[22] = 0;
        v20[23] = 0;
        v20[20] = 0;
        v20[21] = 0;
        v20[18] = 0;
        v20[19] = 0;
        v20[16] = 0;
        v20[17] = 0;
        v20[14] = 0;
        v20[15] = 0;
        v20[12] = 0;
        v20[13] = 0;
        v20[10] = 0;
        v20[11] = 0;
        v20[8] = 0;
        v20[9] = 0;
        v20[6] = 0;
        v20[7] = 0;
        v20[4] = 0;
        v20[5] = 0;
        v20[2] = 0;
        v20[3] = 0;
        *v20 = 0;
        v20[1] = 0;
      }
    }
    if (v13 == 0) {
      goto LABEL_40;
    }
    v21 = *(_DWORD*)(v11 + 16);
    v22 = *(_QWORD*)(v11 + 24);
    v23 = (v21 >> 2) & 3;
    v24 = 16 * (v21 & 3);
    v25 = (4 * v23) & 0xF | (16 * v23);
    v26 = *(unsigned __int8*)(v22 + (unsigned int)(v25 + v24) + 1);
    LODWORD(v78_.v78) = (unsigned int)(v26 - 3) < 4;
    if ((unsigned int)(v26 - 3) >= 4) {
      if (v26 == 7) {
        v29 = (v21 >> 13) & 3;
        v30 = (v21 >> 6) & 7;
        v31 = (v21 >> 12) & 8;
        v32 = (v21 >> 13) & 0x60;
        v33 = (v24 + (v21 & 0x30)) | (v21 >> 6) & 8;
        v34 = ((v21 >> 8) & 0xC) + ((v21 >> 4) & 0x1C);
        v35 = ((int)(v21 << 19) >> 31) & 0xC;
        v36 = ((int)(v21 << 15) >> 31) & 0x1C;
        v37 = (v21 >> 12) & 0x10;
        v38 = ((int)(v21 << 14) >> 31) & 0x74;
        if ((v21 & 0x300000) != 0) {
          v39 = 16;
        }
        else {
          v39 = 0;
        }
        result = Material_58a8a0(
            v11, a2,
            v22 + (unsigned int)(v33 + v34 + v31 + v32 + v35 + v36 + v37 * v30 +
                                 v38 + v39 + 20 * (v29 + v23)),
            0);
        v27 = 1;
        v28 = 0;
        if (v13 == 1) {
          goto LABEL_40;
        }
      }
      else {
        v27 = 0;
        v28 = 0;
        if (v13 == 1) {
          goto LABEL_40;
        }
      }
    }
    else {
      result = (__int64)nn_ui2d_58a150(
          (_QWORD*)v11, a2, a3, a4,
          v22 + ((v24 + (v21 & 0x30)) | (v21 >> 6) & 8) + ((v21 >> 8) & 0xC) +
              ((v21 >> 4) & 0x1C) + v25 + (((int)(v21 << 19) >> 31) & 0xC),
          0);
      v27 = 0;
      v28 = 1;
      if (v13 == 1) {
        goto LABEL_40;
      }
    }
    v40 = *(_DWORD*)(v11 + 16);
    v41 = *(_QWORD*)(v11 + 24);
    v42 = (v40 >> 2) & 3;
    v43 = 16 * (v40 & 3);
    v44 = (4 * v42) & 0xF | (16 * v42);
    v45 = *(unsigned __int8*)(v41 + (unsigned int)(v44 + v43) + 17);
    DWORDn(v78_.v78, sizeof(v78_.v78) / 4 - 1) = (unsigned int)(v45 - 3) < 4;
    if ((unsigned int)(v45 - 3) >= 4) {
      if (v45 == 7) {
        v47 = (v40 >> 13) & 3;
        v48 = (v40 >> 6) & 7;
        v49 = (v40 >> 12) & 8;
        v50 = (v40 >> 13) & 0x60;
        v51 = (v43 + (v40 & 0x30)) | (v40 >> 6) & 8;
        v52 = ((v40 >> 8) & 0xC) + ((v40 >> 4) & 0x1C);
        v53 = ((int)(v40 << 19) >> 31) & 0xC;
        v54 = ((int)(v40 << 15) >> 31) & 0x1C;
        v55 = (v40 >> 12) & 0x10;
        v56 = ((int)(v40 << 14) >> 31) & 0x74;
        if ((v40 & 0x300000) != 0) {
          v57 = 16;
        }
        else {
          v57 = 0;
        }
        v58 = v41 +
              (unsigned int)(v51 + v52 + v49 + v50 + v53 + v54 + v55 * v48 +
                             v56 + v57 + 20 * (v47 + v42)) +
              88LL * v27++;
        result = Material_58a8a0(v11, a2, v58, 1);
      }
    }
    else {
      v46 = v41 + ((v43 + (v40 & 0x30)) | (v40 >> 6) & 8) + ((v40 >> 8) & 0xC) +
            ((v40 >> 4) & 0x1C) + v44 + (((int)(v40 << 19) >> 31) & 0xC) +
            20LL * v28++;
      result = (__int64)nn_ui2d_58a150((_QWORD*)v11, a2, a3, a4, v46, 1u);
    }
    if (v13 != 2) {
      v59 = *(_DWORD*)(v11 + 16);
      v60 = *(_QWORD*)(v11 + 24);
      v61 = (v59 >> 2) & 3;
      v62 = 16 * (v59 & 3);
      v63 = (4 * v61) & 0xF | (16 * v61);
      v64 = *(unsigned __int8*)(v60 + (unsigned int)(v63 + v62) + 33);
      v78_.v79 = (unsigned int)(v64 - 3) < 4;
      if ((unsigned int)(v64 - 3) >= 4) {
        if (v64 == 7) {
          v65 = (v59 >> 13) & 3;
          v66 = (v59 >> 6) & 7;
          v67 = (v59 >> 12) & 8;
          v68 = (v59 >> 13) & 0x60;
          v69 = (v62 + (v59 & 0x30)) | (v59 >> 6) & 8;
          v70 = ((v59 >> 8) & 0xC) + ((v59 >> 4) & 0x1C);
          v71 = ((int)(v59 << 19) >> 31) & 0xC;
          v72 = ((int)(v59 << 15) >> 31) & 0x1C;
          v73 = (v59 >> 12) & 0x10;
          v74 = ((int)(v59 << 14) >> 31) & 0x74;
          if ((v59 & 0x300000) != 0) {
            v75 = 16;
          }
          else {
            v75 = 0;
          }
          result = Material_58a8a0(
              v11, a2,
              v60 +
                  (unsigned int)(v69 + v70 + v67 + v68 + v71 + v72 + v73 * v66 +
                                 v74 + v75 + 20 * (v65 + v61)) +
                  88LL * v27,
              2);
        }
      }
      else {
        result = (__int64)nn_ui2d_58a150(
            (_QWORD*)v11, a2, a3, a4,
            v60 + ((v62 + (v59 & 0x30)) | (v59 >> 6) & 8) + ((v59 >> 8) & 0xC) +
                ((v59 >> 4) & 0x1C) + v63 + (((int)(v59 << 19) >> 31) & 0xC) +
                20LL * v28,
            2u);
      }
      goto LABEL_43;
    }
  LABEL_40:
    v76 = v6 & 3;
    if (v76 >= v12) {
      v76 = (v6 >> 4) & 3;
    }
    result = GameRoutine_1a0ba50((__int64)&v78_.v78 + 4 * v76, 0,
                                 (unsigned int)(4 * (2 - v13) + 4));
  LABEL_43:
    v77 = *(_QWORD*)(*(_QWORD*)(a2 + 200) + 56LL) + *(unsigned int*)(v11 + 48);
    *(_QWORD*)(v77 + 544) = v78_.v78;
    *(_DWORD*)(v77 + 552) = v78_.v79;
  }
  return result;
}

__int64 nn_ui2d_58b5a0(__int64 result, float* a2, float a3, float a4, float a5,
                       double a6, float a7, float a8)
{

#pragma clang fp contract(off)
  unsigned int v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float* v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float* v18;
  unsigned int v19;
  float* v20;
  __int64 v21;
  unsigned int v22;
  unsigned int v23;

  if ((*(_BYTE*)(result + 73) & 8) != 0) {
    v18 = *(float**)(result + 8);
    v9 = *v18;
    v10 = v18[1];
    v11 = v18[2];
    v12 = v18[3];
    if ((*(_BYTE*)(result + 73) & 0x10) != 0) {
      goto LABEL_3;
    }
  LABEL_5:
    {
      __typeof__(a8) z_ = (__typeof__(a8)){0};
      LOBYTE(z_) = *(_BYTE*)(result + 13);
      a8 = z_;
    }
    {
      __typeof__(a7) z_ = (__typeof__(a7)){0};
      LOBYTE(z_) = *(_BYTE*)(result + 12);
      a7 = z_;
    }
    {
      __typeof__(v8) z_ = (__typeof__(v8)){0};
      LOBYTE(z_) = *(_BYTE*)(result + 15);
      v8 = z_;
    }
    *(float*)&v19 = (float)LODWORD(a8);
    v15 = *(float*)&v19 * 0x1.0101020000000p-8f;
    {
      __typeof__(v19) z_ = (__typeof__(v19)){0};
      LOBYTE(z_) = *(_BYTE*)(result + 14);
      v19 = z_;
    }
    v14 = (float)LODWORD(a7) * 0x1.0101020000000p-8f;
    v16 = (float)v19 * 0x1.0101020000000p-8f;
    v17 = (float)v8 * 0x1.0101020000000p-8f;
    goto LABEL_6;
  }
  {
    __typeof__(a3) z_ = (__typeof__(a3)){0};
    LOBYTE(z_) = *(_BYTE*)(result + 8);
    a3 = z_;
  }
  {
    __typeof__(a4) z_ = (__typeof__(a4)){0};
    LOBYTE(z_) = *(_BYTE*)(result + 9);
    a4 = z_;
  }
  {
    __typeof__(a5) z_ = (__typeof__(a5)){0};
    LOBYTE(z_) = *(_BYTE*)(result + 10);
    a5 = z_;
  }
  {
    __typeof__(a7) z_ = (__typeof__(a7)){0};
    LOBYTE(z_) = *(_BYTE*)(result + 11);
    a7 = z_;
  }
  a7 = (float)LODWORD(a7);
  v9 = (float)LODWORD(a3) * 0x1.0101020000000p-8f;
  v10 = (float)LODWORD(a4) * 0x1.0101020000000p-8f;
  v11 = (float)LODWORD(a5) * 0x1.0101020000000p-8f;
  v12 = a7 * 0x1.0101020000000p-8f;
  if ((*(_BYTE*)(result + 73) & 0x10) == 0) {
    goto LABEL_5;
  }
LABEL_3:
  v13 = *(float**)(result + 8);
  v14 = v13[4];
  v15 = v13[5];
  v16 = v13[6];
  v17 = v13[7];
LABEL_6:
  a2[4] = v9;
  a2[5] = v10;
  v20 = a2 + 15;
  v21 = 96;
  a2[6] = v11;
  a2[7] = v12;
  a2[8] = v14;
  a2[9] = v15;
  a2[10] = v16;
  a2[11] = v17;
  do {
    v22 = *(_DWORD*)(result + 16);
    v23 = *(_DWORD*)(*(_QWORD*)(result + 24) +
                     20 * (((v22 >> 13) & 3) + ((v22 >> 2) & 3)) +
                     ((16 * (v22 & 3) + (v22 & 0x30)) | (v22 >> 6) & 8) +
                     ((v22 >> 8) & 0xC) + ((v22 >> 4) & 0x1C) +
                     ((v22 >> 12) & 8) + (((int)(v22 << 19) >> 31) & 0xC) +
                     (((int)(v22 << 15) >> 31) & 0x1C) +
                     ((v22 >> 12) & 0x10) * ((v22 >> 6) & 7) + v21);
    v21 += 4;
    *(v20 - 3) = (float)(unsigned __int8)v23 / 0x1.fe00000000000p+7f;
    *(v20 - 2) = (float)BYTE1(v23) / 0x1.fe00000000000p+7f;
    *(v20 - 1) = (float)BYTE2(v23) / 0x1.fe00000000000p+7f;
    *v20 = (float)HIBYTE(v23) / 0x1.fe00000000000p+7f;
    v20 += 4;
  } while (v21 != 116);
  return result;
}

__int64 nn_ui2d_5ae910(__int64 result, unsigned __int16* a2, float a3)
{

#pragma clang fp contract(off)
  int v3;
  int v4;
  bool v5;
  int v6;
  bool v7;
  int v8;
  bool v9;
  int v10;
  int v11;

  v3 = a2[42];
  *(_WORD*)(result + 210) = v3;
  v4 = a2[43];
  *(_WORD*)(result + 212) = v4;
  v5 = v3 == 0 && v4 == 0;
  v6 = a2[44];
  *(_WORD*)(result + 214) = v6;
  v7 = v5 && v6 == 0;
  v8 = a2[45];
  v9 = v7 && v8 == 0;
  *(_WORD*)(result + 216) = v8;
  if (!v9) {
    *(_BYTE*)(result + 266) |= 8u;
  }
  v10 = *(unsigned __int8*)(result + 264);
  if (v10 == 2) {
    a3 = *(float*)(result + 80);
    v11 = (int)a3 - a2[47];
    goto LABEL_16;
  }
  if (v10 == 1) {
    LOWORD(v11) = a2[46];
  LABEL_16:
    *(_WORD*)(result + 218) = v11;
    *(_WORD*)(result + 220) = a2[47];
    *(_WORD*)(result + 222) = a2[48];
    *(_WORD*)(result + 224) = a2[49];
    {
      __typeof__(a3) z_ = (__typeof__(a3)){0};
      LOWORD(z_) = a2[48];
      a3 = z_;
    }
    *(_BYTE*)(result + 88) |= 0x10u;
    *(float*)(result + 84) = (float)LODWORD(a3);
    return result;
  }
  *(_WORD*)(result + 218) = a2[46];
  *(_WORD*)(result + 220) = a2[47];
  *(_WORD*)(result + 222) = a2[48];
  *(_WORD*)(result + 224) = a2[49];
  return result;
}

#pragma GCC visibility pop
