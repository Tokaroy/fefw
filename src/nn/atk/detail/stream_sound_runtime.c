#include "decomp/pseudo_helpers.h"

#undef HIDWORD
#undef SHIDWORD
#define HIDWORD(x) DWORDn(x, sizeof(x) / 4 - 1)
#define SHIDWORD(x) SDWORDn(x, sizeof(x) / 4 - 1)
#pragma GCC visibility push(hidden)

extern _UNKNOWN* GameData_2135278;
extern char* GameData_2135298;
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0ba50(__int64, int, unsigned __int64);
__int64 GameRoutine_278690(__int64);
__int64 GameRoutine_278a40(__int64, __int64, unsigned int);
__int64 GameRoutine_278ad0(__int64, unsigned int, __int64);
__int64 GameRoutine_278f90(__int64, __int64, __int64);
const char* GameRoutine_279260(__int64, const char*, const char*,
                               unsigned __int64);
__int64 GameRoutine_27ba20(__int64);
__int64 GameRoutine_295440(__int64, __int64);
__int64 GameRoutine_2959f0(__int64, __int64);
__int64 GameRoutine_295a80(__int64, __int64, __int64);

__int64 StreamSoundRuntime_PrepareImpl(__int64 a1, __int64 a2, __int64 a3,
                                       unsigned int a4, __int64 a5,
                                       unsigned int* a6, __int64 a7)
{
  __int64 v8;
  __int64* v9;
  __int64 v16;
  int v17;
  unsigned __int8* v18;
  unsigned int* v19;
  unsigned int* v20;
  __int64 v22;
  __int64 v23;
  int v24;
  int v25;
  _BYTE* v26;
  unsigned int* v27;
  __int64 v28;
  __int64 v29;
  int v30;
  __int64 v31;
  int v32;
  _QWORD* v33;
  int v34;
  __int64 v35;
  __int64 v36;
  __int64 i;
  __int64 v38;
  __int64 v39;
  _BYTE* v40;
  int v41;
  char* v42;
  __int64 v43;
  __int64 v44;
  char* v45;
  char* v46;
  char v47;
  int v48;
  char* v49;
  _BYTE* v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  _QWORD* v55;
  char v56[639];
  struct {
    __int64 v57;
    char* v58;
  } v57_;
  struct __attribute__((packed, aligned(16))) {
    __int64 v59;
    __int128 v60;
    _QWORD v61[4];
    __int64 v62;
    __int128 v63;
    __int128 v64;
    __int128 v65;
    __int64 v66;
    __int128 v67;
    __int64 v68;
    __int64 v69;
    __int64 v70;
    __int64 v71;
    char gap840_[520];
    __int64 v72;
    __int64 v73;
    __int64 v74;
    __int64 v75;
    __int64 v76;
    __int64 v77;
    int v78;
    char gap1412_[4];
    __int64 v79;
    __int128 v80;
    __int128 v81;
    _BYTE v82[32];
    __int64 v83;
    __int128 v84;
    __int128 v85;
    _BYTE v86[12];
    __int64 v87;
    int v88;
    __int64 v89;
  } v59_;

  v8 = *(_QWORD*)(a7 + 48);
  v9 = *(__int64**)(a7 + 56);
  v59_.v79 = 0x3F80000000000000LL;
  *(_QWORD*)&v59_.v80 = 127;
  *((_QWORD*)&v59_.v80 + 1) = 0x400000007FLL;
  *(_QWORD*)&v59_.v81 = 0x7F00000000FFFFLL;
  *(_QWORD*)v59_.v86 = 0x400000007F0000LL;
  *((_QWORD*)&v59_.v85 + 1) = 0xFFFF00000000LL;
  *(_QWORD*)&v59_.v85 = 0x7F00000000LL;
  *((_QWORD*)&v59_.v84 + 1) = 0xFFFF000000000000LL;
  *(_QWORD*)&v59_.v84 = 0x7F00000000FFFFLL;
  v59_.v83 = 0x400000007FLL;
  *(_QWORD*)&v59_.v82[24] = 4294901760LL;
  *(_QWORD*)&v59_.v82[16] = 0x400000007F0000LL;
  *(_QWORD*)&v59_.v82[8] = 0xFFFF00000000LL;
  *(_QWORD*)v59_.v82 = 0x7F00000000LL;
  *((_QWORD*)&v59_.v81 + 1) = 0xFFFF000000000000LL;
  *(_DWORD*)&v59_.v86[8] = -65536;
  *(_DWORD*)((char*)&v59_.v81 + 7) = 0x40000000;
  *(_DWORD*)&v59_.v82[5] = 0x40000000;
  *(_DWORD*)((char*)&v59_.v84 + 7) = 0x40000000;
  *(_DWORD*)((char*)&v59_.v85 + 5) = 0x40000000;
  v59_.v87 = 0;
  v59_.v88 = -1;
  v59_.v89 = 0;
  if (v8 != 0) {
    GameRoutine_1a0b950((__int64)&v59_.v79, v8, 0x90u);
  }
  else if ((GameRoutine_278a40(a2, (__int64)&v59_.v79, a4) & 1) == 0) {
    return 3;
  }
  v59_.v78 = 0;
  v59_.v77 = 0;
  if (v9 != nullptr) {
    v16 = *v9;
    v59_.v78 = *((_DWORD*)v9 + 2);
    v59_.v77 = v16;
  LABEL_6:
    v17 = v59_.v87;
    v18 = (unsigned __int8*)&v59_.v77;
    v19 = (unsigned int*)&v59_.v77 + 1;
    v20 = (unsigned int*)&v59_.v78;
    goto LABEL_11;
  }
  v17 = v59_.v87;
  if ((_DWORD)v59_.v87 == 3) {
    if ((GameRoutine_278ad0(a2, a4, (__int64)&v59_.v77) & 1) != 0) {
      goto LABEL_6;
    }
    return 3;
  }
  v18 = nullptr;
  v20 = (unsigned int*)((_UNKNOWN**)0x8LL);
  v19 = (_DWORD*)((_UNKNOWN*)0x4LL);
LABEL_11:
  v59_.v70 = 0;
  v59_.v71 = 0;
  v59_.v68 = 0;
  v59_.v69 = 0;
  v59_.v67 = (__typeof__(v59_.v67)){0};
  v59_.v66 = 0;
  v59_.v65 = (__typeof__(v59_.v65)){0};
  v59_.v64 = (__typeof__(v59_.v64)){0};
  v59_.v62 = 0;
  v59_.v63 = (__typeof__(v59_.v63)){0};
  memset(v59_.v61, 0, sizeof(v59_.v61));
  v59_.v60 = (__typeof__(v59_.v60)){0};
  v59_.v59 = 0;
  if (v17 != 1) {
    if (v17 != 3) {
      return 255;
    }
    BYTE6(v59_.v60) = 1;
  }
  if (HIDWORD(v59_.v87) > 2) {
    return 255;
  }
  LODWORD(v59_.v71) = HIDWORD(v59_.v87);
  BYTE9(v59_.v60) = BYTE4(v59_.v80);
  *(_DWORD*)((char*)&v59_.v60 + 10) = *(_DWORD*)((char*)&v59_.v80 + 5);
  HIWORD(v59_.v60) = *(_WORD*)((char*)&v59_.v80 + 9);
  LOBYTE(v59_.v61[0]) = BYTE11(v59_.v80);
  *(_DWORD*)((char*)v59_.v61 + 1) = HIDWORD(v59_.v80);
  *(_OWORD*)((char*)v59_.v61 + 5) = v59_.v81;
  LODWORD(v59_.v64) = *(_DWORD*)((char*)&v59_.v83 + 3);
  BYTE5(v59_.v61[2]) = v59_.v82[0];
  *(_DWORD*)((char*)&v59_.v61[2] + 6) = *(_DWORD*)&v59_.v82[1];
  WORD1(v59_.v61[3]) = *(_WORD*)&v59_.v82[5];
  BYTE4(v59_.v61[3]) = v59_.v82[7];
  *(_WORD*)((char*)&v59_.v61[3] + 5) = *(_WORD*)&v59_.v82[8];
  HIBYTE(v59_.v61[3]) = v59_.v82[10];
  v59_.v62 = *(_QWORD*)&v59_.v82[11];
  BYTE2(v59_.v63) = v59_.v82[21];
  LOWORD(v59_.v63) = *(_WORD*)&v59_.v82[19];
  *(_DWORD*)((char*)&v59_.v63 + 3) = *(_DWORD*)&v59_.v82[22];
  *(_WORD*)((char*)&v59_.v63 + 7) = *(_WORD*)&v59_.v82[26];
  *(_WORD*)((char*)&v59_.v63 + 9) = *(_WORD*)&v59_.v82[28];
  *(_WORD*)((char*)&v59_.v63 + 11) = *(_WORD*)&v59_.v82[30];
  BYTE13(v59_.v63) = v59_.v83;
  HIWORD(v59_.v63) = *(_WORD*)((char*)&v59_.v83 + 1);
  BYTE4(v59_.v64) = HIBYTE(v59_.v83);
  *(_DWORD*)((char*)&v59_.v64 + 5) = v59_.v84;
  *(_WORD*)((char*)&v59_.v64 + 9) = WORD2(v59_.v84);
  BYTE11(v59_.v64) = BYTE6(v59_.v84);
  HIDWORD(v59_.v64) = *(_DWORD*)((char*)&v59_.v84 + 7);
  LOWORD(v59_.v65) = *(_WORD*)((char*)&v59_.v84 + 11);
  BYTE2(v59_.v65) = BYTE13(v59_.v84);
  *(_WORD*)((char*)&v59_.v65 + 3) = HIWORD(v59_.v84);
  *(_DWORD*)((char*)&v59_.v65 + 5) = v59_.v85;
  BYTE9(v59_.v65) = BYTE4(v59_.v85);
  *(_DWORD*)((char*)&v59_.v65 + 10) = *(_DWORD*)((char*)&v59_.v85 + 5);
  HIWORD(v59_.v65) = *(_WORD*)((char*)&v59_.v85 + 9);
  LOBYTE(v59_.v66) = BYTE11(v59_.v85);
  *(_DWORD*)((char*)&v59_.v66 + 1) = HIDWORD(v59_.v85);
  *(_WORD*)((char*)&v59_.v66 + 5) = *(_WORD*)v59_.v86;
  HIBYTE(v59_.v66) = v59_.v86[2];
  LODWORD(v59_.v67) = *(_DWORD*)&v59_.v86[3];
  WORD2(v59_.v67) = *(_WORD*)&v59_.v86[7];
  BYTE6(v59_.v67) = v59_.v86[9];
  *(_WORD*)((char*)&v59_.v67 + 7) = *(_WORD*)&v59_.v86[10];
  v22 = *(_QWORD*)(a7 + 40);
  if (v22 == 0 || (v23 = *(_QWORD*)(v22 + 64)) == 0) {
    v23 = a1 + 136;
  }
  v59_.v59 = v23;
  *(_WORD*)((char*)&v59_.v60 + 7) = 0;
  LODWORD(v59_.v60) = WORD1(v59_.v79);
  WORD2(v59_.v60) = v59_.v79;
  v59_.v68 = 0;
  v59_.v69 = 0xFFFFFFFFLL;
  BYTE4(v59_.v71) = *(_BYTE*)(a7 + 104);
  if (v18 != nullptr &&
      (v24 = *v18, BYTE8(v59_.v60) = 1, BYTE7(v59_.v60) = v24, v24 == 1)) {
    v59_.v68 = *v19;
    v59_.v69 = *v20;
    v25 = 1;
    v26 = *(_BYTE**)(a7 + 72);
    if (v26 == nullptr) {
      goto LABEL_30;
    }
  }
  else {
    v25 = 0;
    v26 = *(_BYTE**)(a7 + 72);
    if (v26 == nullptr) {
      goto LABEL_30;
    }
  }
  if ((*v26 & 1) != 0) {
    v25 = (unsigned __int8)v26[4];
    BYTE8(v59_.v60) = 1;
    BYTE7(v59_.v60) = v25;
  }
  if (v18 != nullptr && BYTE6(v59_.v60) == 1 && (v25 & ~*v18 & 1) != 0) {
    return 22;
  }
LABEL_30:
  v27 = a6;
  v28 = a1;
  v29 = a3;
  BYTE4(v59_.v70) = v59_.v80;
  LODWORD(v59_.v70) = HIDWORD(v59_.v79);
  *(_WORD*)((char*)&v59_.v70 + 5) = *(_WORD*)((char*)&v59_.v80 + 1);
  HIBYTE(v59_.v70) = BYTE3(v59_.v80);
  GameRoutine_295440(a5, (__int64)&v59_.v59);
  v30 = *(_DWORD*)(a7 + 4);
  if (*(_DWORD*)a7 != 0) {
    v31 = a5;
    if (*(_DWORD*)a7 != 2) {
      v30 = 0;
    }
    v32 = 0;
  }
  else {
    v31 = a5;
    v32 = 1;
  }
  v55 = *(_QWORD**)(a7 + 40);
  GameRoutine_1a0ba50((__int64)&v59_.v59, 0, 0x2D8u);
  if (*(_QWORD*)(v28 + 176) != 0) {
    v59_.v75 = *(_QWORD*)(v28 + 176);
    v59_.v76 = GameRoutine_278690(a2);
  }
  v33 = v55;
  LODWORD(v59_.v59) = v32;
  *(_QWORD*)&v59_.v60 = v30;
  v34 = *(_DWORD*)(a7 + 12);
  DWORD2(v59_.v60) = *(_DWORD*)(a7 + 8);
  HIDWORD(v59_.v60) = v34;
  if (v55 != nullptr) {
    v35 = v55[5];
    v59_.v61[1] = v55[4];
    v59_.v61[2] = v35;
    LODWORD(v59_.v61[0]) = *(_DWORD*)(a7 + 16);
    v36 = *v55;
    if (*v55 != 0) {
      i = 0;
      v38 = v31;
      v39 = v28;
      while (1) {
        v40 = (_BYTE*)(v36 + i);
        if (*(_BYTE*)(v36 + i) == 0) {
          goto LABEL_74;
        }
        *((_BYTE*)&v59_.v61[3] + i) = *(_BYTE*)(v36 + i);
        if (v40[1] == 0) {
          goto LABEL_79;
        }
        *((_BYTE*)&v59_.v61[3] + i + 1) = v40[1];
        if (v40[2] == 0) {
          goto LABEL_80;
        }
        *((_BYTE*)&v59_.v61[3] + i + 2) = v40[2];
        if (v40[3] == 0) {
          goto LABEL_81;
        }
        *((_BYTE*)&v59_.v61[3] + i + 3) = v40[3];
        if (v40[4] == 0) {
          goto LABEL_82;
        }
        *((_BYTE*)&v59_.v61[3] + i + 4) = v40[4];
        if (v40[5] == 0) {
          goto LABEL_83;
        }
        *((_BYTE*)&v59_.v61[3] + i + 5) = v40[5];
        if (v40[6] == 0) {
          goto LABEL_84;
        }
        *((_BYTE*)&v59_.v61[3] + i + 6) = v40[6];
        if (v40[7] == 0) {
          goto LABEL_85;
        }
        *((_BYTE*)&v59_.v61[3] + i + 7) = v40[7];
        if (v40[8] == 0) {
          goto LABEL_86;
        }
        *((_BYTE*)&v59_.v62 + i) = v40[8];
        if (v40[9] == 0) {
          goto LABEL_87;
        }
        *((_BYTE*)&v59_.v62 + i + 1) = v40[9];
        v41 = (unsigned __int8)v40[10];
        if (v41 == 0) {
          goto LABEL_88;
        }
        v42 = (char*)&v59_.v59 + i;
        i += 11;
        v42[58] = v41;
        if ((_DWORD)i == 638) {
          goto LABEL_74;
        }
      }
    }
    v38 = v31;
    if (v55[1] == 0) {
      v39 = v28;
      if (v55[2] != 0) {
        v59_.v74 = v55[2];
      }
      goto LABEL_57;
    }
    v59_.v72 = v55[1];
    v59_.v73 = v55[3];
  }
  else {
    v38 = v31;
    v59_.v61[1] = 0;
    v59_.v61[2] = 0;
    LODWORD(v59_.v61[0]) = *(_DWORD*)(a7 + 16);
  }
  v39 = v28;
LABEL_57:
  v43 = *(_QWORD*)(v39 + 176);
  if (v43 != 0 && (*(_BYTE*)(v43 + 8) & 1) != 0) {
    goto LABEL_90;
  }
  v44 = *v27;
  v57_.v57 = -1;
  v57_.v58 = nullptr;
  if ((GameRoutine_278f90(a2, v44, (__int64)&v57_.v57) & 1) == 0) {
    return 20;
  }
  v45 = v57_.v58;
  if (v57_.v58 == nullptr) {
    return 21;
  }
  GameRoutine_1a0ba50((__int64)v56, 0, 0x27Fu);
  GameRoutine_279260(a2, v45, v56, 0x27Fu);
  v33 = v55;
  for (i = 0; (_DWORD)i != 638; i += 11) {
    v46 = &v56[i];
    if (v56[i] == 0) {
      break;
    }
    *((_BYTE*)&v59_.v61[3] + i) = v56[i];
    if (v46[1] == 0) {
    LABEL_79:
      v50 = (char*)&v59_.v61[3] + i + 1;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 1) = v46[1];
    if (v46[2] == 0) {
    LABEL_80:
      v50 = (char*)&v59_.v61[3] + i + 2;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 2) = v46[2];
    if (v46[3] == 0) {
    LABEL_81:
      v50 = (char*)&v59_.v61[3] + i + 3;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 3) = v46[3];
    if (v46[4] == 0) {
    LABEL_82:
      v50 = (char*)&v59_.v61[3] + i + 4;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 4) = v46[4];
    if (v46[5] == 0) {
    LABEL_83:
      v50 = (char*)&v59_.v61[3] + i + 5;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 5) = v46[5];
    if (v46[6] == 0) {
    LABEL_84:
      v50 = (char*)&v59_.v61[3] + i + 6;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 6) = v46[6];
    if (v46[7] == 0) {
    LABEL_85:
      v50 = (char*)&v59_.v61[3] + i + 7;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v61[3] + i + 7) = v46[7];
    if (v46[8] == 0) {
    LABEL_86:
      v50 = (char*)&v59_.v62 + i;
      goto LABEL_89;
    }
    *((_BYTE*)&v59_.v62 + i) = v46[8];
    v47 = v46[9];
    if (v47 == 0) {
    LABEL_87:
      v50 = (char*)&v59_.v62 + i + 1;
      goto LABEL_89;
    }
    v48 = (unsigned __int8)v46[10];
    *((_BYTE*)&v59_.v62 + i + 1) = v47;
    if (v48 == 0) {
    LABEL_88:
      v50 = (char*)&v59_.v62 + i + 2;
      goto LABEL_89;
    }
    v49 = (char*)&v59_.v59 + i;
    v49[58] = v48;
  }
LABEL_74:
  v50 = (char*)&v59_.v61[3] + i;
LABEL_89:
  *v50 = 0;
LABEL_90:
  if (v33 != nullptr) {
    v51 = v33[6];
    if (v51 != 0) {
    LABEL_98:
      if (v51 != 0 && (_QWORD)v59_.v60 == 0) {
        GameRoutine_295a80(v38, v51, (__int64)&v59_.v59);
      }
      goto LABEL_101;
    }
  }
  if (v59_.v88 != -1) {
    if (*(_QWORD*)(v39 + 176) == 0 || (v52 = GameRoutine_278690(a2)) == 0 ||
        (v53 = v52, *(_BYTE*)((v54 = *(_QWORD*)(v39 + 176)) + 8) != 1) ||
        (v51 = (*(__int64 (**)(__int64, __int64, void*, char*, _QWORD))(
             *(_QWORD*)v54 + 48LL))(v54, v53, GameData_2135278,
                                    GameData_2135298, 0)) == 0) {
      v51 = GameRoutine_27ba20(v29);
    }
    goto LABEL_98;
  }
LABEL_101:
  GameRoutine_2959f0(v38, (__int64)&v59_.v59);
  return 0;
}
