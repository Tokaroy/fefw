#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* fw_compression_AdvanceOptimalLongDistanceMatch(__int64* result, int,
                                                        unsigned int);
__int64 EncodeHuffman1X(unsigned __int64*, unsigned __int64, __int64, __int64,
                        __int64*);
__int64 GameRoutine_1a0b940(__int64, __int64, unsigned __int64);
__int64 GameRoutine_1a0ba50(__int64, int, unsigned __int64);
__int64 compression_InitializeFastHuffman(_QWORD*, __int64, __int64,
                                          unsigned __int16*, unsigned __int64,
                                          int*);
__int64 compression_InitializeReverseBits(_QWORD*, unsigned __int8*, __int64);
__int64 fw_compression_MergeOptimalLongDistanceMatch(__int64 result, __int64,
                                                     _DWORD*, unsigned int,
                                                     unsigned int);
__int64 fw_compression_RescaleOptimalFrequencies(__int64 result,
                                                 unsigned __int8*,
                                                 unsigned __int64, int);
extern _UNKNOWN GameData_1b02d80;
extern __int64 (*fw_compression_CollectOptimalMatches3_ptr[12])();
extern unsigned __int8 GameData_1b028e8[36];
extern unsigned __int8 GameData_1b0290c[64];
extern unsigned __int8 GameData_1b0294c[53];
extern unsigned __int8 GameData_1b02981[131];
__int64 compression_66420(__int64 a1, unsigned int* a2, unsigned int* a3,
                          __int64 a4, int a5, __int64 a6);
unsigned __int64 compression_69e90(__int64 a1, unsigned __int64 a2, __int64 a3,
                                   unsigned __int64 a4, __int64* a5);
signed __int64 compression_b91c0(__int64 a1, __int64 a2, __int64 a3,
                                 unsigned __int8* a4, unsigned __int64 a5,
                                 unsigned int a6);
__int64 compression_cb2a0(unsigned __int8* a1, __int64 a2, unsigned __int8* a3,
                          __int64 a4, __int64 a5);
unsigned __int64 compression_cb660(__int64 a1, __int64 a2, unsigned __int16* a3,
                                   unsigned __int64 a4, int* a5, char a6);
unsigned __int64 compression_cd800(__int64 a1, __int64 a2, unsigned __int16* a3,
                                   unsigned __int64 a4, __int64 a5, char a6);

__int64 compression_66420(__int64 a1, unsigned int* a2, unsigned int* a3,
                          __int64 a4, int a5, __int64 a6)
{
  __int64 v6;
  unsigned __int64 v8;
  unsigned int* v10;
  unsigned int* v14;
  unsigned int* v15;
  unsigned int v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  unsigned int v23;
  unsigned __int8* v24;
  char* v25;
  __int64 v26;
  unsigned int v27;
  unsigned __int8* v28;
  __int64 v29;
  __int64 v30;
  unsigned int* v31;
  unsigned int v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  unsigned int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int v40;

  v6 = a4;
  v8 = 4LL * (*a2 + 1);
  if (a4 != 0) {
    v10 = (unsigned int*)((char*)a3 + a4);
    GameRoutine_1a0ba50(a6, 0, 0x1000u);
    v14 = a3;
    v15 = a3;
    if (v6 >= 20) {
      v16 = *a3;
      v17 = a6 + 1024;
      v18 = a6 + 2048;
      v19 = a6 + 3072;
      v14 = a3;
      v15 = a3;
      do {
        v20 = v15[1];
        v14 += 4;
        ++*(_DWORD*)(a6 + 4LL * (unsigned __int8)v16);
        ++*(_DWORD*)(v17 + 4LL * BYTE1(v16));
        ++*(_DWORD*)(v18 + 4LL * BYTE2(v16));
        ++*(_DWORD*)(v19 + 4LL * HIBYTE(v16));
        v21 = v15[2];
        ++*(_DWORD*)(a6 + 4LL * (unsigned __int8)v20);
        ++*(_DWORD*)(v17 + 4LL * BYTE1(v20));
        ++*(_DWORD*)(v18 + 4LL * BYTE2(v20));
        ++*(_DWORD*)(v19 + ((v20 >> 22) & 0x3FC));
        v22 = v15[3];
        ++*(_DWORD*)(a6 + 4LL * (unsigned __int8)v21);
        ++*(_DWORD*)(v17 + 4LL * BYTE1(v21));
        ++*(_DWORD*)(v18 + 4LL * BYTE2(v21));
        ++*(_DWORD*)(v19 + ((v21 >> 22) & 0x3FC));
        v23 = v15[4];
        v15 += 4;
        v16 = v23;
        ++*(_DWORD*)(a6 + 4LL * (unsigned __int8)v22);
        ++*(_DWORD*)(v17 + 4LL * BYTE1(v22));
        ++*(_DWORD*)(v18 + 4LL * BYTE2(v22));
        ++*(_DWORD*)(v19 + ((v22 >> 22) & 0x3FC));
      } while (v15 + 1 < (unsigned int*)((char*)v10 - 15));
    }
    if (v15 < v10) {
      v24 = (unsigned __int8*)v15;
      v25 = (char*)((char*)a3 + v6 - (char*)v14);
      v26 = (unsigned __int8)v25 & 7;
      if (((unsigned __int8)v25 & 7) != 0) {
        v24 = (unsigned __int8*)v15;
        do {
          v27 = *v24++;
          --v26;
          ++*(_DWORD*)(a6 + 4LL * v27);
        } while (v26 != 0);
      }
      if ((unsigned __int64)((char*)v14 - ((char*)a3 + v6)) <=
          0xFFFFFFFFFFFFFFF8LL) {
        v28 = (unsigned __int8*)&v25[(_QWORD)v15];
        do {
          ++*(_DWORD*)(a6 + 4LL * *v24);
          ++*(_DWORD*)(a6 + 4LL * v24[1]);
          ++*(_DWORD*)(a6 + 4LL * v24[2]);
          ++*(_DWORD*)(a6 + 4LL * v24[3]);
          ++*(_DWORD*)(a6 + 4LL * v24[4]);
          ++*(_DWORD*)(a6 + 4LL * v24[5]);
          ++*(_DWORD*)(a6 + 4LL * v24[6]);
          v29 = v24[7];
          v24 += 8;
          ++*(_DWORD*)(a6 + 4 * v29);
        } while (v24 != v28);
      }
    }
    v30 = 0;
    LODWORD(v6) = 0;
    do {
      v31 = (unsigned int*)(a6 + v30);
      v30 += 16;
      v32 = v31[512] + v31[256] + v31[768] + *v31;
      if (v32 <= (unsigned int)v6) {
        v33 = v6;
      }
      else {
        v33 = v31[512] + v31[256] + v31[768] + *v31;
      }
      v34 = v31[513] + v31[257] + v31[769] + v31[1];
      v35 = v31[2];
      v36 = v31[3];
      *v31 = v32;
      v31[1] = v34;
      if (v34 <= v33) {
        v37 = v33;
      }
      else {
        v37 = v34;
      }
      v38 = v31[514] + v31[258] + v31[770] + v35;
      if (v38 > v37) {
        v37 = v31[514] + v31[258] + v31[770] + v35;
      }
      v39 = v31[515] + v31[259] + v31[771] + v36;
      v31[2] = v38;
      v31[3] = v39;
      if (v39 <= v37) {
        v6 = v37;
      }
      else {
        v6 = v39;
      }
    } while (v30 != 1024);
    v40 = 256;
    do {
      --v40;
    } while (*(_DWORD*)(a6 + 4LL * v40) == 0);
    if (a5 != 0 && v40 > *a2) {
      return -48;
    }
    else {
      *a2 = v40;
      GameRoutine_1a0b940(a1, a6, v8);
    }
  }
  else {
    GameRoutine_1a0ba50(a1, 0, v8);
    *a2 = 0;
  }
  return v6;
}

unsigned __int64 compression_69e90(__int64 a1, unsigned __int64 a2, __int64 a3,
                                   unsigned __int64 a4, __int64* a5)
{
  unsigned __int64 result;
  unsigned __int64 v7;
  unsigned __int64 v11;
  unsigned __int64* v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  unsigned __int64* v16;
  __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;

  result = 0;
  if (a2 >= 0x11 && a4 >= 0xC) {
    v7 = a2 - 6;
    v11 = (a4 + 3) >> 2;
    result = EncodeHuffman1X((unsigned __int64*)(a1 + 6), a2 - 6, a3, v11, a5);
    if (result <= 0xFFFFFFFFFFFFFF88LL) {
      if (result - 0x10000 <= 0xFFFFFFFFFFFF0000LL) {
        return 0;
      }
      v12 = (unsigned __int64*)(a1 + 6 + result);
      v13 = a3 + v11;
      *(_WORD*)a1 = result;
      v14 = result;
      result = EncodeHuffman1X(v12, v7 - result, a3 + v11, v11, a5);
      if (result <= 0xFFFFFFFFFFFFFF88LL) {
        if (result - 0x10000 <= 0xFFFFFFFFFFFF0000LL) {
          return 0;
        }
        v15 = v14 + result;
        v16 = (unsigned __int64*)((char*)v12 + result);
        v17 = v13 + v11;
        *(_WORD*)(a1 + 2) = result;
        v18 = result;
        result = EncodeHuffman1X(v16, v7 - (v14 + result), v17, v11, a5);
        if (result <= 0xFFFFFFFFFFFFFF88LL) {
          if (result - 0x10000 <= 0xFFFFFFFFFFFF0000LL) {
            return 0;
          }
          *(_WORD*)(a1 + 4) = result;
          v19 = result;
          result = EncodeHuffman1X((unsigned __int64*)((char*)v16 + result),
                                   v7 - v15 - result, v17 + v11,
                                   -3LL * v11 + a4, a5);
          if (result <= 0xFFFFFFFFFFFFFF88LL) {
            if (result - 0x10000 <= 0xFFFFFFFFFFFF0000LL) {
              return 0;
            }
            result += v14 + v18 + v19 + 6;
          }
        }
      }
    }
  }
  return result;
}

