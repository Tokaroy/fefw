#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

int32x4_t physx_Dy_solve1D4(unsigned int* a1, __int64 a2, __int64 a3,
                            __int64 a4, int32x4_t result, float a6);
extern __int128 GameData_1a830a0;
int32x4_t** physx_Dy_solveContact4_Block(int32x4_t** result, __int64 a2,
                                         int32x2_t a3, float a4);
int32x4_t** physx_Dy_solveContact4(unsigned int* a1, __int64 a2, int32x2_t a3,
                                   float a4, __int64 a5, __int64 a6);
int32x4_t physx_Dy_solve1DStep4(int32x4_t** a1, __int64 a2, __int64 a3,
                                int32x4_t result);

int32x4_t** physx_Dy_solveContact4_Block(int32x4_t** result, __int64 a2,
                                         int32x2_t a3, float a4)
{
  int32x4_t* v8;
  int32x4_t* v9;
  int32x4_t* v10;
  unsigned int v11;
  unsigned __int64 v12;
  __int64 v13;
  __int64 v14;
  int32x4_t* v15;
  int32x4_t v16;
  int32x4_t v17;
  int32x4_t v18;
  int32x4_t* v19;
  int32x4_t v20;
  int32x4_t v21;
  int32x4_t v22;
  int32x4_t v23;
  int32x4_t v24;
  int32x4_t v25;
  int32x4_t v26;
  int32x4_t v27;
  int32x4_t v28;
  int32x4_t v29;
  int32x4_t v30;
  int32x4_t v31;
  int32x4_t v32;
  int32x4_t v33;
  int32x4_t v34;
  int32x4_t v35;
  int32x4_t v36;
  int32x4_t v37;
  int32x4_t v38;
  int32x4_t v39;
  int32x4_t v40;
  int32x4_t v41;
  int32x4_t v42;
  int32x4_t v43;
  int32x4_t v44;
  int32x4_t v45;
  int32x4_t v46;
  int32x4_t v47;
  int32x4_t v48;
  int32x4_t v49;
  int32x4_t v50;
  int32x4_t v51;
  int32x4_t v52;
  int32x4_t v53;
  int32x4_t v54;
  int32x4_t v55;
  int32x4_t v56;
  int32x4_t v57;
  int32x4_t v58;
  int32x4_t v59;
  int32x4_t v60;
  int32x4_t v61;
  int32x4_t v62;
  int32x4_t v63;
  int32x4_t v64;
  int32x4_t v65;
  int32x4_t v66;
  int32x4_t v67;
  int32x4_t v68;
  int32x4_t v69;
  int32x4_t v70;
  int32x4_t v71;
  unsigned __int64 v72;
  int32x4_t v73;
  int32x4_t v74;
  int32x4_t v75;
  float32x4_t v76;
  int32x4_t v77;
  int32x4_t v78;
  int32x4_t v79;
  float32x4_t v80;
  int32x4_t v81;
  int32x4_t v82;
  int32x4_t v83;
  int32x4_t v84;
  int32x4_t v85;
  int32x4_t v86;
  int32x4_t v87;
  int32x4_t v88;
  __int64 v89;
  char v90;
  float32x4_t v91;
  float32x4_t v92;
  float32x4_t v93;
  __int64 v94;
  __int64 v95;
  float32x4_t* v96;
  float32x4_t v97;
  float32x4_t v98;
  __int64 v99;
  float32x4_t* v100;
  float32x4_t v101;
  float32x4_t v102;
  float32x4_t v103;
  float32x4_t v104;
  float32x4_t v105;
  float32x4_t v106;
  float32x4_t v107;
  float32x4_t v108;
  float32x4_t v109;
  float32x4_t v110;
  __int64 v111;
  __int64 v112;
  float32x4_t v113;
  float32x4_t v114;
  float32x4_t v115;
  float32x4_t v116;
  float32x4_t v117;
  float32x4_t v118;
  float32x4_t v119;
  int8x16_t v120;
  int8x16_t v121;
  float32x4_t v122;
  float32x4_t v123;
  int8x16_t v124;
  float v125;
  int32x4_t v126;
  unsigned __int8 v127;
  float v128;
  float32x4_t v129;
  float32x4_t v130;
  unsigned __int64 v131;
  unsigned __int64 v132;
  __int64 v133;
  float32x4_t* v134;
  __int64 v135;
  float32x4_t v136;
  float32x4_t v137;
  float32x4_t v138;
  float32x4_t v139;
  float32x4_t v140;
  float32x4_t v141;
  float32x4_t v142;
  float32x4_t v143;
  float32x4_t v144;
  float32x4_t v145;
  float32x4_t v146;
  float32x4_t v147;
  float32x4_t v148;
  float32x4_t v149;
  float32x4_t v150;
  float32x4_t v151;
  float32x4_t v152;
  float32x4_t v153;
  float32x4_t v154;
  float32x4_t v155;
  float32x4_t v156;
  float32x4_t v157;
  float32x4_t v158;
  float32x4_t v159;
  float32x4_t v160;
  float32x4_t v161;
  float32x4_t v162;
  float32x4_t v163;
  float32x4_t v164;
  float32x4_t v165;
  float32x4_t v166;
  float32x4_t v167;
  float32x4_t v168;
  float32x4_t v169;
  float32x4_t v170;
  float32x4_t v171;
  float32x4_t v172;
  float32x4_t v173;
  float32x4_t v174;
  float32x4_t v175;
  float32x4_t v176;
  float32x4_t v177;
  float32x4_t v178;
  float32x4_t v179;
  float32x4_t v180;
  float32x4_t v181;
  float32x4_t v182;
  float32x4_t v183;
  float32x4_t v184;
  float32x4_t v185;
  float32x4_t v186;
  float32x4_t v187;
  float32x4_t v188;
  float32x4_t v189;
  float32x4_t v190;
  float32x4_t v191;
  float32x4_t v192;
  float32x4_t v193;
  int8x16_t v194;
  float32x4_t v195;
  float32x4_t v196;
  float32x4_t v197;
  float32x4_t v198;
  int8x16_t v199;
  float32x4_t v200;
  float32x4_t v201;
  float32x4_t v202;
  float32x4_t v203;
  float32x4_t v204;
  float32x4_t v205;
  float32x4_t v206;
  float32x4_t v207;
  float32x4_t v208;
  float32x4_t v209;
  int8x16_t v210;
  int8x16_t v211;
  float32x4_t v212;
  float32x4_t v213;
  float v214;
  int32x4_t v215;
  int8x16_t v216;
  float v217;
  unsigned __int8 v218;
  float32x4_t v219;
  char v220;
  _BOOL4 v221;
  unsigned int v222;
  int v223;
  int8x16_t v224;
  unsigned int v225;
  int8x16_t v226;
  float32x4_t v227;
  float32x4_t v228;
  int8x16_t v229;
  int32x4_t v230;
  unsigned __int8 v231;
  float v232;
  int32x4_t v233;
  int32x4_t v234;
  int v235;
  int32x4_t v236;
  int32x4_t v237;
  int32x4_t v238;
  int32x4_t v239;
  int32x4_t v240;
  int32x4_t v241;
  int32x4_t v242;
  int32x4_t v243;
  int32x4_t v244;
  int32x4_t v245;
  int32x4_t v246;
  int32x4_t v247;
  int32x4_t v248;
  int32x4_t v249;
  int32x4_t v250;
  int32x4_t v251;
  int32x4_t v252;
  int32x4_t v253;
  int32x4_t v254;
  int32x4_t v255;
  int32x4_t v256;
  __int64 v257;
  float v258;
  int32x4_t* v259;
  int32x4_t* v260;
  int32x4_t* v261;
  int32x4_t v262;
  int32x4_t v263;
  int32x4_t v264;
  int32x4_t v265;
  float32x4_t v266;
  int32x4_t v267;
  float32x4_t v268;
  float32x4_t v269;
  float32x4_t v270;
  float32x4_t v271;
  float32x4_t v272;
  float32x4_t v273;
  float32x4_t v274;
  float32x4_t v275;
  float32x4_t v276;
  float32x4_t v277;
  float32x4_t v278;
  float32x4_t v279;
  float32x4_t v280;
  float32x4_t v281;
  float32x4_t v282;
  float32x4_t v283;
  float32x4_t v284;
  float32x4_t v285;
  int32x4_t v286;
  int32x4_t v287;
  int32x4_t v288;
  float32x4_t v289;
  int32x4_t v290;
  int32x4_t v291;
  float32x4_t v293;
  float32x4_t v294;
  int8x16_t v295;
  float32x4_t v296;
  float32x4_t v297;
  float v298;
  float v299;
  float32x4_t v300;

  {
    v9 = *result;
    __asm__ volatile("" ::"r"(v9));
  }
  {
    v8 = result[1];
    __asm__ volatile("" ::"r"(v8));
  }
  {
    v10 = result[16];
    __asm__ volatile("" ::"r"(v10));
  }
  v11 = 0;
  {
    v12 = (unsigned __int64)result[4];
    __asm__ volatile("" ::"r"(v12));
  }
  {
    v13 = *((unsigned __int16*)result + 30);
    __asm__ volatile("" ::"r"(v13));
  }
  {
    v14 = *(_QWORD*)(a2 + 64);
    __asm__ volatile("" ::"r"(v14));
  }
  {
    v15 = result[8];
    __asm__ volatile("" ::"r"(v15));
  }
  {
    v260 = result[9];
    __asm__ volatile("" ::"r"(v260));
  }
  {
    v261 = result[17];
    __asm__ volatile("" ::"r"(v261));
  }
  {
    v16 = (*result)[1];
    __asm__ volatile("" ::"w"(v16));
  }
  {
    v17 = v10[1];
    __asm__ volatile("" ::"w"(v17));
  }
  v18 = vzip1q_s32(**result, *v10);
  {
    v19 = result[24];
    __asm__ volatile("" ::"r"(v19));
  }
  v20 = vzip2q_s32(**result, *v10);
  {
    v21 = v15[1];
    __asm__ volatile("" ::"w"(v21));
  }
  {
    v259 = result[25];
    __asm__ volatile("" ::"r"(v259));
  }
  {
    v22 = v19[1];
    __asm__ volatile("" ::"w"(v22));
  }
  {
    v23 = v261[1];
    __asm__ volatile("" ::"w"(v23));
  }
  v24 = vzip1q_s32(*v15, *v19);
  v25 = vzip2q_s32(*v15, *v19);
  v26 = vzip1q_s32(v20, v25);
  v27 = vzip1q_s32(v18, v24);
  v28 = vzip2q_s32(v18, v24);
  {
    v29 = v260[1];
    __asm__ volatile("" ::"w"(v29));
  }
  v264 = vzip2q_s32(v20, v25);
  {
    v30 = v8[1];
    __asm__ volatile("" ::"w"(v30));
  }
  v31 = vzip1q_s32(*v8, *v261);
  v32 = vzip2q_s32(*v8, *v261);
  {
    v33 = v259[1];
    __asm__ volatile("" ::"w"(v33));
  }
  v34 = vzip2q_s32(v30, v23);
  v35 = vzip1q_s32(*v260, *v259);
  v36 = vzip2q_s32(*v260, *v259);
  v37 = vzip2q_s32(v29, v33);
  v38 = vzip1q_s32(v32, v36);
  v39 = vzip2q_s32(v32, v36);
  LANES128(v36).n128_u64[0] = 0x80000000800000LL;
  LANES128(v36).n128_u64[1] = 0x80000000800000LL;
  v40 = vzip1q_s32(v31, v35);
  v41 = vzip2q_s32(v31, v35);
  v42 = vzip2q_s32(v34, v37);
  v265 = v39;
  v43 = vzip1q_s32(v16, v17);
  v44 = vzip2q_s32(v16, v17);
  v45 = vzip1q_s32(v21, v22);
  v46 = vzip2q_s32(v21, v22);
  v47 = vzip1q_s32(v30, v23);
  v48 = vzip1q_s32(v29, v33);
  {
    v49 = (*result)[2];
    __asm__ volatile("" ::"w"(v49));
  }
  {
    v50 = (*result)[3];
    __asm__ volatile("" ::"w"(v50));
  }
  {
    v51 = v10[2];
    __asm__ volatile("" ::"w"(v51));
  }
  {
    v52 = v10[3];
    __asm__ volatile("" ::"w"(v52));
  }
  v53 = vzip1q_s32(v43, v45);
  v54 = vzip2q_s32(v43, v45);
  v55 = vzip2q_s32(v44, v46);
  v56 = vzip1q_s32(v44, v46);
  {
    v57 = v15[2];
    __asm__ volatile("" ::"w"(v57));
  }
  {
    v58 = v15[3];
    __asm__ volatile("" ::"w"(v58));
  }
  {
    v59 = v260[2];
    __asm__ volatile("" ::"w"(v59));
  }
  {
    v60 = v260[3];
    __asm__ volatile("" ::"w"(v60));
  }
  {
    v61 = v261[2];
    __asm__ volatile("" ::"w"(v61));
  }
  {
    v62 = v261[3];
    __asm__ volatile("" ::"w"(v62));
  }
  v300 = vnegq_f32(v36);
  v63 = vzip1q_s32(v47, v48);
  v64 = vzip2q_s32(v47, v48);
  v65 = vzip1q_s32(v34, v37);
  {
    v66 = v19[2];
    __asm__ volatile("" ::"w"(v66));
  }
  {
    v67 = v19[3];
    __asm__ volatile("" ::"w"(v67));
  }
  {
    v69 = v259[2];
    __asm__ volatile("" ::"w"(v69));
  }
  {
    v68 = v259[3];
    __asm__ volatile("" ::"w"(v68));
  }
  v262 = v55;
  v263 = v42;
  {
    v70 = v8[2];
    __asm__ volatile("" ::"w"(v70));
  }
  {
    v71 = v8[3];
    __asm__ volatile("" ::"w"(v71));
  }
  if (v13 != 0) {
    v72 = v12 + 16 * v13;
    v267 = vdupq_lane_s32(a3, 0);
    v73 = vzip1q_s32(v50, v52);
    v74 = vzip2q_s32(v50, v52);
    v75 = vzip1q_s32(v58, v67);
    v76 = vzip1q_s32(v74, vzip2q_s32(v58, v67));
    v77 = vzip1q_s32(v71, v62);
    v78 = vzip2q_s32(v71, v62);
    v79 = vzip1q_s32(v60, v68);
    v80 = vzip1q_s32(v78, vzip2q_s32(v60, v68));
    v81 = vzip1q_s32(v49, v51);
    v82 = vzip2q_s32(v49, v51);
    v83 = vzip1q_s32(v57, v66);
    v84 = vzip1q_s32(v82, vzip2q_s32(v57, v66));
    v85 = vzip1q_s32(v59, v69);
    v291 = vzip1q_s32(v81, v83);
    v289 = v84;
    v290 = vzip2q_s32(v81, v83);
    v86 = vzip1q_s32(v70, v61);
    v286 = vzip1q_s32(vzip2q_s32(v70, v61), vzip2q_s32(v59, v69));
    {
      v273 = *(float32x4_t*)(v12 + 64);
      __asm__ volatile("" ::"w"(v273));
    }
    {
      v274 = *(float32x4_t*)(v12 + 48);
      __asm__ volatile("" ::"w"(v274));
    }
    v287 = vzip2q_s32(v86, v85);
    v288 = vzip1q_s32(v86, v85);
    v87 = v28;
    v266 = vaddq_f32(v274, v273);
    v88 = v27;
    v271 = vsubq_f32(vzip2q_s32(v73, v75), vzip2q_s32(v77, v79));
    v272 = vsubq_f32(vzip1q_s32(v73, v75), vzip1q_s32(v77, v79));
    v270 = vsubq_f32(v76, v80);
    v298 = 0x0.0p+0f;
    v299 = 0x0.0p+0f;
    do {
      {
        v89 = *(unsigned __int8*)(v12 + 1);
        __asm__ volatile("" ::"r"(v89));
      }
      {
        v90 = *(_BYTE*)(v12 + 3);
        __asm__ volatile("" ::"r"(v90));
      }
      {
        v293 = *(float32x4_t*)(v12 + 96);
        __asm__ volatile("" ::"w"(v293));
      }
      {
        v294 = *(float32x4_t*)(v12 + 80);
        __asm__ volatile("" ::"w"(v294));
      }
      {
        v92 = *(float32x4_t*)(v12 + 112);
        __asm__ volatile("" ::"w"(v92));
      }
      {
        v91 = *(float32x4_t*)(v12 + 128);
        __asm__ volatile("" ::"w"(v91));
      }
      {
        v93 = *(float32x4_t*)(v12 + 144);
        __asm__ volatile("" ::"w"(v93));
      }
      if ((v90 & 1) != 0) {
        v94 = 16 * v89;
      }
      else {
        v94 = 0;
      }
      v296 = v87;
      {
        v95 = v12 + 16LL * *(unsigned __int8*)(v12 + 1) +
              176LL * *(unsigned __int8*)(v12 + 1) + 256;
        __asm__ volatile("" ::"r"(v95));
      }
      if ((*(_BYTE*)(v12 + 3) & 1) != 0) {
        v96 = (float32x4_t*)(v12 + 16LL * *(unsigned __int8*)(v12 + 1) +
                             176LL * *(unsigned __int8*)(v12 + 1) + 256);
        __asm__ volatile("" ::"r"(v96));
      }
      else {
        v96 = &v300;
      }
      if (*(_BYTE*)(v12 + 1) != 0) {
        v97 = v88;
        v98 = (__typeof__(v98)){0};
        v99 = 0;
        v100 = (float32x4_t*)(v12 + 416 + 16 * v89);
        v101 = (__typeof__(v101)){0};
        v102 = vmlaq_f32(vmlaq_f32(vmulq_f32(v272, v92), v91, v271), v93, v270);
        v103 = vsubq_f32(
            vmlaq_f32(vmlaq_f32(vmulq_f32(v88, v92), v91, v87), v93, v26),
            vmlaq_f32(vmlaq_f32(vmulq_f32(v40, v92), v91, v41), v93, v38));
        v104 = vnegq_f32(*(float32x4_t*)(v12 + 160));
        do {
          {
            v107 = v100[-10];
            __asm__ volatile("" ::"w"(v107));
          }
          {
            v108 = v100[-9];
            __asm__ volatile("" ::"w"(v108));
          }
          {
            v110 = v100[-8];
            __asm__ volatile("" ::"w"(v110));
          }
          {
            v109 = v100[-7];
            __asm__ volatile("" ::"w"(v109));
          }
          v111 = v12 + 416 + 16 * v99;
          if ((v90 & 1) != 0) {
            v112 = v99;
          }
          else {
            v112 = 0;
          }
          {
            v114 = v100[-6];
            __asm__ volatile("" ::"w"(v114));
          }
          {
            v113 = v100[-5];
            __asm__ volatile("" ::"w"(v113));
          }
          {
            v115 = *(float32x4_t*)(v111 - 160);
            __asm__ volatile("" ::"w"(v115));
          }
          {
            v116 = v100[-3];
            __asm__ volatile("" ::"w"(v116));
          }
          v117 = vminq_f32(
              vaddq_f32(
                  v115,
                  vmaxq_f32(
                      vsubq_f32(
                          vmulq_f32(
                              vminq_f32(
                                  v104,
                                  vmulq_f32(
                                      v100[-1],
                                      vmaxq_f32(
                                          v267,
                                          vaddq_f32(
                                              v100[-4],
                                              vsubq_f32(
                                                  vaddq_f32(
                                                      v102,
                                                      vsubq_f32(
                                                          vmlaq_f32(
                                                              vmlaq_f32(
                                                                  vmulq_f32(
                                                                      v291,
                                                                      v107),
                                                                  v108, v290),
                                                              v110, v289),
                                                          vmlaq_f32(
                                                              vmlaq_f32(
                                                                  vmulq_f32(
                                                                      v288,
                                                                      v109),
                                                                  v114, v287),
                                                              v113, v286))),
                                                  vmulq_n_f32(v100[-2],
                                                              a4)))))),
                              *v100),
                          vmulq_f32(
                              vsubq_f32(
                                  vaddq_f32(
                                      v103,
                                      vsubq_f32(
                                          vmlaq_f32(
                                              vmlaq_f32(vmulq_f32(v53, v107),
                                                        v54, v108),
                                              v56, v110),
                                          vmlaq_f32(
                                              vmlaq_f32(vmulq_f32(v63, v109),
                                                        v64, v114),
                                              v65, v113))),
                                  v100[-2]),
                              v116)),
                      vnegq_f32(v115))),
              v96[v112]);
          v118 = vsubq_f32(v117, v115);
          if (v14 != 0) {
            v119 = vrecpeq_f32(v116);
            v120 = vceqzq_f32(v116);
            v121 = vmulq_f32(v118, vmulq_f32(v119, vrecpsq_f32(v119, v116)));
            v122 = vbicq_s8(v121, v120);
            v123 = vmulq_f32(v122, v122);
            v124 = vbicq_s8(vabsq_f32(v121), v120);
            LANES128(v123).n128_u64[0] =
                LANES128_OF(vpaddq_f32(v123, v123)).n128_u64[0];
            v298 = v298 +
                   LANES64_OF(
                       vpadd_f32(
                           COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v123).n128_u64[0])))
                       .n64_f32[0];
            v125 = v299;
            v126 = vandq_s8(v120, COERCE_AS(int8x16_t, GameData_1a830a0));
            LANES128(v126).n128_u64[0] =
                LANES128_OF(vpaddq_s32(v126, v126)).n128_u64[0];
            LANES128(v124).n128_u64[0] =
                LANES64_OF(
                    vpmax_f32(
                        COERCE_AS(
                            float32x2_t,
                            LANES128_OF(vextq_s8(v124, v124, 8u)).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v124).n128_u64[0])))
                    .n64_u64[0];
            v127 =
                LANES64_OF(
                    vpadd_s32(COERCE_AS(int32x2_t, LANES128(v126).n128_u64[0]),
                              COERCE_AS(int32x2_t, LANES128(v126).n128_u64[0])))
                    .n64_u8[0];
            v128 = LANES64_OF(
                       vpmax_f32(
                           COERCE_AS(float32x2_t, LANES128(v124).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v124).n128_u64[0])))
                       .n64_f32[0];
            if (v299 <= v128) {
              v125 = v128;
            }
            v299 = v125;
            v11 += ((v127 & 1) == 0) + ((~v127 & 2) != 0) + ((~v127 & 4) != 0) +
                   ((~v127 & 8) != 0);
          }
          v101 = vaddq_f32(v101, v118);
          v98 = vaddq_f32(v98, v117);
          ++v99;
          v100 += 11;
          *(float32x4_t*)(v111 - 160) = v117;
          v105 = vmulq_f32(v294, v118);
          v53 = vmlaq_f32(v53, v105, v107);
          v54 = vmlaq_f32(v54, v105, v108);
          v56 = vmlaq_f32(v56, v105, v110);
          v106 = vmulq_f32(v293, v118);
          v63 = vmlsq_f32(v63, v106, v109);
          v64 = vmlsq_f32(v64, v106, v114);
          v65 = vmlsq_f32(v65, v106, v113);
          v103 = vmlaq_f32(v103, v118, v266);
        } while (v89 != v99);
      }
      else {
        v97 = v88;
        v101 = (__typeof__(v101)){0};
        v98 = (__typeof__(v98)){0};
      }
      v129 = vmulq_f32(v274, v101);
      v130 = vmulq_f32(v273, v101);
      {
        v131 = *(unsigned __int8*)(v12 + 2);
        __asm__ volatile("" ::"r"(v131));
      }
      v88 = vmlaq_f32(v97, v129, v92);
      v40 = vmlsq_f32(v40, v130, v92);
      v87 = vmlaq_f32(v296, v129, v91);
      v41 = vmlsq_f32(v41, v130, v91);
      v26 = vmlaq_f32(v26, v129, v93);
      v38 = vmlsq_f32(v38, v130, v93);
      if (*(_BYTE*)(v12 + 2) != 0) {
        v132 = 0;
        v133 = v94 + 192LL * (unsigned int)v89;
        v134 = (float32x4_t*)(v12 + v133 + 272);
        v135 = v12 + 16 * v131 + v133 + 336;
        v268 = vmulq_f32(v98, *(float32x4_t*)(v12 + 32));
        v269 = vaddq_f32(vmulq_f32(v98, *(float32x4_t*)(v12 + 16)),
                         vdupq_n_s32(0x3727C5ACu));
        v295 = (__typeof__(v295)){0};
        do {
          {
            v151 = *(float32x4_t*)(v135 - 80);
            __asm__ volatile("" ::"w"(v151));
          }
          {
            v152 = *(float32x4_t*)(v135 - 64);
            __asm__ volatile("" ::"w"(v152));
          }
          {
            v153 = *(float32x4_t*)(v135 - 48);
            __asm__ volatile("" ::"w"(v153));
          }
          {
            v154 = *(float32x4_t*)(v135 - 32);
            __asm__ volatile("" ::"w"(v154));
          }
          v155 = v53;
          v156 = v63;
          {
            v157 = *(float32x4_t*)(v135 + 128);
            __asm__ volatile("" ::"w"(v157));
          }
          v158 = vmulq_f32(v88, v151);
          v159 = vmulq_f32(v53, v154);
          {
            v160 = *(float32x4_t*)(v135 + 176);
            __asm__ volatile("" ::"w"(v160));
          }
          {
            v161 = *(float32x4_t*)(v135 + 192);
            __asm__ volatile("" ::"w"(v161));
          }
          {
            v162 = *(float32x4_t*)(v135 + 16);
            __asm__ volatile("" ::"w"(v162));
          }
          {
            v164 = *(float32x4_t*)(v135 + 144);
            __asm__ volatile("" ::"w"(v164));
          }
          {
            v163 = *(float32x4_t*)(v135 + 160);
            __asm__ volatile("" ::"w"(v163));
          }
          v282 = v88;
          v283 = v38;
          v165 = vmulq_f32(v88, v157);
          v275 = v155;
          v276 = v54;
          v166 = vmulq_f32(v155, v160);
          {
            v280 = *(float32x4_t*)(v135 + 32);
            __asm__ volatile("" ::"w"(v280));
          }
          v167 = v87;
          v277 = v65;
          v168 = vmulq_f32(v63, v162);
          {
            v169 = *(float32x4_t*)(v135 + 208);
            __asm__ volatile("" ::"w"(v169));
          }
          {
            v170 = *(float32x4_t*)(v135 + 224);
            __asm__ volatile("" ::"w"(v170));
          }
          v171 = vmlaq_f32(v168, v64, v280);
          v278 = v156;
          v279 = v64;
          v172 =
              vmlaq_f32(vmlaq_f32(vmulq_f32(v40, v157), v164, v41), v163, v38);
          v173 =
              vmlaq_f32(vmlaq_f32(vmulq_f32(v40, v151), v152, v41), v153, v38);
          v174 = vaddq_f32(vmlaq_f32(vmlaq_f32(v165, v164, v167), v163, v26),
                           vmlaq_f32(vmlaq_f32(v166, v54, v161), v56, v169));
          v281 = v154;
          v284 = v41;
          v285 = v40;
          v175 = vmulq_f32(v156, v170);
          {
            v177 = *(float32x4_t*)(v135 - 16);
            __asm__ volatile("" ::"w"(v177));
          }
          {
            v176 = *(float32x4_t*)v135;
            __asm__ volatile("" ::"w"(v176));
          }
          v178 = vmlaq_f32(v159, v54, v177);
          {
            v179 = *(float32x4_t*)(v135 + 48);
            __asm__ volatile("" ::"w"(v179));
          }
          v180 = vsubq_f32(
              vaddq_f32(vmlaq_f32(vmlaq_f32(v158, v152, v167), v153, v26),
                        vmlaq_f32(v178, v56, *(float32x4_t*)v135)),
              vaddq_f32(v173, vmlaq_f32(v171, v65, v179)));
          v297 = v167;
          {
            v182 = *(float32x4_t*)(v135 + 240);
            __asm__ volatile("" ::"w"(v182));
          }
          {
            v181 = *(float32x4_t*)(v135 + 256);
            __asm__ volatile("" ::"w"(v181));
          }
          v183 = vsubq_f32(
              v174, vaddq_f32(v172, vmlaq_f32(vmlaq_f32(v175, v279, v182), v277,
                                              v181)));
          v184 = vmulq_f32(v291, v154);
          v185 = v179;
          v186 = v181;
          v187 = vaddq_f32(
              vmlaq_f32(vmlaq_f32(vmulq_f32(v272, v151), v152, v271), v153,
                        v270),
              vsubq_f32(vmlaq_f32(vmlaq_f32(v184, v177, v290),
                                  *(float32x4_t*)v135, v289),
                        vmlaq_f32(vmlaq_f32(vmulq_f32(v288, v162), v280, v287),
                                  v179, v286)));
          {
            v188 = *(float32x4_t*)(v135 + 80);
            __asm__ volatile("" ::"w"(v188));
          }
          {
            v189 = *(float32x4_t*)(v135 + 96);
            __asm__ volatile("" ::"w"(v189));
          }
          v190 = vaddq_f32(*(float32x4_t*)(v135 + 64),
                           vsubq_f32(v187, vmulq_n_f32(v189, a4)));
          {
            v191 = *(float32x4_t*)(v135 + 288);
            __asm__ volatile("" ::"w"(v191));
          }
          v192 = vmlsq_f32(
              vmlsq_f32(v134[-1], v188,
                        vsubq_f32(vmulq_f32(v190, *(float32x4_t*)(v135 + 112)),
                                  v189)),
              v188, v180);
          v193 = vmlsq_f32(
              vmlsq_f32(
                  *v134, v191,
                  vsubq_f32(
                      vmulq_f32(
                          vaddq_f32(
                              *(float32x4_t*)(v135 + 272),
                              vsubq_f32(
                                  vaddq_f32(
                                      vmlaq_f32(vmlaq_f32(vmulq_f32(v272, v157),
                                                          v164, v271),
                                                v163, v270),
                                      vsubq_f32(
                                          vmlaq_f32(
                                              vmlaq_f32(vmulq_f32(v291, v160),
                                                        v161, v290),
                                              v169, v289),
                                          vmlaq_f32(
                                              vmlaq_f32(vmulq_f32(v288, v170),
                                                        v182, v287),
                                              v181, v286))),
                                  vmulq_n_f32(*(float32x4_t*)(v135 + 304),
                                              a4))),
                          *(float32x4_t*)(v135 + 320)),
                      *(float32x4_t*)(v135 + 304))),
              v191, v183);
          v194 = vmlaq_f32(vmulq_f32(v193, v193), v192, v192);
          v195 = vrsqrteq_f32(v194);
          v196 = vmulq_f32(v195, vrsqrtsq_f32(vmulq_f32(v195, v195), v194));
          v197 = vmulq_f32(v196, vrsqrtsq_f32(vmulq_f32(v196, v196), v194));
          v198 = vmulq_f32(v197, vrsqrtsq_f32(vmulq_f32(v197, v197), v194));
          v199 = vbslq_s8(
              vceqzq_f32(v194), v194,
              vmulq_f32(
                  v194,
                  vmulq_f32(v198, vrsqrtsq_f32(vmulq_f32(v198, v198), v194))));
          v200 = vrecpeq_f32(v199);
          v295 = vorrq_s8(v295, vcgtq_f32(v199, v269));
          v201 = vmulq_f32(v200, vrecpsq_f32(v200, v199));
          v202 = vmulq_f32(v201, vrecpsq_f32(v201, v199));
          v203 = vmulq_f32(v202, vrecpsq_f32(v202, v199));
          v204 =
              vandq_s8(vmulq_f32(vmulq_f32(v203, vrecpsq_f32(v203, v199)),
                                 vbslq_s8(v295, vminq_f32(v199, v268), v199)),
                       vcgtzq_f32(v199));
          v205 = vmulq_f32(v192, v204);
          v206 = vmulq_f32(v193, v204);
          v207 = vsubq_f32(v205, v134[-1]);
          v208 = vsubq_f32(v206, *v134);
          if (v14 != 0) {
            v209 = vrecpeq_f32(v208);
            v210 = vceqzq_f32(v208);
            v211 = vmulq_f32(v207, vmulq_f32(v209, vrecpsq_f32(v209, v208)));
            v212 = vbicq_s8(v211, v210);
            v213 = vmulq_f32(v212, v212);
            LANES128(v213).n128_u64[0] =
                LANES128_OF(vpaddq_f32(v213, v213)).n128_u64[0];
            v214 = v298 +
                   LANES64_OF(
                       vpadd_f32(
                           COERCE_AS(float32x2_t, LANES128(v213).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v213).n128_u64[0])))
                       .n64_f32[0];
            v215 = vandq_s8(v210, COERCE_AS(int8x16_t, GameData_1a830a0));
            v216 = vbicq_s8(vabsq_f32(v211), v210);
            LANES128(v215).n128_u64[0] =
                LANES128_OF(vpaddq_s32(v215, v215)).n128_u64[0];
            LANES128(v216).n128_u64[0] =
                LANES64_OF(
                    vpmax_f32(
                        COERCE_AS(
                            float32x2_t,
                            LANES128_OF(vextq_s8(v216, v216, 8u)).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v216).n128_u64[0])))
                    .n64_u64[0];
            v217 = LANES64_OF(
                       vpmax_f32(
                           COERCE_AS(float32x2_t, LANES128(v216).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v216).n128_u64[0])))
                       .n64_f32[0];
            v218 =
                LANES64_OF(
                    vpadd_s32(COERCE_AS(int32x2_t, LANES128(v215).n128_u64[0]),
                              COERCE_AS(int32x2_t, LANES128(v215).n128_u64[0])))
                    .n64_u8[0];
            v219 = vrecpeq_f32(v191);
            v220 = ~v218;
            v221 = (~v218 & 4) != 0;
            {
              v222 = v11 - (*(_DWORD*)&v218 | 0xFFFFFFFE) + ((~v218 & 2) != 0);
              __asm__ volatile("" ::"r"(v222));
            }
            v223 = v221 + ((v220 & 8) != 0);
            if (v299 > v217) {
              v217 = v299;
            }
            v224 = vceqzq_f32(v191);
            v225 = v222 + v223;
            v226 = vmulq_f32(v188, vmulq_f32(v219, vrecpsq_f32(v219, v191)));
            v227 = vbicq_s8(v226, v224);
            v228 = vmulq_f32(v227, v227);
            v229 = vbicq_s8(vabsq_f32(v226), v224);
            LANES128(v228).n128_u64[0] =
                LANES128_OF(vpaddq_f32(v228, v228)).n128_u64[0];
            v298 = v214 +
                   LANES64_OF(
                       vpadd_f32(
                           COERCE_AS(float32x2_t, LANES128(v228).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v228).n128_u64[0])))
                       .n64_f32[0];
            v230 = vandq_s8(v224, COERCE_AS(int8x16_t, GameData_1a830a0));
            LANES128(v230).n128_u64[0] =
                LANES128_OF(vpaddq_s32(v230, v230)).n128_u64[0];
            LANES128(v229).n128_u64[0] =
                LANES64_OF(
                    vpmax_f32(
                        COERCE_AS(
                            float32x2_t,
                            LANES128_OF(vextq_s8(v229, v229, 8u)).n128_u64[0]),
                        COERCE_AS(float32x2_t, LANES128(v229).n128_u64[0])))
                    .n64_u64[0];
            v231 =
                LANES64_OF(
                    vpadd_s32(COERCE_AS(int32x2_t, LANES128(v230).n128_u64[0]),
                              COERCE_AS(int32x2_t, LANES128(v230).n128_u64[0])))
                    .n64_u8[0];
            v232 = LANES64_OF(
                       vpmax_f32(
                           COERCE_AS(float32x2_t, LANES128(v229).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v229).n128_u64[0])))
                       .n64_f32[0];
            if (v217 > v232) {
              v232 = v217;
            }
            v299 = v232;
            v11 = v225 - (*(_DWORD*)&v231 | 0xFFFFFFFE) + ((~v231 & 2) != 0) +
                  ((~v231 & 4) != 0) + ((~v231 & 8) != 0) - 2;
          }
          v132 += 2LL;
          v135 += 416;
          v136 = vmulq_f32(v274, v208);
          v137 = vmulq_f32(v273, v208);
          v134[-1] = v205;
          *v134 = v206;
          v134 += 2;
          v138 = vmlaq_f32(v282, v136, v157);
          v139 = vmlaq_f32(v297, v136, v164);
          v140 = vmlaq_f32(v26, v136, v163);
          v141 = vmulq_f32(v274, v207);
          v142 = vmlsq_f32(v284, v137, v164);
          v143 = vmlsq_f32(v285, v137, v157);
          v144 = vmlsq_f32(v283, v137, v163);
          v145 = vmulq_f32(v273, v207);
          v26 = vmlaq_f32(v140, v141, v153);
          v38 = vmlsq_f32(v144, v145, v153);
          v87 = vmlaq_f32(v139, v141, v152);
          v41 = vmlsq_f32(v142, v145, v152);
          v88 = vmlaq_f32(v138, v141, v151);
          v40 = vmlsq_f32(v143, v145, v151);
          v146 = vmulq_f32(v294, v208);
          v147 = vmulq_f32(v294, v207);
          v54 = vmlaq_f32(vmlaq_f32(v276, v146, v161), v147, v177);
          v56 = vmlaq_f32(vmlaq_f32(v56, v146, v169), v147, v176);
          v53 = vmlaq_f32(vmlaq_f32(v275, v146, v160), v147, v281);
          v148 = vmulq_f32(v293, v208);
          v149 = vmulq_f32(v293, v207);
          v150 = vmlsq_f32(v279, v148, v182);
          v65 = vmlsq_f32(vmlsq_f32(v277, v148, v186), v149, v185);
          v63 = vmlsq_f32(vmlsq_f32(v278, v148, v170), v149, v162);
          v64 = vmlsq_f32(v150, v149, v280);
        } while (v132 < v131);
        *(int8x16_t*)(v12 + 208) = v295;
      }
      v12 = v95 + v94 + 16 * v131 + 208LL * (unsigned int)v131;
    } while (v12 < v72);
  }
  else {
    v87 = v28;
    v299 = 0x0.0p+0f;
    v298 = 0x0.0p+0f;
    v88 = v27;
  }
  v233 = vzip1q_s32(v88, v26);
  v234 = v38;
  {
    v235 = *((_DWORD*)result + 5);
    __asm__ volatile("" ::"r"(v235));
  }
  v236 = v40;
  v237 = vzip2q_s32(v88, v26);
  v238 = v41;
  v239 = vzip1q_s32(v87, v264);
  v240 = vzip2q_s32(v87, v264);
  v241 = vzip1q_s32(v233, v239);
  v242 = vzip2q_s32(v233, v239);
  v243 = vzip1q_s32(v40, v38);
  v244 = vzip1q_s32(v53, v56);
  v245 = vzip1q_s32(v237, v240);
  v246 = vzip2q_s32(v237, v240);
  v247 = vzip1q_s32(v41, v265);
  v248 = vzip2q_s32(v53, v56);
  v249 = vzip1q_s32(v54, v262);
  v250 = vzip2q_s32(v54, v262);
  *v9 = v241;
  v9[1] = vzip1q_s32(v244, v249);
  *v15 = v242;
  v15[1] = vzip2q_s32(v244, v249);
  *v10 = v245;
  v10[1] = vzip1q_s32(v248, v250);
  v251 = vzip1q_s32(v63, v65);
  *v19 = v246;
  v19[1] = vzip2q_s32(v248, v250);
  v252 = vzip1q_s32(v64, v263);
  if (v235 != 0) {
    *v8 = vzip1q_s32(v243, v247);
    v8[1] = vzip1q_s32(v251, v252);
  }
  if (*((_DWORD*)result + 21) != 0) {
    *v260 = vzip2q_s32(v243, v247);
    v260[1] = vzip2q_s32(v251, v252);
  }
  v253 = vzip2q_s32(v236, v234);
  v254 = vzip2q_s32(v238, v265);
  v255 = vzip2q_s32(v63, v65);
  v256 = vzip2q_s32(v64, v263);
  if (*((_DWORD*)result + 37) != 0) {
    *v261 = vzip1q_s32(v253, v254);
    v261[1] = vzip1q_s32(v255, v256);
  }
  if (*((_DWORD*)result + 53) != 0) {
    *v259 = vzip2q_s32(v253, v254);
    v259[1] = vzip2q_s32(v255, v256);
  }
  if (v14 != 0) {
    {
      v257 = *(_QWORD*)(a2 + 64);
      __asm__ volatile("" ::"r"(v257));
    }
    {
      v258 = v298 + *(float*)v257;
      __asm__ volatile("" ::"w"(v258));
    }
    *(_DWORD*)(v257 + 4) += v11;
    *(float*)v257 = v258;
    if (v299 > *(float*)(v257 + 8)) {
      *(float*)(v257 + 8) = v299;
    }
  }
  return result;
}