signed __int64 compression_b91c0(__int64 a1, __int64 a2, __int64 a3,
                                 unsigned __int8* a4, unsigned __int64 a5,
                                 unsigned int a6)
{
  __int64 v6;
  unsigned __int8* v8;
  unsigned __int8* v12;
  unsigned int v13;
  unsigned int v14;
  bool v15;
  __int64 v16;
  __int64 v17;
  int v18;
  unsigned int v19;
  int v20;
  unsigned int* v21;
  __int64* v22;
  __int64 v23;
  __int64 v24;
  unsigned __int8* v27;
  unsigned int v28;
  unsigned __int8* v29;
  unsigned int v30;
  unsigned int v31;
  __int64 v32;
  unsigned int v33;
  unsigned __int8* v34;
  __int64 v35;
  unsigned __int64 v36;
  unsigned __int64 v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int v40;
  unsigned int* v41;
  __int64 v42;
  unsigned int v43;
  unsigned int v44;
  __int64 v45;
  _DWORD* v46;
  int v47;
  unsigned int v48;
  unsigned int* v49;
  unsigned int v50;
  unsigned int v51;
  __int64 v52;
  int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  int* v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int v60;
  unsigned int v61;
  int v62;
  unsigned __int8* v63;
  int* v64;
  __int64 v65;
  int v66;
  unsigned int v67;
  int v68;
  __int64 v69;
  int v70;
  int v71;
  int v72;
  unsigned int v73;
  unsigned int v74;
  int* v75;
  int v76;
  int v77;
  __int64 v78;
  __int64 v79;
  int v80;
  unsigned int v81;
  int* v82;
  int v83;
  unsigned __int64 v84;
  int v85;
  unsigned int v86;
  unsigned int v87;
  int v88;
  unsigned int v89;
  unsigned int v90;
  int v91;
  unsigned int v92;
  unsigned int v93;
  unsigned __int64 v94;
  int v95;
  int* v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  int v100;
  unsigned int* v101;
  unsigned int v102;
  unsigned int v103;
  unsigned int v104;
  int v105;
  __int64 v106;
  int v107;
  unsigned int v108;
  char v109;
  int* v110;
  unsigned __int64 v111;
  int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned __int64 v115;
  int* v116;
  __int64 v117;
  int* v118;
  int* v119;
  int v120;
  int v121;
  __int64* v122;
  __int64 v123;
  int v124;
  __int64 v125;
  unsigned int v126;
  int* v127;
  int* v128;
  int* v129;
  unsigned __int64 v130;
  int v131;
  unsigned int v132;
  unsigned int v133;
  unsigned int v134;
  int v135;
  int* v136;
  unsigned __int64 v137;
  int* v138;
  __int64 v139;
  int* v140;
  __int64 v141;
  int v142;
  int v143;
  unsigned int v144;
  __int64 v145;
  int* v146;
  int* v147;
  int v148;
  __int64 v149;
  int* v150;
  int* v151;
  __int64 v152;
  __int64 v153;
  unsigned int v154;
  __int64 v155;
  __int64 v156;
  unsigned __int8* v157;
  __int64 v158;
  __int64 v159;
  unsigned __int8* v160;
  unsigned int v161;
  unsigned int v162;
  unsigned int v163;
  unsigned int v164;
  unsigned int v165;
  unsigned __int8* v166;
  _OWORD* v167;
  unsigned __int64 v168;
  unsigned __int8* v169;
  __int64 v170;
  __int64 v171;
  unsigned __int8* v172;
  __int128* v173;
  __int128 v174;
  __int64 v175;
  unsigned __int8* v176;
  unsigned __int8 v177;
  unsigned __int64 v178;
  _OWORD* v179;
  __int128* v180;
  __int128 v181;
  unsigned __int8 v182;
  unsigned __int64 v183;
  __int64 v184;
  unsigned __int64 v185;
  __int64 v187;
  int v188;
  __int64 v189;
  unsigned __int8* v190;
  unsigned int v191;
  unsigned int v192;
  int v193;
  __int64 (*v194)(__int64, __int64, int*, unsigned __int8*, unsigned __int8*,
                  __int64, bool, __int64);
  unsigned __int64 v195;
  unsigned __int8* v196;
  unsigned __int8* v197;
  unsigned int v198;
  __int64 v199;
  struct {
    __int64 v200;
    __int64 v201;
    __int64 v202;
    __int64 v203;
    __int64 v204;
    __int64 v205;
    int v206;
    char gap212_[4];
    __int64 v207;
    int v208;
    int v209;
  } v200_;
  unsigned __int64 v210;
  _DWORD v211[4];

  v6 = *(unsigned int*)(a1 + 24);
  v8 = a4;
  v200_.v207 = 0;
  v196 = &a4[a5];
  v195 = (unsigned __int64)&a4[a5 - 8];
  v12 = (unsigned __int8*)(*(_QWORD*)(a1 + 8) + v6);
  v13 = *(_DWORD*)(a1 + 272);
  v14 = v13 - 6;
  v15 = v13 >= 3;
  v16 = v13 - 3;
  if (v15) {
    v17 = 3;
  }
  else {
    v17 = 0;
  }
  if ((_DWORD)v16 != 0) {
    v18 = 4;
  }
  else {
    v18 = 3;
  }
  v198 = v18;
  if (v14 < 0xFFFFFFFD) {
    v16 = v17;
  }
  v194 = (__int64 (*)(__int64, __int64, int*, unsigned __int8*,
                      unsigned __int8*, __int64, bool, __int64)) *
         (&fw_compression_CollectOptimalMatches3_ptr[4 * a6] + v16);
  v19 = *(_DWORD*)(a1 + 276);
  if (v19 >= 0xFFF) {
    v19 = 4095;
  }
  v191 = v19;
  v20 = *(_DWORD*)(a1 + 44);
  v200_.v208 = 0;
  v200_.v209 = v20;
  v21 = *(unsigned int**)(a1 + 184);
  v199 = *(_QWORD*)(a1 + 176);
  v22 = *(__int64**)(a1 + 288);
  if (v22 != nullptr) {
    v23 = v22[3];
    v200_.v202 = v22[2];
    v200_.v203 = v23;
    v200_.v204 = v22[4];
    v24 = v22[1];
    v200_.v200 = *v22;
    v200_.v201 = v24;
  }
  else {
    v200_.v203 = 0;
    v200_.v204 = 0;
    v200_.v201 = 0;
    v200_.v202 = 0;
    v200_.v200 = 0;
  }
  v200_.v206 = 0;
  v200_.v205 = 0;
  fw_compression_AdvanceOptimalLongDistanceMatch(&v200_.v200, 0, a5);
  fw_compression_RescaleOptimalFrequencies(a1 + 144, v8, a5, 0);
  if (v8 == v12) {
    v27 = v8 + 1;
  }
  else {
    v27 = v8;
  }
  if ((unsigned __int64)v27 < v195) {
    v28 = v198;
    v29 = v8;
    v188 = 0;
    v189 = a3;
    v187 = a2;
    while (1) {
      v32 = v28;
      v33 = (int)v27 - (int)v29;
      v34 = v27;
      v197 = v29;
      LODWORD(v210) = v194(v199, a1, &v200_.v209, v27, v196, a3,
                           (_DWORD)v27 == (_DWORD)v29, v32);
      fw_compression_MergeOptimalLongDistanceMatch((__int64)&v200_.v200, v199,
                                                   &v210, (int)v34 - (int)v8,
                                                   (int)v196 - (int)v34);
      v35 = (unsigned int)v210;
      if ((_DWORD)v210 == 0) {
        v36 = v195;
        v28 = v198;
        v29 = v197;
        v27 = v34 + 1;
        goto LABEL_20;
      }
      v21[2] = 0;
      v21[3] = v33;
      v36 = v195;
      v37 = (unsigned __int64)(v196 - 32);
      v27 = v34;
      v29 = v197;
      if (*(_DWORD*)(a1 + 224) == 1) {
        v38 = 7936 - (__clz((unsigned int)(v33 + 1)) << 8);
      }
      else if (v33 == 0x20000) {
        v38 = *(int*)(a1 + 212) +
              (__clz((unsigned int)(*(int*)(*(_QWORD*)(a1 + 152) + 140LL) + 1))
               << 8) -
              3584;
      }
      else {
        if (v33 < 0x40) {
          v39 = GameData_1b0290c[v33 & 0x3F];
        }
        else {
          v39 = 50 - __clz((unsigned int)(v33));
        }
        v38 = *(_DWORD*)(a1 + 212) +
              ((__clz((unsigned int)(*(int*)(*(_QWORD*)(a1 + 152) + 4LL * v39) +
                                     1)) +
                GameData_1b028e8[v39])
               << 8) -
              7936;
      }
      *v21 = v38;
      v40 = *(_DWORD*)(a3 + 8);
      *((_QWORD*)v21 + 2) = *(_QWORD*)a3;
      v21[6] = v40;
      v41 = (unsigned int*)(v199 + 8LL * (unsigned int)(v35 - 1));
      LODWORD(v42) = v41[1];
      if ((unsigned int)v42 > v191) {
        v43 = *v41;
        v44 = 0;
        goto LABEL_137;
      }
      v45 = ((_BYTE)v198 - 1) & 7;
      v46 = v21 + 10;
      v47 = (int)v34 - (int)v197 + 1;
      do {
        *(v46 - 1) = 0;
        *(_DWORD*)v46 = v47++;
        *(v46 - 3) = 0x40000000;
        v46 += 7;
        --v45;
      } while (v45 != 0);
      v28 = v198;
      v48 = v198;
      do {
        v49 = (unsigned int*)(v199 + 8 * v45);
        v50 = v49[1];
        if (v48 <= v50) {
          v51 = *v49;
          v52 = 31 - __clz((unsigned int)(v51));
          v53 = ((_DWORD)v52 << 9) - 25549;
          if ((unsigned int)v52 <= 0x13) {
            v53 = -15821;
          }
          do {
            if (*(_DWORD*)(a1 + 224) == 1) {
              v54 = (((int)v52 - __clz((unsigned int)(v48 - 2))) << 8) + 12032;
            }
            else {
              v55 = v48 - 3;
              if (v48 - 3 < 0x80) {
                v56 = GameData_1b02981[v55];
              }
              else {
                v56 = 67 - __clz((unsigned int)(v55));
              }
              v54 = v53 + *(int*)(a1 + 220) + *(int*)(a1 + 216) +
                    ((__clz((unsigned int)(*(int*)(*(_QWORD*)(a1 + 168) +
                                                   4 * v52) +
                                           1)) +
                      (int)v52 + GameData_1b0294c[v56] +
                      __clz((unsigned int)(*(int*)(*(_QWORD*)(a1 + 160) +
                                                   4LL * v56) +
                                           1)))
                     << 8);
            }
            v57 = (int*)&v21[7 * v48];
            v58 = *v21;
            v59 = 0;
            v57[1] = v51;
            v57[2] = v48;
            v57[3] = 0;
            if (*(_DWORD*)(a1 + 224) != 1) {
              v59 = *(int*)(a1 + 212) +
                    (__clz((unsigned int)(**(_DWORD**)(a1 + 152) + 1)) << 8) -
                    7936;
            }
            ++v48;
            *v57 = v58 + v54 + v59;
          } while (v48 <= v50);
        }
        ++v45;
      } while (v45 != v35);
      v60 = v48 - 1;
      v21[7 * v48] = 0x40000000;
      if (v48 == 1) {
        goto LABEL_131;
      }
      v44 = 1;
      v190 = v27;
      while (1) {
        v62 = *(_DWORD*)(a1 + 224);
        v63 = &v27[v44];
        v64 = (int*)&v21[7 * v44 - 7];
        v65 = (unsigned int)v64[3];
        v66 = *v64;
        v67 = v65 + 1;
        if (*(_DWORD*)(a1 + 240) == 2) {
          v68 = v66 + 2048;
          if (v62 == 1) {
            goto LABEL_64;
          }
          if ((_DWORD)v65 == 0x1FFFF) {
            goto LABEL_56;
          }
        }
        else {
          if (v62 == 1) {
            v68 = v66 + 1536;
          LABEL_64:
            v75 = (int*)&v21[7 * v44];
            v76 = v68 + -256 * __clz((unsigned int)(v65 + 2)) -
                  -256 * __clz((unsigned int)(v67));
            v77 = *v75;
            if (v76 <= *v75) {
              goto LABEL_59;
            }
            goto LABEL_65;
          }
          v88 = *(_DWORD*)(a1 + 208);
          v89 = v88 - 256;
          v90 = 7936 - (__clz((unsigned int)(*(int*)(*(_QWORD*)(a1 + 144) +
                                                     4LL * *(v63 - 1)) +
                                             1))
                        << 8);
          v91 = v88 - v90;
          if (v90 > v89) {
            v91 = 256;
          }
          v68 = v91 + v66;
          if ((_DWORD)v65 == 0x1FFFF) {
          LABEL_56:
            v69 = *(_QWORD*)(a1 + 152);
            v70 = *(_DWORD*)(a1 + 212);
            v71 = v70 + (__clz((unsigned int)(*(int*)(v69 + 140) + 1)) << 8);
            v72 = v70 - 7936;
            v73 = v71 - 3584;
            goto LABEL_57;
          }
        }
        if (v67 < 0x40) {
          v92 = GameData_1b0290c[v67];
        }
        else {
          v92 = 50 - __clz((unsigned int)(v67));
        }
        v95 = *(_DWORD*)(a1 + 212);
        v69 = *(_QWORD*)(a1 + 152);
        v72 = v95 - 7936;
        v73 = v95 - 7936 +
              ((__clz((unsigned int)(*(int*)(v69 + 4LL * v92) + 1)) +
                GameData_1b028e8[v92])
               << 8);
        if ((_DWORD)v65 != 0x20000) {
          if ((unsigned int)v65 >= 0x40) {
          LABEL_57:
            v74 = 50 - __clz((unsigned int)(v65));
          }
          else {
            v74 = GameData_1b0290c[v65];
          }
          v75 = (int*)&v21[7 * v44];
          v76 = v68 + v73 -
                (v72 + ((__clz((unsigned int)(*(int*)(v69 + 4LL * v74) + 1)) +
                         GameData_1b028e8[v74])
                        << 8));
          v77 = *v75;
          if (v76 <= *v75) {
            goto LABEL_59;
          }
          goto LABEL_65;
        }
        v75 = (int*)&v21[7 * v44];
        v76 =
            v68 + v73 -
            (v95 + (__clz((unsigned int)(*(int*)(v69 + 140) + 1)) << 8) - 3584);
        v77 = *v75;
        if (v76 <= *v75) {
        LABEL_59:
          v78 = *((_QWORD*)v64 + 1);
          v77 = v76;
          *(_QWORD*)v75 = *(_QWORD*)v64;
          *((_QWORD*)v75 + 1) = v78;
          v79 = *((_QWORD*)v64 + 2);
          v80 = v64[6];
          v75[3] = v67;
          *v75 = v76;
          *((_QWORD*)v75 + 2) = v79;
          v75[6] = v80;
          if (v67 != 0) {
            goto LABEL_66;
          }
          goto LABEL_60;
        }
      LABEL_65:
        v67 = v75[3];
        if (v67 != 0) {
        LABEL_66:
          if ((unsigned __int64)v63 <= v36) {
            goto LABEL_92;
          }
          goto LABEL_51;
        }
      LABEL_60:
        v81 = v75[1];
        v82 = (int*)&v21[7 * (v44 - v75[2])];
        v83 = v82[3];
        v84 = *((_QWORD*)v82 + 2);
        LODWORD(v82) = v82[6];
        v210 = v84;
        v211[0] = (_DWORD)v82;
        if (v81 >= 4) {
          v86 = v210;
          v85 = DWORDn(v210, sizeof(v210) / 4 - 1);
          v87 = v81 - 3;
          goto LABEL_91;
        }
        if (v83 == 0) {
          ++v81;
        }
        v93 = v81 - 1;
        if (v81 == 4) {
          v86 = v210;
          v87 = v210 - 1;
          goto LABEL_87;
        }
        if (v81 != 1) {
          break;
        }
        v94 = v210;
        v75[6] = v211[0];
        *((_QWORD*)v75 + 2) = v94;
        if ((unsigned __int64)v63 <= v36) {
          goto LABEL_92;
        }
      LABEL_51:
        v28 = v198;
        v61 = v44 + 1;
      LABEL_52:
        v44 = v61;
        if (v61 > v60) {
          goto LABEL_131;
        }
      }
      v86 = v210;
      v87 = v211[v93 - 2];
    LABEL_87:
      if (v93 == 1) {
        v96 = v211;
      }
      else {
        v96 = (int*)&v210 + 1;
      }
      v85 = *v96;
    LABEL_91:
      v210 = __PAIR64__(v86, v87);
      v75[6] = v85;
      *((_QWORD*)v75 + 2) = __PAIR64__(v86, v87);
      if ((unsigned __int64)v63 > v36) {
        goto LABEL_51;
      }
    LABEL_92:
      if (v44 == v60) {
        v28 = v198;
        v60 = v44;
      LABEL_131:
        v119 = (int*)&v21[7 * v60];
        v43 = v119[1];
        v120 = v119[6];
        v188 = *v119;
        LODWORD(v42) = v119[2];
        v121 = v119[3];
        v123 = *((_QWORD*)v119 + 2);
        v122 = (__int64*)(v119 + 4);
        v200_.v208 = v120;
        v200_.v207 = v123;
        if ((_DWORD)v42 != 0) {
          v44 = v60 - v42;
          if (v121 == 0) {
            goto LABEL_136;
          }
          v124 = *((_DWORD*)v122 + 2);
          v125 = *v122;
          v44 -= v121;
          v126 = v44 + 2;
          *(_DWORD*)(a3 + 8) = v124;
          v127 = (int*)&v21[7 * v44 + 14];
          *(_QWORD*)a3 = v125;
          v128 = (int*)&v21[7 * v44 + 7];
          v127[2] = 0;
          v127[3] = v121;
          v128[2] = v42;
          v128[3] = v121;
          *v128 = v188;
          v128[1] = v43;
          *((_QWORD*)v128 + 2) = v200_.v207;
          v128[6] = v200_.v208;
          goto LABEL_153;
        }
      LABEL_207:
        v27 += v60;
        goto LABEL_20;
      }
      v61 = v44 + 1;
      if ((int)v21[7 * v44 + 7] <= v77 + 128) {
        v28 = v198;
        goto LABEL_52;
      }
      v193 = v77;
      if (*(_DWORD*)(a1 + 224) == 1) {
        v192 = 0;
      }
      else {
        v192 = *(int*)(a1 + 212) +
               (__clz((unsigned int)(**(_DWORD**)(a1 + 152) + 1)) << 8) - 7936;
      }
      LODWORD(v210) = v194(v199, a1, &v200_.v209, v63, v196, (__int64)(v75 + 4),
                           v67 == 0, v198);
      fw_compression_MergeOptimalLongDistanceMatch((__int64)&v200_.v200, v199,
                                                   &v210, (int)v63 - (int)v8,
                                                   (int)v196 - (int)v63);
      v97 = (unsigned int)v210;
      if ((_DWORD)v210 == 0) {
        a3 = v189;
        v36 = v195;
        v28 = v198;
        v37 = (unsigned __int64)(v196 - 32);
      LABEL_129:
        v29 = v197;
        v27 = v190;
        v61 = v44 + 1;
        goto LABEL_52;
      }
      v98 = (unsigned int)(v210 - 1);
      a3 = v189;
      v42 = *(unsigned int*)(v199 + 8LL * (unsigned int)v98 + 4);
      if ((unsigned int)v42 <= v191 && (unsigned int)v42 + v44 <= 0xFFF &&
          &v63[v42] < v196) {
        v36 = v195;
        v99 = 0;
        v100 = v192 + v193;
        v28 = v198;
        v37 = (unsigned __int64)(v196 - 32);
        while (1) {
          v101 = (unsigned int*)(v199 + 8 * v99);
          v102 = v198;
          if (v99 != 0) {
            v102 = *(v101 - 1) + 1;
          }
          v103 = v101[1];
          if (v103 >= v102) {
            break;
          }
        LABEL_103:
          if (++v99 == v97) {
            v21[7 * v60 + 7] = 0x40000000;
            goto LABEL_129;
          }
        }
        v104 = *v101;
        v105 = 0;
        v106 = 31 - __clz((unsigned int)(v104));
        v107 = ((_DWORD)v106 << 9) - 25549;
        if ((unsigned int)v106 <= 0x13) {
          v107 = -15821;
        }
        v108 = v44 + v103;
        v109 = v44 + v103;
        while (2) {
          if (*(_DWORD*)(a1 + 224) == 1) {
            v111 = v103 + v44;
            v112 = v100 + (((int)v106 - __clz((unsigned int)(v103 - 2))) << 8) +
                   12032;
            if ((unsigned int)v111 <= v60) {
            LABEL_114:
              if (v112 >= (int)v21[7 * (unsigned int)v111]) {
                goto LABEL_103;
              }
              goto LABEL_111;
            }
          }
          else {
            v113 = v103 - 3;
            if (v103 - 3 < 0x80) {
              v114 = GameData_1b02981[v113];
            }
            else {
              v114 = 67 - __clz((unsigned int)(v113));
            }
            v111 = v103 + v44;
            v112 =
                v100 + v107 + *(int*)(a1 + 220) + *(int*)(a1 + 216) +
                ((__clz(
                      (unsigned int)(*(int*)(*(_QWORD*)(a1 + 168) + 4 * v106) +
                                     1)) +
                  (int)v106 + GameData_1b0294c[v114] +
                  __clz((
                      unsigned int)(*(int*)(*(_QWORD*)(a1 + 160) + 4LL * v114) +
                                    1)))
                 << 8);
            if ((unsigned int)v111 <= v60) {
              goto LABEL_114;
            }
          }
          v115 = v60;
          if ((((_BYTE)v108 - (_BYTE)v105 - (_BYTE)v60) & 7) != 0) {
            v116 = (int*)&v21[7 * v60 + 10];
            v117 = (v109 - (_BYTE)v60) & 7;
            v115 = v60 +
                   (unsigned __int64)(((_BYTE)v108 - (_BYTE)v105 - (_BYTE)v60) &
                                      7);
            do {
              *(v116 - 3) = 0x40000000;
              *v116 = 1;
              v116 += 7;
              --v117;
            } while (v117 != 0);
          }
          if (v60 - (unsigned __int64)(v108 - v105) <= 0xFFFFFFFFFFFFFFF8LL) {
            v118 = (int*)&v21[7 * v60 + 31 +
                              7 * (unsigned __int64)((v109 - (_BYTE)v60) & 7)];
            do {
              *(v118 - 24) = 0x40000000;
              *(v118 - 21) = 1;
              v115 += 8LL;
              *(v118 - 17) = 0x40000000;
              *(v118 - 14) = 1;
              *(v118 - 10) = 0x40000000;
              *(v118 - 7) = 1;
              *(v118 - 3) = 0x40000000;
              *v118 = 1;
              v118[4] = 0x40000000;
              v118[7] = 1;
              v118[11] = 0x40000000;
              v118[14] = 1;
              v118[18] = 0x40000000;
              v118[21] = 1;
              v118[25] = 0x40000000;
              v118[28] = 1;
              v118 += 56;
            } while (v115 < v111);
          }
          v60 = v115;
        LABEL_111:
          v110 = (int*)&v21[7 * (unsigned int)v111];
          ++v105;
          v109 += 7;
          v110[2] = v103;
          v110[3] = 0;
          --v103;
          *v110 = v112;
          v110[1] = v104;
          if (v103 < v102) {
            goto LABEL_103;
          }
          continue;
        }
      }
      v36 = v195;
      v37 = (unsigned __int64)(v196 - 32);
      if ((_DWORD)v42 == 0) {
        v28 = v198;
        v29 = v197;
        v27 = v190;
        v60 = v44;
        goto LABEL_207;
      }
      v29 = v197;
      v27 = v190;
      v43 = *(_DWORD*)(v199 + 8 * v98);
    LABEL_136:
      v33 = v21[7 * v44 + 3];
    LABEL_137:
      v129 = (int*)&v21[7 * v44];
      v130 = *((_QWORD*)v129 + 2);
      LODWORD(v129) = v129[6];
      v210 = v130;
      v211[0] = (_DWORD)v129;
      if (v43 >= 4) {
        v131 = DWORDn(v210, sizeof(v210) / 4 - 1);
        v28 = v198;
        DWORDn(v210, sizeof(v210) / 4 - 1) = v210;
        v132 = v43 - 3;
        goto LABEL_151;
      }
      if (v33 != 0) {
        v133 = v43;
      }
      else {
        v133 = v43 + 1;
      }
      v134 = v133 - 1;
      if (v133 == 4) {
        v135 = v210;
        v28 = v198;
        v132 = v210 - 1;
      }
      else {
        v28 = v198;
        if (v133 == 1) {
          v131 = v211[0];
          goto LABEL_152;
        }
        v135 = v210;
        v132 = v211[v134 - 2];
      }
      if (v134 == 1) {
        v136 = v211;
      }
      else {
        v136 = (int*)&v210 + 1;
      }
      v131 = *v136;
      DWORDn(v210, sizeof(v210) / 4 - 1) = v135;
    LABEL_151:
      LODWORD(v210) = v132;
    LABEL_152:
      v137 = v210;
      v121 = 0;
      *(_DWORD*)(a3 + 8) = v131;
      *(_QWORD*)a3 = v137;
      v126 = v44 + 2;
    LABEL_153:
      v138 = (int*)&v21[7 * v126];
      v138[2] = v42;
      v138[3] = v121;
      v139 = v200_.v207;
      *v138 = v188;
      v138[1] = v43;
      *((_QWORD*)v138 + 2) = v139;
      v138[6] = v200_.v208;
      v140 = (int*)&v21[7 * v44];
      v141 = *(_QWORD*)v140;
      v142 = v140[2];
      v143 = v140[3];
      v21[7 * v126 + 3] = v143;
      v144 = v126;
      if (v142 != 0) {
        v145 = v44;
        v144 = v126;
        do {
          --v144;
          v146 = (int*)&v21[7 * v145];
          v147 = (int*)&v21[7 * v144];
          *(_QWORD*)v147 = v141;
          v148 = v146[6];
          v149 = *((_QWORD*)v146 + 2);
          v147[2] = v142;
          v147[3] = v143;
          *((_QWORD*)v147 + 2) = v149;
          v145 = v44 - (v142 + v143);
          v147[6] = v148;
          v150 = (int*)&v21[7 * (unsigned int)v145];
          v44 = v145;
          v141 = *(_QWORD*)v150;
          v142 = v150[2];
          v143 = v150[3];
          v147[3] = v143;
        } while (v142 != 0);
      }
      if (v144 <= v126) {
        while (1) {
          while (1) {
            v151 = (int*)&v21[7 * v144];
            v153 = (unsigned int)v151[2];
            v152 = (unsigned int)v151[3];
            if ((_DWORD)v153 != 0) {
              break;
            }
            v27 = &v29[v152];
            if (++v144 > v126) {
              goto LABEL_157;
            }
          }
          v154 = v151[1];
          if (*(_DWORD*)(a1 + 240) != 2) {
            break;
          }
        LABEL_175:
          if ((unsigned int)v152 < 0x40) {
            v162 = GameData_1b0290c[v152];
          }
          else {
            v162 = 50 - __clz((unsigned int)(v152));
          }
          ++*(_DWORD*)(*(_QWORD*)(a1 + 152) + 4LL * v162);
          ++*(_DWORD*)(a1 + 196);
          v163 = __clz((unsigned int)(v154));
          ++*(_DWORD*)(*(_QWORD*)(a1 + 168) + 4LL * (31 - v163));
          ++*(_DWORD*)(a1 + 204);
          v164 = v153 - 3;
          if ((unsigned int)(v153 - 3) < 0x80) {
            v165 = GameData_1b02981[v164];
          }
          else {
            v165 = 67 - __clz((unsigned int)(v164));
          }
          ++*(_DWORD*)(*(_QWORD*)(a1 + 160) + 4LL * v165);
          ++*(_DWORD*)(a1 + 200);
          v166 = &v29[v152];
          v167 = *(_OWORD**)(v187 + 24);
          if ((unsigned __int64)&v29[v152] > v37) {
            if ((unsigned __int64)v29 <= v37) {
              v169 = (unsigned __int8*)v167 + v37 - (_QWORD)v29;
              *v167 = *(_OWORD*)v29;
              v172 = (unsigned __int8*)(v167 + 1);
              if ((__int64)(v37 - (_QWORD)v29) >= 17) {
                v173 = (__int128*)(v29 + 32);
                do {
                  *(_OWORD*)v172 = *(v173 - 1);
                  v174 = *v173;
                  v173 += 2;
                  *((_OWORD*)v172 + 1) = v174;
                  v172 += 32;
                } while (v172 < v169);
              }
              v168 = v37;
              if (v37 >= (unsigned __int64)v166) {
                goto LABEL_202;
              }
            }
            else {
              v168 = (unsigned __int64)v29;
              v169 = *(unsigned __int8**)(v187 + 24);
              if (v29 >= v166) {
                goto LABEL_202;
              }
            }
            v175 = ((int)v29 + (int)v152 - (int)v168) & 7LL;
            if (v175 != 0) {
              v176 = (unsigned __int8*)v168;
              do {
                v177 = *v176++;
                --v175;
                *v169++ = v177;
              } while (v175 != 0);
              if ((unsigned __int64)&v29[v152 + ~v168] < 7) {
                goto LABEL_202;
              }
            }
            else {
              v176 = (unsigned __int8*)v168;
              if ((unsigned __int64)&v29[v152 + ~v168] < 7) {
                goto LABEL_202;
              }
            }
            do {
              *v169 = *v176;
              v169[1] = v176[1];
              v169[2] = v176[2];
              v169[3] = v176[3];
              v169[4] = v176[4];
              v169[5] = v176[5];
              v169[6] = v176[6];
              v182 = v176[7];
              v176 += 8;
              v169[7] = v182;
              v169 += 8;
            } while (v176 != v166);
            goto LABEL_202;
          }
          *v167 = *(_OWORD*)v29;
          if ((unsigned int)v152 >= 0x11) {
            v170 = *(_QWORD*)(v187 + 24);
            *(_OWORD*)(v170 + 16) = *((_OWORD*)v29 + 1);
            if ((unsigned int)(v152 - 16) >= 0x11) {
              v178 = v170 + v152;
              v179 = (_OWORD*)(v170 + 32);
              v180 = (__int128*)(v29 + 48);
              do {
                *v179 = *(v180 - 1);
                v181 = *v180;
                v180 += 2;
                v179[1] = v181;
                v179 += 2;
              } while ((unsigned __int64)v179 < v178);
            LABEL_202:
              *(_QWORD*)(v187 + 24) += v152;
              v171 = *(_QWORD*)(v187 + 8);
              if ((unsigned int)v152 >= 0x10000) {
                v183 = (unsigned __int64)(v171 - *(_QWORD*)v187) >> 3;
                *(_DWORD*)(v187 + 72) = 1;
                *(_DWORD*)(v187 + 76) = v183;
              }
              goto LABEL_204;
            }
          }
          *(_QWORD*)(v187 + 24) += v152;
          v171 = *(_QWORD*)(v187 + 8);
        LABEL_204:
          *(_WORD*)(v171 + 4) = v152;
          **(_DWORD**)(v187 + 8) = v154;
          v184 = *(_QWORD*)(v187 + 8);
          if ((unsigned __int64)(v153 - 3) >= 0x10000) {
            v185 = (unsigned __int64)(v184 - *(_QWORD*)v187) >> 3;
            *(_DWORD*)(v187 + 72) = 2;
            *(_DWORD*)(v187 + 76) = v185;
          }
          *(_WORD*)(v184 + 6) = v153 - 3;
          v29 += (unsigned int)(v153 + v152);
          v27 = v29;
          *(_QWORD*)(v187 + 8) += 8LL;
          if (++v144 > v126) {
            goto LABEL_157;
          }
        }
        if ((_DWORD)v152 != 0) {
          if ((unsigned int)v152 >= 8) {
            v157 = v29 + 3;
            v158 = 0;
            do {
              v158 -= 8;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * *(v157 - 3)) += 2;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * *(v157 - 2)) += 2;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * *(v157 - 1)) += 2;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * *v157) += 2;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * v157[1]) += 2;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * v157[2]) += 2;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * v157[3]) += 2;
              v159 = v157[4];
              v157 += 8;
              *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4 * v159) += 2;
            } while (-(__int64)((unsigned int)v152 & 0xFFFFFFF8) != v158);
            v155 = -v158;
            v156 = v152 & 7;
            if ((v152 & 7) == 0) {
              goto LABEL_174;
            }
          }
          else {
            v155 = 0;
            v156 = v152 & 7;
            if ((v152 & 7) == 0) {
              goto LABEL_174;
            }
          }
          v160 = &v29[v155];
          do {
            v161 = *v160++;
            --v156;
            *(_DWORD*)(*(_QWORD*)(a1 + 144) + 4LL * v161) += 2;
          } while (v156 != 0);
        }
      LABEL_174:
        *(_DWORD*)(a1 + 192) += 2 * v152;
        goto LABEL_175;
      }
    LABEL_157:
      if (*(_DWORD*)(a1 + 240) != 2) {
        *(_DWORD*)(a1 + 208) =
            7936 - (__clz((unsigned int)(*(int*)(a1 + 192) + 1)) << 8);
      }
      v30 = 7936 - (__clz((unsigned int)(*(int*)(a1 + 200) + 1)) << 8);
      v31 = 7936 - (__clz((unsigned int)(*(int*)(a1 + 204) + 1)) << 8);
      *(_DWORD*)(a1 + 212) =
          7936 - (__clz((unsigned int)(*(int*)(a1 + 196) + 1)) << 8);
      *(_DWORD*)(a1 + 216) = v30;
      *(_DWORD*)(a1 + 220) = v31;
    LABEL_20:
      if ((unsigned __int64)v27 >= v36) {
        v8 = v29;
        return v196 - v8;
      }
    }
  }
  return v196 - v8;
}

__int64 compression_cb2a0(unsigned __int8* a1, __int64 a2, unsigned __int8* a3,
                          __int64 a4, __int64 a5)
{
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned int v11;
  unsigned __int8* v12;
  __int64 v13;
  unsigned __int8* v14;
  unsigned __int64 v16;
  int v17;
  __int64 v18;
  unsigned int v19;
  _BOOL4 v20;
  __int64 v21;
  unsigned __int8* v22;
  unsigned int v23;
  unsigned __int8* v24;
  unsigned int v25;
  unsigned __int8* v26;
  unsigned int v27;
  unsigned __int8* v28;
  unsigned __int8 v29;
  unsigned __int8* v30;
  __int64 v31;
  unsigned __int8* v32;
  int v33;
  __int64 v34;
  unsigned __int8* v35;
  unsigned __int8* v36;
  unsigned __int64 v37;
  unsigned int v38;
  unsigned __int64 v39;
  unsigned __int8* v40;
  unsigned __int8 v41;
  unsigned __int8* v42;
  unsigned __int8* v43;
  unsigned __int8* v44;
  unsigned __int8 v45;

  if (a4 == 0) {
    return -72;
  }
  v5 = *(unsigned __int16*)(a5 + 2);
  v6 = a2 & ~(a2 >> 63);
  v7 = a5 + 4;
  v8 = a4 - 8;
  v9 = (unsigned __int64)&a1[v6];
  if ((unsigned __int64)a4 < 8) {
    v10 = *a3;
    if (a4 > 4) {
      if (a4 != 5) {
        if (a4 != 6) {
          v10 |= (unsigned __int64)a3[6] << 48;
        }
        v10 += (unsigned __int64)a3[5] << 40;
      }
      v10 += (unsigned __int64)a3[4] << 32;
    }
    else {
      if (a4 == 2) {
      LABEL_25:
        v10 += (unsigned __int64)a3[1] << 8;
      LABEL_26:
        if (a3[a4 - 1] == 0) {
          return -20;
        }
        v11 = __clz((unsigned int)(a3[a4 - 1])) - 8 * a4 + 41;
        if (a2 < 4) {
          v12 = a3;
          v14 = a1;
          if ((unsigned __int64)a1 >= v9) {
            goto LABEL_61;
          }
          goto LABEL_51;
        }
        v8 = 0;
        goto LABEL_29;
      }
      if (a4 == 3) {
      LABEL_24:
        v10 += (unsigned __int64)a3[2] << 16;
        goto LABEL_25;
      }
      if (a4 != 4) {
        goto LABEL_26;
      }
    }
    v10 += (unsigned __int64)a3[3] << 24;
    goto LABEL_24;
  }
  if (a3[a4 - 1] == 0) {
    return -1;
  }
  if ((unsigned __int64)a4 > 0xFFFFFFFFFFFFFF88LL) {
    return a4;
  }
  v10 = *(_QWORD*)&a3[v8];
  v11 = 8 - (__clz((unsigned int)(a3[a4 - 1])) ^ 0x1F);
  if (a2 <= 3) {
    v12 = &a3[v8];
    if (a4 >= 16) {
      v31 = v11 >> 3;
      v11 &= 7u;
      v12 -= v31;
      v10 = *(_QWORD*)v12;
      v14 = a1;
      if ((unsigned __int64)a1 >= v9) {
        goto LABEL_61;
      }
    }
    else if (a4 == 8) {
      v14 = a1;
      if ((unsigned __int64)a1 >= v9) {
        goto LABEL_61;
      }
    }
    else {
      v13 = v11 >> 3;
      if (v8 < v13) {
        LODWORD(v13) = a4 - 8;
      }
      v12 -= (unsigned int)v13;
      v11 -= 8 * v13;
      v10 = *(_QWORD*)v12;
      v14 = a1;
      if ((unsigned __int64)a1 >= v9) {
        goto LABEL_61;
      }
    }
  LABEL_51:
    v32 = &a1[v6];
    v33 = -v5 & 0x3F;
    v34 = ((int)v32 - (int)v14) & 3LL;
    if (v34 != 0) {
      v35 = v14;
      do {
        --v34;
        v36 = (unsigned __int8*)(v7 +
                                 2 * ((unsigned __int64)(v10 << v11) >> v33));
        v11 += *v36;
        *v35++ = v36[1];
      } while (v34 != 0);
      v37 = v14 - v32;
      v38 = v11;
      if (v37 > 0xFFFFFFFFFFFFFFFCLL) {
        goto LABEL_62;
      }
    }
    else {
      v35 = v14;
      v39 = v14 - v32;
      v38 = v11;
      if (v39 > 0xFFFFFFFFFFFFFFFCLL) {
        goto LABEL_62;
      }
    }
    v38 = v11;
    do {
      v40 =
          (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << v38) >> v33));
      v41 = v40[1];
      LODWORD(v40) = v38 + *v40;
      *v35 = v41;
      v42 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << (char)v40) >>
                                         v33));
      LODWORD(v40) = (int)v40 + *v42;
      v35[1] = v42[1];
      v43 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << (char)v40) >>
                                         v33));
      LODWORD(v40) = (int)v40 + *v43;
      v35[2] = v43[1];
      v44 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << (char)v40) >>
                                         v33));
      v45 = v44[1];
      v38 = (int)v40 + *v44;
      v35[3] = v45;
      v35 += 4;
    } while (v35 != v32);
    goto LABEL_62;
  }
LABEL_29:
  v16 = v9 - 3;
  v14 = a1;
  v17 = -v5 & 0x3F;
  v12 = (unsigned __int8*)&GameData_1b02d80;
  while (1) {
    if (v8 >= 8) {
      v21 = v11 >> 3;
      v11 &= 7u;
      v20 = true;
      v8 -= v21;
      v10 = *(_QWORD*)&a3[v8];
      if ((unsigned __int64)v14 >= v16) {
        goto LABEL_46;
      }
      goto LABEL_38;
    }
    if (v8 == 0) {
      break;
    }
    v18 = v11 >> 3;
    if (v8 >= v18) {
      v19 = v11 >> 3;
    }
    else {
      v19 = v8;
    }
    v20 = v8 >= v18;
    v11 -= 8 * v19;
    v8 -= v19;
    v10 = *(_QWORD*)&a3[v8];
    if ((unsigned __int64)v14 >= v16) {
    LABEL_46:
      v12 = &a3[v8];
      if ((unsigned __int64)v14 < v9) {
        goto LABEL_51;
      }
      goto LABEL_61;
    }
  LABEL_38:
    if (!v20) {
      goto LABEL_46;
    }
    v22 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << v11) >> v17));
    v23 = v11 + *v22;
    *v14 = v22[1];
    v24 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << v23) >> v17));
    v25 = v23 + *v24;
    v14[1] = v24[1];
    v26 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << v25) >> v17));
    v27 = v25 + *v26;
    v14[2] = v26[1];
    v28 = (unsigned __int8*)(v7 + 2 * ((unsigned __int64)(v10 << v27) >> v17));
    v29 = v28[1];
    v11 = v27 + *v28;
    v30 = v14 + 4;
    v14[3] = v29;
    v14 += 4;
    if (v11 > 0x40) {
      v14 = v30;
      if ((unsigned __int64)v30 < v9) {
        goto LABEL_51;
      }
      goto LABEL_61;
    }
  }
  v12 = a3;
  if ((unsigned __int64)v14 < v9) {
    goto LABEL_51;
  }
LABEL_61:
  v38 = v11;
LABEL_62:
  if (v38 == 64 & v12 == a3) {
    return a2;
  }
  else {
    return -20;
  }
}