int32x4_t** physx_Dy_solveContact4(unsigned int* a1, __int64 a2, int32x2_t a3,
                                   float a4, __int64 a5, __int64 a6)
{
  return physx_Dy_solveContact4_Block(
      (int32x4_t**)(a2 + ((unsigned __int64)*a1 << 6)), a6, a3, a4);
}

int32x4_t physx_Dy_solve1D4(unsigned int* a1, __int64 a2, __int64 a3,
                            __int64 a4, int32x4_t result, float a6)
{
  // The original's fmov clears the upper lanes of the time it passes.
  float32x4_t v6 = {a6};

  return physx_Dy_solve1DStep4((int32x4_t**)(a2 + ((unsigned __int64)*a1 << 6)),
                               a3, a4, vreinterpretq_s32_f32(v6));
}

int32x4_t physx_Dy_solve1DStep4(int32x4_t** a1, __int64 a2, __int64 a3,
                                int32x4_t result)
{
  unsigned __int64 v4;
  float32x4_t* v5;
  int32x4_t* v6;
  int32x4_t* v7;
  int32x4_t* v8;
  int32x4_t* v9;
  unsigned __int32 v10;
  int32x4_t* v11;
  int32x4_t* v12;
  int32x4_t* v13;
  int32x4_t* v14;
  int32x4_t v15;
  int32x4_t v16;
  int32x4_t v17;
  int32x4_t v18;
  int32x4_t v19;
  int32x4_t v20;
  int32x4_t v21;
  int32x4_t v22;
  int32x4_t v23;
  int32x4_t v24;
  int32x4_t v25;
  int32x4_t v26;
  int32x4_t v27;
  int32x4_t v28;
  int32x4_t v29;
  int32x4_t v30;
  int32x4_t v31;
  int32x4_t v32;
  int32x4_t v33;
  int32x4_t v34;
  int32x4_t v35;
  int32x4_t v36;
  int32x4_t v37;
  int32x4_t v38;
  int32x4_t v39;
  int32x4_t v40;
  int32x4_t v41;
  int32x4_t v42;
  int32x4_t v43;
  int32x4_t v44;
  int32x4_t v45;
  int32x4_t v46;
  int32x4_t v47;
  int32x4_t v48;
  __int64 v49;
  float32x4_t v50;
  float32x4_t v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  int32x4_t v62;
  int32x4_t v63;
  int32x4_t v64;
  int32x4_t v65;
  float32x4_t v66;
  float32x4_t v67;
  int32x4_t v68;
  int32x4_t v69;
  int32x4_t v70;
  int32x4_t v71;
  int32x4_t v72;
  int32x4_t v73;
  int32x4_t v74;
  int32x4_t v75;
  int32x4_t v76;
  int32x4_t v77;
  int32x4_t v78;
  int32x4_t v79;
  int32x4_t v80;
  int32x4_t v81;
  int32x4_t v82;
  int32x4_t v83;
  int32x4_t v84;
  int32x4_t v85;
  int32x4_t v86;
  int32x4_t v87;
  int32x4_t v88;
  int32x4_t v89;
  int32x4_t v90;
  int32x4_t v91;
  int32x4_t v92;
  int32x4_t v93;
  int32x4_t v94;
  int32x4_t v95;
  int32x4_t v96;
  float32x4_t v97;
  float32x4_t v98;
  float32x4_t v99;
  float32x4_t v100;
  float32x4_t v101;
  float32x4_t v102;
  int32x4_t v103;
  float32x4_t v104;
  float32x4_t v105;
  float32x4_t v106;
  float32x4_t v107;
  float32x4_t v108;
  float32x4_t v109;
  int32x4_t v110;
  float32x4_t v111;
  float32x4_t v112;
  float32x4_t v113;
  float32x4_t v114;
  float32x4_t v115;
  float32x4_t v116;
  float32x4_t v117;
  float32x4_t v118;
  float32x4_t v119;
  float32x4_t v120;
  float32x4_t v121;
  float32x4_t v122;
  float32x4_t v123;
  float32x4_t v124;
  float32x4_t v125;
  int32x4_t v126;
  float32x4_t v127;
  int32x4_t v128;
  float32x4_t v129;
  float32x4_t v130;
  float32x4_t v131;
  float32x4_t v132;
  float32x4_t v133;
  int32x4_t v134;
  float32x4_t v135;
  int32x4_t v136;
  int32x4_t v137;
  float32x4_t v138;
  float32x4_t v139;
  int32x4_t v140;
  int32x4_t v141;
  int32x4_t v142;
  int32x4_t v143;
  int32x4_t v144;
  int32x4_t v145;
  int32x4_t v146;
  int32x4_t v147;
  unsigned __int32* v148;
  unsigned __int32* v149;
  unsigned __int32* v150;
  int32x4_t v151;
  int32x4_t v152;
  int32x4_t v153;
  int32x4_t v154;
  int32x4_t v155;
  int32x4_t v156;
  int32x4_t v157;
  int32x4_t v158;
  int32x4_t v159;
  int32x4_t v160;
  unsigned __int32* v161;
  int32x4_t v162;
  int32x4_t v163;
  int32x4_t v164;
  unsigned __int32* v165;
  unsigned __int32* v166;
  int32x4_t v167;
  int32x4_t v168;
  int32x4_t v169;
  int32x4_t v170;
  int32x4_t v171;
  int32x4_t v172;
  float32x4_t v173;
  float32x4_t v174;
  float32x4_t v175;
  float32x4_t v176;
  float32x4_t v177;
  float32x4_t* v178;
  float32x4_t v179;
  float32x4_t v180;
  __int64 v181;
  float32x4_t v182;
  float32x4_t v183;
  float32x4_t v184;
  float32x4_t v185;
  int8x16_t v186;
  float32x4_t v187;
  float32x4_t v188;
  float32x4_t v189;
  float32x4_t v190;
  float32x4_t v191;
  float32x4_t v192;
  float32x4_t v193;
  float32x4_t v194;
  float32x4_t v195;
  float32x4_t v196;
  float32x4_t v197;
  float32x4_t v198;
  float32x4_t v199;
  int8x16_t v200;
  float32x4_t v201;
  float32x4_t v202;
  float32x4_t v203;
  float32x4_t v204;
  float32x4_t v205;
  int8x16_t v206;
  int8x16_t v207;
  float32x4_t v208;
  float32x4_t v209;
  float32x4_t v210;
  float32x4_t v211;
  float32x4_t v212;
  float32x4_t v213;
  float32x4_t v214;
  float32x4_t v215;
  float32x4_t v216;
  float32x4_t v217;
  float32x4_t v218;
  float32x4_t v219;
  float32x4_t v220;
  float32x4_t v221;
  float32x4_t v222;
  float32x4_t v223;
  float32x4_t v224;
  float32x4_t v225;
  float32x4_t v226;
  float32x4_t v227;
  float32x4_t v228;
  float32x4_t v229;
  float32x4_t v230;
  float32x4_t v231;
  float32x4_t v232;
  float32x4_t v233;
  int8x16_t v234;
  float32x4_t v235;
  float32x4_t v236;
  float32x4_t v237;
  float32x4_t v238;
  int8x16_t v239;
  float32x4_t v240;
  int8x16_t v241;
  int8x16_t v242;
  float32x4_t v243;
  float32x4_t v244;
  int8x16_t v245;
  float32x4_t v246;
  float32x4_t v247;
  float32x4_t v248;
  float32x4_t v249;
  __int64 v250;
  int32x4_t v251;
  int32x4_t v252;
  int32x4_t v253;
  int32x4_t v254;
  int32x4_t v255;
  int32x4_t v256;
  int32x4_t v257;
  int32x4_t v258;
  int32x4_t v259;
  int32x4_t v260;
  int32x4_t v261;
  int32x4_t v262;
  int32x4_t v263;
  int32x4_t v264;
  int32x4_t v265;
  int32x4_t v266;
  int32x4_t v267;
  int32x4_t v268;
  int32x4_t v269;
  int32x4_t v270;
  int32x4_t v271;
  float32x4_t v272;
  float32x4_t v273;
  float32x4_t v274;
  float32x4_t v275;
  float32x4_t v276;
  float32x4_t v277;
  float32x4_t v278;
  float32x4_t v279;
  float32x4_t v280;
  int32x4_t v281;
  float32x4_t v282;
  float32x4_t v283;
  float32x4_t v284;
  float32x4_t v285;
  float32x4_t v286;
  float32x4_t v287;
  float32x4_t v288;
  float32x4_t v289;
  float32x4_t v290;
  float32x4_t v291;
  float32x4_t v292;
  float32x4_t v293;
  float32x4_t v294;
  float32x4_t v295;
  float32x4_t v296;
  float32x4_t v297;
  float32x4_t v298;
  int32x4_t v299;
  int32x4_t v300;
  int32x4_t v301;
  float32x4_t v302;
  float32x4_t v303;
  float32x4_t v304;
  int32x4_t v305;
  int32x4_t v306;
  float32x4_t v307;
  int32x4_t v308;
  int32x4_t v309;
  int32x4_t v310;
  int32x4_t v311;
  int32x4_t v312;
  int32x4_t v313;
  int32x4_t v314;
  float32x4_t v315;
  float32x4_t v316;
  int32x4_t v317;
  float32x4_t v318;
  float32x4_t v319;
  float32x4_t v320;
  float32x4_t v321;
  int32x4_t v322;
  float32x4_t v323;
  int32x4_t v324;
  int32x4_t v325;
  int32x4_t v326;
  int32x4_t v327;
  float32x4_t v328;
  int32x4_t v329;
  float32x4_t v330;
  float32x4_t v331;
  float32x4_t v332;
  float32x4_t v333;
  float32x4_t v334;
  float32x4_t v335;
  float32x4_t v336;
  float32x4_t v337;
  int32x2_t v338;
  float32x4_t v339;
  int32x4_t v340;
  float32x4_t v341;
  int32x4_t v342;
  float32x4_t v343;
  int32x4_t v344;
  float32x4_t v345;
  int32x4_t v346;
  float32x4_t v347;
  int32x4_t v348;
  int32x4_t v349;
  int32x4_t v350;
  int32x4_t v351;
  int32x4_t v352;

  v5 = a1[4];
  if (v5 != nullptr) {
    v7 = *a1;
    v6 = a1[1];
    v9 = a1[16];
    v8 = a1[17];
    {
      __typeof__(v4) z_ = (__typeof__(v4)){0};
      LODWORD(z_) = LANES128(result).n128_u32[0];
      v4 = z_;
    }
    v10 = LANES128(*(v5)).n128_u32[1];
    v12 = a1[8];
    v11 = a1[9];
    v14 = a1[24];
    v13 = a1[25];
    v15 = **a1;
    v16 = (*a1)[1];
    v17 = v9[1];
    v18 = v14[1];
    v19 = vzip1q_s32(v15, *v9);
    v20 = vzip2q_s32(v15, *v9);
    v21 = v12[1];
    v22 = v8[1];
    v23 = vzip1q_s32(*v12, *v14);
    v24 = vzip2q_s32(*v12, *v14);
    v25 = v11[1];
    v352 = vzip2q_s32(v19, v23);
    v26 = v6[1];
    v350 = vzip1q_s32(v19, v23);
    v269 = vzip2q_s32(v20, v24);
    v348 = vzip1q_s32(v20, v24);
    v27 = vzip1q_s32(*v6, *v8);
    v28 = vzip2q_s32(*v6, *v8);
    v29 = v13[1];
    v30 = vzip1q_s32(*v11, *v13);
    v31 = vzip2q_s32(*v11, *v13);
    v32 = vzip1q_s32(v27, v30);
    v33 = vzip1q_s32(v28, v31);
    v351 = vzip2q_s32(v27, v30);
    v34 = vzip2q_s32(v28, v31);
    v35 = vzip1q_s32(v21, v18);
    v36 = vzip2q_s32(v26, v22);
    v268 = v34;
    v37 = vzip1q_s32(v16, v17);
    v38 = vzip2q_s32(v16, v17);
    v39 = vzip2q_s32(v21, v18);
    v40 = vzip1q_s32(v37, v35);
    v41 = vzip2q_s32(v37, v35);
    v42 = vzip1q_s32(v38, v39);
    v43 = vzip2q_s32(v38, v39);
    v44 = vzip1q_s32(v26, v22);
    v45 = vzip1q_s32(v25, v29);
    v46 = vzip2q_s32(v25, v29);
    v47 = vzip1q_s32(v44, v45);
    v48 = vzip1q_s32(v36, v46);
    v349 = vzip2q_s32(v44, v45);
    v270 = v43;
    v271 = vzip2q_s32(v36, v46);
    if (v10 != 0) {
      v49 = *((unsigned int*)a1 + 37);
      LANES128(v50).n128_u64[0] = 0xBF000000BF000000LL;
      LANES128(v50).n128_u64[1] = 0xBF000000BF000000LL;
      LANES128(v51).n128_u64[0] = 0xBF000000BF000000LL;
      LANES128(v51).n128_u64[1] = 0xBF000000BF000000LL;
      v52 = a2 + ((unsigned __int64)*((unsigned int*)a1 + 4) << 6);
      v53 = a2 + ((unsigned __int64)*((unsigned int*)a1 + 36) << 6);
      v54 = *((unsigned int*)a1 + 21);
      v55 = *((unsigned int*)a1 + 53);
      v56 = a2 + ((unsigned __int64)*((unsigned int*)a1 + 20) << 6);
      v57 = a2 + ((unsigned __int64)*((unsigned int*)a1 + 52) << 6);
      v58 = a2 + ((unsigned __int64)*((unsigned int*)a1 + 5) << 6);
      v59 = a2 + (v49 << 6);
      v60 = a2 + (v54 << 6);
      v61 = a2 + (v55 << 6);
      v63 = v9[2];
      v62 = v9[3];
      LANES64(v338).n64_u64[0] = v4;
      v65 = v14[2];
      v64 = v14[3];
      v346 = v47;
      v340 = v33;
      v344 = v48;
      v67 = v5[12];
      v66 = v5[13];
      v342 = v42;
      v68 = vzip1q_s32(*(int32x4_t*)v52, *(int32x4_t*)v53);
      v69 = vzip1q_s32(*(int32x4_t*)v56, *(int32x4_t*)v57);
      v327 = vzip2q_s32(*(int32x4_t*)v56, *(int32x4_t*)v57);
      v329 = vzip2q_s32(*(int32x4_t*)v52, *(int32x4_t*)v53);
      v325 = vzip1q_s32(*(int32x4_t*)v58, *(int32x4_t*)v59);
      v326 = vzip2q_s32(*(int32x4_t*)v58, *(int32x4_t*)v59);
      v322 = vzip1q_s32(*(int32x4_t*)v60, *(int32x4_t*)v61);
      v324 = vzip2q_s32(*(int32x4_t*)v60, *(int32x4_t*)v61);
      v71 = v7[2];
      v70 = v7[3];
      v72 = vzip1q_s32(v70, v62);
      v73 = vzip2q_s32(v70, v62);
      v74 = v12[2];
      v75 = v12[3];
      v77 = v8[2];
      v76 = v8[3];
      v78 = vzip1q_s32(v71, v63);
      v79 = vzip2q_s32(v71, v63);
      v80 = vzip1q_s32(v75, v64);
      v81 = vzip2q_s32(v75, v64);
      v83 = v6[2];
      v82 = v6[3];
      v84 = vzip1q_s32(v82, v76);
      v85 = vzip2q_s32(v82, v76);
      v87 = v11[2];
      v86 = v11[3];
      v89 = v13[2];
      v88 = v13[3];
      v90 = vzip1q_s32(v86, v88);
      v91 = vzip2q_s32(v86, v88);
      v92 = vzip1q_s32(v74, v65);
      v93 = vzip1q_s32(v83, v77);
      v94 = vzip2q_s32(v83, v77);
      v95 = vzip1q_s32(v87, v89);
      v96 = vzip2q_s32(v87, v89);
      v97 = vzip1q_s32(v72, v80);
      v331 = vzip2q_s32(v72, v80);
      v332 = vzip1q_s32(v73, v81);
      v98 = vzip1q_s32(v78, v92);
      v99 = vzip2q_s32(v78, v92);
      v100 = vzip1q_s32(v68, v69);
      v101 = vzip2q_s32(v93, v95);
      v102 = vzip1q_s32(v85, v91);
      v334 = vzip1q_s32(v84, v90);
      v317 = vzip1q_s32(v79, vzip2q_s32(v74, v65));
      v318 = v99;
      v336 = vzip2q_s32(v84, v90);
      v103 = vzip1q_s32(v93, v95);
      v105 = v5[10];
      v104 = v5[11];
      v106 = vzip2q_s32(v329, v327);
      v319 = v98;
      v320 = v103;
      v107 = vzip1q_s32(v94, v96);
      v108 = vzip2q_s32(v68, v69);
      v109 = vzip1q_s32(v329, v327);
      v110 = *(int32x4_t*)(v52 + 28);
      v111 = vmlaq_f32(v50, v106, v106);
      v112 = vzip1q_s32(v325, v322);
      v113 = vzip2q_s32(v326, v324);
      v114 = vzip1q_s32(v326, v324);
      v315 = v107;
      v316 = v101;
      v115 = vmlaq_f32(v51, v113, v113);
      v116 = vfmaq_f32(vmulq_f32(v105, v111),
                       vfmsq_f32(vmulq_f32(v108, v67), v109, v104), v106);
      v117 = vfmaq_f32(vmulq_f32(v104, v111),
                       vfmsq_f32(vmulq_f32(v109, v105), v100, v67), v106);
      v118 = vfmaq_f32(vmulq_f32(v111, v67),
                       vfmsq_f32(vmulq_f32(v100, v104), v108, v105), v106);
      v119 = vzip2q_s32(v325, v322);
      v120 = v5[14];
      v121 = v5[15];
      v122 = vmlaq_f32(vfmaq_f32(vmulq_f32(v100, v105), v108, v104), v67, v109);
      v123 = vmlaq_f32(v117, v122, v108);
      v124 = vmlaq_f32(v116, v122, v100);
      v125 = vmlaq_f32(v118, v122, v109);
      v126 = *(int32x4_t*)(v52 + 40);
      v127 = vfmaq_f32(vmulq_f32(v115, v121),
                       vfmsq_f32(vmulq_f32(v112, v120), v119, v66), v113);
      v128 = *(int32x4_t*)(v56 + 28);
      v129 = vaddq_f32(v124, v124);
      v130 = vaddq_f32(v123, v123);
      v294 = vaddq_f32(v125, v125);
      v298 = v129;
      v296 = v130;
      v131 = vmlaq_f32(vfmaq_f32(vmulq_f32(v112, v66), v119, v120), v121, v114);
      v132 = vmlaq_f32(vfmaq_f32(vmulq_f32(v115, v66),
                                 vfmsq_f32(vmulq_f32(v119, v121), v114, v120),
                                 v113),
                       v131, v112);
      v133 = vmlaq_f32(vfmaq_f32(vmulq_f32(v115, v120),
                                 vfmsq_f32(vmulq_f32(v114, v66), v112, v121),
                                 v113),
                       v131, v119);
      v134 = *(int32x4_t*)(v53 + 28);
      v135 = vmlaq_f32(v127, v131, v114);
      v136 = *(int32x4_t*)(v57 + 28);
      v137 = *(int32x4_t*)(v56 + 40);
      v138 = vaddq_f32(v133, v133);
      v139 = vaddq_f32(v135, v135);
      v140 = vzip1q_s32(v110, v134);
      v141 = vzip2q_s32(v110, v134);
      v142 = vzip1q_s32(v128, v136);
      v288 = v139;
      v290 = v138;
      v314 = vzip1q_s32(v140, v142);
      v312 = vzip1q_s32(v141, vzip2q_s32(v128, v136));
      v313 = vzip2q_s32(v140, v142);
      v143 = *(int32x4_t*)(v57 + 40);
      v144 = *(int32x4_t*)(v53 + 40);
      v145 = vzip1q_s32(v137, v143);
      v146 = vzip1q_s32(v126, v144);
      v310 = vzip2q_s32(v146, v145);
      v311 = vzip1q_s32(v146, v145);
      v147 = vzip2q_s32(v126, v144);
      LANES128(v126).n128_u32[0] =
          LANES128_OF(vdupq_laneq_s32(v126, 3)).n128_u32[0];
      LANES128(v126).n128_u32[1] = LANES128(v144).n128_u32[3];
      LANES128(v144).n128_u32[0] =
          LANES128_OF(vdupq_laneq_s32(v137, 3)).n128_u32[0];
      LANES128(v144).n128_u32[1] = LANES128(v143).n128_u32[3];
      LANES128(v126).n128_u32[2] = *(_DWORD*)(v52 + 56);
      LANES128(v144).n128_u32[2] = *(_DWORD*)(v56 + 56);
      v148 = (unsigned __int32*)(v60 + 56);
      LANES128(v126).n128_u32[3] = *(_DWORD*)(v53 + 56);
      v149 = (unsigned __int32*)(v59 + 56);
      LANES128(v144).n128_u32[3] = *(_DWORD*)(v57 + 56);
      v150 = (unsigned __int32*)(v61 + 56);
      v308 = vzip1q_s32(v126, v144);
      v309 = vzip1q_s32(v147, vzip2q_s32(v137, v143));
      v151 = vzip2q_s32(v126, v144);
      v152 = *(int32x4_t*)(v59 + 28);
      v153 = *(int32x4_t*)(v61 + 28);
      v307 = v151;
      v154 = *(int32x4_t*)(v58 + 28);
      v155 = vzip1q_s32(v154, v152);
      v156 = vzip2q_s32(v154, v152);
      v157 = *(int32x4_t*)(v60 + 28);
      v158 = vzip1q_s32(v157, v153);
      v159 = vzip1q_s32(v156, vzip2q_s32(v157, v153));
      v160 = *(int32x4_t*)(v60 + 40);
      v161 = (unsigned __int32*)(v60 + 60);
      v305 = vzip2q_s32(v155, v158);
      v306 = vzip1q_s32(v155, v158);
      v304 = v159;
      v162 = *(int32x4_t*)(v58 + 40);
      v163 = *(int32x4_t*)(v59 + 40);
      v164 = *(int32x4_t*)(v61 + 40);
      v165 = (unsigned __int32*)(v59 + 60);
      v166 = (unsigned __int32*)(v61 + 60);
      v167 = vzip1q_s32(v162, v163);
      v168 = vzip1q_s32(v160, v164);
      v169 = vzip1q_s32(v167, v168);
      v170 = vzip2q_s32(v167, v168);
      v171 = vzip2q_s32(v160, v164);
      LANES128(v160).n128_u32[0] =
          LANES128_OF(vdupq_laneq_s32(v160, 3)).n128_u32[0];
      LANES128(v160).n128_u32[1] = LANES128(v164).n128_u32[3];
      v302 = v170;
      v303 = v169;
      v172 = vzip2q_s32(v162, v163);
      LANES128(v162).n128_u32[0] =
          LANES128_OF(vdupq_laneq_s32(v162, 3)).n128_u32[0];
      v173 = vaddq_f32(v132, v132);
      LANES128(v162).n128_u32[1] = LANES128(v163).n128_u32[3];
      LANES128(v160).n128_u32[2] = *v148;
      v292 = v173;
      LANES128(v162).n128_u32[2] = *(_DWORD*)(v58 + 56);
      LANES128(v160).n128_u32[3] = *v150;
      LANES128(v162).n128_u32[3] = *v149;
      v299 = vzip2q_s32(v162, v160);
      v300 = vzip1q_s32(v162, v160);
      v301 = vzip1q_s32(v172, v171);
      v174 = vsubq_f32(vaddq_f32(v97, v129), v105);
      v33 = v340;
      v297 = v174;
      v175 = vsubq_f32(vaddq_f32(v331, v130), v104);
      v47 = v346;
      v295 = v175;
      v293 = vsubq_f32(vaddq_f32(v332, v294), v67);
      v176 = vsubq_f32(vaddq_f32(v334, v173), v66);
      v48 = v344;
      v291 = v176;
      v289 = vsubq_f32(vaddq_f32(v336, v138), v120);
      v177 = vaddq_f32(v102, v139);
      v42 = v342;
      v287 = vsubq_f32(v177, v121);
      v286 = vaddq_f32(
          v5[37],
          vsubq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v317, v5[22]), v5[19], v99),
                              v98, v5[16]),
                    vmlaq_f32(vfmaq_f32(vmulq_f32(v107, v5[31]), v5[28], v101),
                              v320, v5[25])));
      v285 = vaddq_f32(
          v5[38],
          vsubq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v317, v5[23]), v5[20], v99),
                              v98, v5[17]),
                    vmlaq_f32(vfmaq_f32(vmulq_f32(v107, v5[32]), v5[29], v101),
                              v320, v5[26])));
      v279 = v5[6];
      v280 = v5[5];
      PSEUDO_LOW_LANE128(v177, n128_u32, *(_DWORD*)(v52 + 60));
      LANES128(v179).n128_u32[1] = *(_DWORD*)(v56 + 60);
      LANES128(v179).n128_u32[2] = *(_DWORD*)(v53 + 60);
      v178 = v5 + 40;
      LANES128(v179).n128_u32[3] = *(_DWORD*)(v57 + 60);
      v283 = v179;
      v284 = vaddq_f32(
          v5[39],
          vsubq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v317, v5[24]), v5[21], v99),
                              v98, v5[18]),
                    vmlaq_f32(vfmaq_f32(vmulq_f32(v107, v5[33]), v5[30], v101),
                              v320, v5[27])));
      LANES128(v179).n128_u32[0] = *(_DWORD*)(v58 + 60);
      v180 = vnegq_f32(v294);
      v181 = 384;
      if (*(_QWORD*)(a3 + 64) == 0) {
        v181 = 352;
      }
      LANES128(v179).n128_u32[1] = *v161;
      LANES128(v179).n128_u32[2] = *v165;
      LANES128(v179).n128_u32[3] = *v166;
      v282 = v179;
      v281 = vdupq_lane_s32(v338, 0);
      v339 = v5[4];
      v278 = v5[3];
      v276 = vnegq_f32(v129);
      v277 = v180;
      v274 = vnegq_f32(v139);
      v275 = vnegq_f32(v130);
      v272 = vnegq_f32(v138);
      v273 = vnegq_f32(v173);
      do {
        v341 = v33;
        v343 = v42;
        v333 = v40;
        v335 = v32;
        LANES128(v186).n128_u64[0] = 0x3F8000003F800000LL;
        LANES128(v186).n128_u64[1] = 0x3F8000003F800000LL;
        v337 = v41;
        v345 = v48;
        v347 = v47;
        v187 = v5[22];
        v188 = v5[23];
        v190 = v5[18];
        v189 = v5[19];
        v191 = v5[16];
        v192 = v5[17];
        v328 = v178[1];
        v330 = v178[2];
        v194 = v5[24];
        v193 = v5[25];
        v195 = vaddq_f32(v178[8], vfmaq_f32(vmulq_f32(v296, v330), v277, v328));
        v196 =
            vaddq_f32(v178[9], vfmaq_f32(vmulq_f32(v294, *v178), v276, v330));
        v197 = v5[20];
        v198 = v5[21];
        v323 = v178[5];
        v199 =
            vaddq_f32(v178[10], vfmaq_f32(vmulq_f32(v298, v328), v275, *v178));
        v200 = v178[6];
        v321 = v178[4];
        v201 =
            vaddq_f32(v178[12], vfmaq_f32(vmulq_f32(v290, v200), v274, v323));
        v202 =
            vaddq_f32(v178[13], vfmaq_f32(vmulq_f32(v288, v321), v273, v200));
        v203 = v5[28];
        v204 = v5[29];
        v205 =
            vaddq_f32(v178[14], vfmaq_f32(vmulq_f32(v292, v323), v272, v321));
        v206 = v178[21];
        LANES128(v207).n128_u64[0] = 0x1000000010LL;
        LANES128(v207).n128_u64[1] = 0x1000000010LL;
        v208 = vbicq_s8(v186, vceqzq_s32(vandq_s8(v206, v207)));
        v209 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v314, v195), v313, v196), v199, v312);
        v210 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v311, v195), v310, v196), v199, v309);
        v211 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v308, v195), v307, v196), v199, v283);
        v212 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v306, v201), v305, v202), v205, v304);
        v213 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v303, v201), v302, v202), v205, v301);
        v214 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v300, v201), v299, v202), v205, v282);
        v215 = v5[30];
        v216 = v5[31];
        v218 = v5[26];
        v217 = v5[27];
        v219 = vmulq_f32(
            v5[34],
            vmlaq_f32(
                vmlaq_f32(vmlaq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v214, v216),
                                                        v203, v213),
                                              v212, v193),
                                    v211, v187),
                          v210, v189),
                v209, v191));
        v220 = v5[32];
        v221 = v5[33];
        v222 = vmulq_f32(
            v5[35],
            vmlaq_f32(
                vmlaq_f32(vmlaq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v214, v220),
                                                        v204, v213),
                                              v212, v218),
                                    v211, v188),
                          v210, v197),
                v209, v192));
        v223 = vmulq_f32(
            v5[36],
            vmlaq_f32(
                vmlaq_f32(vmlaq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v214, v221),
                                                        v215, v213),
                                              v212, v217),
                                    v211, v194),
                          v210, v198),
                v209, v190));
        v224 = vfmaq_f32(vmulq_f32(v217, v223), v218, v222);
        v225 = *v178;
        v226 = vmlsq_f32(v212, v208, vmlaq_f32(v224, v219, v193));
        v227 = vmlsq_f32(v213, v208,
                         vmlaq_f32(vfmaq_f32(vmulq_f32(v215, v223), v204, v222),
                                   v219, v203));
        v228 = vmlsq_f32(v211, v208,
                         vmlaq_f32(vfmaq_f32(vmulq_f32(v194, v223), v188, v222),
                                   v219, v187));
        v229 = vmlsq_f32(v210, v208,
                         vmlaq_f32(vfmaq_f32(vmulq_f32(v198, v223), v197, v222),
                                   v219, v189));
        v230 = vmlsq_f32(v209, v208,
                         vmlaq_f32(vfmaq_f32(vmulq_f32(v190, v223), v192, v222),
                                   v219, v191));
        v231 = vmlsq_f32(v214, v208,
                         vmlaq_f32(vfmaq_f32(vmulq_f32(v221, v223), v220, v222),
                                   v219, v216));
        v232 = vfmaq_f32(vmulq_f32(v284, v223), v285, v222);
        v233 =
            vmlaq_f32(vfmaq_f32(vmulq_f32(v287, v200), v323, v289), v291, v321);
        LANES128(v200).n128_u64[0] = 0x2000000020LL;
        LANES128(v200).n128_u64[1] = 0x2000000020LL;
        v234 = vaddq_f32(
            vsubq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v293, v330), v328, v295),
                                v297, *v178),
                      v233),
            vmulq_f32(
                v178[20],
                vsubq_f32(
                    vmlaq_f32(vfmaq_f32(vmulq_f32(v317, v228), v229, v318),
                              v319, v230),
                    vmlaq_f32(vfmaq_f32(vmulq_f32(v315, v231), v227, v316),
                              v320, v226))));
        v235 = vaddq_f32(
            vfmaq_f32(vmulq_f32(v280, vmlaq_f32(vfmaq_f32(vmulq_f32(v228, v228),
                                                          v229, v229),
                                                v230, v230)),
                      v278,
                      vmlaq_f32(vfmaq_f32(vmulq_f32(v330, v330), v328, v328),
                                v225, v225)),
            vfmaq_f32(
                vmulq_f32(v279, vmlaq_f32(vfmaq_f32(vmulq_f32(v231, v231), v227,
                                                    v227),
                                          v226, v226)),
                v339,
                vmlaq_f32(vfmaq_f32(vmulq_f32(v178[6], v178[6]), v323, v323),
                          v321, v321)));
        v236 = vrecpeq_f32(v235);
        v237 = vmulq_f32(v236, vrecpsq_f32(v236, v235));
        v238 = vmulq_f32(v237, vrecpsq_f32(v237, v235));
        v239 = vmulq_f32(v238, vrecpsq_f32(v238, v235));
        v240 = vandq_s8(vmulq_f32(v239, vrecpsq_f32(v239, v235)),
                        vcgtzq_f32(v235));
        v241 = vceqzq_s32(vandq_s8(v206, v200));
        v242 = vbslq_s8(v241, vmulq_f32(v240, v178[11]), v178[11]);
        LANES128(v239).n128_u64[0] = 0x4000000040LL;
        LANES128(v239).n128_u64[1] = 0x4000000040LL;
        v243 = v178[18];
        LANES128(v200).n128_u64[0] = 0x80000000800000LL;
        LANES128(v200).n128_u64[1] = 0x80000000800000LL;
        v244 = v178[6];
        v245 = vaddq_f32(
            v178[15],
            vmaxq_f32(
                vminq_f32(
                    vmlaq_f32(
                        vsubq_f32(
                            v178[3],
                            vmulq_f32(
                                vmulq_f32(v178[7], vmlaq_f32(v232, v219, v286)),
                                v208)),
                        v178[7],
                        vbslq_s8(v241, vmlsq_f32(v234, v281, v178[15]), v234)),
                    v178[19]),
                vbslq_s8(vceqzq_s32(vandq_s8(v206, v239)), vnegq_f32(v178[19]),
                         v200)));
        v246 = vmaxq_f32(
            vminq_f32(
                vaddq_f32(
                    v243,
                    vmlaq_f32(
                        vbslq_s8(v241, vmulq_f32(v240, v245), v245),
                        vaddq_f32(
                            vsubq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v348, v330),
                                                          v328, v352),
                                                v350, *v178),
                                      vmlaq_f32(vfmaq_f32(vmulq_f32(v341, v244),
                                                          v323, v351),
                                                v335, v321)),
                            vsubq_f32(vmlaq_f32(vfmaq_f32(vmulq_f32(v343, v228),
                                                          v229, v337),
                                                v333, v230),
                                      vmlaq_f32(vfmaq_f32(vmulq_f32(v345, v231),
                                                          v227, v349),
                                                v347, v226))),
                        v242)),
                v178[17]),
            v178[16]);
        v178[18] = v246;
        v247 = vsubq_f32(v246, v243);
        if (*(_QWORD*)(a3 + 64) != 0) {
          v248 = vrecpeq_f32(v242);
          v249 = vrecpsq_f32(v248, v242);
          if (*(_BYTE*)(a3 + 2) != 0) {
            v250 = 23;
          }
          else {
            v250 = 22;
          }
          v178[v250] = vbicq_s8(vmulq_f32(v247, vmulq_f32(v248, v249)),
                                vceqzq_f32(v242));
        }
        v182 = vmulq_f32(v278, v247);
        v183 = vmulq_f32(v280, v247);
        --v10;
        v178 = (float32x4_t*)((char*)v178 + v181);
        v40 = vmlaq_f32(v333, v183, v230);
        v41 = vmlaq_f32(v337, v183, v229);
        v42 = vmlaq_f32(v343, v183, v228);
        v184 = vmulq_f32(v339, v247);
        v185 = vmulq_f32(v279, v247);
        v32 = vmlsq_f32(v335, v184, v321);
        v47 = vmlsq_f32(v347, v185, v226);
        v33 = vmlsq_f32(v341, v184, v244);
        v48 = vmlsq_f32(v345, v185, v231);
        v350 = vmlaq_f32(v350, v182, v225);
        v352 = vmlaq_f32(v352, v182, v328);
        v351 = vmlsq_f32(v351, v184, v323);
        v349 = vmlsq_f32(v349, v185, v227);
        v348 = vmlaq_f32(v348, v182, v330);
      } while (v10 != 0);
    }
    v251 = vzip2q_s32(v32, v33);
    v252 = vzip2q_s32(v40, v42);
    v253 = vzip1q_s32(v350, v348);
    v254 = vzip2q_s32(v350, v348);
    v255 = vzip1q_s32(v352, v269);
    v256 = vzip2q_s32(v352, v269);
    v257 = vzip1q_s32(v351, v268);
    v258 = vzip2q_s32(v351, v268);
    v259 = vzip1q_s32(v32, v33);
    v260 = vzip1q_s32(v40, v42);
    v261 = vzip1q_s32(v41, v270);
    *v7 = vzip1q_s32(v253, v255);
    v7[1] = vzip1q_s32(v260, v261);
    *v12 = vzip2q_s32(v253, v255);
    v12[1] = vzip2q_s32(v260, v261);
    v262 = vzip2q_s32(v41, v270);
    *v9 = vzip1q_s32(v254, v256);
    v9[1] = vzip1q_s32(v252, v262);
    v263 = vzip1q_s32(v47, v48);
    *v14 = vzip2q_s32(v254, v256);
    v14[1] = vzip2q_s32(v252, v262);
    v264 = vzip1q_s32(v349, v271);
    v265 = vzip2q_s32(v349, v271);
    *v6 = vzip1q_s32(v259, v257);
    v6[1] = vzip1q_s32(v263, v264);
    *v11 = vzip2q_s32(v259, v257);
    v11[1] = vzip2q_s32(v263, v264);
    v266 = vzip2q_s32(v47, v48);
    v267 = vzip1q_s32(v266, v265);
    result = vzip2q_s32(v266, v265);
    *v8 = vzip1q_s32(v251, v258);
    v8[1] = v267;
    *v13 = vzip2q_s32(v251, v258);
    v13[1] = result;
  }
  return result;
}

#pragma GCC visibility pop