unsigned __int64 compression_cb660(__int64 a1, __int64 a2, unsigned __int16* a3,
                                   unsigned __int64 a4, int* a5, char a6)
{
  int* v6;
  unsigned __int16* v8;
  __int64 v9;
  __int64 v10;
  unsigned __int64 result;
  __int64 v12;
  char* v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  _DWORD* v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  char* v19;
  char* v20;
  unsigned __int64 v21;
  char* v22;
  char* v23;
  char* v24;
  char* v25;
  __int64 v26;
  char* v27;
  char* v28;
  char* v29;
  char* v30;
  char* v31;
  __int64 v32;
  unsigned __int64 v33;
  bool v34;
  bool v35;
  char* v37;
  __int16* v38;
  __int16 v39;
  char v40;
  __int64 v41;
  unsigned __int64 v42;
  char* v43;
  __int16* v44;
  __int16 v45;
  char v46;
  __int64 v47;
  char* v48;
  unsigned __int64 v49;
  __int16* v50;
  __int16 v51;
  char v52;
  __int64 v53;
  char* v54;
  unsigned __int64 v55;
  __int16* v56;
  __int16 v57;
  char v58;
  __int64 v59;
  char* v60;
  unsigned __int64 v61;
  __int16* v62;
  __int16 v63;
  char v64;
  __int64 v65;
  char* v66;
  unsigned __int64 v67;
  __int16* v68;
  __int16 v69;
  char v70;
  __int64 v71;
  char* v72;
  unsigned __int64 v73;
  __int16* v74;
  __int16 v75;
  char v76;
  __int64 v77;
  char* v78;
  unsigned __int64 v79;
  __int16* v80;
  __int16 v81;
  char v82;
  __int64 v83;
  char* v84;
  unsigned __int64 v85;
  __int16* v86;
  __int16 v87;
  char v88;
  __int64 v89;
  char* v90;
  unsigned __int64 v91;
  __int16* v92;
  __int16 v93;
  char v94;
  __int64 v95;
  char* v96;
  unsigned __int64 v97;
  __int16* v98;
  __int16 v99;
  char v100;
  __int64 v101;
  unsigned __int64 v102;
  char* v103;
  __int64 v104;
  char v105;
  __int64 v106;
  char* v107;
  unsigned __int64 v108;
  __int64 v109;
  char v110;
  __int64 v111;
  unsigned __int64 v112;
  __int64 v113;
  char v114;
  __int64 v115;
  unsigned __int64 v116;
  __int64 v117;
  char v118;
  __int64 v119;
  unsigned __int64 v120;
  __int64 v121;
  __int64 v122;
  unsigned __int64 v123;
  char* v124;
  __int64 v125;
  __int64 v126;
  char* v127;
  unsigned __int64 v128;
  unsigned __int64 v129;
  __int64 v130;
  __int64 v131;
  char* v132;
  unsigned __int64 v133;
  unsigned __int64 v134;
  __int64 v135;
  __int64 v136;
  char* v137;
  unsigned __int64 v138;
  unsigned __int64 v139;
  __int64 v140;
  __int64 v141;
  unsigned __int64 v142;
  __int64 v143;
  unsigned __int64 v144;
  unsigned __int64 v145;
  unsigned __int64 v146;
  char* v147;
  __int64* v148;
  __int64 v149;
  unsigned __int64 v150;
  unsigned __int64 v151;
  __int64* v152;
  unsigned __int64 v153;
  unsigned __int64 v154;
  char* v155;
  __int64 v156;
  int v157;
  unsigned int v158;
  _DWORD* v159;
  int v160;
  char* v161;
  _DWORD* v162;
  int v163;
  char* v164;
  _DWORD* v165;
  int v166;
  char* v167;
  _DWORD* v168;
  int v169;
  char* v170;
  _DWORD* v171;
  __int64 v172;
  unsigned __int64 v173;
  __int64 v174;
  char v175;
  unsigned int v176;
  _DWORD* v177;
  _DWORD* v178;
  char* v179;
  __int64 v180;
  __int64 v181;
  __int64 v182;
  unsigned __int64 v183;
  unsigned __int64 v184;
  __int64 v185;
  unsigned __int64 v186;
  char* v187;
  unsigned __int64 v188;
  bool v189;
  int v190;
  _DWORD* v191;
  int v192;
  unsigned __int16* v193;
  unsigned __int8* v194;
  unsigned __int16* v195;
  __int64 v196;
  unsigned int v197;
  unsigned __int8* v198;
  unsigned __int8* v199;
  __int64 v200;
  unsigned int v201;
  unsigned __int8* v202;
  unsigned int v203;
  __int64 v204;
  unsigned __int8* v205;
  unsigned __int64 v206;
  unsigned __int64 v207;
  unsigned __int64 v208;
  __int64 v209;
  char* v210;
  char* v211;
  unsigned int v212;
  int v213;
  unsigned __int64 v214;
  char* v215;
  char* v216;
  _WORD* v217;
  char* v218;
  _DWORD* v219;
  _DWORD* v220;
  int v221;
  __int64 v222;
  int v223;
  char* v224;
  char* v225;
  unsigned int v226;
  _DWORD* v227;
  _DWORD* v228;
  char* v229;
  int v230;
  _DWORD* v231;
  _WORD* v232;
  unsigned int v233;
  _DWORD* v234;
  int v235;
  __int64 v236;
  int v237;
  _DWORD* v238;
  char* v239;
  unsigned int v240;
  _DWORD* v241;
  int v242;
  char* v243;
  _DWORD* v244;
  _WORD* v245;
  unsigned int v246;
  _DWORD* v247;
  char* v248;
  _DWORD* v249;
  char* v250;
  unsigned int v251;
  _DWORD* v252;
  int v253;
  char* v254;
  _DWORD* v255;
  unsigned int v256;
  _WORD* v257;
  _DWORD* v258;
  _DWORD* v259;
  int v260;
  __int64 v261;
  _DWORD* v262;
  int v263;
  __int64 v264;
  _DWORD* v265;
  int v266;
  __int64 v267;
  _DWORD* v268;
  __int64 v269;
  int v270;
  __int64 v271;
  unsigned __int8* v272;
  __int64 v273;
  int v274;
  unsigned __int8* v275;
  unsigned __int8* v276;
  unsigned int v277;
  int v278;
  __int64 v279;
  int v280;
  char* v282;
  unsigned __int16* i;
  unsigned int v284;
  unsigned __int64 v285;
  unsigned __int8* v286;
  unsigned __int8* j;
  unsigned __int8* k;
  int v289;
  __int64 v290;
  __int64 v291;
  int v292;
  _DWORD* v293;
  unsigned int v294;
  char* v295;
  _DWORD* v296;
  unsigned int v297;
  char* v298;
  _DWORD* v299;
  unsigned int v300;
  char* v301;
  _DWORD* v302;
  unsigned int v303;
  char* v304;
  _DWORD* v305;
  __int64 v306;
  int v307;
  __int64 v308;
  int v309;
  _DWORD* v310;
  unsigned int v311;
  char* v312;
  _DWORD* v313;
  unsigned int v314;
  char* v315;
  _DWORD* v316;
  unsigned int v317;
  char* v318;
  _DWORD* v319;
  __int64 v320;
  unsigned __int64 v321;
  unsigned __int64 v322;
  int v323;
  __int64 v324;
  char v325;
  _DWORD* v326;
  unsigned int v327;
  _DWORD* v328;
  unsigned int v329;
  char* v330;
  unsigned int v331;
  unsigned int v332;
  unsigned __int64 v333;
  unsigned __int64 v334;
  int v335;
  __int64 v336;
  int v337;
  _DWORD* v338;
  unsigned int v339;
  char* v340;
  _DWORD* v341;
  unsigned int v342;
  char* v343;
  _DWORD* v344;
  unsigned int v345;
  char* v346;
  _DWORD* v347;
  unsigned int v348;
  char* v349;
  _DWORD* v350;
  __int64 v351;
  unsigned __int64 v352;
  int v353;
  __int64 v354;
  int v355;
  _DWORD* v356;
  unsigned int v357;
  char* v358;
  _DWORD* v359;
  unsigned int v360;
  char* v361;
  _DWORD* v362;
  unsigned int v363;
  char* v364;
  _DWORD* v365;
  __int64 v366;
  unsigned __int64 v367;
  int v368;
  __int64 v369;
  char v370;
  _DWORD* v371;
  _DWORD* v372;
  char* v373;
  unsigned int v374;
  unsigned __int64 v375;
  char* v376;
  int v377;
  unsigned int v378;
  int v379;
  int v380;
  _DWORD* v381;
  int v382;
  char* v383;
  _DWORD* v384;
  int v385;
  char* v386;
  _DWORD* v387;
  int v388;
  char* v389;
  _DWORD* v390;
  int v391;
  char* v392;
  _DWORD* v393;
  __int64 v394;
  int v395;
  unsigned int v396;
  int v397;
  _DWORD* v398;
  int v399;
  char* v400;
  _DWORD* v401;
  int v402;
  char* v403;
  _DWORD* v404;
  int v405;
  char* v406;
  _DWORD* v407;
  __int64 v408;
  unsigned __int64 v409;
  unsigned __int64 v410;
  int v411;
  unsigned int v412;
  char v413;
  int v414;
  _DWORD* v415;
  _DWORD* v416;
  char* v417;
  unsigned int v418;
  int v419;
  __int64 v420;
  bool v421;
  int v422;
  char* v423;
  __int64 v424;
  char* v425;
  _DWORD* v426;
  int v427;
  _WORD* v428;
  _DWORD* v429;
  _WORD* v430;
  _DWORD* v431;
  _WORD* v432;
  _DWORD* v433;
  _WORD* v434;
  _DWORD* v435;
  unsigned __int64 v436;
  __int64 v437;
  char* v438;
  unsigned int v439;
  int v440;
  __int64 v441;
  bool v442;
  int v443;
  char* v444;
  __int64 v445;
  char* v446;
  _DWORD* v447;
  int v448;
  _WORD* v449;
  _DWORD* v450;
  _WORD* v451;
  _DWORD* v452;
  _WORD* v453;
  _DWORD* v454;
  unsigned __int64 v455;
  int v456;
  __int64 v457;
  bool v458;
  char v459;
  char* v460;
  __int64 v461;
  char* v462;
  _DWORD* v463;
  _DWORD* v464;
  _BYTE* v465;
  unsigned int v466;
  unsigned int v474;
  unsigned __int8* v475;
  unsigned __int16* v476;
  unsigned __int8* v477;
  unsigned __int64 v478;
  unsigned int v479;
  _WORD* v480;
  char* v481;
  unsigned __int8* v482;
  unsigned __int16* v483;
  int v484;
  unsigned __int16* v485;
  unsigned __int16* v486;
  unsigned __int8* v487;
  int* v488;
  __int64 v489;
  __int64 v490;
  unsigned __int64 v491;
  __int64 v492;
  char* v493;
  struct {
    char* v494;
    char* v495;
    char* v496;
    char* v497;
    char* v498;
    char* v499;
    char* v500;
    char* v501;
    unsigned __int64 v502;
    unsigned __int64 v503;
    unsigned __int64 v504;
    unsigned __int64 v505;
    __int64 v506;
    char* v507;
    __int64 v508;
    _QWORD v509[5];
  } v494_;

  v6 = a5;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  if ((a6 & 0x20) == 0) {
    result = compression_InitializeFastHuffman(&v494_.v494, a1, a2, a3, a4, a5);
    if (result - 1 <= 0xFFFFFFFFFFFFFF87LL) {
      v485 = v8;
      v12 = v494_.v506;
      v13 = v494_.v507;
      v14 = v494_.v502;
      v15 = v494_.v503;
      v16 = v6 + 1;
      v18 = v494_.v504;
      v17 = v494_.v505;
      v19 = v494_.v494;
      v20 = v494_.v495;
      v21 = v10 + (v9 & ~(v9 >> 63));
      v22 = v494_.v496;
      v23 = v494_.v497;
      v25 = v494_.v498;
      v24 = v494_.v499;
      v26 = v494_.v508;
      v488 = v6;
      v490 = v9;
      v492 = v10;
      v27 = v494_.v499;
      v28 = v494_.v500;
      v29 = v494_.v501;
      v30 = v494_.v501;
      v31 = v494_.v500;
      while (1) {
        v32 = ((unsigned __int64)(v19 - v13) *
               (unsigned __int128)0x2492492492492493uLL) >>
              64;
        v33 = (v32 + ((unsigned __int64)(v19 - v13 - v32) >> 1)) >> 2;
        if (v33 >= (v24 - v25) / 0xAuLL) {
          v33 = (v24 - v25) / 0xAuLL;
        }
        if (v33 >= (v28 - v27) / 0xAuLL) {
          v33 = (v28 - v27) / 0xAuLL;
        }
        if (v33 >= (v29 - v31) / 0xAuLL) {
          v33 = (v29 - v31) / 0xAuLL;
        }
        if (v33 >= (v26 - (__int64)v30) / 0xAuLL) {
          v33 = (v26 - (__int64)v30) / 0xAuLL;
        }
        v34 = v33 != 0 & v20 >= v19;
        v35 = v34 && v22 >= v20;
        if (!v35 | v23 < v22) {
          break;
        }
        v37 = &v30[5 * v33];
        do {
          v38 = (__int16*)(v12 + 4 * (v14 >> 53));
          v39 = *v38;
          v40 = *((_BYTE*)v38 + 2);
          v41 = *((unsigned __int8*)v38 + 3);
          *(_WORD*)v25 = v39;
          v42 = v14 << v40;
          v43 = &v25[v41];
          v44 = (__int16*)(v12 + 4 * (v15 >> 53));
          v45 = *v44;
          v46 = *((_BYTE*)v44 + 2);
          v47 = *((unsigned __int8*)v44 + 3);
          *(_WORD*)v27 = v45;
          v48 = &v27[v47];
          v49 = v15 << v46;
          v50 = (__int16*)(v12 + 4 * (v18 >> 53));
          v51 = *v50;
          v52 = *((_BYTE*)v50 + 2);
          v53 = *((unsigned __int8*)v50 + 3);
          *(_WORD*)v31 = v51;
          v54 = &v31[v53];
          v55 = v18 << v52;
          v56 = (__int16*)(v12 + 4 * (v42 >> 53));
          v57 = *v56;
          v58 = *((_BYTE*)v56 + 2);
          v59 = *((unsigned __int8*)v56 + 3);
          *(_WORD*)v43 = v57;
          v60 = &v43[v59];
          v61 = v42 << v58;
          v62 = (__int16*)(v12 + 4 * (v49 >> 53));
          v63 = *v62;
          v64 = *((_BYTE*)v62 + 2);
          v65 = *((unsigned __int8*)v62 + 3);
          *(_WORD*)v48 = v63;
          v66 = &v48[v65];
          v67 = v49 << v64;
          v68 = (__int16*)(v12 + 4 * (v55 >> 53));
          v69 = *v68;
          v70 = *((_BYTE*)v68 + 2);
          v71 = *((unsigned __int8*)v68 + 3);
          *(_WORD*)v54 = v69;
          v72 = &v54[v71];
          v73 = v55 << v70;
          v74 = (__int16*)(v12 + 4 * (v61 >> 53));
          v75 = *v74;
          v76 = *((_BYTE*)v74 + 2);
          v77 = *((unsigned __int8*)v74 + 3);
          *(_WORD*)v60 = v75;
          v78 = &v60[v77];
          v79 = v61 << v76;
          v80 = (__int16*)(v12 + 4 * (v67 >> 53));
          v81 = *v80;
          v82 = *((_BYTE*)v80 + 2);
          v83 = *((unsigned __int8*)v80 + 3);
          *(_WORD*)v66 = v81;
          v84 = &v66[v83];
          v85 = v67 << v82;
          v86 = (__int16*)(v12 + 4 * (v73 >> 53));
          v87 = *v86;
          v88 = *((_BYTE*)v86 + 2);
          v89 = *((unsigned __int8*)v86 + 3);
          *(_WORD*)v72 = v87;
          v90 = &v72[v89];
          v91 = v73 << v88;
          v92 = (__int16*)(v12 + 4 * (v79 >> 53));
          v93 = *v92;
          v94 = *((_BYTE*)v92 + 2);
          v95 = *((unsigned __int8*)v92 + 3);
          *(_WORD*)v78 = v93;
          v96 = &v78[v95];
          v97 = v79 << v94;
          v98 = (__int16*)(v12 + 4 * (v85 >> 53));
          v99 = *v98;
          v100 = *((_BYTE*)v98 + 2);
          v101 = *((unsigned __int8*)v98 + 3);
          *(_WORD*)v84 = v99;
          v102 = v85 << v100;
          v103 = &v84[v101];
          v104 = v12 + 4 * (v91 >> 53);
          LOWORD(v101) = *(_WORD*)v104;
          v105 = *(_BYTE*)(v104 + 2);
          v106 = *(unsigned __int8*)(v104 + 3);
          *(_WORD*)v90 = v101;
          v107 = &v90[v106];
          v108 = v91 << v105;
          v109 = v12 + 4 * (v97 >> 53);
          LOWORD(v101) = *(_WORD*)v109;
          v110 = *(_BYTE*)(v109 + 2);
          v111 = *(unsigned __int8*)(v109 + 3);
          *(_WORD*)v96 = v101;
          v25 = &v96[v111];
          v112 = v97 << v110;
          v113 = v12 + 4 * (v102 >> 53);
          LOWORD(v101) = *(_WORD*)v113;
          v114 = *(_BYTE*)(v113 + 2);
          v115 = *(unsigned __int8*)(v113 + 3);
          *(_WORD*)v103 = v101;
          v27 = &v103[v115];
          v116 = v102 << v114;
          v117 = v12 + 4 * (v108 >> 53);
          LOWORD(v103) = *(_WORD*)v117;
          v118 = *(_BYTE*)(v117 + 2);
          v119 = *(unsigned __int8*)(v117 + 3);
          *(_WORD*)v107 = (_WORD)v103;
          v31 = &v107[v119];
          v120 = v108 << v118;
          v121 = v12 + 4 * (v17 >> 53);
          LOBYTE(v108) = *(_BYTE*)(v121 + 2);
          LOWORD(v103) = *(_WORD*)v121;
          v122 = *(unsigned __int8*)(v121 + 3);
          v123 = v17 << v108;
          *(_WORD*)v30 = (_WORD)v103;
          v124 = &v30[v122];
          v125 = v12 + 4 * (v123 >> 53);
          LOWORD(v103) = *(_WORD*)v125;
          LOBYTE(v108) = *(_BYTE*)(v125 + 2);
          v126 = *(unsigned __int8*)(v125 + 3);
          *(_WORD*)v124 = (_WORD)v103;
          v127 = &v124[v126];
          v128 = v123 << v108;
          v129 = __clz(__rbit64(v112));
          v19 -= v129 >> 3;
          v14 = (*(_QWORD*)v19 | 1LL) << (v129 & 7);
          v130 = v12 + 4 * (v128 >> 53);
          LOWORD(v112) = *(_WORD*)v130;
          LOBYTE(v103) = *(_BYTE*)(v130 + 2);
          v131 = *(unsigned __int8*)(v130 + 3);
          *(_WORD*)v127 = v112;
          v132 = &v127[v131];
          v133 = v128 << (char)v103;
          v134 = __clz(__rbit64(v116));
          v20 -= v134 >> 3;
          v15 = (*(_QWORD*)v20 | 1LL) << (v134 & 7);
          v135 = v12 + 4 * (v133 >> 53);
          LOWORD(v134) = *(_WORD*)v135;
          LOBYTE(v103) = *(_BYTE*)(v135 + 2);
          v136 = *(unsigned __int8*)(v135 + 3);
          *(_WORD*)v132 = v134;
          v137 = &v132[v136];
          v138 = v133 << (char)v103;
          v139 = __clz(__rbit64(v120));
          v22 -= v139 >> 3;
          v140 = v12 + 4 * (v138 >> 53);
          v18 = (*(_QWORD*)v22 | 1LL) << (v139 & 7);
          v141 = *(unsigned __int8*)(v140 + 3);
          v142 = __clz(__rbit64(v138 << *(_BYTE*)(v140 + 2)));
          *(_WORD*)v137 = *(_WORD*)v140;
          v23 -= v142 >> 3;
          v30 = &v137[v141];
          v17 = (*(_QWORD*)v23 | 1LL) << (v142 & 7);
        } while (v30 < v37);
      }
      v6 = v488;
      v9 = v490;
      v494_.v498 = v25;
      v494_.v499 = v27;
      v143 = 0;
      v10 = v492;
      v494_.v494 = v19;
      v494_.v495 = v20;
      v494_.v496 = v22;
      v494_.v497 = v23;
      v494_.v502 = v14;
      v494_.v503 = v15;
      v494_.v504 = v18;
      v494_.v505 = v17;
      v144 = v492;
      v494_.v500 = v31;
      v494_.v501 = v30;
      v145 = (unsigned __int64)(v490 + 3) >> 2;
      while (1) {
        v146 = v21 - v144;
        v144 += v145;
        v189 = v145 > v146;
        v147 = (&v494_.v498)[v143];
        if (v189) {
          v144 = v21;
        }
        if ((unsigned __int64)v147 > v144) {
          return -20;
        }
        v148 = (__int64*)(&v494_.v494)[v143];
        if ((unsigned __int64)v148 < v494_.v509[v143] - 8LL) {
          return -20;
        }
        v149 = *v148;
        v150 = v144 - (_QWORD)v147;
        v151 = __clz(__rbit64(*(&v494_.v502 + v143)));
        v152 = (__int64*)v494_.v507;
        v153 = (unsigned __int64)(v494_.v507 + 8);
        if (v144 - (unsigned __int64)v147 >= 8) {
          break;
        }
        if ((unsigned __int64)v148 >= v153) {
          v148 = (__int64*)((char*)v148 - (v151 >> 3));
          LODWORD(v151) = v151 & 7;
          v149 = *v148;
          v155 = (&v494_.v498)[v143];
          if (v150 >= 2) {
            goto LABEL_56;
          }
        }
        else if (v148 == (__int64*)v494_.v507) {
          v155 = (&v494_.v498)[v143];
          if (v150 >= 2) {
            goto LABEL_56;
          }
        }
        else {
          v172 = (unsigned int)v151 >> 3;
          if ((char*)v148 - v172 >= v494_.v507) {
            v172 = (unsigned int)v172;
          }
          else {
            v172 = (unsigned int)((int)v148 - (int)v494_.v507);
          }
          v148 = (__int64*)((char*)v148 - v172);
          LODWORD(v151) = v151 - 8 * v172;
          v149 = *v148;
          v155 = (&v494_.v498)[v143];
          if (v150 >= 2) {
            goto LABEL_56;
          }
        }
      LABEL_71:
        if ((unsigned __int64)v155 < v144) {
          *v155++ = *((_BYTE*)v16 +
                      (((unsigned __int64)(v149 << v151) >> 51) & 0x1FFC));
        }
        v179 = &(&v494_.v498)[v143][v155 - v147];
        (&v494_.v498)[v143] = v179;
        if (v179 != (char*)v144) {
          return -20;
        }
        if (++v143 == 4) {
          v8 = v485;
          result = v490;
          goto LABEL_79;
        }
      }
      v154 = v144 - 9;
      v155 = (&v494_.v498)[v143];
      while (1) {
        if ((unsigned __int64)v148 >= v153) {
          v158 = (unsigned int)v151 >> 3;
          LODWORD(v151) = v151 & 7;
          v157 = 1;
          v148 = (__int64*)((char*)v148 - v158);
          v149 = *v148;
          if ((unsigned __int64)v155 >= v154) {
            goto LABEL_53;
          }
        }
        else {
          if (v148 == v152) {
            break;
          }
          v156 = (unsigned int)v151 >> 3;
          if ((__int64*)((char*)v148 - v156) >= v152) {
            v157 = 1;
          }
          else {
            LODWORD(v156) = (int)v148 - (int)v152;
            v157 = 0;
          }
          LODWORD(v151) = v151 - 8 * v156;
          v148 = (__int64*)((char*)v148 - (unsigned int)v156);
          v149 = *v148;
          if ((unsigned __int64)v155 >= v154) {
          LABEL_53:
            if (v144 - (unsigned __int64)v155 >= 2) {
              goto LABEL_56;
            }
            goto LABEL_71;
          }
        }
        if (v157 == 0) {
          break;
        }
        v159 = &v16[(unsigned __int64)(v149 << v151) >> 53];
        *(_WORD*)v155 = *(_WORD*)v159;
        v160 = v151 + *((unsigned __int8*)v159 + 2);
        v161 = &v155[*((unsigned __int8*)v159 + 3)];
        v162 = &v16[(unsigned __int64)(v149 << v160) >> 53];
        *(_WORD*)v161 = *(_WORD*)v162;
        v163 = v160 + *((unsigned __int8*)v162 + 2);
        v164 = &v161[*((unsigned __int8*)v162 + 3)];
        v165 = &v16[(unsigned __int64)(v149 << v163) >> 53];
        *(_WORD*)v164 = *(_WORD*)v165;
        v166 = v163 + *((unsigned __int8*)v165 + 2);
        v167 = &v164[*((unsigned __int8*)v165 + 3)];
        v168 = &v16[(unsigned __int64)(v149 << v166) >> 53];
        *(_WORD*)v167 = *(_WORD*)v168;
        v169 = v166 + *((unsigned __int8*)v168 + 2);
        v170 = &v167[*((unsigned __int8*)v168 + 3)];
        v171 = &v16[(unsigned __int64)(v149 << v169) >> 53];
        *v170 = *(_WORD*)v171;
        LODWORD(v151) = v169 + *((unsigned __int8*)v171 + 2);
        v155 = (char*)v170 + *((unsigned __int8*)v171 + 3);
        if ((unsigned int)v151 > 0x40) {
          v148 = (__int64*)&GameData_1b02d80;
          if (v144 - (unsigned __int64)v155 >= 2) {
            goto LABEL_56;
          }
          goto LABEL_71;
        }
      }
      if (v144 - (unsigned __int64)v155 < 2) {
        goto LABEL_71;
      }
    LABEL_56:
      v173 = v144 - 2;
      if ((unsigned int)v151 <= 0x40) {
        while (1) {
          if ((unsigned __int64)v148 >= v153) {
            v176 = (unsigned int)v151 >> 3;
            LODWORD(v151) = v151 & 7;
            v175 = 1;
            v148 = (__int64*)((char*)v148 - v176);
            v149 = *v148;
            if ((unsigned __int64)v155 > v173) {
              break;
            }
          }
          else {
            if (v148 == v152) {
              break;
            }
            v174 = (unsigned int)v151 >> 3;
            if ((__int64*)((char*)v148 - v174) >= v152) {
              v175 = 1;
            }
            else {
              LODWORD(v174) = (int)v148 - (int)v152;
              v175 = 0;
            }
            LODWORD(v151) = v151 - 8 * v174;
            v148 = (__int64*)((char*)v148 - (unsigned int)v174);
            v149 = *v148;
            if ((unsigned __int64)v155 > v173) {
              break;
            }
          }
          if ((v175 & 1) != 0) {
            v177 = &v16[(unsigned __int64)(v149 << v151) >> 53];
            *(_WORD*)v155 = *(_WORD*)v177;
            LODWORD(v151) = v151 + *((unsigned __int8*)v177 + 2);
            v155 += *((unsigned __int8*)v177 + 3);
            if ((unsigned int)v151 <= 0x40) {
              continue;
            }
          }
          break;
        }
      }
      while ((unsigned __int64)v155 <= v173) {
        v178 = &v16[(unsigned __int64)(v149 << v151) >> 53];
        *(_WORD*)v155 = *(_WORD*)v178;
        LOBYTE(v151) = v151 + *((_BYTE*)v178 + 2);
        v155 += *((unsigned __int8*)v178 + 3);
      }
      goto LABEL_71;
    }
  LABEL_79:
    if (result != 0) {
      return result;
    }
  }
  result = -20;
  if ((unsigned __int64)v9 < 6 || a4 < 0xA) {
    return result;
  }
  v180 = *v8;
  v181 = v8[1];
  v182 = v8[2];
  v183 = v10 + v9;
  v184 = v180 + v181 + v182 + 6;
  v185 = a4 - v184;
  v186 = (unsigned __int64)(v9 + 3) >> 2;
  v187 = (char*)(v10 + v186);
  v188 = v10 + v186 + v186;
  v189 = a4<v184 | v188 + v186> v183;
  if (v189) {
    return result;
  }
  if (*v8 == 0) {
    return -72;
  }
  v192 = *v6;
  v191 = v6 + 1;
  v190 = v192;
  v193 = v8 + 3;
  v194 = (unsigned __int8*)v8 + v180 + 6;
  if ((unsigned int)v180 < 8) {
    v196 = *(unsigned __int8*)v193;
    if (*v8 > 4u) {
      if ((_DWORD)v180 != 5) {
        if ((_DWORD)v180 != 6) {
          v196 |= (unsigned __int64)*((unsigned __int8*)v8 + 12) << 48;
        }
        v196 += (unsigned __int64)*((unsigned __int8*)v8 + 11) << 40;
      }
      v196 += (unsigned __int64)*((unsigned __int8*)v8 + 10) << 32;
    }
    else {
      if ((_DWORD)v180 == 2) {
      LABEL_103:
        v196 += (unsigned __int64)*((unsigned __int8*)v8 + 7) << 8;
        goto LABEL_104;
      }
      if ((_DWORD)v180 == 3) {
      LABEL_102:
        v196 += (unsigned __int64)*((unsigned __int8*)v8 + 8) << 16;
        goto LABEL_103;
      }
      if ((_DWORD)v180 != 4) {
      LABEL_104:
        if (*(v194 - 1) == 0) {
          return result;
        }
        v195 = v8 + 3;
        v197 = __clz(*(v194 - 1)) - 8 * v180 + 41;
        if (v8[1] != 0) {
          goto LABEL_106;
        }
        return -72;
      }
    }
    v196 += (unsigned __int64)*((unsigned __int8*)v8 + 9) << 24;
    goto LABEL_102;
  }
  if (*(v194 - 1) == 0) {
    return -1;
  }
  v195 = (unsigned __int16*)(v194 - 8);
  v196 = *((_QWORD*)v194 - 1);
  v197 = 8 - (__clz(*(v194 - 1)) ^ 0x1F);
  if (v8[1] == 0) {
    return -72;
  }
LABEL_106:
  v198 = &v194[v181];
  if ((unsigned int)v181 < 8) {
    v486 = v8;
    v200 = *v194;
    if ((int)v181 > 4) {
      if ((_DWORD)v181 != 5) {
        if ((_DWORD)v181 != 6) {
          v200 |= (unsigned __int64)v194[6] << 48;
        }
        v200 += (unsigned __int64)v194[5] << 40;
      }
      v200 += (unsigned __int64)v194[4] << 32;
    }
    else {
      if ((_DWORD)v181 == 2) {
      LABEL_121:
        v200 += (unsigned __int64)v194[1] << 8;
      LABEL_122:
        if (*(v198 - 1) == 0) {
          return result;
        }
        v493 = (char*)v10;
        v199 = v194;
        v201 = __clz(*(v198 - 1)) - 8 * v181 + 41;
        goto LABEL_124;
      }
      if ((_DWORD)v181 == 3) {
      LABEL_120:
        v200 += (unsigned __int64)v194[2] << 16;
        goto LABEL_121;
      }
      if ((_DWORD)v181 != 4) {
        goto LABEL_122;
      }
    }
    v200 += (unsigned __int64)v194[3] << 24;
    goto LABEL_120;
  }
  if (*(v198 - 1) == 0) {
    return -1;
  }
  v486 = v8;
  v199 = v198 - 8;
  v200 = *((_QWORD*)v198 - 1);
  v493 = (char*)v10;
  v201 = 8 - (__clz(*(v198 - 1)) ^ 0x1F);
LABEL_124:
  if ((_DWORD)v182 == 0) {
    return -72;
  }
  v202 = &v198[v182];
  if ((unsigned int)v182 >= 8) {
    if (*(v202 - 1) != 0) {
      v479 = v190;
      v480 = (_WORD*)(v188 + v186);
      v481 = (char*)v188;
      v482 = v199;
      v483 = v195;
      v477 = &v194[v181];
      v478 = v183;
      v487 = v202 - 8;
      v489 = *((_QWORD*)v202 - 1);
      v203 = 8 - (__clz(*(v202 - 1)) ^ 0x1F);
      goto LABEL_146;
    }
    return -1;
  }
  v204 = *v198;
  if ((int)v182 > 4) {
    if ((_DWORD)v182 != 5) {
      if ((_DWORD)v182 != 6) {
        v204 |= (unsigned __int64)v198[6] << 48;
      }
      v204 += (unsigned __int64)v198[5] << 40;
    }
    v204 += (unsigned __int64)v198[4] << 32;
    goto LABEL_141;
  }
  if ((_DWORD)v182 != 2) {
    if ((_DWORD)v182 == 3) {
    LABEL_142:
      v204 += (unsigned __int64)v198[2] << 16;
      goto LABEL_143;
    }
    if ((_DWORD)v182 != 4) {
      goto LABEL_144;
    }
  LABEL_141:
    v204 += (unsigned __int64)v198[3] << 24;
    goto LABEL_142;
  }
LABEL_143:
  v204 += (unsigned __int64)v198[1] << 8;
LABEL_144:
  if (*(v202 - 1) == 0) {
    return result;
  }
  v479 = v190;
  v480 = (_WORD*)(v188 + v186);
  v481 = (char*)v188;
  v487 = &v194[v181];
  v489 = v204;
  v482 = v199;
  v483 = v195;
  v203 = __clz(*(v202 - 1)) - 8 * v182 + 41;
  v477 = &v194[v181];
  v478 = v183;
LABEL_146:
  v484 = v203;
  result = compression_InitializeReverseBits(&v494_.v494, v202, v185);
  if (result > 0xFFFFFFFFFFFFFF88LL) {
    return result;
  }
  v205 = v194 + 8;
  v475 = v194;
  v476 = v193;
  v206 = v478 - 7;
  v474 = HIWORD(v479);
  v207 = (unsigned __int64)(v486 + 7);
  v208 = (unsigned __int64)(v477 + 8);
  v209 = v9;
  if (-3LL * v186 + v9 < 8) {
    v217 = v480;
  }
  else {
    if ((unsigned __int64)v480 < v206) {
      v211 = v493;
      v210 = v494_.v494;
      v212 = (unsigned int)v494_.v495;
      v213 = -HIWORD(v479) & 0x3F;
      v214 = (unsigned __int64)v494_.v498;
      v215 = v494_.v496;
      v216 = v481;
      v217 = v480;
      v218 = v187;
      while (1) {
        v219 = &v191[(unsigned __int64)(v196 << v197) >> v213];
        v220 = &v191[(unsigned __int64)(v200 << v201) >> v213];
        *(_WORD*)v211 = *(_WORD*)v219;
        v221 = *((unsigned __int8*)v219 + 2);
        v222 = *((unsigned __int8*)v219 + 3);
        *(_WORD*)v218 = *(_WORD*)v220;
        v223 = v197 + v221;
        v224 = &v211[v222];
        v225 = &v218[*((unsigned __int8*)v220 + 3)];
        v226 = v201 + *((unsigned __int8*)v220 + 2);
        v227 = v191;
        v228 = &v191[(unsigned __int64)(v489 << v484) >> v213];
        *(_WORD*)v216 = *(_WORD*)v228;
        v229 = &v216[*((unsigned __int8*)v228 + 3)];
        v230 = v484 + *((unsigned __int8*)v228 + 2);
        v231 = &v191[(_QWORD)v210 << v212 >> v213];
        *v217 = *(_WORD*)v231;
        v232 = (_WORD*)((char*)v217 + *((unsigned __int8*)v231 + 3));
        v233 = v212 + *((unsigned __int8*)v231 + 2);
        v234 = &v191[(unsigned __int64)(v196 << v223) >> v213];
        *(_WORD*)v224 = *(_WORD*)v234;
        v235 = *((unsigned __int8*)v234 + 2);
        v236 = *((unsigned __int8*)v234 + 3);
        v237 = v223 + v235;
        v238 = &v191[(unsigned __int64)(v200 << v226) >> v213];
        *(_WORD*)v225 = *(_WORD*)v238;
        v239 = &v225[*((unsigned __int8*)v238 + 3)];
        v240 = v226 + *((unsigned __int8*)v238 + 2);
        v241 = &v191[(unsigned __int64)(v489 << v230) >> v213];
        *(_WORD*)v229 = *(_WORD*)v241;
        v242 = v230 + *((unsigned __int8*)v241 + 2);
        v243 = &v229[*((unsigned __int8*)v241 + 3)];
        v244 = &v191[(_QWORD)v210 << v233 >> v213];
        *v232 = *(_WORD*)v244;
        v245 = (_WORD*)((char*)v232 + *((unsigned __int8*)v244 + 3));
        v246 = v233 + *((unsigned __int8*)v244 + 2);
        v247 = &v191[(unsigned __int64)(v196 << v237) >> v213];
        *(_WORD*)&v224[v236] = *(_WORD*)v247;
        v248 = &v224[v236 + *((unsigned __int8*)v247 + 3)];
        LODWORD(v236) = v237 + *((unsigned __int8*)v247 + 2);
        v249 = &v191[(unsigned __int64)(v200 << v240) >> v213];
        *(_WORD*)v239 = *(_WORD*)v249;
        LODWORD(v224) = *((unsigned __int8*)v249 + 2);
        v250 = &v239[*((unsigned __int8*)v249 + 3)];
        v251 = v240 + (int)v224;
        v252 = &v227[(unsigned __int64)(v489 << v242) >> v213];
        *(_WORD*)v243 = *(_WORD*)v252;
        v253 = v242 + *((unsigned __int8*)v252 + 2);
        v254 = &v243[*((unsigned __int8*)v252 + 3)];
        v255 = &v227[(_QWORD)v210 << v246 >> v213];
        *v245 = *(_WORD*)v255;
        v256 = v246 + *((unsigned __int8*)v255 + 2);
        v257 = (_WORD*)((char*)v245 + *((unsigned __int8*)v255 + 3));
        v258 = v227;
        v259 = &v227[(unsigned __int64)(v196 << v236) >> v213];
        *(_WORD*)v248 = *(_WORD*)v259;
        v260 = *((unsigned __int8*)v259 + 2);
        v261 = *((unsigned __int8*)v259 + 3);
        v197 = v236 + v260;
        v262 = &v227[(unsigned __int64)(v200 << v251) >> v213];
        *(_WORD*)v250 = *(_WORD*)v262;
        v263 = *((unsigned __int8*)v262 + 2);
        v264 = *((unsigned __int8*)v262 + 3);
        v265 = &v227[(unsigned __int64)(v489 << v253) >> v213];
        *(_WORD*)v254 = *(_WORD*)v265;
        v266 = *((unsigned __int8*)v265 + 2);
        v267 = *((unsigned __int8*)v265 + 3);
        v268 = &v227[(_QWORD)v210 << v256 >> v213];
        *v257 = *(_WORD*)v268;
        v212 = v256 + *((unsigned __int8*)v268 + 2);
        LODWORD(v494_.v495) = v212;
        if ((unsigned __int64)v483 < v207) {
          v270 = 3;
          v201 = v251 + v263;
          v271 = *((unsigned __int8*)v268 + 3);
          v272 = v482;
          if (v482 >= v205) {
          LABEL_152:
            v273 = v201 >> 3;
            v201 &= 7u;
            v274 = 0;
            v275 = &v272[-v273];
            v200 = *(_QWORD*)v275;
            v482 = v275;
            v191 = v258;
            v276 = v487;
            v277 = v253 + v266;
            if ((unsigned __int64)v487 >= v208) {
              goto LABEL_153;
            }
            goto LABEL_162;
          }
        }
        else {
          v269 = v197 >> 3;
          v197 &= 7u;
          v270 = 0;
          v196 = *(_QWORD*)((char*)v483 - v269);
          v483 = (unsigned __int16*)((char*)v483 - v269);
          v201 = v251 + v263;
          v271 = *((unsigned __int8*)v268 + 3);
          v272 = v482;
          if (v482 >= v205) {
            goto LABEL_152;
          }
        }
        v274 = 3;
        v191 = v258;
        v276 = v487;
        v277 = v253 + v266;
        if ((unsigned __int64)v487 >= v208) {
        LABEL_153:
          v278 = 0;
          v487 = &v276[-(v277 >> 3)];
          v489 = *(_QWORD*)v487;
          v484 = v277 & 7;
          if ((unsigned __int64)v215 < v214) {
            goto LABEL_163;
          }
          goto LABEL_154;
        }
      LABEL_162:
        v278 = 3;
        v484 = v277;
        v487 = v276;
        if ((unsigned __int64)v215 < v214) {
        LABEL_163:
          v280 = 3;
          goto LABEL_155;
        }
      LABEL_154:
        v279 = v212 >> 3;
        v212 &= 7u;
        v280 = 0;
        v215 -= v279;
        LODWORD(v494_.v495) = v212;
        v494_.v496 = v215;
        v210 = *(char**)v215;
        v494_.v494 = *(char**)v215;
      LABEL_155:
        v211 = &v248[v261];
        v217 = (_WORD*)((char*)v257 + v271);
        v218 = &v250[v264];
        v216 = &v254[v267];
        if ((unsigned __int64)v257 + v271 >= v206 |
            (v274 | v270 | v278 | v280) != 0) {
          goto LABEL_167;
        }
      }
    }
    v217 = v480;
  }
  v216 = v481;
  v211 = v493;
  v218 = v187;
LABEL_167:
  result = -20;
  if (v211 > v187 || v218 > v481 || v216 > (char*)v480) {
    return result;
  }
  v282 = v211;
  v491 = v209;
  if ((unsigned __int64)(v187 - v211) >= 8) {
    i = v483;
    v284 = HIWORD(v479);
    if (BYTE2(v479) >= 0xCu) {
      j = v482;
      k = v487;
      if (v197 > 0x40) {
        v286 = v477;
        v285 = v478;
        v290 = v489;
        i = (unsigned __int16*)&GameData_1b02d80;
      }
      else {
        v286 = v477;
        v285 = v478;
        v307 = -v474 & 0x3F;
        while (1) {
          if ((unsigned __int64)i >= v207) {
            v290 = v489;
            LODWORD(v308) = v197 >> 3;
            v197 &= 7u;
            v309 = 1;
          }
          else {
            v290 = v489;
            if (i == v476) {
              goto LABEL_206;
            }
            v308 = v197 >> 3;
            if ((unsigned __int16*)((char*)i - v308) >= v476) {
              v309 = 1;
            }
            else {
              LODWORD(v308) = (int)i - (int)v476;
              v309 = 0;
            }
            v197 -= 8 * v308;
          }
          i = (unsigned __int16*)((char*)i - (unsigned int)v308);
          v196 = *(_QWORD*)i;
          if (v282 >= v187 - 7 || v309 == 0) {
            break;
          }
          v310 = &v191[(unsigned __int64)(v196 << v197) >> v307];
          *(_WORD*)v282 = *(_WORD*)v310;
          v311 = v197 + *((unsigned __int8*)v310 + 2);
          v312 = &v282[*((unsigned __int8*)v310 + 3)];
          v313 = &v191[(unsigned __int64)(v196 << v311) >> v307];
          *(_WORD*)v312 = *(_WORD*)v313;
          v314 = v311 + *((unsigned __int8*)v313 + 2);
          v315 = &v312[*((unsigned __int8*)v313 + 3)];
          v316 = &v191[(unsigned __int64)(v196 << v314) >> v307];
          *(_WORD*)v315 = *(_WORD*)v316;
          v317 = v314 + *((unsigned __int8*)v316 + 2);
          v318 = &v315[*((unsigned __int8*)v316 + 3)];
          v319 = &v191[(unsigned __int64)(v196 << v317) >> v307];
          *(_WORD*)v318 = *(_WORD*)v319;
          v197 = v317 + *((unsigned __int8*)v319 + 2);
          v282 = &v318[*((unsigned __int8*)v319 + 3)];
          if (v197 > 0x40) {
          LABEL_204:
            v290 = v489;
            i = (unsigned __int16*)&GameData_1b02d80;
            goto LABEL_209;
          }
        }
      }
    }
    else {
      v286 = v477;
      v285 = v478;
      j = v482;
      k = v487;
      if (v197 > 0x40) {
        v290 = v489;
        i = (unsigned __int16*)&GameData_1b02d80;
      }
      else {
        v289 = -v474 & 0x3F;
        while (1) {
          if ((unsigned __int64)i >= v207) {
            v290 = v489;
            LODWORD(v291) = v197 >> 3;
            v197 &= 7u;
            v292 = 1;
          }
          else {
            v290 = v489;
            if (i == v476) {
              goto LABEL_206;
            }
            v291 = v197 >> 3;
            if ((unsigned __int16*)((char*)i - v291) >= v476) {
              v292 = 1;
            }
            else {
              LODWORD(v291) = (int)i - (int)v476;
              v292 = 0;
            }
            v197 -= 8 * v291;
          }
          i = (unsigned __int16*)((char*)i - (unsigned int)v291);
          v196 = *(_QWORD*)i;
          if (v282 >= v187 - 9 || v292 == 0) {
            break;
          }
          v293 = &v191[(unsigned __int64)(v196 << v197) >> v289];
          *(_WORD*)v282 = *(_WORD*)v293;
          v294 = v197 + *((unsigned __int8*)v293 + 2);
          v295 = &v282[*((unsigned __int8*)v293 + 3)];
          v296 = &v191[(unsigned __int64)(v196 << v294) >> v289];
          *(_WORD*)v295 = *(_WORD*)v296;
          v297 = v294 + *((unsigned __int8*)v296 + 2);
          v298 = &v295[*((unsigned __int8*)v296 + 3)];
          v299 = &v191[(unsigned __int64)(v196 << v297) >> v289];
          *(_WORD*)v298 = *(_WORD*)v299;
          v300 = v297 + *((unsigned __int8*)v299 + 2);
          v301 = &v298[*((unsigned __int8*)v299 + 3)];
          v302 = &v191[(unsigned __int64)(v196 << v300) >> v289];
          *(_WORD*)v301 = *(_WORD*)v302;
          v303 = v300 + *((unsigned __int8*)v302 + 2);
          v304 = &v301[*((unsigned __int8*)v302 + 3)];
          v305 = &v191[(unsigned __int64)(v196 << v303) >> v289];
          *(_WORD*)v304 = *(_WORD*)v305;
          v197 = v303 + *((unsigned __int8*)v305 + 2);
          v282 = &v304[*((unsigned __int8*)v305 + 3)];
          if (v197 > 0x40) {
            goto LABEL_204;
          }
        }
      }
    }
    goto LABEL_209;
  }
  v286 = v477;
  v285 = v478;
  v284 = HIWORD(v479);
  v290 = v489;
  if (v197 > 0x40) {
    j = v482;
    k = v487;
    i = (unsigned __int16*)&GameData_1b02d80;
    goto LABEL_209;
  }
  j = v482;
  k = v487;
  if ((unsigned __int64)v483 >= v207) {
    v320 = v197 >> 3;
    v197 &= 7u;
    i = (unsigned __int16*)((char*)v483 - v320);
  LABEL_208:
    v196 = *(_QWORD*)i;
    goto LABEL_209;
  }
  if (v483 != v476) {
    v306 = v197 >> 3;
    if ((unsigned __int16*)((char*)v483 - v306) >= v476) {
      v306 = (unsigned int)v306;
    }
    else {
      v306 = (unsigned int)((int)v483 - (int)v476);
    }
    i = (unsigned __int16*)((char*)v483 - v306);
    v197 -= 8 * v306;
    goto LABEL_208;
  }
LABEL_206:
  i = v476;
LABEL_209:
  v321 = (unsigned __int64)v481;
  if ((unsigned __int64)(v187 - v282) < 2) {
    v327 = v197;
    goto LABEL_229;
  }
  v322 = (unsigned __int64)(v187 - 2);
  v323 = -v284 & 0x3F;
  if (v197 > 0x40) {
    i = (unsigned __int16*)&GameData_1b02d80;
    if ((unsigned __int64)v282 <= v322) {
      goto LABEL_227;
    }
    goto LABEL_228;
  }
  while (1) {
    if ((unsigned __int64)i >= v207) {
      LODWORD(v324) = v197 >> 3;
      v197 &= 7u;
      v325 = 1;
      goto LABEL_218;
    }
    if (i == v476) {
      break;
    }
    v324 = v197 >> 3;
    if ((unsigned __int16*)((char*)i - v324) >= v476) {
      v325 = 1;
    }
    else {
      LODWORD(v324) = (int)i - (int)v476;
      v325 = 0;
    }
    v197 -= 8 * v324;
  LABEL_218:
    i = (unsigned __int16*)((char*)i - (unsigned int)v324);
    v196 = *(_QWORD*)i;
    if ((unsigned __int64)v282 > v322 || (v325 & 1) == 0) {
      if ((unsigned __int64)v282 <= v322) {
        goto LABEL_227;
      }
      goto LABEL_228;
    }
    v326 = &v191[(unsigned __int64)(v196 << v197) >> v323];
    *(_WORD*)v282 = *(_WORD*)v326;
    v197 += *((unsigned __int8*)v326 + 2);
    v282 += *((unsigned __int8*)v326 + 3);
    if (v197 > 0x40) {
      i = (unsigned __int16*)&GameData_1b02d80;
      if ((unsigned __int64)v282 <= v322) {
        goto LABEL_227;
      }
      goto LABEL_228;
    }
  }
  for (i = v476; (unsigned __int64)v282 <= v322;
       v282 += *((unsigned __int8*)v328 + 3)) {
  LABEL_227:
    v328 = &v191[(unsigned __int64)(v196 << v197) >> v323];
    *(_WORD*)v282 = *(_WORD*)v328;
    v197 += *((unsigned __int8*)v328 + 2);
  }
LABEL_228:
  v327 = v197;
  v321 = (unsigned __int64)v481;
LABEL_229:
  if (v282 >= v187) {
    v329 = v284;
  LABEL_233:
    v331 = v484;
    v332 = BYTE2(v479);
  }
  else {
    v329 = v284;
    v330 =
        (char*)&v191[(unsigned __int64)(v196 << v327) >> ((-(char)v284) & 63)];
    *v282 = *v330;
    if (v330[3] == 1) {
      v327 += (unsigned __int8)v330[2];
      goto LABEL_233;
    }
    v331 = v484;
    v332 = BYTE2(v479);
    if (v327 <= 0x3F) {
      v327 += (unsigned __int8)v330[2];
      if (v327 >= 0x40) {
        v327 = 64;
      }
    }
  }
  if (v321 - (unsigned __int64)v218 >= 8) {
    if (v332 >= 0xC) {
      if (v201 <= 0x40) {
        v333 = v321;
        v352 = v321 - 7;
        v353 = -v329 & 0x3F;
        while (1) {
          if (j >= v205) {
            LODWORD(v354) = v201 >> 3;
            v201 &= 7u;
            v355 = 1;
          }
          else {
            if (j == v475) {
            LABEL_278:
              j = v475;
              v321 = v333;
              if (v333 - (unsigned __int64)v218 < 2) {
                goto LABEL_300;
              }
              goto LABEL_281;
            }
            v354 = v201 >> 3;
            if (&j[-v354] >= v475) {
              v355 = 1;
            }
            else {
              LODWORD(v354) = (int)j - (int)v475;
              v355 = 0;
            }
            v201 -= 8 * v354;
          }
          j -= (unsigned int)v354;
          v200 = *(_QWORD*)j;
          if ((unsigned __int64)v218 >= v352 || v355 == 0) {
            goto LABEL_273;
          }
          v356 = &v191[(unsigned __int64)(v200 << v201) >> v353];
          *(_WORD*)v218 = *(_WORD*)v356;
          v357 = v201 + *((unsigned __int8*)v356 + 2);
          v358 = &v218[*((unsigned __int8*)v356 + 3)];
          v359 = &v191[(unsigned __int64)(v200 << v357) >> v353];
          *(_WORD*)v358 = *(_WORD*)v359;
          v360 = v357 + *((unsigned __int8*)v359 + 2);
          v361 = &v358[*((unsigned __int8*)v359 + 3)];
          v362 = &v191[(unsigned __int64)(v200 << v360) >> v353];
          *(_WORD*)v361 = *(_WORD*)v362;
          v363 = v360 + *((unsigned __int8*)v362 + 2);
          v364 = &v361[*((unsigned __int8*)v362 + 3)];
          v365 = &v191[(unsigned __int64)(v200 << v363) >> v353];
          *(_WORD*)v364 = *(_WORD*)v365;
          v201 = v363 + *((unsigned __int8*)v365 + 2);
          v218 = &v364[*((unsigned __int8*)v365 + 3)];
          if (v201 > 0x40) {
          LABEL_271:
            j = (unsigned __int8*)&GameData_1b02d80;
            v321 = v333;
            if (v333 - (unsigned __int64)v218 < 2) {
              goto LABEL_300;
            }
            goto LABEL_281;
          }
        }
      }
    }
    else if (v201 <= 0x40) {
      v333 = v321;
      v334 = v321 - 9;
      v335 = -v329 & 0x3F;
      while (1) {
        if (j >= v205) {
          LODWORD(v336) = v201 >> 3;
          v201 &= 7u;
          v337 = 1;
        }
        else {
          if (j == v475) {
            goto LABEL_278;
          }
          v336 = v201 >> 3;
          if (&j[-v336] >= v475) {
            v337 = 1;
          }
          else {
            LODWORD(v336) = (int)j - (int)v475;
            v337 = 0;
          }
          v201 -= 8 * v336;
        }
        j -= (unsigned int)v336;
        v200 = *(_QWORD*)j;
        if ((unsigned __int64)v218 >= v334 || v337 == 0) {
          break;
        }
        v338 = &v191[(unsigned __int64)(v200 << v201) >> v335];
        *(_WORD*)v218 = *(_WORD*)v338;
        v339 = v201 + *((unsigned __int8*)v338 + 2);
        v340 = &v218[*((unsigned __int8*)v338 + 3)];
        v341 = &v191[(unsigned __int64)(v200 << v339) >> v335];
        *(_WORD*)v340 = *(_WORD*)v341;
        v342 = v339 + *((unsigned __int8*)v341 + 2);
        v343 = &v340[*((unsigned __int8*)v341 + 3)];
        v344 = &v191[(unsigned __int64)(v200 << v342) >> v335];
        *(_WORD*)v343 = *(_WORD*)v344;
        v345 = v342 + *((unsigned __int8*)v344 + 2);
        v346 = &v343[*((unsigned __int8*)v344 + 3)];
        v347 = &v191[(unsigned __int64)(v200 << v345) >> v335];
        *(_WORD*)v346 = *(_WORD*)v347;
        v348 = v345 + *((unsigned __int8*)v347 + 2);
        v349 = &v346[*((unsigned __int8*)v347 + 3)];
        v350 = &v191[(unsigned __int64)(v200 << v348) >> v335];
        *(_WORD*)v349 = *(_WORD*)v350;
        v201 = v348 + *((unsigned __int8*)v350 + 2);
        v218 = &v349[*((unsigned __int8*)v350 + 3)];
        if (v201 > 0x40) {
          goto LABEL_271;
        }
      }
    LABEL_273:
      v321 = v333;
      if (v333 - (unsigned __int64)v218 < 2) {
        goto LABEL_300;
      }
      goto LABEL_281;
    }
  LABEL_299:
    j = (unsigned __int8*)&GameData_1b02d80;
    if (v321 - (unsigned __int64)v218 < 2) {
      goto LABEL_300;
    }
    goto LABEL_281;
  }
  if (v201 > 0x40) {
    goto LABEL_299;
  }
  if (j >= v205) {
    v366 = v201 >> 3;
    v201 &= 7u;
    j -= v366;
  }
  else {
    if (j == v475) {
      j = v475;
      if (v321 - (unsigned __int64)v218 < 2) {
        goto LABEL_300;
      }
      goto LABEL_281;
    }
    v351 = v201 >> 3;
    if (&j[-v351] >= v475) {
      v351 = (unsigned int)v351;
    }
    else {
      v351 = (unsigned int)((int)j - (int)v475);
    }
    j -= v351;
    v201 -= 8 * v351;
  }
  v200 = *(_QWORD*)j;
  if (v321 - (unsigned __int64)v218 < 2) {
    goto LABEL_300;
  }
LABEL_281:
  v367 = v321 - 2;
  v368 = -v329 & 0x3F;
  if (v201 > 0x40) {
    j = (unsigned __int8*)&GameData_1b02d80;
    if ((unsigned __int64)v218 <= v367) {
      goto LABEL_297;
    }
    goto LABEL_300;
  }
  while (2) {
    if (j >= v205) {
      LODWORD(v369) = v201 >> 3;
      v201 &= 7u;
      v370 = 1;
    LABEL_289:
      j -= (unsigned int)v369;
      v200 = *(_QWORD*)j;
      if ((unsigned __int64)v218 > v367 || (v370 & 1) == 0) {
        if ((unsigned __int64)v218 <= v367) {
          goto LABEL_297;
        }
        goto LABEL_300;
      }
      v371 = &v191[(unsigned __int64)(v200 << v201) >> v368];
      *(_WORD*)v218 = *(_WORD*)v371;
      v201 += *((unsigned __int8*)v371 + 2);
      v218 += *((unsigned __int8*)v371 + 3);
      if (v201 > 0x40) {
        j = (unsigned __int8*)&GameData_1b02d80;
        if ((unsigned __int64)v218 <= v367) {
          goto LABEL_297;
        }
        goto LABEL_300;
      }
      continue;
    }
    break;
  }
  if (j != v475) {
    v369 = v201 >> 3;
    if (&j[-v369] >= v475) {
      v370 = 1;
    }
    else {
      LODWORD(v369) = (int)j - (int)v475;
      v370 = 0;
    }
    v201 -= 8 * v369;
    goto LABEL_289;
  }
  for (j = v475; (unsigned __int64)v218 <= v367;
       v218 += *((unsigned __int8*)v372 + 3)) {
  LABEL_297:
    v372 = &v191[(unsigned __int64)(v200 << v201) >> v368];
    *(_WORD*)v218 = *(_WORD*)v372;
    v201 += *((unsigned __int8*)v372 + 2);
  }
LABEL_300:
  if ((unsigned __int64)v218 < v321) {
    v373 =
        (char*)&v191[(unsigned __int64)(v200 << v201) >> ((-(char)v329) & 63)];
    *v218 = *v373;
    if (v373[3] == 1) {
      v201 += (unsigned __int8)v373[2];
    }
    else if (v201 <= 0x3F) {
      v374 = v201 + (unsigned __int8)v373[2];
      if (v374 >= 0x40) {
        v201 = 64;
      }
      else {
        v201 = v374;
      }
    }
  }
  v375 = (unsigned __int64)v480;
  if ((unsigned __int64)((char*)v480 - v216) < 8) {
    if (v331 <= 0x40) {
      if ((unsigned __int64)k >= v208) {
        v408 = v331 >> 3;
        v331 &= 7u;
        k -= v408;
      }
      else {
        if (k == v286) {
          k = v286;
          if ((unsigned __int64)((char*)v480 - v216) < 2) {
            goto LABEL_370;
          }
          goto LABEL_351;
        }
        v394 = v331 >> 3;
        if (&k[-v394] >= v286) {
          v394 = (unsigned int)v394;
        }
        else {
          v394 = (unsigned int)((int)k - (int)v286);
        }
        k -= v394;
        v331 -= 8 * v394;
      }
      v290 = *(_QWORD*)k;
      if ((unsigned __int64)((char*)v480 - v216) < 2) {
        goto LABEL_370;
      }
      goto LABEL_351;
    }
    goto LABEL_369;
  }
  if (v332 >= 0xC) {
    if (v331 <= 0x40) {
      v376 = (char*)v480;
      v395 = -v329 & 0x3F;
      while (1) {
        if ((unsigned __int64)k >= v208) {
          v396 = v331 >> 3;
          v380 = v331 & 7;
          v397 = 1;
        }
        else {
          if (k == v286) {
          LABEL_348:
            k = v286;
            v375 = (unsigned __int64)v376;
            if ((unsigned __int64)(v376 - v216) < 2) {
              goto LABEL_370;
            }
            goto LABEL_351;
          }
          v396 = (int)k - (int)v286;
          if (&k[-(v331 >> 3)] < v286) {
            v397 = 0;
          }
          else {
            v396 = v331 >> 3;
            v397 = 1;
          }
          v380 = v331 - 8 * v396;
        }
        k -= v396;
        v290 = *(_QWORD*)k;
        if (v216 >= (char*)v480 - 7 || v397 == 0) {
          goto LABEL_343;
        }
        v398 = &v191[(unsigned __int64)(v290 << v380) >> v395];
        *(_WORD*)v216 = *(_WORD*)v398;
        v399 = v380 + *((unsigned __int8*)v398 + 2);
        v400 = &v216[*((unsigned __int8*)v398 + 3)];
        v401 = &v191[(unsigned __int64)(v290 << v399) >> v395];
        *(_WORD*)v400 = *(_WORD*)v401;
        v402 = v399 + *((unsigned __int8*)v401 + 2);
        v403 = &v400[*((unsigned __int8*)v401 + 3)];
        v404 = &v191[(unsigned __int64)(v290 << v402) >> v395];
        *(_WORD*)v403 = *(_WORD*)v404;
        v405 = v402 + *((unsigned __int8*)v404 + 2);
        v406 = &v403[*((unsigned __int8*)v404 + 3)];
        v407 = &v191[(unsigned __int64)(v290 << v405) >> v395];
        *(_WORD*)v406 = *(_WORD*)v407;
        v331 = v405 + *((unsigned __int8*)v407 + 2);
        v216 = &v406[*((unsigned __int8*)v407 + 3)];
        if (v331 > 0x40) {
        LABEL_341:
          k = (unsigned __int8*)&GameData_1b02d80;
          v375 = (unsigned __int64)v376;
          if ((unsigned __int64)(v376 - v216) < 2) {
            goto LABEL_370;
          }
          goto LABEL_351;
        }
      }
    }
    goto LABEL_369;
  }
  if (v331 > 0x40) {
  LABEL_369:
    k = (unsigned __int8*)&GameData_1b02d80;
    if ((unsigned __int64)((char*)v480 - v216) < 2) {
      goto LABEL_370;
    }
    goto LABEL_351;
  }
  v376 = (char*)v480;
  v377 = -v329 & 0x3F;
  while (1) {
    if ((unsigned __int64)k >= v208) {
      v378 = v331 >> 3;
      v380 = v331 & 7;
      v379 = 1;
    }
    else {
      if (k == v286) {
        goto LABEL_348;
      }
      v378 = (int)k - (int)v286;
      if (&k[-(v331 >> 3)] < v286) {
        v379 = 0;
      }
      else {
        v378 = v331 >> 3;
        v379 = 1;
      }
      v380 = v331 - 8 * v378;
    }
    k -= v378;
    v290 = *(_QWORD*)k;
    if (v216 >= (char*)v480 - 9 || v379 == 0) {
      break;
    }
    v381 = &v191[(unsigned __int64)(v290 << v380) >> v377];
    *(_WORD*)v216 = *(_WORD*)v381;
    v382 = v380 + *((unsigned __int8*)v381 + 2);
    v383 = &v216[*((unsigned __int8*)v381 + 3)];
    v384 = &v191[(unsigned __int64)(v290 << v382) >> v377];
    *(_WORD*)v383 = *(_WORD*)v384;
    v385 = v382 + *((unsigned __int8*)v384 + 2);
    v386 = &v383[*((unsigned __int8*)v384 + 3)];
    v387 = &v191[(unsigned __int64)(v290 << v385) >> v377];
    *(_WORD*)v386 = *(_WORD*)v387;
    v388 = v385 + *((unsigned __int8*)v387 + 2);
    v389 = &v386[*((unsigned __int8*)v387 + 3)];
    v390 = &v191[(unsigned __int64)(v290 << v388) >> v377];
    *(_WORD*)v389 = *(_WORD*)v390;
    v391 = v388 + *((unsigned __int8*)v390 + 2);
    v392 = &v389[*((unsigned __int8*)v390 + 3)];
    v393 = &v191[(unsigned __int64)(v290 << v391) >> v377];
    *(_WORD*)v392 = *(_WORD*)v393;
    v331 = v391 + *((unsigned __int8*)v393 + 2);
    v216 = &v392[*((unsigned __int8*)v393 + 3)];
    if (v331 > 0x40) {
      goto LABEL_341;
    }
  }
LABEL_343:
  v331 = v380;
  v375 = (unsigned __int64)v376;
  if ((unsigned __int64)(v376 - v216) < 2) {
    goto LABEL_370;
  }
LABEL_351:
  v409 = v375;
  v410 = v375 - 2;
  v411 = -v329 & 0x3F;
  if (v331 > 0x40) {
    k = (unsigned __int8*)&GameData_1b02d80;
    if ((unsigned __int64)v216 <= v410) {
      goto LABEL_367;
    }
    goto LABEL_368;
  }
  while (2) {
    if ((unsigned __int64)k >= v208) {
      v412 = v331 >> 3;
      v414 = v331 & 7;
      v413 = 1;
    LABEL_359:
      k -= v412;
      v290 = *(_QWORD*)k;
      if ((unsigned __int64)v216 > v410 || (v413 & 1) == 0) {
        v331 = v414;
        if ((unsigned __int64)v216 <= v410) {
          goto LABEL_367;
        }
        goto LABEL_368;
      }
      v415 = &v191[(unsigned __int64)(v290 << v414) >> v411];
      *(_WORD*)v216 = *(_WORD*)v415;
      v331 = v414 + *((unsigned __int8*)v415 + 2);
      v216 += *((unsigned __int8*)v415 + 3);
      if (v331 > 0x40) {
        k = (unsigned __int8*)&GameData_1b02d80;
        if ((unsigned __int64)v216 <= v410) {
          goto LABEL_367;
        }
        goto LABEL_368;
      }
      continue;
    }
    break;
  }
  if (k != v286) {
    v412 = (int)k - (int)v286;
    if (&k[-(v331 >> 3)] < v286) {
      v413 = 0;
    }
    else {
      v412 = v331 >> 3;
      v413 = 1;
    }
    v414 = v331 - 8 * v412;
    goto LABEL_359;
  }
  for (k = v286; (unsigned __int64)v216 <= v410;
       v216 += *((unsigned __int8*)v416 + 3)) {
  LABEL_367:
    v416 = &v191[(unsigned __int64)(v290 << v331) >> v411];
    *(_WORD*)v216 = *(_WORD*)v416;
    v331 += *((unsigned __int8*)v416 + 2);
  }
LABEL_368:
  v375 = v409;
LABEL_370:
  if ((unsigned __int64)v216 >= v375) {
    result = v491;
  }
  else {
    v417 =
        (char*)&v191[(unsigned __int64)(v290 << v331) >> ((-(char)v329) & 63)];
    *v216 = *v417;
    if (v417[3] == 1) {
      result = v491;
      v331 += (unsigned __int8)v417[2];
    }
    else {
      result = v491;
      if (v331 <= 0x3F) {
        v439 = v331 + (unsigned __int8)v417[2];
        if (v439 >= 0x40) {
          v331 = 64;
        }
        else {
          v331 = v439;
        }
      }
    }
  }
  if (v285 - (unsigned __int64)v217 < 8) {
    v418 = (unsigned int)v494_.v495;
    if ((unsigned int)v494_.v495 >= 0x41) {
      goto LABEL_418;
    }
    if (v494_.v496 >= v494_.v498) {
      v438 = &v494_.v496[-((unsigned __int64)(unsigned int)v494_.v495 >> 3)];
      v418 = (unsigned __int8)v494_.v495 & 7;
    }
    else {
      if (v494_.v496 == v494_.v497) {
        goto LABEL_422;
      }
      v436 = (unsigned __int64)(unsigned int)v494_.v495 >> 3;
      if (&v494_.v496[-v436] >= v494_.v497) {
        v437 = (unsigned int)v436;
      }
      else {
        v437 = (unsigned int)((int)v494_.v496 - (int)v494_.v497);
      }
      v438 = &v494_.v496[-v437];
      v418 = (int)v494_.v495 - 8 * v437;
    }
    v494_.v496 = v438;
    LODWORD(v494_.v495) = v418;
    v494_.v494 = *(char**)v438;
  }
  else {
    v418 = (unsigned int)v494_.v495;
    if (v332 < 0xC) {
      if ((unsigned int)v494_.v495 <= 0x40) {
        v419 = -v329 & 0x3F;
        do {
          if (v494_.v496 >= v494_.v498) {
            v424 = v418 >> 3;
            v418 &= 7u;
            v423 = &v494_.v496[-v424];
            v422 = 1;
          }
          else {
            if (v494_.v496 == v494_.v497) {
              goto LABEL_422;
            }
            v420 = v418 >> 3;
            v421 = &v494_.v496[-v420] >= v494_.v497;
            v420 = &v494_.v496[-v420] < v494_.v497
                       ? (unsigned int)((int)v494_.v496 - (int)v494_.v497)
                       : (unsigned int)v420;
            v422 = v421;
            v423 = &v494_.v496[-v420];
            v418 -= 8 * v420;
          }
          v494_.v496 = v423;
          LODWORD(v494_.v495) = v418;
          v425 = *(char**)v423;
          v494_.v494 = v425;
          if ((unsigned __int64)v217 >= v285 - 9 || v422 == 0) {
            goto LABEL_422;
          }
          v426 = &v191[(_QWORD)v425 << v418 >> v419];
          *v217 = *(_WORD*)v426;
          v427 = *((unsigned __int8*)v426 + 2);
          v428 = (_WORD*)((char*)v217 + *((unsigned __int8*)v426 + 3));
          LODWORD(v494_.v495) = v418 + v427;
          v429 = &v191[(_QWORD)v494_.v494
                           << ((unsigned __int8)v418 + (unsigned __int8)v427) >>
                       v419];
          *v428 = *(_WORD*)v429;
          v430 = (_WORD*)((char*)v428 + *((unsigned __int8*)v429 + 3));
          LODWORD(v494_.v495) = (int)v494_.v495 + *((unsigned __int8*)v429 + 2);
          v431 = &v191[(_QWORD)v494_.v494 << (char)v494_.v495 >> v419];
          *v430 = *(_WORD*)v431;
          v432 = (_WORD*)((char*)v430 + *((unsigned __int8*)v431 + 3));
          LODWORD(v494_.v495) = (int)v494_.v495 + *((unsigned __int8*)v431 + 2);
          v433 = &v191[(_QWORD)v494_.v494 << (char)v494_.v495 >> v419];
          *v432 = *(_WORD*)v433;
          v434 = (_WORD*)((char*)v432 + *((unsigned __int8*)v433 + 3));
          LODWORD(v494_.v495) = (int)v494_.v495 + *((unsigned __int8*)v433 + 2);
          v435 = &v191[(_QWORD)v494_.v494 << (char)v494_.v495 >> v419];
          *v434 = *(_WORD*)v435;
          v418 = (int)v494_.v495 + *((unsigned __int8*)v435 + 2);
          v217 = (_WORD*)((char*)v434 + *((unsigned __int8*)v435 + 3));
          LODWORD(v494_.v495) = v418;
        } while (v418 <= 0x40);
      }
    LABEL_418:
      v494_.v496 = (char*)&GameData_1b02d80;
      goto LABEL_422;
    }
    if ((unsigned int)v494_.v495 > 0x40) {
      goto LABEL_418;
    }
    v440 = -v329 & 0x3F;
    while (1) {
      if (v494_.v496 >= v494_.v498) {
        v445 = v418 >> 3;
        v418 &= 7u;
        v444 = &v494_.v496[-v445];
        v443 = 1;
      }
      else {
        if (v494_.v496 == v494_.v497) {
          break;
        }
        v441 = v418 >> 3;
        v442 = &v494_.v496[-v441] >= v494_.v497;
        v441 = &v494_.v496[-v441] < v494_.v497
                   ? (unsigned int)((int)v494_.v496 - (int)v494_.v497)
                   : (unsigned int)v441;
        v443 = v442;
        v444 = &v494_.v496[-v441];
        v418 -= 8 * v441;
      }
      v494_.v496 = v444;
      LODWORD(v494_.v495) = v418;
      v446 = *(char**)v444;
      v494_.v494 = v446;
      if ((unsigned __int64)v217 >= v206 || v443 == 0) {
        break;
      }
      v447 = &v191[(_QWORD)v446 << v418 >> v440];
      *v217 = *(_WORD*)v447;
      v448 = *((unsigned __int8*)v447 + 2);
      v449 = (_WORD*)((char*)v217 + *((unsigned __int8*)v447 + 3));
      LODWORD(v494_.v495) = v418 + v448;
      v450 = &v191[(_QWORD)v494_.v494
                       << ((unsigned __int8)v418 + (unsigned __int8)v448) >>
                   v440];
      *v449 = *(_WORD*)v450;
      v451 = (_WORD*)((char*)v449 + *((unsigned __int8*)v450 + 3));
      LODWORD(v494_.v495) = (int)v494_.v495 + *((unsigned __int8*)v450 + 2);
      v452 = &v191[(_QWORD)v494_.v494 << (char)v494_.v495 >> v440];
      *v451 = *(_WORD*)v452;
      v453 = (_WORD*)((char*)v451 + *((unsigned __int8*)v452 + 3));
      LODWORD(v494_.v495) = (int)v494_.v495 + *((unsigned __int8*)v452 + 2);
      v454 = &v191[(_QWORD)v494_.v494 << (char)v494_.v495 >> v440];
      *v453 = *(_WORD*)v454;
      v418 = (int)v494_.v495 + *((unsigned __int8*)v454 + 2);
      v217 = (_WORD*)((char*)v453 + *((unsigned __int8*)v454 + 3));
      LODWORD(v494_.v495) = v418;
      if (v418 > 0x40) {
        goto LABEL_418;
      }
    }
  }
LABEL_422:
  if (v285 - (unsigned __int64)v217 >= 2) {
    v455 = v285 - 2;
    v456 = -v329 & 0x3F;
    if (v418 > 0x40) {
    LABEL_437:
      v494_.v496 = (char*)&GameData_1b02d80;
    }
    else {
      while (1) {
        if (v494_.v496 >= v494_.v498) {
          v461 = v418 >> 3;
          v418 &= 7u;
          v460 = &v494_.v496[-v461];
          v459 = 1;
        }
        else {
          if (v494_.v496 == v494_.v497) {
            break;
          }
          v457 = v418 >> 3;
          v458 = &v494_.v496[-v457] >= v494_.v497;
          v457 = &v494_.v496[-v457] < v494_.v497
                     ? (unsigned int)((int)v494_.v496 - (int)v494_.v497)
                     : (unsigned int)v457;
          v459 = v458;
          v460 = &v494_.v496[-v457];
          v418 -= 8 * v457;
        }
        v494_.v496 = v460;
        LODWORD(v494_.v495) = v418;
        v462 = *(char**)v460;
        v494_.v494 = v462;
        if ((unsigned __int64)v217 > v455 || (v459 & 1) == 0) {
          break;
        }
        v463 = &v191[(_QWORD)v462 << v418 >> v456];
        *v217 = *(_WORD*)v463;
        v418 = (int)v494_.v495 + *((unsigned __int8*)v463 + 2);
        v217 = (_WORD*)((char*)v217 + *((unsigned __int8*)v463 + 3));
        LODWORD(v494_.v495) = v418;
        if (v418 > 0x40) {
          goto LABEL_437;
        }
      }
    }
    while ((unsigned __int64)v217 <= v455) {
      v464 = &v191[(_QWORD)v494_.v494 << v418 >> v456];
      *v217 = *(_WORD*)v464;
      v418 = (int)v494_.v495 + *((unsigned __int8*)v464 + 2);
      v217 = (_WORD*)((char*)v217 + *((unsigned __int8*)v464 + 3));
      LODWORD(v494_.v495) = v418;
    }
  }
  if ((unsigned __int64)v217 < v285) {
    v465 = &v191[(_QWORD)v494_.v494 << v418 >> ((-(char)v329) & 63)];
    *(_BYTE*)v217 = *v465;
    if (v465[3] == 1) {
      v418 = (int)v494_.v495 + (unsigned __int8)v465[2];
    }
    else {
      v418 = (unsigned int)v494_.v495;
      if ((unsigned int)v494_.v495 <= 0x3F) {
        v466 = (int)v494_.v495 + (unsigned __int8)v465[2];
        if (v466 >= 0x40) {
          v418 = 64;
        }
        else {
          v418 = v466;
        }
      }
    }
  }
  if (v418 != 64 | v494_.v496 != v494_.v497 || v331 != 64 || k != v286 ||
      v201 != 64 || j != v475 || v327 != 64 || i != v476) {
    return -20;
  }
  return result;
}

unsigned __int64 compression_cd800(__int64 a1, __int64 a2, unsigned __int16* a3,
                                   unsigned __int64 a4, __int64 a5, char a6)
{
  unsigned __int64 result;
  __int64 v12;
  char* v13;
  __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  char* v20;
  char* v21;
  _QWORD* v22;
  _QWORD* v23;
  _BYTE* v24;
  _BYTE* v25;
  _BYTE* v26;
  _BYTE* v27;
  __int64 v28;
  unsigned __int64 v29;
  bool v30;
  bool v31;
  _BYTE* v33;
  __int16 v34;
  unsigned __int64 v35;
  __int16 v36;
  unsigned __int64 v37;
  __int16 v38;
  unsigned __int64 v39;
  __int16 v40;
  unsigned __int64 v41;
  __int16 v42;
  unsigned __int64 v43;
  __int16 v44;
  unsigned __int64 v45;
  __int16 v46;
  unsigned __int64 v47;
  __int16 v48;
  unsigned __int64 v49;
  __int16 v50;
  unsigned __int64 v51;
  __int16 v52;
  unsigned __int64 v53;
  __int16 v54;
  unsigned __int64 v55;
  __int16 v56;
  unsigned __int64 v57;
  __int16 v58;
  unsigned __int64 v59;
  __int16 v60;
  unsigned __int64 v61;
  __int16 v62;
  unsigned __int64 v63;
  __int16 v64;
  unsigned __int64 v65;
  __int16 v66;
  unsigned __int64 v67;
  __int16 v68;
  unsigned __int64 v69;
  unsigned __int64 v70;
  __int16 v71;
  unsigned __int64 v72;
  __int16 v73;
  unsigned __int64 v74;
  unsigned __int64 v75;
  __int64 v76;
  unsigned __int64 v77;
  unsigned __int64 v78;
  _BYTE* v79;
  unsigned __int64 v80;
  __int64* v81;
  __int64* v82;
  __int64 v83;
  unsigned __int64 v84;
  unsigned __int64 v85;
  unsigned __int64 v86;
  unsigned __int64 v87;
  unsigned __int8* v88;
  __int64 v89;
  int v90;
  unsigned int v91;
  unsigned __int8* v92;
  unsigned __int8 v93;
  unsigned __int8* v94;
  unsigned __int8* v95;
  unsigned __int8 v96;
  unsigned __int8* v97;
  __int64 v98;
  unsigned __int64 v99;
  __int64* v100;
  __int64 i;
  unsigned __int8* v102;
  unsigned __int8* v103;
  unsigned __int8 v104;
  unsigned __int8* v105;
  unsigned __int8* v106;
  unsigned __int8* v107;
  unsigned __int8* v108;
  unsigned __int8* v109;
  unsigned __int8* v110;
  unsigned __int8* v111;
  _BYTE* v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  unsigned __int64 v116;
  __int64 v117;
  unsigned __int64 v118;
  unsigned __int64 v119;
  unsigned __int8* v121;
  unsigned __int8* v122;
  __int64 v123;
  unsigned int v124;
  unsigned __int8* v125;
  unsigned __int8* v126;
  unsigned int v127;
  __int64 v128;
  unsigned __int8* v129;
  __int64 v130;
  unsigned __int8* v131;
  unsigned __int64 v132;
  unsigned __int64 v133;
  __int64 v134;
  unsigned __int16* v135;
  unsigned __int64 v136;
  unsigned __int64 v137;
  unsigned int v138;
  unsigned __int8* v139;
  char* v140;
  unsigned int v141;
  unsigned __int8* v142;
  unsigned __int64 v143;
  _QWORD* v144;
  int v145;
  unsigned __int8* v146;
  unsigned __int8* v147;
  unsigned __int8* v148;
  unsigned __int8* v149;
  unsigned __int8* v150;
  unsigned __int8 v151;
  unsigned __int8* v152;
  unsigned __int8 v153;
  unsigned __int8* v154;
  unsigned __int8 v155;
  unsigned __int8* v156;
  unsigned int v157;
  unsigned __int8* v158;
  unsigned __int8* v159;
  unsigned __int8* v160;
  unsigned __int8* v161;
  unsigned int v162;
  unsigned __int8* v163;
  unsigned __int8 v164;
  unsigned __int8* v165;
  int v166;
  unsigned __int8* v167;
  unsigned __int8 v168;
  int v169;
  unsigned __int8* v170;
  unsigned int v171;
  unsigned __int8* v172;
  unsigned __int8* v173;
  int v174;
  unsigned __int8* v175;
  int v176;
  unsigned __int8* v177;
  __int64 v178;
  int v179;
  __int64 v180;
  int v181;
  __int64 v182;
  int v183;
  __int64 v184;
  int v185;
  unsigned __int8* v186;
  unsigned __int8* v187;
  unsigned __int8* v188;
  unsigned __int8* v189;
  unsigned __int8* v190;
  unsigned __int8* v191;
  unsigned int v192;
  unsigned __int8* v193;
  int v194;
  unsigned __int8* v195;
  __int64 v196;
  unsigned __int8* v197;
  int v198;
  __int64 v199;
  int v200;
  unsigned __int8* v201;
  unsigned __int8 v202;
  unsigned __int8* v203;
  unsigned __int8* v204;
  unsigned __int8* v205;
  unsigned __int8* v206;
  unsigned __int8* v207;
  __int64 v208;
  __int64 v209;
  unsigned __int8* v210;
  int v211;
  unsigned __int64 v212;
  unsigned __int64 j;
  unsigned __int8* v214;
  unsigned int v215;
  unsigned __int8* v216;
  unsigned __int8* v217;
  unsigned int v218;
  unsigned __int8* v219;
  unsigned int v220;
  unsigned __int8* v221;
  unsigned int v222;
  unsigned __int8* v223;
  unsigned int v224;
  unsigned __int8* v225;
  unsigned int v226;
  unsigned __int8* v227;
  unsigned int v228;
  unsigned __int8* v229;
  unsigned int v230;
  unsigned __int8* v231;
  __int64 v232;
  int v233;
  __int64 v234;
  int v235;
  unsigned __int8* v236;
  unsigned __int8 v237;
  unsigned __int8* v238;
  unsigned __int8* v239;
  unsigned __int8* v240;
  unsigned __int8* v241;
  __int64 v242;
  __int64 v243;
  unsigned __int64 v244;
  int v245;
  __int64 v246;
  unsigned __int8* v247;
  unsigned int v248;
  unsigned __int8* v249;
  unsigned __int8* v250;
  unsigned __int8 v251;
  unsigned __int8* v252;
  unsigned __int8* v253;
  unsigned __int8* v254;
  unsigned __int8* v255;
  unsigned __int8* v256;
  unsigned __int8* v257;
  unsigned __int8* v258;
  unsigned __int8* v259;
  int v260;
  unsigned int v261;
  int v262;
  int v263;
  unsigned __int8* v264;
  int v265;
  unsigned __int8* v266;
  int v267;
  unsigned __int8* v268;
  int v269;
  unsigned __int8* v270;
  unsigned int v271;
  unsigned __int8* v272;
  __int64 v273;
  __int64 v274;
  int v275;
  unsigned __int64 v276;
  __int64 v277;
  unsigned __int8* v278;
  unsigned int v279;
  unsigned __int8* v280;
  unsigned __int64 v281;
  unsigned int v282;
  unsigned __int8* v283;
  unsigned int v284;
  unsigned __int8* v285;
  unsigned int v286;
  unsigned __int8* v287;
  unsigned int v288;
  unsigned __int8* v289;
  unsigned int v290;
  unsigned __int8* v291;
  unsigned int v292;
  unsigned __int8* v293;
  unsigned int v294;
  unsigned __int8* v295;
  unsigned int v296;
  unsigned __int8* v297;
  unsigned int v298;
  int v299;
  _QWORD* v300;
  __int64 v301;
  bool v302;
  int v303;
  __int64 v304;
  __int64 v305;
  unsigned __int8* v306;
  unsigned __int8 v307;
  unsigned int v308;
  unsigned __int8* v309;
  unsigned __int8 v310;
  unsigned __int8* v311;
  unsigned __int8 v312;
  unsigned __int8* v313;
  unsigned __int8* v314;
  unsigned __int8 v315;
  unsigned __int64 v316;
  __int64 v317;
  __int64 v318;
  int v319;
  __int64 v320;
  unsigned __int8* v321;
  unsigned __int8* v322;
  unsigned __int8 v323;
  unsigned __int8* v324;
  unsigned __int8 v325;
  unsigned __int8* v326;
  unsigned __int8 v327;
  unsigned __int8* v328;
  unsigned __int8 v329;
  unsigned __int8* v330;
  unsigned __int8 v331;
  unsigned int v339;
  unsigned __int8* v340;
  unsigned __int64 v341;
  int v342;
  unsigned __int16* v343;
  unsigned __int64 v344;
  unsigned __int64 v345;
  unsigned __int8* v346;
  unsigned __int8* v347;
  unsigned __int64 v348;
  __int64 v349;
  unsigned __int64 v350;
  unsigned __int8* v351;
  unsigned __int64 v352;
  __int64 v353;
  __int64 v354;
  struct {
    char* v355;
    char* v356;
    _QWORD* v357;
    _QWORD* v358;
    _BYTE* v359;
    _BYTE* v360;
    _BYTE* v361;
    _BYTE* v362;
    unsigned __int64 v363;
    unsigned __int64 v364;
    unsigned __int64 v365;
    unsigned __int64 v366;
    __int64 v367;
    char* v368;
    __int64 v369;
    _QWORD v370[5];
  } v355_;

  if ((a6 & 0x20) == 0) {
    result = compression_InitializeFastHuffman(&v355_.v355, a1, a2, a3, a4,
                                               (int*)a5);
    if (result - 1 <= 0xFFFFFFFFFFFFFF87LL) {
      v13 = v355_.v368;
      v12 = v355_.v369;
      v15 = v355_.v366;
      v14 = v355_.v367;
      v16 = a5 + 4;
      v17 = v355_.v363;
      v18 = v355_.v364;
      v19 = v355_.v365;
      v20 = v355_.v355;
      v21 = v355_.v356;
      v22 = v355_.v357;
      v23 = v355_.v358;
      v24 = v355_.v359;
      v25 = v355_.v360;
      v26 = v355_.v361;
      v27 = v355_.v362;
      while (1) {
        v28 = ((unsigned __int64)(v20 - v13) *
               (unsigned __int128)0x2492492492492493uLL) >>
              64;
        v29 = (v12 - (__int64)v27) / 5uLL;
        if (v29 >= (v28 + ((unsigned __int64)(v20 - v13 - v28) >> 1)) >> 2) {
          v29 = (v28 + ((unsigned __int64)(v20 - v13 - v28) >> 1)) >> 2;
        }
        v30 = v29 != 0 & v21 >= v20;
        v31 = v30 && v22 >= (_QWORD*)v21;
        if (!v31 | v23 < v22) {
          break;
        }
        v33 = &v27[5 * v29];
        do {
          v34 = *(_WORD*)(v14 + 2 * (v17 >> 53));
          v35 = v17 << v34;
          *v24 = HIBYTE(v34);
          v36 = *(_WORD*)(v14 + 2 * (v18 >> 53));
          v37 = v18 << v36;
          *v25 = HIBYTE(v36);
          v38 = *(_WORD*)(v14 + 2 * (v19 >> 53));
          v39 = v19 << v38;
          *v26 = HIBYTE(v38);
          v40 = *(_WORD*)(v14 + 2 * (v15 >> 53));
          v41 = v15 << v40;
          *v27 = HIBYTE(v40);
          v42 = *(_WORD*)(v14 + 2 * (v35 >> 53));
          v43 = v35 << v42;
          v24[1] = HIBYTE(v42);
          v44 = *(_WORD*)(v14 + 2 * (v37 >> 53));
          v45 = v37 << v44;
          v25[1] = HIBYTE(v44);
          v46 = *(_WORD*)(v14 + 2 * (v39 >> 53));
          v47 = v39 << v46;
          v26[1] = HIBYTE(v46);
          v48 = *(_WORD*)(v14 + 2 * (v41 >> 53));
          v49 = v41 << v48;
          v27[1] = HIBYTE(v48);
          v50 = *(_WORD*)(v14 + 2 * (v43 >> 53));
          v51 = v43 << v50;
          v24[2] = HIBYTE(v50);
          v52 = *(_WORD*)(v14 + 2 * (v45 >> 53));
          v53 = v45 << v52;
          v25[2] = HIBYTE(v52);
          v54 = *(_WORD*)(v14 + 2 * (v47 >> 53));
          v55 = v47 << v54;
          v26[2] = HIBYTE(v54);
          v56 = *(_WORD*)(v14 + 2 * (v49 >> 53));
          v57 = v49 << v56;
          v27[2] = HIBYTE(v56);
          v58 = *(_WORD*)(v14 + 2 * (v51 >> 53));
          v59 = v51 << v58;
          v24[3] = HIBYTE(v58);
          v60 = *(_WORD*)(v14 + 2 * (v53 >> 53));
          v61 = v53 << v60;
          v25[3] = HIBYTE(v60);
          v62 = *(_WORD*)(v14 + 2 * (v55 >> 53));
          v63 = v55 << v62;
          v26[3] = HIBYTE(v62);
          v64 = *(_WORD*)(v14 + 2 * (v57 >> 53));
          v65 = v57 << v64;
          v27[3] = HIBYTE(v64);
          v66 = *(_WORD*)(v14 + 2 * (v59 >> 53));
          v24[4] = HIBYTE(v66);
          v67 = __rbit64(v59 << v66);
          v24 += 5;
          v68 = *(_WORD*)(v14 + 2 * (v61 >> 53));
          v69 = __clz(v67);
          v20 -= v69 >> 3;
          v25[4] = HIBYTE(v68);
          v70 = __rbit64(v61 << v68);
          v25 += 5;
          v71 = *(_WORD*)(v14 + 2 * (v63 >> 53));
          v72 = __clz(v70);
          v21 -= v72 >> 3;
          v26[4] = HIBYTE(v71);
          v26 += 5;
          v73 = *(_WORD*)(v14 + 2 * (v65 >> 53));
          v74 = __clz(__rbit64(v63 << v71));
          v22 = (_QWORD*)((char*)v22 - (v74 >> 3));
          v27[4] = HIBYTE(v73);
          v27 += 5;
          v75 = __clz(__rbit64(v65 << v73));
          v23 = (_QWORD*)((char*)v23 - (v75 >> 3));
          v17 = (*(_QWORD*)v20 | 1LL) << (v69 & 7);
          v18 = (*(_QWORD*)v21 | 1LL) << (v72 & 7);
          v19 = (*v22 | 1LL) << (v74 & 7);
          v15 = (*v23 | 1LL) << (v75 & 7);
        } while (v27 < v33);
      }
      v355_.v355 = v20;
      v355_.v356 = v21;
      v76 = 0;
      v355_.v363 = v17;
      v355_.v364 = v18;
      v77 = a1;
      v78 = (unsigned __int64)(a2 + 3) >> 2;
      v355_.v365 = v19;
      v355_.v366 = v15;
      v355_.v357 = v22;
      v355_.v358 = v23;
      v355_.v359 = v24;
      v355_.v360 = v25;
      v355_.v361 = v26;
      v355_.v362 = v27;
      do {
        v79 = (&v355_.v359)[v76];
        v80 = a1 + (a2 & ~(a2 >> 63)) - v77;
        v77 += v78;
        if (v78 > v80) {
          v77 = a1 + (a2 & ~(a2 >> 63));
        }
        if ((unsigned __int64)v79 > v77) {
          return -20;
        }
        v81 = (__int64*)(&v355_.v355)[v76];
        if ((unsigned __int64)v81 < v355_.v370[v76] - 8LL) {
          return -20;
        }
        v82 = (__int64*)v355_.v368;
        v83 = *v81;
        v84 = (unsigned __int64)(v355_.v368 + 8);
        v85 = __clz(__rbit64(*(&v355_.v363 + v76)));
        v86 = v77 - (_QWORD)v79;
        if ((__int64)(v77 - (_QWORD)v79) >= 4) {
          v87 = v77 - 3;
          v88 = (&v355_.v359)[v76];
          while (1) {
            if ((unsigned __int64)v81 >= v84) {
              v91 = (unsigned int)v85 >> 3;
              LODWORD(v85) = v85 & 7;
              v90 = 1;
              v81 = (__int64*)((char*)v81 - v91);
              v83 = *v81;
              if ((unsigned __int64)v88 >= v87) {
                goto LABEL_43;
              }
            }
            else {
              if (v81 == v82) {
                v97 = v88;
                v99 = (unsigned __int64)&v88[-v77];
                if ((unsigned __int64)v88 < v77) {
                  goto LABEL_48;
                }
                goto LABEL_53;
              }
              v89 = (unsigned int)v85 >> 3;
              if ((__int64*)((char*)v81 - v89) >= v82) {
                v90 = 1;
              }
              else {
                LODWORD(v89) = (int)v81 - (int)v82;
                v90 = 0;
              }
              LODWORD(v85) = v85 - 8 * v89;
              v81 = (__int64*)((char*)v81 - (unsigned int)v89);
              v83 = *v81;
              if ((unsigned __int64)v88 >= v87) {
              LABEL_43:
                v97 = v88;
                v99 = (unsigned __int64)&v88[-v77];
                if ((unsigned __int64)v88 < v77) {
                  goto LABEL_48;
                }
                goto LABEL_53;
              }
            }
            if (v90 == 0) {
              goto LABEL_43;
            }
            v92 =
                (unsigned __int8*)(v16 +
                                   2 * ((unsigned __int64)(v83 << v85) >> 53));
            v93 = v92[1];
            LODWORD(v92) = v85 + *v92;
            *v88 = v93;
            v94 =
                (unsigned __int8*)(v16 +
                                   2 * ((unsigned __int64)(v83 << (char)v92) >>
                                        53));
            LODWORD(v92) = (int)v92 + *v94;
            v88[1] = v94[1];
            v95 =
                (unsigned __int8*)(v16 +
                                   2 * ((unsigned __int64)(v83 << (char)v92) >>
                                        53));
            LODWORD(v92) = (int)v92 + *v95;
            v88[2] = v95[1];
            v85 = v16 + 2 * ((unsigned __int64)(v83 << (char)v92) >> 53);
            v96 = *(_BYTE*)(v85 + 1);
            LODWORD(v85) = (int)v92 + *(unsigned __int8*)v85;
            v97 = v88 + 4;
            v88[3] = v96;
            v88 += 4;
            if ((unsigned int)v85 > 0x40) {
              goto LABEL_47;
            }
          }
        }
        if ((unsigned __int64)v81 >= v84) {
          v100 = (__int64*)((char*)v81 - (v85 >> 3));
          LODWORD(v85) = v85 & 7;
          v83 = *v100;
        }
        else if (v81 != (__int64*)v355_.v368) {
          v98 = (unsigned int)v85 >> 3;
          if ((char*)v81 - v98 >= v355_.v368) {
            v98 = (unsigned int)v98;
          }
          else {
            v98 = (unsigned int)((int)v81 - (int)v355_.v368);
          }
          LODWORD(v85) = v85 - 8 * v98;
          v83 = *(__int64*)((char*)v81 - v98);
        }
        v97 = (&v355_.v359)[v76];
      LABEL_47:
        v99 = (unsigned __int64)&v97[-v77];
        if ((unsigned __int64)v97 < v77) {
        LABEL_48:
          for (i = ((_BYTE)v77 - (_BYTE)v97) & 7; i != 0; *v97++ = v102[1]) {
            --i;
            v102 =
                (unsigned __int8*)(v16 +
                                   2 * ((unsigned __int64)(v83 << v85) >> 53));
            LODWORD(v85) = v85 + *v102;
          }
          if (v99 <= 0xFFFFFFFFFFFFFFF8LL) {
            do {
              v103 = (unsigned __int8*)(v16 +
                                        2 * ((unsigned __int64)(v83 << v85) >>
                                             53));
              v104 = v103[1];
              LODWORD(v103) = v85 + *v103;
              *v97 = v104;
              v105 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v103) = (int)v103 + *v105;
              v97[1] = v105[1];
              v106 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v103) = (int)v103 + *v106;
              v97[2] = v106[1];
              v107 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v103) = (int)v103 + *v107;
              v97[3] = v107[1];
              v108 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v103) = (int)v103 + *v108;
              v97[4] = v108[1];
              v109 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v103) = (int)v103 + *v109;
              v97[5] = v109[1];
              v110 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v103) = (int)v103 + *v110;
              v97[6] = v110[1];
              v111 =
                  (unsigned __int8*)(v16 +
                                     2 * ((unsigned __int64)(v83
                                                             << (char)v103) >>
                                          53));
              LODWORD(v85) = (int)v103 + *v111;
              v97[7] = v111[1];
              v97 += 8;
            } while (v97 != (unsigned __int8*)v77);
          }
          v79 = (&v355_.v359)[v76];
        }
      LABEL_53:
        v112 = &v79[v86];
        (&v355_.v359)[v76] = v112;
        if (v112 != (_BYTE*)v77) {
          return -20;
        }
        ++v76;
      } while (v76 != 4);
      result = a2;
    }
    if (result != 0) {
      return result;
    }
  }
  result = -20;
  if ((unsigned __int64)a2 < 6 || a4 < 0xA) {
    return result;
  }
  v113 = *a3;
  v114 = a3[1];
  v115 = a3[2];
  v116 = v113 + v114 + v115 + 6;
  v117 = a4 - v116;
  v118 = (unsigned __int64)(a2 + 3) >> 2;
  v119 = a1 + v118 + v118;
  if (a4<v116 | v119 + v118> a1 + a2) {
    return -20;
  }
  if (*a3 == 0) {
    return -72;
  }
  v121 = (unsigned __int8*)a3 + v113 + 6;
  if ((unsigned int)v113 >= 8) {
    if (*(v121 - 1) == 0) {
      return -1;
    }
    v122 = v121 - 8;
    v123 = *((_QWORD*)v121 - 1);
    v124 = 8 - (__clz(*(v121 - 1)) ^ 0x1F);
    if (a3[1] == 0) {
      return -72;
    }
    goto LABEL_88;
  }
  v123 = *((unsigned __int8*)a3 + 6);
  if (*a3 > 4u) {
    if ((_DWORD)v113 != 5) {
      if ((_DWORD)v113 != 6) {
        v123 |= (unsigned __int64)*((unsigned __int8*)a3 + 12) << 48;
      }
      v123 += (unsigned __int64)*((unsigned __int8*)a3 + 11) << 40;
    }
    v123 += (unsigned __int64)*((unsigned __int8*)a3 + 10) << 32;
    goto LABEL_83;
  }
  switch ((_DWORD)v113) {
  case 2:
  LABEL_85:
    v123 += (unsigned __int64)*((unsigned __int8*)a3 + 7) << 8;
    break;
  case 3:
  LABEL_84:
    v123 += (unsigned __int64)*((unsigned __int8*)a3 + 8) << 16;
    goto LABEL_85;
  case 4:
  LABEL_83:
    v123 += (unsigned __int64)*((unsigned __int8*)a3 + 9) << 24;
    goto LABEL_84;
  default:
    break;
  }
  if (*(v121 - 1) == 0) {
    return -20;
  }
  v122 = (unsigned __int8*)(a3 + 3);
  v124 = __clz(*(v121 - 1)) - 8 * v113 + 41;
  if (a3[1] == 0) {
    return -72;
  }
LABEL_88:
  v125 = &v121[v114];
  if ((unsigned int)v114 < 8) {
    v128 = *v121;
    if (a3[1] > 4u) {
      if ((_DWORD)v114 != 5) {
        if ((_DWORD)v114 != 6) {
          v128 |= (unsigned __int64)v121[6] << 48;
        }
        v128 += (unsigned __int64)v121[5] << 40;
      }
      v128 += (unsigned __int64)v121[4] << 32;
    }
    else {
      if ((_DWORD)v114 == 2) {
      LABEL_103:
        v128 += (unsigned __int64)v121[1] << 8;
        goto LABEL_104;
      }
      if ((_DWORD)v114 == 3) {
      LABEL_102:
        v128 += (unsigned __int64)v121[2] << 16;
        goto LABEL_103;
      }
      if ((_DWORD)v114 != 4) {
      LABEL_104:
        if (*(v125 - 1) != 0) {
          v354 = v128;
          v126 = (unsigned __int8*)a3 + v113 + 6;
          v127 = __clz(*(v125 - 1)) - 8 * v114 + 41;
          goto LABEL_106;
        }
        return -20;
      }
    }
    v128 += (unsigned __int64)v121[3] << 24;
    goto LABEL_102;
  }
  if (*(v125 - 1) == 0) {
    return -1;
  }
  v126 = v125 - 8;
  v127 = 8 - (__clz(*(v125 - 1)) ^ 0x1F);
  v354 = *((_QWORD*)v125 - 1);
LABEL_106:
  if (a3[2] == 0) {
    return -72;
  }
  v129 = &v125[v115];
  v351 = &v121[v114];
  v343 = a3 + 3;
  if ((unsigned int)v115 >= 8) {
    if (*(v129 - 1) != 0) {
      v344 = a1 + v118 + v118;
      v346 = (unsigned __int8*)a3 + v113 + 6;
      v347 = (unsigned __int8*)(v119 + v118);
      v349 = a1 + a2;
      v340 = v129 - 8;
      v341 = a1 + v118;
      v342 = *(unsigned __int16*)(a5 + 2);
      v339 = 8 - (__clz(*(v129 - 1)) ^ 0x1F);
      v353 = *((_QWORD*)v129 - 1);
      goto LABEL_127;
    }
    return -1;
  }
  v130 = *v125;
  if (a3[2] > 4u) {
    if ((_DWORD)v115 != 5) {
      if ((_DWORD)v115 != 6) {
        v130 |= (unsigned __int64)v125[6] << 48;
      }
      v130 += (unsigned __int64)v125[5] << 40;
    }
    v130 += (unsigned __int64)v125[4] << 32;
    goto LABEL_122;
  }
  switch ((_DWORD)v115) {
  case 2:
  LABEL_124:
    v130 += (unsigned __int64)v125[1] << 8;
    break;
  case 3:
  LABEL_123:
    v130 += (unsigned __int64)v125[2] << 16;
    goto LABEL_124;
  case 4:
  LABEL_122:
    v130 += (unsigned __int64)v125[3] << 24;
    goto LABEL_123;
  default:
    break;
  }
  if (*(v129 - 1) == 0) {
    return -20;
  }
  v340 = &v121[v114];
  v341 = a1 + v118;
  v344 = a1 + v118 + v118;
  v346 = v121;
  v353 = v130;
  v347 = (unsigned __int8*)(v119 + v118);
  v349 = a1 + a2;
  v342 = *(unsigned __int16*)(a5 + 2);
  v339 = __clz(*(v129 - 1)) - 8 * v115 + 41;
LABEL_127:
  result = compression_InitializeReverseBits(&v355_.v355, v129, v117);
  v131 = v346;
  v132 = v349;
  if (result > 0xFFFFFFFFFFFFFF88LL) {
    return result;
  }
  v133 = v349 - 3;
  v134 = a5 + 4;
  v135 = a3 + 7;
  v136 = (unsigned __int64)(v346 + 8);
  v352 = (unsigned __int64)(v351 + 8);
  if (-3LL * v118 + a2 < 8) {
    v137 = (unsigned __int64)v347;
    v188 = (unsigned __int8*)v344;
    v139 = v340;
    v189 = (unsigned __int8*)v341;
    v186 = (unsigned __int8*)a1;
    v191 = v347;
    v138 = v339;
    goto LABEL_145;
  }
  v137 = (unsigned __int64)v347;
  v138 = v339;
  v139 = v340;
  if ((unsigned __int64)v347 >= v133) {
    v188 = (unsigned __int8*)v344;
    v189 = (unsigned __int8*)v341;
    v191 = v347;
    v186 = (unsigned __int8*)a1;
  LABEL_145:
    v190 = v188;
    v187 = v189;
    goto LABEL_146;
  }
  v140 = v355_.v355;
  v141 = (unsigned int)v355_.v356;
  v142 = (unsigned __int8*)a1;
  v143 = (unsigned __int64)v355_.v359;
  v144 = v355_.v357;
  v145 = -v342 & 0x3F;
  do {
    v146 = v142;
    v147 = &v142[v118];
    v148 = &v142[2 * v118];
    v149 = &v142[3 * v118];
    v150 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v123 << v124) >> v145));
    v151 = v150[1];
    LODWORD(v150) = *v150;
    *v146 = v151;
    LODWORD(v150) = v124 + (int)v150;
    v152 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v354 << v127) >> v145));
    v153 = v152[1];
    LODWORD(v152) = v127 + *v152;
    *v147 = v153;
    v154 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v353 << v138) >> v145));
    v155 = v154[1];
    LODWORD(v154) = *v154;
    *v148 = v155;
    LODWORD(v154) = v138 + (int)v154;
    v156 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v140 << v141 >> v145));
    v157 = v141 + *v156;
    *v149 = v156[1];
    v158 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v123 << (char)v150) >>
                                       v145));
    LODWORD(v150) = (int)v150 + *v158;
    v146[1] = v158[1];
    v159 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v354 << (char)v152) >>
                                       v145));
    LODWORD(v152) = (int)v152 + *v159;
    v147[1] = v159[1];
    v160 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v353 << (char)v154) >>
                                       v145));
    LODWORD(v154) = (int)v154 + *v160;
    v148[1] = v160[1];
    v161 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v140 << v157 >> v145));
    v162 = v157 + *v161;
    v149[1] = v161[1];
    v163 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v123 << (char)v150) >>
                                       v145));
    v164 = v163[1];
    LODWORD(v163) = (int)v150 + *v163;
    v146[2] = v164;
    v165 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v354 << (char)v152) >>
                                       v145));
    v166 = (int)v152 + *v165;
    v147[2] = v165[1];
    v167 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v353 << (char)v154) >>
                                       v145));
    v168 = v167[1];
    v169 = (int)v154 + *v167;
    v148[2] = v168;
    v170 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v140 << v162 >> v145));
    v171 = v162 + *v170;
    v149[2] = v170[1];
    v172 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v123 << (char)v163) >>
                                       v145));
    v124 = (int)v163 + *v172;
    v146[3] = v172[1];
    v173 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v354 << v166) >> v145));
    v174 = *v173;
    v147[3] = v173[1];
    v175 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v353 << v169) >> v145));
    v176 = *v175;
    v148[3] = v175[1];
    v177 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v140 << v171 >> v145));
    v141 = v171 + *v177;
    v149[3] = v177[1];
    LODWORD(v355_.v356) = v141;
    if (v122 < (unsigned __int8*)v135) {
      v179 = 3;
      v127 = v166 + v174;
      if ((unsigned __int64)v126 >= v136) {
      LABEL_133:
        v180 = v127 >> 3;
        v127 &= 7u;
        v181 = 0;
        v126 -= v180;
        v354 = *(_QWORD*)v126;
        v138 = v169 + v176;
        if ((unsigned __int64)v139 >= v352) {
          goto LABEL_134;
        }
        goto LABEL_140;
      }
    }
    else {
      v178 = v124 >> 3;
      v124 &= 7u;
      v179 = 0;
      v122 -= v178;
      v123 = *(_QWORD*)v122;
      v127 = v166 + v174;
      if ((unsigned __int64)v126 >= v136) {
        goto LABEL_133;
      }
    }
    v181 = 3;
    v138 = v169 + v176;
    if ((unsigned __int64)v139 >= v352) {
    LABEL_134:
      v182 = v138 >> 3;
      v138 &= 7u;
      v183 = 0;
      v139 -= v182;
      v353 = *(_QWORD*)v139;
      if ((unsigned __int64)v144 >= v143) {
        goto LABEL_135;
      }
      goto LABEL_141;
    }
  LABEL_140:
    v183 = 3;
    if ((unsigned __int64)v144 >= v143) {
    LABEL_135:
      v184 = v141 >> 3;
      v141 &= 7u;
      v185 = 0;
      v144 = (_QWORD*)((char*)v144 - v184);
      LODWORD(v355_.v356) = v141;
      v355_.v357 = v144;
      v140 = (char*)*v144;
      v355_.v355 = (char*)*v144;
      if ((unsigned __int64)(v149 + 4) >= v133) {
        break;
      }
      goto LABEL_136;
    }
  LABEL_141:
    v185 = 3;
    if ((unsigned __int64)(v149 + 4) >= v133) {
      break;
    }
  LABEL_136:
    v142 = v146 + 4;
  } while ((v181 | v179 | v183 | v185) == 0);
  v131 = v346;
  v137 = (unsigned __int64)v347;
  v132 = v349;
  v186 = v146 + 4;
  v187 = &v146[v118 + 4];
  v188 = (unsigned __int8*)v344;
  v189 = (unsigned __int8*)v341;
  v190 = &v146[2 * v118 + 4];
  v191 = &v146[3 * v118 + 4];
LABEL_146:
  result = -20;
  if (v186 > v189) {
    return result;
  }
  if (v187 > v188) {
    return result;
  }
  v345 = (unsigned __int64)v188;
  v348 = v137;
  if ((unsigned __int64)v190 > v137) {
    return result;
  }
  v192 = v138;
  v350 = v132;
  if (v189 - v186 < 4) {
    v207 = v122;
    v194 = v342;
    v195 = v126;
    if (v124 <= 0x40) {
      v196 = v354;
      v197 = v139;
      if (v207 >= (unsigned __int8*)v135) {
        v209 = v124 >> 3;
        v124 &= 7u;
        v193 = &v207[-v209];
      }
      else {
        if (v207 == (unsigned __int8*)v343) {
          v206 = v186;
          v193 = (unsigned __int8*)v343;
          goto LABEL_176;
        }
        v208 = v124 >> 3;
        if (&v207[-v208] >= (unsigned __int8*)v343) {
          v208 = (unsigned int)v208;
        }
        else {
          v208 = (unsigned int)((int)v207 - (int)v343);
        }
        v193 = &v207[-v208];
        v124 -= 8 * v208;
      }
      v123 = *(_QWORD*)v193;
      v206 = v186;
      goto LABEL_176;
    }
    goto LABEL_223;
  }
  v193 = v122;
  v194 = v342;
  v195 = v126;
  if (v124 > 0x40) {
  LABEL_223:
    v196 = v354;
    v193 = (unsigned __int8*)&GameData_1b02d80;
    v206 = v186;
    v197 = v139;
    goto LABEL_176;
  }
  v196 = v354;
  v197 = v139;
  v198 = -v342 & 0x3F;
  while (1) {
    if (v193 >= (unsigned __int8*)v135) {
      LODWORD(v199) = v124 >> 3;
      v124 &= 7u;
      v200 = 1;
      goto LABEL_159;
    }
    if (v193 == (unsigned __int8*)v343) {
      break;
    }
    v199 = v124 >> 3;
    if (&v193[-v199] >= (unsigned __int8*)v343) {
      v200 = 1;
    }
    else {
      LODWORD(v199) = (int)v193 - (int)v343;
      v200 = 0;
    }
    v124 -= 8 * v199;
  LABEL_159:
    v193 -= (unsigned int)v199;
    v123 = *(_QWORD*)v193;
    if (v186 >= v189 - 3 || v200 == 0) {
      goto LABEL_174;
    }
    v201 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v123 << v124) >> v198));
    v202 = v201[1];
    LODWORD(v201) = v124 + *v201;
    *v186 = v202;
    v203 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v123 << (char)v201) >>
                                       v198));
    LODWORD(v201) = (int)v201 + *v203;
    v186[1] = v203[1];
    v204 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v123 << (char)v201) >>
                                       v198));
    LODWORD(v201) = (int)v201 + *v204;
    v186[2] = v204[1];
    v205 =
        (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v123 << (char)v201) >>
                                       v198));
    v124 = (int)v201 + *v205;
    v206 = v186 + 4;
    v186[3] = v205[1];
    v186 += 4;
    if (v124 > 0x40) {
      v193 = (unsigned __int8*)&GameData_1b02d80;
      goto LABEL_175;
    }
  }
  v193 = (unsigned __int8*)v343;
LABEL_174:
  v206 = v186;
LABEL_175:
  v186 = v206;
LABEL_176:
  if (v186 >= v189) {
    v215 = v124;
  }
  else {
    v210 = v186;
    v211 = -v194 & 0x3F;
    v212 = v118 + a1 - (_QWORD)v206;
    for (j = v212 & 7; j != 0; *v210++ = v214[1]) {
      --j;
      v214 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v123 << v124) >> v211));
      v124 += *v214;
    }
    v215 = v124;
    v197 = v139;
    if ((unsigned __int64)&v206[-v118 - a1] <= 0xFFFFFFFFFFFFFFF8LL) {
      v216 = &v186[v212];
      v215 = v124;
      do {
        v217 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v215) >> v211));
        v218 = v215 + *v217;
        *v210 = v217[1];
        v219 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v218) >> v211));
        v220 = v218 + *v219;
        v210[1] = v219[1];
        v221 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v220) >> v211));
        v222 = v220 + *v221;
        v210[2] = v221[1];
        v223 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v222) >> v211));
        v224 = v222 + *v223;
        v210[3] = v223[1];
        v225 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v224) >> v211));
        v226 = v224 + *v225;
        v210[4] = v225[1];
        v227 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v226) >> v211));
        v228 = v226 + *v227;
        v210[5] = v227[1];
        v229 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v228) >> v211));
        v230 = v228 + *v229;
        v210[6] = v229[1];
        v231 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v123 << v230) >> v211));
        v215 = v230 + *v231;
        v210[7] = v231[1];
        v210 += 8;
      } while (v210 != v216);
    }
  }
  v232 = v353;
  if ((__int64)(v345 - (_QWORD)v187) >= 4) {
    if (v127 <= 0x40) {
      v233 = -v194 & 0x3F;
      while (1) {
        if ((unsigned __int64)v195 >= v136) {
          LODWORD(v234) = v127 >> 3;
          v127 &= 7u;
          v235 = 1;
        }
        else {
          if (v195 == v131) {
            goto LABEL_209;
          }
          v234 = v127 >> 3;
          if (&v195[-v234] >= v131) {
            v235 = 1;
          }
          else {
            LODWORD(v234) = (int)v195 - (int)v131;
            v235 = 0;
          }
          v127 -= 8 * v234;
        }
        v195 -= (unsigned int)v234;
        v196 = *(_QWORD*)v195;
        if ((unsigned __int64)v187 >= v345 - 3 || v235 == 0) {
          break;
        }
        v236 =
            (unsigned __int8*)(v134 +
                               2 * ((unsigned __int64)(v196 << v127) >> v233));
        v237 = v236[1];
        LODWORD(v236) = v127 + *v236;
        *v187 = v237;
        v238 = (unsigned __int8*)(v134 +
                                  2 * ((unsigned __int64)(v196 << (char)v236) >>
                                       v233));
        LODWORD(v236) = (int)v236 + *v238;
        v187[1] = v238[1];
        v239 = (unsigned __int8*)(v134 +
                                  2 * ((unsigned __int64)(v196 << (char)v236) >>
                                       v233));
        LODWORD(v236) = (int)v236 + *v239;
        v187[2] = v239[1];
        v240 = (unsigned __int8*)(v134 +
                                  2 * ((unsigned __int64)(v196 << (char)v236) >>
                                       v233));
        v127 = (int)v236 + *v240;
        v241 = v187 + 4;
        v187[3] = v240[1];
        v187 += 4;
        if (v127 > 0x40) {
          v195 = (unsigned __int8*)&GameData_1b02d80;
          v187 = v241;
          if ((unsigned __int64)v241 >= v345) {
            goto LABEL_225;
          }
          goto LABEL_212;
        }
      }
      if ((unsigned __int64)v187 >= v345) {
        goto LABEL_225;
      }
    LABEL_212:
      v244 = a1 + 2 * v118;
      v245 = -v194 & 0x3F;
      if ((((_BYTE)v244 - (_BYTE)v187) & 7) != 0) {
        v246 = -(__int64)(((_BYTE)v244 - (_BYTE)v187) & 7);
        v247 = v187;
        v248 = v127;
        do {
          v30 = __CFADD__(v246++, 1);
          v249 =
              (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v196 << v248) >>
                                             v245));
          v248 += *v249;
          *v247++ = v249[1];
        } while (!v30);
      }
      else {
        v247 = v187;
        v248 = v127;
      }
      v127 = v248;
      if ((unsigned __int64)&v187[-v244] <= 0xFFFFFFFFFFFFFFF8LL) {
        v127 = v248;
        do {
          v250 =
              (unsigned __int8*)(v134 + 2 * ((unsigned __int64)(v196 << v127) >>
                                             v245));
          v251 = v250[1];
          LODWORD(v250) = v127 + *v250;
          *v247 = v251;
          v252 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          LODWORD(v250) = (int)v250 + *v252;
          v247[1] = v252[1];
          v253 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          LODWORD(v250) = (int)v250 + *v253;
          v247[2] = v253[1];
          v254 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          LODWORD(v250) = (int)v250 + *v254;
          v247[3] = v254[1];
          v255 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          LODWORD(v250) = (int)v250 + *v255;
          v247[4] = v255[1];
          v256 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          LODWORD(v250) = (int)v250 + *v256;
          v247[5] = v256[1];
          v257 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          LODWORD(v250) = (int)v250 + *v257;
          v247[6] = v257[1];
          v258 =
              (unsigned __int8*)(v134 +
                                 2 * ((unsigned __int64)(v196 << (char)v250) >>
                                      v245));
          v127 = (int)v250 + *v258;
          v247[7] = v258[1];
          v247 += 8;
        } while ((unsigned __int64)v247 < v345);
      }
      goto LABEL_225;
    }
  LABEL_224:
    v195 = (unsigned __int8*)&GameData_1b02d80;
    if ((unsigned __int64)v187 < v345) {
      goto LABEL_212;
    }
    goto LABEL_225;
  }
  if (v127 > 0x40) {
    goto LABEL_224;
  }
  if ((unsigned __int64)v195 >= v136) {
    v243 = v127 >> 3;
    v127 &= 7u;
    v195 -= v243;
    v196 = *(_QWORD*)v195;
    if ((unsigned __int64)v187 < v345) {
      goto LABEL_212;
    }
  }
  else if (v195 == v131) {
  LABEL_209:
    v195 = v131;
    if ((unsigned __int64)v187 < v345) {
      goto LABEL_212;
    }
  }
  else {
    v242 = v127 >> 3;
    if (&v195[-v242] >= v131) {
      v242 = (unsigned int)v242;
    }
    else {
      v242 = (unsigned int)((int)v195 - (int)v131);
    }
    v195 -= v242;
    v127 -= 8 * v242;
    v196 = *(_QWORD*)v195;
    if ((unsigned __int64)v187 < v345) {
      goto LABEL_212;
    }
  }
LABEL_225:
  v259 = v131;
  if ((__int64)(v348 - (_QWORD)v190) < 4) {
    if (v192 <= 0x40) {
      if ((unsigned __int64)v197 >= v352) {
        v274 = v192 >> 3;
        v192 &= 7u;
        v197 -= v274;
      }
      else {
        if (v197 == v351) {
          v197 = v351;
          if ((unsigned __int64)v190 < v348) {
            goto LABEL_255;
          }
          goto LABEL_266;
        }
        v273 = v192 >> 3;
        if (&v197[-v273] >= v351) {
          v273 = (unsigned int)v273;
        }
        else {
          v273 = (unsigned int)((int)v197 - (int)v351);
        }
        v197 -= v273;
        v192 -= 8 * v273;
      }
      v232 = *(_QWORD*)v197;
      if ((unsigned __int64)v190 < v348) {
        goto LABEL_255;
      }
    LABEL_266:
      v282 = v192;
      goto LABEL_267;
    }
  LABEL_265:
    v197 = (unsigned __int8*)&GameData_1b02d80;
    if ((unsigned __int64)v190 < v348) {
      goto LABEL_255;
    }
    goto LABEL_266;
  }
  if (v192 > 0x40) {
    goto LABEL_265;
  }
  v260 = -v194 & 0x3F;
  while (1) {
    if ((unsigned __int64)v197 >= v352) {
      v261 = v192 >> 3;
      v263 = v192 & 7;
      v262 = 1;
      goto LABEL_235;
    }
    if (v197 == v351) {
      break;
    }
    v261 = (int)v197 - (int)v351;
    if (&v197[-(v192 >> 3)] < v351) {
      v262 = 0;
    }
    else {
      v261 = v192 >> 3;
      v262 = 1;
    }
    v263 = v192 - 8 * v261;
  LABEL_235:
    v197 -= v261;
    v232 = *(_QWORD*)v197;
    if ((unsigned __int64)v190 >= v348 - 3 || v262 == 0) {
      v192 = v263;
      if ((unsigned __int64)v190 >= v348) {
        goto LABEL_266;
      }
      goto LABEL_255;
    }
    v264 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v232 << v263) >> v260));
    v265 = v263 + *v264;
    *v190 = v264[1];
    v266 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v232 << v265) >> v260));
    v267 = v265 + *v266;
    v190[1] = v266[1];
    v268 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v232 << v267) >> v260));
    v269 = v267 + *v268;
    v190[2] = v268[1];
    v270 = (unsigned __int8*)(v134 +
                              2 * ((unsigned __int64)(v232 << v269) >> v260));
    v271 = v269 + *v270;
    v272 = v190 + 4;
    v190[3] = v270[1];
    v190 += 4;
    v192 = v271;
    if (v271 > 0x40) {
      v190 = v272;
      v197 = (unsigned __int8*)&GameData_1b02d80;
      if ((unsigned __int64)v272 >= v348) {
        goto LABEL_266;
      }
      goto LABEL_255;
    }
  }
  v197 = v351;
  if ((unsigned __int64)v190 >= v348) {
    goto LABEL_266;
  }
LABEL_255:
  v275 = -v194 & 0x3F;
  v276 = 3 * v118 + a1;
  if ((((_BYTE)v276 - (_BYTE)v190) & 7) != 0) {
    v277 = -(__int64)(((_BYTE)v276 - (_BYTE)v190) & 7);
    v278 = v190;
    v279 = v192;
    do {
      v30 = __CFADD__(v277++, 1);
      v280 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v279) >> v275));
      v279 += *v280;
      *v278++ = v280[1];
    } while (!v30);
  }
  else {
    v278 = v190;
    v279 = v192;
  }
  v281 = (unsigned __int64)&v190[-v276];
  v282 = v279;
  if (v281 <= 0xFFFFFFFFFFFFFFF8LL) {
    v282 = v279;
    do {
      v283 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v282) >> v275));
      v284 = v282 + *v283;
      *v278 = v283[1];
      v285 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v284) >> v275));
      v286 = v284 + *v285;
      v278[1] = v285[1];
      v287 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v286) >> v275));
      v288 = v286 + *v287;
      v278[2] = v287[1];
      v289 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v288) >> v275));
      v290 = v288 + *v289;
      v278[3] = v289[1];
      v291 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v290) >> v275));
      v292 = v290 + *v291;
      v278[4] = v291[1];
      v293 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v292) >> v275));
      v294 = v292 + *v293;
      v278[5] = v293[1];
      v295 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v294) >> v275));
      v296 = v294 + *v295;
      v278[6] = v295[1];
      v297 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v232 << v296) >> v275));
      v282 = v296 + *v297;
      v278[7] = v297[1];
      v278 += 8;
    } while ((unsigned __int64)v278 < v348);
  }
LABEL_267:
  v298 = (unsigned int)v355_.v356;
  if ((__int64)(v350 - (_QWORD)v191) < 4) {
    if ((unsigned int)v355_.v356 >= 0x41) {
      v300 = &GameData_1b02d80;
      v355_.v357 = &GameData_1b02d80;
    }
    else {
      v300 = v355_.v357;
      if (v355_.v357 >= (_QWORD*)v355_.v359) {
        v300 = (_QWORD*)((char*)v355_.v357 -
                         ((unsigned __int64)(unsigned int)v355_.v356 >> 3));
        v298 = (unsigned __int8)v355_.v356 & 7;
      }
      else {
        if (v355_.v357 == v355_.v358) {
          goto LABEL_294;
        }
        v316 = (unsigned __int64)(unsigned int)v355_.v356 >> 3;
        if ((_QWORD*)((char*)v355_.v357 - v316) >= v355_.v358) {
          v317 = (unsigned int)v316;
        }
        else {
          v317 = (unsigned int)((int)v355_.v357 - (int)v355_.v358);
        }
        v300 = (_QWORD*)((char*)v355_.v357 - v317);
        v298 = (int)v355_.v356 - 8 * v317;
      }
      v355_.v357 = v300;
      LODWORD(v355_.v356) = v298;
      v355_.v355 = (char*)*v300;
    }
  }
  else if ((unsigned int)v355_.v356 > 0x40) {
    v313 = v191;
  LABEL_326:
    v300 = &GameData_1b02d80;
    v191 = v313;
    v355_.v357 = &GameData_1b02d80;
  }
  else {
    v299 = -v194 & 0x3F;
    while (1) {
      v300 = v355_.v357;
      if (v355_.v357 >= (_QWORD*)v355_.v359) {
        v304 = v298 >> 3;
        v298 &= 7u;
        v300 = (_QWORD*)((char*)v355_.v357 - v304);
        v303 = 1;
      }
      else {
        if (v355_.v357 == v355_.v358) {
          break;
        }
        v301 = v298 >> 3;
        v302 = (_QWORD*)((char*)v355_.v357 - v301) >= v355_.v358;
        v301 = (_QWORD*)((char*)v355_.v357 - v301) < v355_.v358
                   ? (unsigned int)((int)v355_.v357 - (int)v355_.v358)
                   : (unsigned int)v301;
        v303 = v302;
        v300 = (_QWORD*)((char*)v355_.v357 - v301);
        v298 -= 8 * v301;
      }
      v355_.v357 = v300;
      LODWORD(v355_.v356) = v298;
      v305 = *v300;
      v355_.v355 = (char*)*v300;
      if ((unsigned __int64)v191 >= v133 || v303 == 0) {
        break;
      }
      v306 = (unsigned __int8*)(v134 +
                                2 * ((unsigned __int64)(v305 << v298) >> v299));
      v307 = v306[1];
      LODWORD(v306) = *v306;
      *v191 = v307;
      v308 = v298 + (int)v306;
      v309 =
          (unsigned __int8*)(v134 + 2LL * ((_QWORD)v355_.v355 << v308 >> v299));
      v310 = v309[1];
      LODWORD(v355_.v356) = v308 + *v309;
      v191[1] = v310;
      v311 = (unsigned __int8*)(v134 +
                                2LL * ((_QWORD)v355_.v355 << (char)v355_.v356 >>
                                       v299));
      v312 = v311[1];
      LODWORD(v355_.v356) = (int)v355_.v356 + *v311;
      v191[2] = v312;
      v313 = v191 + 4;
      v314 = (unsigned __int8*)(v134 +
                                2LL * ((_QWORD)v355_.v355 << (char)v355_.v356 >>
                                       v299));
      v315 = v314[1];
      LODWORD(v355_.v356) = (int)v355_.v356 + *v314;
      v191[3] = v315;
      v191 += 4;
      v298 = (unsigned int)v355_.v356;
      if ((unsigned int)v355_.v356 > 0x40) {
        goto LABEL_326;
      }
    }
  }
LABEL_294:
  if ((unsigned __int64)v191 < v350) {
    v318 = a2 + a1;
    v319 = -v194 & 0x3F;
    v320 = ((_BYTE)a2 + (_BYTE)a1 - (_BYTE)v191) & 3;
    v321 = v191;
    if ((((_BYTE)a2 + (_BYTE)a1 - (_BYTE)v191) & 3) != 0) {
      v321 = v191;
      do {
        --v320;
        v322 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v355_.v355
                                                    << (char)v355_.v356 >>
                                                v319));
        v323 = v322[1];
        LODWORD(v355_.v356) = (int)v355_.v356 + *v322;
        *v321++ = v323;
      } while (v320 != 0);
    }
    if ((unsigned __int64)&v191[-v318] <= 0xFFFFFFFFFFFFFFFCLL) {
      do {
        v324 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v355_.v355
                                                    << (char)v355_.v356 >>
                                                v319));
        v325 = v324[1];
        LODWORD(v355_.v356) = (int)v355_.v356 + *v324;
        *v321 = v325;
        v326 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v355_.v355
                                                    << (char)v355_.v356 >>
                                                v319));
        v327 = v326[1];
        LODWORD(v355_.v356) = (int)v355_.v356 + *v326;
        v321[1] = v327;
        v328 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v355_.v355
                                                    << (char)v355_.v356 >>
                                                v319));
        v329 = v328[1];
        LODWORD(v355_.v356) = (int)v355_.v356 + *v328;
        v321[2] = v329;
        v330 = (unsigned __int8*)(v134 + 2LL * ((_QWORD)v355_.v355
                                                    << (char)v355_.v356 >>
                                                v319));
        v331 = v330[1];
        LODWORD(v355_.v356) = (int)v355_.v356 + *v330;
        v321[3] = v331;
        v321 += 4;
      } while (v321 != (unsigned __int8*)v318);
    }
    v300 = v355_.v357;
    v298 = (unsigned int)v355_.v356;
  }
  if (v298 == 64 & v300 == v355_.v358 && v282 == 64 && v197 == v351 &&
      v127 == 64 && v195 == v259 && v215 == 64 &&
      v193 == (unsigned __int8*)v343) {
    return a2;
  }
  else {
    return -20;
  }
}

#pragma GCC visibility pop
