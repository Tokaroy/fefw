#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)
__attribute__((swiftcall)) void nerd_gyro_pointing_70ace0(PSEUDO_X8, __int64,
                                                          _QWORD*);
__attribute__((swiftcall)) void math_70b0c0(PSEUDO_X8, float*, float, float,
                                            float);
__attribute__((swiftcall)) void kalman_transition_70e160(PSEUDO_X8, float*);
__attribute__((swiftcall)) void kalman_transition_70ed80(PSEUDO_X8, float*,
                                                         float*);
__attribute__((swiftcall)) void kalman_transition_70f080(PSEUDO_X8, float*,
                                                         float, float, float);
__attribute__((swiftcall)) void kalman_transition_70f680(PSEUDO_X8, float*,
                                                         float*);
__attribute__((swiftcall)) void kalman_transition_70f9d0(PSEUDO_X8, float*,
                                                         float*);
void math_711380_alt1(unsigned __int64*);
__attribute__((swiftcall)) void nerd_gyro_pointing_720480(PSEUDO_X8, __int64*,
                                                          float*);
__attribute__((swiftcall)) void SdkRoutine_722d40(PSEUDO_X8, float*);
__attribute__((swiftcall)) void math_7241f0_alt1(PSEUDO_X8, float*,
                                                 float*) __asm__("math_7241f0");
__attribute__((swiftcall)) void math_724480_alt1(PSEUDO_X8,
                                                 float*) __asm__("math_724480");
__attribute__((swiftcall)) void math_724870(PSEUDO_X8, float*);
__int64 memcpy_plt_alt1(__int64, __int64, unsigned __int64);
__int64 memset_plt_alt3(__int64, int, unsigned __int64) __asm__("memset_plt");
float atan2f_plt_alt1(float, float) __asm__("atan2f_plt");
__int64 SdkRoutine_879cb0(__int64, unsigned __int64, __int64, unsigned __int64,
                          unsigned __int64);
__int64 nerd_gyro_pointing_GyroPointingCore_Recover_plt_alt1(__int64, bool);
__int64 nerd_gyro_pointing_GyroPointingKalmanFilter_GetIntegrityState_plt_alt2(
    __int64) __asm__("nerd_gyro_pointing_GyroPointingKalmanFilter_"
                     "GetIntegrityState_plt_alt1");
__int64
nerd_gyro_pointing_GyroPointingCore_UpdateFusedGyroBiasEstimate_plt_alt1(
    __int64, __int64);
void nerd_gyro_pointing_GyroPointingCore_UpdateStableOrientation_plt_alt1(
    __int64, float, float, float, float);
__attribute__((swiftcall)) void SdkRoutine_879f80(PSEUDO_X8, _QWORD, _QWORD);
__attribute__((swiftcall)) void SdkRoutine_879f90(PSEUDO_X8, _QWORD, _QWORD);
__attribute__((swiftcall)) void SdkRoutine_879fa0(PSEUDO_X8, _QWORD, _QWORD);
__int64 SdkRoutine_879fb0(__int64, __int64, __int64, __int64, __int64);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_AddUnbiasedGyrVariable_plt_alt1(
    __int64, __int64, __int64);
__int64 SdkRoutine_879fd0_alt2(__int64, __int64, __int64, __int64,
                               __int64) __asm__("SdkRoutine_879fd0");
__int64 SdkRoutine_879fe0(__int64, __int64, __int64, __int64, __int64, float);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_AddRelativeRotationVariable_plt_alt1(
    __int64, __int64, __int64);
__int64 SdkRoutine_87a000(__int64, __int64, __int64, __int64, __int64);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_RemoveUnbiasedGyrVariable_plt_alt1(
    __int64);
__int64 SdkRoutine_87a020(__int64, __int64, __int64, __int64, __int64);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_RemoveRelativeRotationVariable_plt_alt1(
    __int64);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_AddVariableCovariances_plt_alt1(
    __int64, float);
__int64 SdkRoutine_87a050(__int64, __int64, __int64, __int64, __int64, float);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_TestParameterStates_plt_alt1(
    __int64);
__int64 nerd_gyro_pointing_GyroPointingKalmanFilter_PushParameterState_plt_alt1(
    __int64);

_QWORD* SdkRoutine_717820(_QWORD*, __int64*);
__attribute__((swiftcall)) void SdkRoutine_719ca0(PSEUDO_X8, _QWORD*, __int64*);
__attribute__((swiftcall)) void SdkRoutine_7202e0(PSEUDO_X8, __int64, __int64*,
                                                  __int64*, unsigned __int64);
__attribute__((swiftcall)) void SdkRoutine_728730(PSEUDO_X8, float*);
__attribute__((swiftcall)) void SdkRoutine_87a1e0(PSEUDO_X8, _QWORD, _QWORD);
__attribute__((swiftcall)) void
fw_math_MapStateIndices21(PSEUDO_X8, unsigned __int64*, __int64*);
__attribute__((swiftcall)) void
fw_math_MapStateIndices9(PSEUDO_X8, unsigned __int64*, __int64*);
__attribute__((swiftcall)) void math_71d560(PSEUDO_X8, _QWORD*, __int64*);
__attribute__((swiftcall)) void math_7241f0(PSEUDO_X8, float*, float*);
__attribute__((swiftcall)) void math_724480(PSEUDO_X8, float*);
__int64 SdkRoutine_879f50(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 SdkRoutine_879fd0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 SdkRoutine_87a1f0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                          _QWORD);
__int64
    fw_math_LookupStateIndex_alt1(_QWORD,
                                  _QWORD) __asm__("fw_math_LookupStateIndex");
__int64 memset_plt(void* this_, void*, int);
__int64 memset_plt_alt1(void* this_, void*, int) __asm__("memset_plt");
__int64
    nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration_plt(
        _QWORD);
__int64 nerd_gyro_pointing_GyroPointingCore_ResetHeadingCovariance_plt(_QWORD);
__int64
    nerd_gyro_pointing_GyroPointingKalmanFilter_ResetVelocityAndParameters_plt(
        _QWORD);
extern void (*SdkData_e891a8[31])();
float SdkRoutine_712760(float*, float*, long double, double, double,
                        long double);
float atan2f_plt(float, float);
float cosf_plt(float);
// The bias comes back as three floats in s0 to s2.
struct gyro_bias3 {
  float x, y, z;
};
struct gyro_bias3
nerd_gyro_pointing_GyroPointingCore_GetFusedGyroBiasEstimate_plt(_QWORD, float,
                                                                 float, float);
float nerd_gyro_pointing_GyroPointingCore_GetHeuristicOrientationWithoutAccumulated_plt(
    void*);
float sinf_plt(float);
unsigned __int64* fw_math_LookupStateIndex(unsigned __int64*, __int64*);
void __attribute__((noreturn)) nn_codec_hwacod_32f020();
void nerd_gyro_pointing_GyroPointingCore_FeedImuSampleNoUpdate(__int64 a1,
                                                               __int64 a2);
__int64
nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration(
    __int64 this_);
__int64 nerd_gyro_pointing_GyroPointingCore_Update(__int64 this_);
float nerd_gyro_pointing_GyroPointingCore_UpdateFusedGyroBiasEstimate(
    __int64 a1, float* a2);
__int64 nerd_gyro_pointing_GyroPointingCore_Recover(void* this_, char a2);
float nerd_gyro_pointing_GyroPointingCore_GetHeuristicOrientationWithoutAccumulated(
    void* this_);
__int64 nerd_gyro_pointing_GyroPointingCore_GetFusedGyroBiasEstimate(__int64 a1,
                                                                     float a2,
                                                                     float a3,
                                                                     float a4);
__attribute__((swiftcall)) void
nerd_gyro_pointing_GyroPointingCore_GetStateStd(PSEUDO_X8 x8_, void* this_);
__attribute__((swiftcall)) void
nerd_gyro_pointing_GyroPointingCore_GetStateUniqueStd(PSEUDO_X8 x8_,
                                                      void* this_);
__attribute__((swiftcall)) void
nerd_gyro_pointing_GyroPointingCore_StoreParameters(PSEUDO_X8 x8_, void* this_,
                                                    __int64 unused_int1,
                                                    __int64 unused_int2,
                                                    unsigned __int64 a2);
__int64 nerd_gyro_pointing_GyroPointingCore_ResetHeadingCovariance(void* this_);
__int64 nerd_gyro_pointing_GyroPointingCore_ResetHeading(__int64 result,
                                                         long double a2,
                                                         double a3, double a4,
                                                         long double a5);
__int64
nerd_gyro_pointing_GyroPointingKalmanFilter_GetIntegrityState_plt_alt1(__int64);
__int64
nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration_plt_alt1(
    __int64);
float nerd_gyro_pointing_GyroPointingCore_UpdateStableOrientation();

void nerd_gyro_pointing_GyroPointingCore_FeedImuSampleNoUpdate(__int64 a1,
                                                               __int64 a2)
{
  __int64 v2;
  unsigned __int64 v3;
  __int64 v6;
  char v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  __int64 v11;
  int v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  unsigned __int64 v31;
  __int64 v32;
  unsigned __int64 v33;
  float v34;
  unsigned __int64 v35;
  unsigned __int64 v36;
  __int64 v37;
  unsigned __int64 v38;
  float v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  unsigned __int64* v42;
  int v43;
  int v44;
  int v45;
  int v46;
  __int64 v47;
  int v48;
  int v49;
  int v50;
  __int64 v51;
  int v52;
  int v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float v84;
  float v85;
  float v86;
  float v87;
  float v88;
  float v89;
  float v90;
  float v91;
  float v92;
  float v93;
  float v94;
  float v95;
  float v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float v103;
  float v104;
  float v105;
  float v106;
  float v107;
  float v108;
  float v109;
  float v110;
  float v111;
  float v112;
  float v113;
  float v114;
  float v115;
  float v116;
  float v117;
  float v118;
  float v119;
  float v120;
  float v121;
  float v122;
  float v123;
  float v124;
  float v125;
  float v126;
  float v127;
  float v128;
  float v129;
  float v130;
  float v131;
  float v132;
  float v133;
  float v134;
  float v135;
  float v136;
  float v137;
  float v138;
  float v139;
  float v140;
  float v141;
  float v142;
  float v143;
  float v144;
  char v145;
  float v146;
  float v147;
  float v148;
  float v149;
  float v150;
  float v151;
  float v152;
  float v153;
  float v154;
  float v155;
  float v156;
  float v157;
  float v158;
  float v159;
  float v160;
  __int64 v161;
  __int64 v162;
  __int64 v163;
  __int64 v164;
  __int64 v165;
  __int64 v166;
  __int64 v167;
  __int64 v168;
  __int64 v169;
  __int64 v170;
  __int64 v171;
  __int64 v172;
  __int64 v173;
  __int64 v174;
  struct {
    char gap0_[8];
    float v175;
    float v176;
    float v177;
    float v178;
    float v179;
    float v180;
    float v181;
    float v182;
    __int64 v183;
    int v184;
    char gap52_[4];
    unsigned __int64 v185;
    unsigned __int64 v186;
    __int64 v187;
    __int64 v188;
    __int64 v189;
    __int64 v190;
    __int64 v191;
    char gap112_[88];
    float v192;
    float v193;
  } f_;

  v2 = a1 + 12288;
  v3 = *(_QWORD*)a2;
  if ((*(_BYTE*)(a1 + 12392) & 1) == 0) {
    *(_BYTE*)(a1 + 12392) = 1;
  }
  *(_QWORD*)(a1 + 12384) = v3;
  v6 = *(_QWORD*)(a2 + 40);
  v7 = *(_BYTE*)(a2 + 48);
  f_.v189 = *(_QWORD*)(a2 + 32);
  f_.v190 = v6;
  v8 = *(_QWORD*)a2;
  v9 = *(_QWORD*)(a2 + 8);
  LOBYTE(f_.v191) = v7;
  v10 = *(_QWORD*)(a1 + 14984);
  f_.v185 = v8;
  f_.v186 = v9;
  v11 = *(_QWORD*)(a2 + 24);
  f_.v187 = *(_QWORD*)(a2 + 16);
  f_.v188 = v11;
  v12 = *(_DWORD*)(a2 + 56);
  v13 = *(_QWORD*)(a1 + 14976);
  if (v13 == v10) {
    *(_QWORD*)(a1 + 14976) = v13 - 1;
  }
  v14 = a1 + 12416 + (*(_QWORD*)(a1 + 14992) << 6);
  v15 = f_.v185;
  v16 = f_.v186;
  *(_DWORD*)(v14 + 56) = v12;
  *(_QWORD*)v14 = v15;
  *(_QWORD*)(v14 + 8) = v16;
  v17 = f_.v191;
  *(_QWORD*)(v14 + 40) = f_.v190;
  *(_QWORD*)(v14 + 48) = v17;
  *(_QWORD*)(v14 + 32) = f_.v189;
  v18 = f_.v188;
  *(_QWORD*)(v14 + 16) = f_.v187;
  *(_QWORD*)(v14 + 24) = v18;
  v19 = *(_QWORD*)(a1 + 14992);
  v20 = *(_QWORD*)(a1 + 14984);
  v21 = *(_QWORD*)(a1 + 14976) + 1LL;
  *(_QWORD*)(a1 + 14976) = v21;
  if (v19 + 1 == v20) {
    v22 = 0;
  }
  else {
    v22 = v19 + 1;
  }
  *(_QWORD*)(a1 + 14992) = v22;
  if ((*(_BYTE*)(a1 + 15000) & 1) == 0) {
    if (v21 != v20) {
      return;
    }
    nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration_plt_alt1(
        a1);
    v23 = *(float*)(a1 + 8224);
    v24 = *(float*)(a1 + 15292);
    v25 = *(float*)(a1 + 8228);
    v26 = *(float*)(a1 + 15296);
    v27 = *(float*)(a1 + 8232);
    v28 = *(float*)(a1 + 15300);
    v29 = *(float*)(a1 + 8236);
    v30 = *(float*)(a1 + 15304);
    *(_BYTE*)(v2 + 2712) = 1;
    *(float*)(a1 + 12412) =
        -(float)((float)((float)((float)((float)(v23 * v24) + 0x0.0p+0f) +
                                 (float)(v25 * v26)) +
                         (float)(v27 * v28)) -
                 (float)(v29 * v30));
    *(float*)(a1 + 12400) =
        (float)((float)(PSEUDO_UNFUSED(v23 * v30)) +
                (float)(PSEUDO_UNFUSED(v29 * v24))) +
        (float)((float)(v25 * v28) - (float)(PSEUDO_UNFUSED(v26 * v27)));
    *(float*)(a1 + 12404) =
        (float)((float)(PSEUDO_UNFUSED(v25 * v30)) +
                (float)(PSEUDO_UNFUSED(v29 * v26))) +
        (float)((float)(v27 * v24) - (float)(PSEUDO_UNFUSED(v28 * v23)));
    *(float*)(a1 + 12408) =
        (float)((float)(v23 * v26) - (float)(PSEUDO_UNFUSED(v24 * v25))) +
        (float)((float)(PSEUDO_UNFUSED(v27 * v30)) +
                (float)(PSEUDO_UNFUSED(v29 * v28)));
    v31 = *(_QWORD*)a2;
    *(_QWORD*)(a1 + 15424) = *(_QWORD*)a2;
    *(_QWORD*)(a1 + 15008) = v31;
  }
  v32 = a1 + 15016;
  v33 = *(_QWORD*)(a1 + 15240);
  if (v33 == 0) {
    goto LABEL_20;
  }
  v34 = *(float*)(a1 + 15264);
  v35 = *(_QWORD*)(a1 + 15256);
  v36 = *(_QWORD*)(a1 + 15248);
  if (!(v34 < (float)((float)(__int64)(*(_QWORD*)a2 - *(_QWORD*)(a1 + 15008)) /
                      0x1.dcd6500000000p+29f))) {
    v34 = (float)(__int64)(*(_QWORD*)a2 - *(_QWORD*)(a1 + 15008)) /
          0x1.dcd6500000000p+29f;
  }
  if (v33 <= v35) {
    v37 = 0;
  }
  else {
    v37 = *(_QWORD*)(a1 + 15248);
  }
  v38 = v35 + v37 - 1;
  v39 = v34 / (float)v36;
  if (v38 < v36) {
    v36 = 0;
  }
  if ((float)((float)(__int64)(*(_QWORD*)a2 -
                               *(_QWORD*)(v32 + 56 * (v38 - v36))) /
              0x1.dcd6500000000p+29f) >= v39) {
  LABEL_20:
    if ((unsigned int)
            nerd_gyro_pointing_GyroPointingKalmanFilter_GetIntegrityState_plt_alt1(
                a1 + 200) == 0) {
      v40 = *(_QWORD*)(a1 + 8440);
      v41 = *(_QWORD*)a2;
      f_.v183 = *(_QWORD*)(a1 + 8416);
      f_.v184 = *(_DWORD*)(a1 + 8424);
      f_.v185 = *(_QWORD*)(a1 + 8432);
      f_.v186 = v40;
      f_.v187 = *(_QWORD*)(a1 + 8448);
      f_.v185 = *fw_math_LookupStateIndex((unsigned __int64*)(a1 + 4584),
                                          (__int64*)&f_.v185);
      f_.v186 = *fw_math_LookupStateIndex((unsigned __int64*)(a1 + 4584),
                                          (__int64*)&f_.v186);
      v42 = fw_math_LookupStateIndex((unsigned __int64*)(a1 + 4584), &f_.v187);
      v43 = *(_DWORD*)(a1 + 216 + 136 * f_.v185);
      v44 = *(_DWORD*)(a1 + 216 + 4 * (33 * f_.v185 + *v42));
      v45 = *(_DWORD*)(a1 + 216 + 4 * (33 * f_.v185 + f_.v186));
      v46 = *(_DWORD*)(a1 + 216 + 4 * (33 * f_.v186 + *v42));
      v47 = 33 * *v42;
      v48 = *(_DWORD*)(a1 + 216 + 4 * (33 * f_.v186 + f_.v185));
      v49 = *(_DWORD*)(a1 + 216 + 136 * f_.v186);
      v50 = *(_DWORD*)(a1 + 216 + 136 * *v42);
      v51 = *(_QWORD*)(a1 + 15240);
      v52 = *(_DWORD*)(a1 + 216 + 4 * (f_.v185 + v47));
      v53 = *(_DWORD*)(a1 + 216 + 4 * (f_.v186 + v47));
      if (v51 == *(_QWORD*)(a1 + 15248)) {
        *(_QWORD*)(a1 + 15240) = v51 - 1;
      }
      v54 = v32 + 56LL * *(_QWORD*)(a1 + 15256);
      *(_DWORD*)(v54 + 20) = v43;
      *(_DWORD*)(v54 + 24) = v45;
      *(_DWORD*)(v54 + 28) = v44;
      *(_DWORD*)(v54 + 32) = v48;
      *(_DWORD*)(v54 + 36) = v49;
      *(_DWORD*)(v54 + 40) = v46;
      *(_DWORD*)(v54 + 44) = v52;
      *(_DWORD*)(v54 + 48) = v53;
      *(_DWORD*)(v54 + 52) = v50;
      *(_DWORD*)(v54 + 16) = f_.v184;
      *(_QWORD*)v54 = v41;
      *(_QWORD*)(v54 + 8) = f_.v183;
      v55 = *(_QWORD*)(a1 + 15248);
      ++*(_QWORD*)(a1 + 15240);
      v56 = *(_QWORD*)(a1 + 15256);
      if (v56 + 1 == v55) {
        v57 = 0;
      }
      else {
        v57 = v56 + 1;
      }
      *(_QWORD*)(a1 + 15256) = v57;
    }
  }
  v58 = *(float*)(a2 + 60);
  v59 = *(float*)(a2 + 64);
  v60 = *(float*)(a2 + 68);
  v61 = *(float*)(a1 + 15292);
  v62 = *(float*)(a1 + 15296);
  v63 = v61 * v61;
  f_.v178 = *(float*)(a2 + 76);
  f_.v179 = *(float*)(a2 + 72);
  f_.v177 = *(float*)(a2 + 80);
  v64 = *(float*)(a1 + 15300);
  v65 = v62 * v62;
  v66 = v64 * v64;
  v67 = v61 * v62;
  v68 = v62 * v64;
  v69 = v61 * v64;
  *(float*)(a1 + 15276) = *(float*)(a2 + 56) + *(float*)(a1 + 15276);
  v70 = *(float*)(a2 + 56);
  v71 = v70 - *(float*)(a2 + 40);
  v72 = v71 * 0x1.921fb60000000p+2f;
  if (*(_BYTE*)(a2 + 48) != 0) {
    v71 = *(float*)(a2 + 56);
  }
  v73 = *(float*)(a1 + 15304);
  v74 = (float)(PSEUDO_UNFUSED(v73 * v73)) + v63;
  v75 = (float)((float)(v71 * 0x1.f400000000000p+9f) / 0x1.9000000000000p+6f) *
        (float)((float)(v71 * 0x1.f400000000000p+9f) / 0x1.9000000000000p+6f);
  v76 = (float)(v74 + v65) + v66;
  v77 = (float)((float)(v74 - v65) - v66) / v76;
  v78 = (float)(PSEUDO_UNFUSED(v73 * v73)) - v63;
  v79 = (float)((float)(v78 + v65) - v66) / v76;
  v80 = (float)((float)(v78 - v65) + v66) / v76;
  f_.v182 = v77;
  f_.v192 = v79;
  f_.v193 = v80;
  v81 = (float)((float)((float)(PSEUDO_UNFUSED(v73 * v62)) + v69) +
                (float)((float)(PSEUDO_UNFUSED(v73 * v62)) + v69)) /
        v76;
  v82 = (float)((float)(v67 + (float)(PSEUDO_UNFUSED(v73 * v64))) +
                (float)(v67 + (float)(PSEUDO_UNFUSED(v73 * v64)))) /
        v76;
  v83 = *(float*)(a2 + 8);
  f_.v180 = (float)((float)(v69 - (float)(PSEUDO_UNFUSED(v73 * v62))) +
                    (float)(v69 - (float)(PSEUDO_UNFUSED(v73 * v62)))) /
            v76;
  f_.v181 = (float)((float)(v68 - (float)(PSEUDO_UNFUSED(v73 * v61))) +
                    (float)(v68 - (float)(PSEUDO_UNFUSED(v73 * v61)))) /
            v76;
  v84 = v70 * *(float*)(a2 + 12);
  v85 = v70 * *(float*)(a2 + 16);
  v86 = (float)(v63 + v65) + v66;
  f_.v175 = (float)((float)((float)(PSEUDO_UNFUSED(v73 * v61)) + v68) +
                    (float)((float)(PSEUDO_UNFUSED(v73 * v61)) + v68)) /
            v76;
  f_.v176 = (float)((float)(v67 - (float)(PSEUDO_UNFUSED(v73 * v64))) +
                    (float)(v67 - (float)(PSEUDO_UNFUSED(v73 * v64)))) /
            v76;
  v87 = (float)((float)((float)(PSEUDO_UNFUSED(v61 * (float)(v70 * v83))) +
                        0x0.0p+0f) +
                (float)(PSEUDO_UNFUSED(v62 * v84))) +
        (float)(PSEUDO_UNFUSED(v64 * v85));
  v88 =
      0x1.0000000000000p+1f / (float)((float)(PSEUDO_UNFUSED(v73 * v73)) + v86);
  *(float*)(a1 + 15280) =
      *(float*)(a1 + 15280) +
      (float)((float)(PSEUDO_UNFUSED(v70 * v83)) +
              (float)(PSEUDO_UNFUSED(
                  v88 *
                  (float)((float)(PSEUDO_UNFUSED(
                              v73 *
                              (float)((float)(PSEUDO_UNFUSED(v62 * v85)) -
                                      (float)(PSEUDO_UNFUSED(v64 * v84))))) +
                          (float)((float)(PSEUDO_UNFUSED(v61 * v87)) -
                                  (float)(PSEUDO_UNFUSED(
                                      v86 * (float)(v70 * v83))))))));
  *(float*)(a1 + 15284) =
      *(float*)(a1 + 15284) +
      (float)(v84 +
              (float)(PSEUDO_UNFUSED(
                  v88 *
                  (float)((float)(PSEUDO_UNFUSED(
                              v73 *
                              (float)((float)(PSEUDO_UNFUSED(
                                          v64 * (float)(v70 * v83))) -
                                      (float)(PSEUDO_UNFUSED(v61 * v85))))) +
                          (float)((float)(PSEUDO_UNFUSED(v62 * v87)) -
                                  (float)(PSEUDO_UNFUSED(v86 * v84)))))));
  *(float*)(a1 + 15288) =
      *(float*)(a1 + 15288) +
      (float)(v85 +
              (float)(PSEUDO_UNFUSED(
                  v88 *
                  (float)((float)(PSEUDO_UNFUSED(
                              v73 * (float)((float)(PSEUDO_UNFUSED(v61 * v84)) -
                                            (float)(PSEUDO_UNFUSED(
                                                v62 * (float)(v70 * v83)))))) +
                          (float)((float)(PSEUDO_UNFUSED(v64 * v87)) -
                                  (float)(PSEUDO_UNFUSED(v86 * v85)))))));
  v89 = *(float*)(a2 + 56) * *(float*)(a2 + 56);
  v90 = v58 * v89;
  v91 = v59 * v89;
  v92 = v60 * v89;
  v93 = v77 * v90;
  v94 = f_.v176 * v91;
  v95 = v81 * v92;
  v96 = v82 * v90;
  v97 = v79 * v91;
  v98 = f_.v181 * v92;
  v99 = f_.v180 * v90;
  v100 = f_.v175 * v91;
  v101 = v80 * v92;
  v102 = (float)(PSEUDO_UNFUSED(v81 * v95)) +
         (float)((float)(PSEUDO_UNFUSED(f_.v176 * v94)) +
                 (float)((float)(PSEUDO_UNFUSED(v77 * v93)) + 0x0.0p+0f));
  v103 = v82 * v93;
  v104 = (float)(PSEUDO_UNFUSED(v80 * v95)) +
         (float)((float)(PSEUDO_UNFUSED(f_.v175 * v94)) +
                 (float)((float)(PSEUDO_UNFUSED(f_.v180 * v93)) + 0x0.0p+0f));
  v105 =
      (float)(PSEUDO_UNFUSED(f_.v181 * v95)) +
      (float)((float)(PSEUDO_UNFUSED(v79 * v94)) + (float)(v103 + 0x0.0p+0f));
  v106 = (float)(PSEUDO_UNFUSED(v81 * v98)) +
         (float)((float)(PSEUDO_UNFUSED(f_.v176 * v97)) +
                 (float)((float)(PSEUDO_UNFUSED(v77 * v96)) + 0x0.0p+0f));
  v107 = v82 * v96;
  v108 = (float)(PSEUDO_UNFUSED(v80 * v98)) +
         (float)((float)(PSEUDO_UNFUSED(f_.v175 * v97)) +
                 (float)((float)(PSEUDO_UNFUSED(f_.v180 * v96)) + 0x0.0p+0f));
  v109 =
      (float)(PSEUDO_UNFUSED(f_.v181 * v98)) +
      (float)((float)(PSEUDO_UNFUSED(v79 * v97)) + (float)(v107 + 0x0.0p+0f));
  v110 = v79 * v100;
  v111 = (float)(PSEUDO_UNFUSED(v81 * v101)) +
         (float)((float)(PSEUDO_UNFUSED(f_.v176 * v100)) +
                 (float)((float)(PSEUDO_UNFUSED(v77 * v99)) + 0x0.0p+0f));
  v112 = v82 * v99;
  v113 = (float)(PSEUDO_UNFUSED(f_.v175 * v100)) +
         (float)((float)(PSEUDO_UNFUSED(f_.v180 * v99)) + 0x0.0p+0f);
  v114 = v80 * v101;
  v115 = v110 + (float)(v112 + 0x0.0p+0f);
  v116 = f_.v181 * v101;
  v117 = v75 + v102;
  v118 = v72 * v72;
  v119 = v114 + v113;
  v120 = v75 + v109;
  v121 = v75 + v119;
  v122 = *(float*)(a1 + 15308) + v117;
  v123 = *(float*)(a1 + 8456);
  *(float*)(a1 + 15308) = v122;
  *(float*)(a1 + 15312) = *(float*)(a1 + 15312) + v105;
  *(float*)(a1 + 15316) = *(float*)(a1 + 15316) + v104;
  *(float*)(a1 + 15320) = v106 + *(float*)(a1 + 15320);
  v124 = v120 + *(float*)(a1 + 15324);
  v125 = *(float*)(a1 + 15416);
  *(float*)(a1 + 15324) = v124;
  *(float*)(a1 + 15328) = v108 + *(float*)(a1 + 15328);
  *(float*)(a1 + 15332) = v111 + *(float*)(a1 + 15332);
  *(float*)(a1 + 15336) = (float)(v116 + v115) + *(float*)(a1 + 15336);
  v126 = *(float*)(a1 + 15412);
  *(float*)(a1 + 15340) = v121 + *(float*)(a1 + 15340);
  v127 = *(float*)(a2 + 20) - *(float*)(a1 + 15408);
  v128 = *(float*)(a2 + 24) - v126;
  v129 = *(float*)(a2 + 28) - v125;
  v130 = (float)((float)((float)(PSEUDO_UNFUSED(v123 * v127)) + 0x0.0p+0f) +
                 (float)(PSEUDO_UNFUSED(*(float*)(a1 + 8460) * v128))) +
         (float)(PSEUDO_UNFUSED(*(float*)(a1 + 8464) * v129));
  v131 = (float)((float)((float)(PSEUDO_UNFUSED(*(float*)(a1 + 8468) * v127)) +
                         0x0.0p+0f) +
                 (float)(PSEUDO_UNFUSED(*(float*)(a1 + 8472) * v128))) +
         (float)(PSEUDO_UNFUSED(*(float*)(a1 + 8476) * v129));
  v132 = (float)((float)((float)(PSEUDO_UNFUSED(*(float*)(a1 + 8480) * v127)) +
                         0x0.0p+0f) +
                 (float)(PSEUDO_UNFUSED(*(float*)(a1 + 8484) * v128))) +
         (float)(PSEUDO_UNFUSED(*(float*)(a1 + 8488) * v129));
  v133 = *(float*)(a2 + 56);
  v134 = v133 * v130;
  v135 = v133 * v131;
  v136 = v133 * v132;
  v137 = sqrtf((float)((float)(PSEUDO_UNFUSED(v136 * v136)) +
                       (float)((float)(PSEUDO_UNFUSED(v134 * v134)) +
                               (float)(PSEUDO_UNFUSED(v135 * v135)))) +
               0x1.0000000000000p-126f) *
         0x1.0000000000000p-1f;
  if (!((float)(v137 * v137) > 0x1.47ae140000000p-5f)) {
    v138 =
        (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(v137 *
                                                                                        v137) *
                                                                                -0x1.ae64560000000p-26f) +
                                                                        0x1.71de3a0000000p-19f) *
                                                                (float)(v137 *
                                                                        v137)) +
                                                        -0x1.a01a020000000p-13f) *
                                                (float)(v137 * v137)) +
                                        0x1.1111120000000p-7f) *
                                (float)(v137 * v137)) +
                        -0x1.5555560000000p-3f) *
                (float)(v137 * v137)) +
        0x1.0000000000000p+0f;
  }
  else {
    v138 = sinf_plt(v137) / v137;
  }
  v139 = v138 * 0x1.0000000000000p-1f;
  v140 = cosf_plt(v137);
  v141 = *(float*)(a1 + 15292);
  v142 = *(float*)(a1 + 15296);
  v143 = *(float*)(a1 + 15300);
  v144 = *(float*)(a1 + 15304);
  v145 = *(_BYTE*)(v2 + 3092);
  v147 = f_.v192;
  v146 = f_.v193;
  *(float*)(a1 + 15304) =
      -(float)((float)((float)((float)((float)(v141 * (float)(v134 * v139)) +
                                       0x0.0p+0f) +
                               (float)(v142 * (float)(v135 * v139))) +
                       (float)(v143 * (float)(v136 * v139))) -
               (float)(v144 * v140));
  *(float*)(a1 + 15292) =
      (float)((float)(PSEUDO_UNFUSED(v144 * (float)(v134 * v139))) +
              (float)(PSEUDO_UNFUSED(v140 * v141))) +
      (float)((float)(v142 * (float)(v136 * v139)) -
              (float)(PSEUDO_UNFUSED((float)(v135 * v139) * v143)));
  *(float*)(a1 + 15296) =
      (float)((float)(PSEUDO_UNFUSED(v144 * (float)(v135 * v139))) +
              (float)(PSEUDO_UNFUSED(v140 * v142))) +
      (float)((float)(v143 * (float)(v134 * v139)) -
              (float)(PSEUDO_UNFUSED((float)(v136 * v139) * v141)));
  *(float*)(a1 + 15300) =
      (float)((float)(v141 * (float)(v135 * v139)) -
              (float)(PSEUDO_UNFUSED((float)(v134 * v139) * v142))) +
      (float)((float)(PSEUDO_UNFUSED(v144 * (float)(v136 * v139))) +
              (float)(PSEUDO_UNFUSED(v140 * v143)));
  v148 = *(float*)(a2 + 56) * *(float*)(a2 + 56);
  v149 = f_.v179 * v148;
  v150 = f_.v178 * v148;
  v151 = f_.v177 * v148;
  v152 = f_.v182 * v149;
  v153 = f_.v176 * v150;
  v154 = v81 * v151;
  v155 = v82 * v149;
  v156 = v147 * v150;
  v157 = f_.v181 * v151;
  v158 = f_.v180 * v149;
  v159 = f_.v175 * v150;
  v160 = v146 * v151;
  *(float*)(a1 + 15344) =
      *(float*)(a1 + 15344) +
      (float)(v118 +
              (float)((float)(PSEUDO_UNFUSED(v81 * v154)) +
                      (float)((float)(PSEUDO_UNFUSED(f_.v176 * v153)) +
                              (float)((float)(PSEUDO_UNFUSED(f_.v182 * v152)) +
                                      0x0.0p+0f))));
  *(float*)(a1 + 15348) =
      *(float*)(a1 + 15348) +
      (float)((float)(PSEUDO_UNFUSED(f_.v181 * v154)) +
              (float)((float)(PSEUDO_UNFUSED(v147 * v153)) +
                      (float)((float)(PSEUDO_UNFUSED(v82 * v152)) +
                              0x0.0p+0f)));
  *(float*)(a1 + 15352) =
      *(float*)(a1 + 15352) +
      (float)((float)(PSEUDO_UNFUSED(v146 * v154)) +
              (float)((float)(PSEUDO_UNFUSED(f_.v175 * v153)) +
                      (float)((float)(PSEUDO_UNFUSED(f_.v180 * v152)) +
                              0x0.0p+0f)));
  *(float*)(a1 + 15356) =
      (float)((float)(PSEUDO_UNFUSED(v81 * v157)) +
              (float)((float)(PSEUDO_UNFUSED(f_.v176 * v156)) +
                      (float)((float)(PSEUDO_UNFUSED(f_.v182 * v155)) +
                              0x0.0p+0f))) +
      *(float*)(a1 + 15356);
  *(float*)(a1 + 15360) =
      (float)(v118 +
              (float)((float)(PSEUDO_UNFUSED(f_.v181 * v157)) +
                      (float)((float)(PSEUDO_UNFUSED(v147 * v156)) +
                              (float)((float)(PSEUDO_UNFUSED(v82 * v155)) +
                                      0x0.0p+0f)))) +
      *(float*)(a1 + 15360);
  *(float*)(a1 + 15364) =
      (float)((float)(PSEUDO_UNFUSED(v146 * v157)) +
              (float)((float)(PSEUDO_UNFUSED(f_.v175 * v156)) +
                      (float)((float)(PSEUDO_UNFUSED(f_.v180 * v155)) +
                              0x0.0p+0f))) +
      *(float*)(a1 + 15364);
  *(float*)(a1 + 15368) =
      (float)((float)(PSEUDO_UNFUSED(v81 * v160)) +
              (float)((float)(PSEUDO_UNFUSED(f_.v176 * v159)) +
                      (float)((float)(PSEUDO_UNFUSED(f_.v182 * v158)) +
                              0x0.0p+0f))) +
      *(float*)(a1 + 15368);
  *(float*)(a1 + 15372) =
      (float)((float)(PSEUDO_UNFUSED(f_.v181 * v160)) +
              (float)((float)(PSEUDO_UNFUSED(v147 * v159)) +
                      (float)((float)(PSEUDO_UNFUSED(v82 * v158)) +
                              0x0.0p+0f))) +
      *(float*)(a1 + 15372);
  *(float*)(a1 + 15376) =
      (float)(v118 +
              (float)((float)(PSEUDO_UNFUSED(v146 * v160)) +
                      (float)((float)(PSEUDO_UNFUSED(f_.v175 * v159)) +
                              (float)((float)(PSEUDO_UNFUSED(f_.v180 * v158)) +
                                      0x0.0p+0f)))) +
      *(float*)(a1 + 15376);
  *(_BYTE*)(v2 + 3092) = (v145 | *(_BYTE*)(a2 + 48)) & 1;
  if (*(_BYTE*)(a2 + 36) == 1) {
    *(float*)(a1 + 15388) = *(float*)(a2 + 56) + *(float*)(a1 + 15388);
    if ((*(_BYTE*)(a2 + 36) & 1) == 0) {
      nn_codec_hwacod_32f020();
    }
    *(float*)(a1 + 15384) =
        (float)(PSEUDO_UNFUSED(*(float*)(a2 + 32) * *(float*)(a2 + 56))) +
        *(float*)(a1 + 15384);
  }
  if (*(_BYTE*)(v2 + 3264) == 1) {
    *(_QWORD*)(a1 + 15440) = *(_QWORD*)a2;
    v161 = *(_QWORD*)(a2 + 8);
    *(_DWORD*)(a1 + 15456) = *(_DWORD*)(a2 + 16);
    *(_QWORD*)(a1 + 15448) = v161;
    LODWORD(v161) = *(_DWORD*)(a2 + 28);
    *(_QWORD*)(a1 + 15460) = *(_QWORD*)(a2 + 20);
    *(_DWORD*)(a1 + 15468) = v161;
    v162 = *(_QWORD*)(a2 + 32);
    v163 = *(_QWORD*)(a2 + 40);
    *(_BYTE*)(a1 + 15488) = *(_BYTE*)(a2 + 48);
    *(_QWORD*)(a1 + 15480) = v163;
    *(_QWORD*)(a1 + 15472) = v162;
    *(_DWORD*)(a1 + 15496) = *(_DWORD*)(a2 + 56);
    LODWORD(v161) = *(_DWORD*)(a2 + 68);
    *(_QWORD*)(a1 + 15500) = *(_QWORD*)(a2 + 60);
    *(_DWORD*)(a1 + 15508) = v161;
    v164 = *(_QWORD*)(a2 + 72);
    *(_DWORD*)(a1 + 15520) = *(_DWORD*)(a2 + 80);
    *(_QWORD*)(a1 + 15512) = v164;
    *(_QWORD*)(v2 + 3236) = *(_QWORD*)(a2 + 84);
    LODWORD(v164) = *(_DWORD*)(a2 + 100);
    *(_QWORD*)(a1 + 15532) = *(_QWORD*)(a2 + 92);
    *(_DWORD*)(a1 + 15540) = v164;
    *(_DWORD*)(a1 + 15544) = *(_DWORD*)(a2 + 104);
  }
  else {
    v165 = *(_QWORD*)(a2 + 8);
    *(_QWORD*)(a1 + 15440) = *(_QWORD*)a2;
    *(_QWORD*)(a1 + 15448) = v165;
    v166 = *(_QWORD*)(a2 + 16);
    v167 = *(_QWORD*)(a2 + 24);
    v168 = *(_QWORD*)(a2 + 40);
    *(_QWORD*)(a1 + 15472) = *(_QWORD*)(a2 + 32);
    *(_QWORD*)(a1 + 15480) = v168;
    *(_QWORD*)(a1 + 15456) = v166;
    *(_QWORD*)(a1 + 15464) = v167;
    v169 = *(_QWORD*)(a2 + 48);
    v170 = *(_QWORD*)(a2 + 56);
    v171 = *(_QWORD*)(a2 + 72);
    *(_QWORD*)(a1 + 15504) = *(_QWORD*)(a2 + 64);
    *(_QWORD*)(a1 + 15512) = v171;
    *(_QWORD*)(a1 + 15488) = v169;
    *(_QWORD*)(a1 + 15496) = v170;
    v172 = *(_QWORD*)(a2 + 80);
    v173 = *(_QWORD*)(a2 + 88);
    v174 = *(_QWORD*)(a2 + 104);
    *(_QWORD*)(a1 + 15536) = *(_QWORD*)(a2 + 96);
    *(_QWORD*)(a1 + 15544) = v174;
    *(_QWORD*)(a1 + 15520) = v172;
    *(_QWORD*)(a1 + 15528) = v173;
    *(_BYTE*)(v2 + 3264) = 1;
  }
}

__int64

nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration(
    __int64 this_)
{
  __int64 v1;
  float v2;
  float v3;
  float v4;
  float v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  float v9;
  float v10;
  float v11;
  float v12;
  double v13;
  double v14;
  long double v15;
  float v16;
  float v17;
  long double v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  __int64 v22;
  __int64 v23;
  float* v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  _BYTE v36[12];
  int v37;
  int v38;
  __int64 v39;
  int v40;
  int v41;
  __int64 v42;
  int v43;
  float v44[3];

  v30 = COERCE_AS(__typeof__(v30), PSEUDO_REGISTER(float, "s1", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s2", "=w")),
  v32 = COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s3", "=w"));
  v1 = *(_QWORD*)(this_ + 14976);
  if (v1 != 0) {
    v2 = 0x1.0000000000000p-1f;
    v3 = 0x0.0p+0f;
    v4 = 0x0.0p+0f;
    v5 = 0x0.0p+0f;
    v6 = this_;
    v7 = this_ + 12416;
    v8 = 0;
    do {
      v19 = *(_QWORD*)(v6 + 14976);
      v20 = *(_QWORD*)(v6 + 14992);
      v21 = *(_QWORD*)(v6 + 14984);
      if (v19 <= v20) {
        v22 = 0;
      }
      else {
        v22 = *(_QWORD*)(v6 + 14984);
      }
      v23 = v22 + v20;
      if (v8 + v23 - v19 < v21) {
        v21 = 0;
      }
      v24 = (float*)(v7 + ((v8 + v23 - v21 - v19) << 6));
      v25 = v24[14];
      v26 = v25 * v24[5];
      v27 = v25 * v24[6];
      v28 = v25 * v24[7];
      v29 = sqrtf((float)((float)((float)(PSEUDO_UNFUSED(v26 * v26)) +
                                  (float)(PSEUDO_UNFUSED(v27 * v27))) +
                          (float)(PSEUDO_UNFUSED(v28 * v28))) +
                  0x1.0000000000000p-126f) *
            v2;
      if ((float)(v29 * v29) > 0x1.47ae140000000p-5f) {
        v9 = sinf_plt(v29) / v29,
        v30 = COERCE_AS(__typeof__(v30), PSEUDO_REGISTER(float, "s1", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s2", "=w")),
        v32 = COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s3", "=w"));
      }
      else {
        v9 =
            (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(v29 *
                                                                                            v29) *
                                                                                    -0x1.ae64560000000p-26f) +
                                                                            0x1.71de3a0000000p-19f) *
                                                                    (float)(v29 *
                                                                            v29)) +
                                                            -0x1.a01a020000000p-13f) *
                                                    (float)(v29 * v29)) +
                                            0x1.1111120000000p-7f) *
                                    (float)(v29 * v29)) +
                            -0x1.5555560000000p-3f) *
                    (float)(v29 * v29)) +
            0x1.0000000000000p+0f;
      }
      v10 = v9 * 0x1.0000000000000p-1f;
      *(float*)&v15 = cosf_plt(v29),
      v30 = COERCE_AS(__typeof__(v30), PSEUDO_REGISTER(float, "s1", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s2", "=w")),
      v32 = COERCE_AS(__typeof__(v32), PSEUDO_REGISTER(float, "s3", "=w"));
      ++v8;
      v2 = 0x1.0000000000000p-1f;
      v11 = (float)(PSEUDO_UNFUSED((float)(v28 * v10) * (float)(v28 * v10))) +
            (float)((float)(PSEUDO_UNFUSED((float)(v26 * v10) *
                                           (float)(v26 * v10))) +
                    (float)(PSEUDO_UNFUSED((float)(v27 * v10) *
                                           (float)(v27 * v10))));
      v12 = (float)((float)((float)((float)(v26 * v10) * v3) + 0x0.0p+0f) +
                    (float)((float)(v27 * v10) * v4)) +
            (float)((float)(v28 * v10) * v5);
      *(float*)&v18 = *(float*)&v15 *
                      (float)((float)((float)(v28 * v10) * v3) -
                              (float)(PSEUDO_UNFUSED(v5 * (float)(v26 * v10))));
      *(float*)&v14 =
          (float)((float)(PSEUDO_UNFUSED((float)(v26 * v10) * v12)) -
                  (float)(PSEUDO_UNFUSED(v3 * v11))) -
          (float)(PSEUDO_UNFUSED(
              *(float*)&v15 *
              (float)((float)((float)(v27 * v10) * v5) -
                      (float)(PSEUDO_UNFUSED(v4 * (float)(v28 * v10))))));
      *(float*)&v13 =
          (float)((float)(PSEUDO_UNFUSED((float)(v28 * v10) * v12)) -
                  (float)(PSEUDO_UNFUSED(v5 * v11))) -
          (float)(PSEUDO_UNFUSED(
              *(float*)&v15 *
              (float)((float)((float)(v26 * v10) * v4) -
                      (float)(PSEUDO_UNFUSED(v3 * (float)(v27 * v10))))));
      *(float*)&v15 =
          0x1.0000000000000p+1f /
          (float)((float)(PSEUDO_UNFUSED(*(float*)&v15 * *(float*)&v15)) + v11);
      *(float*)&v14 = *(float*)&v15 * *(float*)&v14;
      *(float*)&v18 =
          *(float*)&v15 *
          (float)((float)((float)(PSEUDO_UNFUSED((float)(v27 * v10) * v12)) -
                          (float)(PSEUDO_UNFUSED(v4 * v11))) -
                  *(float*)&v18);
      *(float*)&v15 = *(float*)&v15 * *(float*)&v13;
      *(float*)&v13 = v3 + *(float*)&v14;
      *(float*)&v14 = v4 + *(float*)&v18;
      *(float*)&v18 = v24[14];
      *(float*)&v15 = v5 + *(float*)&v15;
      v16 = *(float*)&v18 * v24[2];
      v17 = *(float*)&v18 * v24[3];
      *(float*)&v18 = *(float*)&v18 * v24[4];
      v3 = v16 + *(float*)&v13;
      v4 = *(float*)&v14 + v17;
      v5 = *(float*)&v15 + *(float*)&v18;
    } while (v1 != v8);
    v44[0] = v16 + *(float*)&v13;
    v44[1] = *(float*)&v14 + v17;
    v44[2] = *(float*)&v15 + *(float*)&v18;
    *(_QWORD*)v36 = 0;
    *(_DWORD*)&v36[8] = 1065353216;
    *(float*)(v6 + 8224) =
        SdkRoutine_712760(v44, (float*)v36, v15, v13, v14, v18),
                   v30 = COERCE_AS(__typeof__(v30),
                                   PSEUDO_REGISTER(float, "s1", "=w")),
                   v31 = COERCE_AS(__typeof__(v31),
                                   PSEUDO_REGISTER(float, "s2", "=w")),
                   v32 = COERCE_AS(__typeof__(v32),
                                   PSEUDO_REGISTER(float, "s3", "=w"));
    *(_DWORD*)(v6 + 8228) = v30;
    *(_DWORD*)(v6 + 8232) = v31;
    *(_DWORD*)(v6 + 8236) = v32;
    v33 = *(_DWORD*)((char*)SdkData_e891a8[0] +
                     (unsigned __int64)((__int64*)0xCLL));
    v34 = *(_DWORD*)((char*)SdkData_e891a8[0] +
                     (unsigned __int64)((__int64*)0xCLL) + 4);
    v43 = 0;
    v42 = 0;
    *(_QWORD*)&v36[4] = 0;
    v37 = 0;
    v39 = 0;
    v40 = 0;
    *(_DWORD*)v36 = v33;
    v35 =
        *(_DWORD*)((char*)SdkData_e891a8[0] + (unsigned __int64)((int*)0x14LL));
    v38 = v34;
    v41 = v35;
    return SdkRoutine_879f50(v6 + 200, &v43, &v42, v6 + 8240, v36);
  }
  return this_;
}

__int64 nerd_gyro_pointing_GyroPointingCore_Update(__int64 this_)
{
  __int64 v1;
  __int64 v2;
  float v3;
  __int64 v4;
  __int64 v5;
  float v6;
  float v7;
  __int64 v8;
  __int64 v9;
  float v10;
  __int64 v11;
  __int64 v12;
  float v13;
  __int64 v14;
  __int64 v15;
  float v16;
  __int64 v17;
  float v18;
  float v19;
  __int64 v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  __int64 v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  bool v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  char v54;
  __int64* v55;
  __int64* v56;
  __int64 v57;
  __int64* v58;
  __int64 v59;
  __int64* v60;
  __int64 v61;
  _BYTE* v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  _BYTE* v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  float v82;
  float* v83;
  float v84;
  float v85;
  float v86;
  __int64 v87;
  __int64 v88;
  __int64* v89;
  __int64 v90;
  __int64* v91;
  __int64 v92;
  __int64 v93;
  float v94;
  __int64* v95;
  __int64 v96;
  float v97;
  __int64* v98;
  float v99;
  __int64* v100;
  __int64* v101;
  __int64 v102;
  float v103;
  __int64* v104;
  __int64* v105;
  __int64 v106;
  float v107;
  __int64* v108;
  __int64* v109;
  __int64 v110;
  float v111;
  float v112;
  float v113;
  float v114;
  bool v115;
  char v116;
  float v117;
  __int64 v118;
  __int64 v119;
  float v120;
  float v121;
  float v122;
  float v123;
  char v124;
  float v125;
  __int64* v126;
  __int64 v127;
  float v128;
  float v129;
  float v130;
  float v131;
  float v132;
  float v133;
  char v134;
  float v135;
  __int64* v136;
  __int64 v137;
  float v138;
  float v139;
  float v140;
  __int64 v141;
  char v142;
  __int64 v143;
  float v144;
  char v145;
  __int64 v146;
  __int64 v147;
  float v148;
  float v149;
  __int64 v150;
  __int64 v151;
  char v152;
  float v153;
  char v154;
  float v155;
  __int64 v156;
  __int64 v157;
  float v158;
  float v159;
  __int64 v160;
  __int64 v161;
  char v162;
  float v163;
  char v164;
  float v165;
  __int64 v166;
  __int64 v167;
  __int64 v168;
  __int64 v169;
  __int64 v170;
  __int64 v171;
  __int64 v172;
  __int64 v173;
  bool v174;
  float v175;
  char v176;
  __int64 v177;
  __int64 v178;
  __int64 v179;
  float v180;
  float v181;
  float v182;
  bool v183;
  char v184;
  float v185;
  char v186;
  __int64 v187;
  __int64 v188;
  float v189;
  float v190;
  float v191;
  float v192;
  float v193;
  float v194;
  bool v195;
  char v196;
  float v197;
  char v198;
  __int64 v199;
  __int64 v200;
  __int64 v201;
  __int64 v202;
  float v203;
  __int64* v204;
  __int64 v205;
  __int64 v206;
  float v207;
  float v208;
  __int64* v209;
  __int64 v210;
  __int64 v211;
  float v212;
  __int64 v213;
  __int64 v214;
  __int64 v215;
  float v216;
  __int64 v217;
  float v218;
  float v219;
  float v220;
  float v221;
  float v222;
  float v223;
  float v224;
  float v225;
  float v226;
  float v227;
  float v228;
  float v229;
  float v230;
  float v231;
  int v232;
  _DWORD* v233;
  int v234;
  __int64 v235;
  __int64 v236;
  int v237;
  __int64 v238;
  __int64 v239;
  int v240;
  int v241;
  int v242;
  int v243;
  int v244;
  int v245;
  int v246;
  int v247;
  int v248;
  int v249;
  int v250;
  int v251;
  int v252;
  int v253;
  int v254;
  int v255;
  int v256;
  __int64* v257;
  __int64 v258;
  unsigned __int64 v259;
  __int64* v260;
  __int64 v261;
  bool v262;
  __int64* v263;
  unsigned __int64* v264;
  float* v265;
  unsigned __int64 v266;
  __int64 v267;
  float v268;
  float* v269;
  float v270;
  float v271;
  float v272;
  float v273;
  float v274;
  float v275;
  float v276;
  float v277;
  float v278;
  float v279;
  float v280;
  float v281;
  float v282;
  float v283;
  float v284;
  float v285;
  float v286;
  float v287;
  float v288;
  float v289;
  float v290;
  float v291;
  float v292;
  float v293;
  float v294;
  float v295;
  __int64 v296;
  __int64 v297;
  __int64 v298;
  float v299;
  float v300;
  float v301;
  __int64* v302;
  __int64 v303;
  __int64* v304;
  __int64 v305;
  __int64* v306;
  __int64 v307;
  __int64 v308;
  __int64 v309;
  __int64* v310;
  __int64 v311;
  __int64 v312;
  __int64 v313;
  unsigned __int64 v314;
  float* v315;
  __int64 v316;
  float v317;
  float* v318;
  float v319;
  float v320;
  float v321;
  float v322;
  float v323;
  float v324;
  float v325;
  unsigned __int64 v326;
  char* v327;
  __int64 v328;
  char* v329;
  __int64 v330;
  __int64 v331;
  unsigned __int64 v332;
  float* v333;
  __int64 v334;
  float v335;
  float* v336;
  float v337;
  float v338;
  float v339;
  float v340;
  float v341;
  float v342;
  float v343;
  unsigned __int64 v344;
  char* v345;
  __int64 v346;
  char* v347;
  unsigned __int64 v348;
  float* v349;
  __int64 v350;
  float v351;
  float* v352;
  float v353;
  float v354;
  float v355;
  float v356;
  float v357;
  float v358;
  float v359;
  float v360;
  float v361;
  float v362;
  float v363;
  float v364;
  float v365;
  char v366;
  unsigned __int64 v367;
  float v368;
  __int64 v369;
  __int64 v370;
  float v371;
  float v372;
  float v373;
  float v374;
  unsigned __int64 v375;
  unsigned __int64 v376;
  __int64 v377;
  __int64 v378;
  _BYTE* v379;
  __int64* v380;
  char* v381;
  char* v382;
  __int64 v383;
  __int64 v384;
  __int64 v385;
  __int64 v386;
  char* v387;
  __int64 v388;
  char* v389;
  __int64 v390;
  __int64* v391;
  _BYTE* v392;
  __int64 v393;
  char* v394;
  __int64 v395;
  __int64 v396;
  __int64 v397;
  __int64 v398;
  unsigned __int64 v399;
  unsigned __int64 v400;
  __int64 v401;
  __int64 v402;
  __int64 v403;
  __int64 v404;
  __int64 v405;
  __int64 v406;
  __int64* v407;
  __int64 v408;
  __int64 v409;
  __int64* v410;
  __int64 v411;
  __int64 v412;
  float v413;
  float v414;
  float v415;
  float v416;
  __int64 v417;
  __int64 v418;
  __int64 v419;
  float v420;
  __int64 v421;
  __int64 v422;
  __int64 v423;
  float v424;
  __int64 v425;
  __int64 v426;
  __int64 v427;
  int v428;
  int v429;
  int v430;
  float v431;
  unsigned int v432;
  unsigned int v433;
  unsigned __int64 v434;
  __int64 v435;
  __int64 v436;
  unsigned __int64 v437;
  __int64* v438;
  __int64 v439;
  __int64* v440;
  __int64 v441;
  __int64 v442;
  unsigned __int64 v443;
  float* v444;
  __int64 v445;
  float v446;
  float* v447;
  float v448;
  float v449;
  float v450;
  float v451;
  unsigned __int64 v452;
  char* v453;
  __int64 v454;
  char* v455;
  __int64 v456;
  __int64 v457;
  unsigned __int64 v458;
  float* v459;
  __int64 v460;
  float v461;
  float* v462;
  float v463;
  float v464;
  float v465;
  float v466;
  unsigned __int64 v467;
  char* v468;
  __int64 v469;
  char* v470;
  unsigned __int64 v471;
  float* v472;
  __int64 v473;
  float v474;
  float* v475;
  float v476;
  float v477;
  float v478;
  float v479;
  __int64 v480;
  __int64 v481;
  __int64 v482;
  __int64 v483;
  float v484;
  __int64 v485;
  __int64 v486;
  float v487;
  float v488;
  __int64 v489;
  __int64 v490;
  float v491;
  float v492;
  __int64 v493;
  float v494;
  float v495;
  float v496;
  __int64 v497;
  float v498;
  float v499;
  float v500;
  float v501;
  __int64 v502;
  float v503;
  float v504;
  float v505;
  float v506;
  __int64 v507;
  float v508;
  unsigned int v509;
  float v510;
  float v511;
  float v512;
  float v513;
  float v514;
  __int64 v515;
  __int64 v516;
  float v517;
  unsigned int v518;
  float v519;
  float v520;
  float v521;
  float v522;
  float v523;
  float v524;
  float v525;
  float v526;
  float v527;
  float v528;
  float v529;
  float v530;
  float v531;
  float v532;
  float v533;
  float v534;
  float v535;
  float v536;
  float v537;
  float v538;
  float v539;
  float v540;
  float v541;
  float v542;
  float v543;
  float v544;
  float v545;
  float v546;
  __int64 v547;
  float v548;
  float v549;
  float v550;
  float v551;
  __int64 v552;
  float v553;
  float v554;
  float v555;
  float v556;
  float v557;
  float v558;
  float v559;
  float v560;
  float v561;
  float v562;
  float v563;
  float v564;
  float v565;
  float v566;
  float v567;
  float v568;
  float v569;
  float v570;
  float v571;
  float v572;
  float v573;
  float v574;
  float v575;
  float v576;
  float v577;
  float v578;
  float v579;
  float v580;
  float v581;
  float v582;
  float v583;
  float v584;
  float v585;
  float v586;
  float v587;
  float v588;
  float v589;
  float v590;
  float v591;
  float v592;
  float v593;
  float v594;
  float v595;
  float v596;
  float v597;
  float v598;
  float v599;
  float v600;
  float v601;
  float v602;
  float v603;
  float v604;
  float v605;
  float v606;
  float v607;
  float v608;
  float v609;
  float v610;
  float v611;
  float v612;
  float v613;
  float v614;
  float v615;
  float v616;
  float v617;
  float v618;
  float v619;
  float v620;
  float v621;
  float v622;
  float v623;
  float v624;
  float v625;
  float v626;
  float v627;
  float v628;
  float v629;
  float v630;
  float v631;
  float v632;
  float v633;
  float v634;
  float v635;
  float v636;
  float v637;
  float v638;
  float v639;
  float v640;
  float v641;
  float v642;
  float v643;
  float v644;
  float v645;
  float v646;
  float v647;
  float v648;
  float v649;
  float v650;
  float v651;
  float v652;
  float v653;
  float v654;
  float v655;
  float v656;
  float v657;
  float v658;
  float v659;
  float v660;
  float v661;
  float v662;
  float v663;
  float v664;
  float v665;
  float v666;
  float v667;
  float v668;
  float v669;
  float v670;
  float v671;
  float v672;
  float v673;
  float v674;
  __int64 v675;
  float v676;
  float v677;
  float v678;
  float v679;
  float v680;
  __int64 v681;
  __int64 v682;
  unsigned __int64* v683;
  __int64 v684;
  _DWORD* v685;
  int v686;
  int v687;
  int v688;
  int v689;
  int v690;
  _BYTE* v691;
  int* v692;
  _DWORD* v693;
  int v694;
  float v695;
  float v696;
  float v697;
  __int64 v698;
  float v699;
  float v700;
  float v701;
  float v702;
  float v703;
  float v704;
  float v705;
  float v706;
  float v707;
  unsigned __int64 v708;
  float v709;
  float v710;
  float v711;
  float v712;
  float v713;
  float v714;
  float v715;
  float v716;
  float v717;
  float v718;
  float v719;
  float v720;
  float v721;
  float v722;
  __int64* v723;
  float v724;
  float v725;
  __int64 v726;
  float v727;
  char v728;
  float v729;
  __int64 v730;
  __int64 v731;
  float v732;
  float v733;
  float v734;
  float v735;
  float v736;
  float v737;
  float v738;
  float v739;
  float v740;
  float v741;
  float v742;
  float v743;
  float v744;
  __int64 v745;
  float v746;
  float v747;
  float v748;
  float v749;
  float v750;
  float v751;
  float v752;
  float v753;
  unsigned int v754;
  float v755;
  float v756;
  float v757;
  float v758;
  float v759;
  unsigned int v760;
  __int64 v761;
  float v762;
  float v763;
  float v764;
  float v765;
  float v766;
  float v767;
  __int64* v768;
  float v769;
  float v770;
  float v771;
  float v772;
  __int64 v773;
  float v774;
  float v775;
  float v776;
  float v777;
  __int64 v778;
  float v779;
  float v780;
  float v781;
  float v782;
  float v783;
  float v784;
  float v785;
  float v786;
  float v787;
  float v788;
  float v789;
  float v790;
  float v791;
  float v792;
  float v793;
  float v794;
  float v795;
  float v796;
  float v797;
  float v798;
  float v799;
  float v800;
  float v801;
  float v802;
  float v803;
  float v804;
  unsigned int v805;
  float v806;
  float v807;
  float v808;
  float v809;
  float v810;
  struct __attribute__((packed, aligned(8))) {
    char gap320_[4];
    float v811[2];
    __int64 v812;
    float v813;
    __int64 v814;
    int v815;
    float v816;
    __int64 v817;
    int v818;
    float v819[9];
  } v811_;
  struct {
    __int64 v820;
    __int64 v821;
    __int64 v822;
    __int64 v823;
    float v824;
  } v820_;
  _QWORD v825[3];
  struct {
    unsigned __int64 v826;
    unsigned __int64 v827;
    __int64 v828;
    __int64 v829;
    __int64 v830;
    float v831;
    int v832;
    __int64 v833;
    __int64 v834;
    float v835;
    int v836;
  } v826_;
  struct {
    unsigned __int64 v837;
    unsigned __int64 v838;
  } v837_;
  struct {
    unsigned __int64 v839;
    __int64 v840;
    __int64 v841;
    __int64 v842;
    __int64 v843;
    __int64 v844;
    __int64 v845;
  } v839_;
  struct __attribute__((packed, aligned(16))) {
    char gap608_[8];
    __int64 v846;
    __int64 v847;
    __int64 v848;
    __int64* v849;
    __int64 v850;
    __int64 v851;
    __int64* v852;
    __int64 v853;
    __int64 v854;
    __int64 v855;
    __int64 v856;
    unsigned int v857;
    char gap708_[4];
    __int64 v858;
    __int64 v859;
    unsigned int v860;
    char gap732_[4];
    __int64 v861;
    __int64 v862;
    unsigned int v863;
    char gap756_[4];
    __int64 v864;
    __int64 v865;
    unsigned int v866;
    char gap780_[4];
    __int64 v867;
    __int64 v868;
    unsigned int v869;
    char gap804_[4];
    __int64 v870;
    __int64 v871;
    unsigned int v872;
    char gap828_[4];
    __int64 v873[2];
    __int64 v874;
    __int128 v875;
    __int64 v876;
    __int64 v877;
    __int64 v878;
    __int64 v879;
    __int64 v880;
    __int64 v881;
    __int64 v882;
    __int64 v883;
    __int64 v884;
    __int64 v885;
    __int64 v886;
    __int64 v887;
    __int64 v888;
    __int64 v889;
    __int64 v890;
    __int64 v891;
    __int64 v892;
    __int64 v893;
    __int64 v894;
    __int64 v895;
    __int64 v896;
    __int64 v897;
    __int64 v898;
    __int64 v899;
    __int64 v900;
    __int64 v901;
    __int64 v902;
    __int64 v903;
    __int64 v904;
    __int64 v905;
    __int64 v906;
    __int64 v907;
    __int64 v908;
    __int64 v909;
    __int64 v910;
    _BYTE v911[184];
    __int64* v912;
    unsigned __int64 v913;
    __int64 v914;
    __int64 v915;
    __int64 v916;
    char gap1376_[8];
    __int64 v917;
    __int64 v918;
    char gap1400_[8];
    __int64 v919;
    __int64 v920;
    char gap1424_[8];
    __int64 v921;
    __int64 v922;
    char gap1448_[8];
    __int64 v923;
    __int64 v924;
    char gap1472_[8];
    __int64 v925;
    __int64 v926;
    char gap1496_[8];
    __int64 v927;
    __int64 v928;
    char gap1520_[8];
    __int64 v929;
    __int64 v930;
    char gap1544_[8];
    __int64 v931;
    __int64 v932;
    char gap1568_[8];
    __int64* v933;
    __int64 v934;
    __int64 v935;
    __int64* v936;
    __int64 v937;
    __int64 v938;
    __int64* v939;
    __int64 v940;
    __int64 v941;
    __int64 v942;
    __int64 v943;
    __int64 v944;
    __int64 v945;
    __int64 v946;
    __int64 v947;
    __int64 v948;
    __int64 v949;
    __int64 v950;
    __int64 v951;
    __int64 v952;
    __int64 v953;
    __int64 v954;
    __int64* v955;
    __int64 v956;
    __int64 v957;
    __int64* v958;
    __int64 v959;
    __int64 v960;
    __int64* v961;
    __int64 v962;
    __int64 v963;
    __int64 v964;
    __int64 v965;
    __int64 v966;
    __int64 v967;
    __int64 v968;
    __int64 v969;
    __int64 v970;
    __int64 v971;
    __int64 v972;
    __int64 v973;
    __int64 v974;
    __int64 v975;
    __int64 v976;
    __int64 v977;
    __int64 v978;
    __int64 v979;
    __int64 v980;
    float v981;
    __int16 v982;
    char gap1966_[2];
    __int64 v983;
    float v984;
    __int16 v985;
    char gap1982_[2];
    __int64 v986;
    float v987;
    __int16 v988;
    char gap1998_[2];
    __int64 v989;
    float v990;
    __int16 v991;
    char gap2014_[2];
    __int64 v992;
    int v993;
    __int16 v994;
    char gap2030_[2];
    __int64 v995;
    int v996;
    __int16 v997;
    char gap2046_[2];
    __int64 v998;
    int v999;
    __int16 v1000;
    char gap2062_[2];
    __int64 v1001;
    char gap2072_[4];
    __int16 v1002;
    char gap2078_[2];
    __int64 v1003;
    char gap2088_[4];
    __int16 v1004;
    char gap2094_[2];
    __int64 v1005;
    char gap2104_[4];
    __int16 v1006;
    char gap2110_[2];
    __int64 v1007;
    char gap2120_[4];
    __int16 v1008;
    char gap2126_[2];
    unsigned __int64 v1009;
    char gap2136_[4];
    __int16 v1010;
    char gap2142_[2];
    unsigned __int64 v1011;
    char gap2152_[4];
    __int16 v1012;
    char gap2158_[2];
    unsigned __int64 v1013;
    char gap2168_[3856];
    __int64 v1014;
    _QWORD v1015[4];
    int v1016;
    char gap6068_[4];
    _QWORD v1017[10];
    __int64 v1018;
    __int64 v1019;
    __int64 v1020;
    __int64 v1021;
    __int64 v1022[2];
    _QWORD v1023[6];
    __int64 v1024;
    __int64 v1025;
    __int64 v1026;
    __int64 v1027;
    __int64 v1028;
    __int64 v1029;
    __int64 v1030;
    __int64 v1031;
    __int64 v1032;
    __int64 v1033;
    __int64 v1034;
    __int64 v1035;
    __int64 v1036;
    __int64 v1037;
    __int64 v1038;
    __int64 v1039;
    __int64 v1040;
    __int64 v1041;
    __int64 v1042;
  } v846_;

  v1 = this_ + 12288;
  if (*(_BYTE*)(this_ + 15552) == 1) {
    v2 = *(_QWORD*)(this_ + 15520);
    v3 = *(float*)(this_ + 15408);
    v4 = *(_QWORD*)(this_ + 15528);
    v5 = this_;
    v6 = *(float*)(this_ + 15284);
    v7 = *(float*)(this_ + 15280);
    *(_BYTE*)(this_ + 15552) = 0;
    v846_.v981 = 0x0.0p+0f;
    v846_.v980 = 0;
    v846_.v979 = 0;
    v846_.v978 = 0;
    v846_.v977 = 0;
    v846_.v1018 = v2;
    v8 = *(_QWORD*)(this_ + 15536);
    v846_.v1019 = v4;
    v9 = *(_QWORD*)(this_ + 15544);
    v808 = v3;
    v10 = *(float*)(this_ + 15412);
    v846_.v1020 = v8;
    v11 = *(_QWORD*)(this_ + 15488);
    v846_.v1021 = v9;
    v12 = *(_QWORD*)(this_ + 15496);
    v806 = v10;
    v13 = *(float*)(this_ + 15416);
    v846_.v1017[6] = v11;
    v14 = *(_QWORD*)(this_ + 15504);
    v846_.v1017[7] = v12;
    v15 = *(_QWORD*)(this_ + 15512);
    v798 = v13;
    v16 = *(float*)(this_ + 15276);
    v846_.v1017[8] = v14;
    v17 = *(_QWORD*)(this_ + 15456);
    v846_.v1017[9] = v15;
    v846_.v1017[2] = v17;
    v810 = v16;
    v18 = *(float*)(this_ + 15288);
    v846_.v1017[3] = *(_QWORD*)(this_ + 15464);
    v734 = v18;
    v737 = v6;
    v846_.v1017[4] = *(_QWORD*)(this_ + 15472);
    v846_.v1017[5] = *(_QWORD*)(this_ + 15480);
    v846_.v1017[0] = *(_QWORD*)(this_ + 15440);
    v846_.v1017[1] = *(_QWORD*)(this_ + 15448);
    v846_.v1015[1] = *(_QWORD*)(this_ + 8464);
    v846_.v1015[2] = *(_QWORD*)(this_ + 8472);
    v846_.v1015[3] = *(_QWORD*)(this_ + 8480);
    v846_.v1016 = *(_DWORD*)(this_ + 8488);
    v846_.v1015[0] = *(_QWORD*)(this_ + 8456);
    if ((SdkRoutine_879cb0((__int64)v846_.v1015, 3u, (__int64)&v846_.v977, 3u,
                           3u) &
         1) == 0) {
      v846_.v1016 = 0;
      memset(v846_.v1015, 0, sizeof(v846_.v1015));
    }
    v19 = *(float*)(v5 + 15304);
    v20 = v846_.v977;
    v21 = *(float*)&v846_.v978;
    v22 = *(float*)&v846_.v979;
    v23 = *(float*)(v5 + 15292);
    v24 = *(float*)(v5 + 15296);
    v25 = *(float*)(v5 + 15300);
    v740 = v7;
    v802 = *((float*)&v846_.v978 + 1);
    v794 = *((float*)&v846_.v979 + 1);
    v26 = v846_.v980;
    v787 = v846_.v981;
    if (v19 < 0x0.0p+0f) {
      v23 = -v23;
      v24 = -v24;
      v25 = -v25;
      v19 = -v19;
    }
    v27 = sqrtf((float)((float)(PSEUDO_UNFUSED(v25 * v25)) +
                        (float)((float)(PSEUDO_UNFUSED(v24 * v24)) +
                                (float)(PSEUDO_UNFUSED(v23 * v23)))) +
                0x1.0000000000000p-126f);
    v28 = atan2f_plt_alt1(v27, v19);
    v29 = v28 + v28;
    v30 = v29 * (float)(v23 / v27);
    v31 = v29 * (float)(v24 / v27);
    v32 = v29 * (float)(v25 / v27);
    v33 = 0x0.0p+0f;
    v34 = *(float*)(v5 + 15276);
    v35 =
        (float)((float)((float)(v802 * v30) + 0x0.0p+0f) + (float)(v22 * v31)) +
        (float)(v794 * v32);
    v36 = (float)((float)((float)(*(float*)&v26 * v30) + 0x0.0p+0f) +
                  (float)(*((float*)&v26 + 1) * v31)) +
          (float)(v787 * v32);
    v37 = (float)((float)((float)((float)(*(float*)&v20 * v30) + 0x0.0p+0f) +
                          (float)(*((float*)&v20 + 1) * v31)) +
                  (float)(v21 * v32)) /
          v34;
    v38 = v35 / v34;
    v39 = *(float*)(v5 + 15388);
    if (v39 > 0x0.0p+0f) {
      v33 = *(float*)(v5 + 15384) / v39;
    }
    v40 = *(float*)(v5 + 15308);
    v41 = v39 <= 0x0.0p+0f;
    v42 = *(float*)(v5 + 15356);
    v43 = *(float*)(v5 + 15376);
    *(_DWORD*)(v5 + 15300) = 0;
    *(_QWORD*)(v5 + 15284) = 0;
    *(_QWORD*)(v5 + 15292) = 0;
    *(_QWORD*)(v5 + 15276) = 0;
    *(_QWORD*)(v5 + 15384) = 0;
    *(_DWORD*)(v5 + 15304) = 1065353216;
    v790 = v40;
    v788 = *(float*)(v5 + 15312);
    v784 = *(float*)(v5 + 15316);
    v44 = *(float*)(v5 + 15320);
    *(_QWORD*)(v5 + 15308) = 0;
    *(_QWORD*)(v5 + 15316) = 0;
    v781 = v44;
    v779 = *(float*)(v5 + 15324);
    v777 = *(float*)(v5 + 15328);
    v775 = *(float*)(v5 + 15332);
    v45 = *(float*)(v5 + 15336);
    *(_QWORD*)(v5 + 15324) = 0;
    *(_QWORD*)(v5 + 15332) = 0;
    v774 = v45;
    v772 = *(float*)(v5 + 15340);
    v46 = v808 + v37;
    v47 = v806 + v38;
    v767 = v42;
    v769 = *(float*)(v5 + 15344);
    v48 = *(float*)(v5 + 15360);
    v49 = v798 + (float)(v36 / v34);
    v50 = *(float*)(v5 + 15348);
    v51 = *(float*)(v5 + 15352);
    *(_QWORD*)(v5 + 15340) = 0;
    *(_QWORD*)(v5 + 15348) = 0;
    v770 = v48;
    v763 = v51;
    v765 = v50;
    v792 = *(float*)(v5 + 15364);
    v52 = *(float*)(v5 + 15368);
    *(_QWORD*)(v5 + 15356) = 0;
    *(_QWORD*)(v5 + 15364) = 0;
    v795 = v52;
    v53 = *(float*)(v5 + 15372);
    *(_QWORD*)(v5 + 15372) = 0;
    *(_BYTE*)(v5 + 15380) = 0;
    v799 = v53;
    if (!v41) {
      v54 = *(_BYTE*)(v1 + 3108);
      *(float*)(v5 + 15400) = v33;
      *(_BYTE*)(v1 + 3116) = 1;
      if ((v54 & 1) == 0) {
        *(float*)(v5 + 15392) = v33;
        *(_BYTE*)(v1 + 3108) = 1;
      }
    }
    nerd_gyro_pointing_GyroPointingCore_UpdateFusedGyroBiasEstimate_plt_alt1(
        v5, (__int64)v846_.v1017);
    nerd_gyro_pointing_GyroPointingCore_UpdateStableOrientation_plt_alt1(
        v5, v46, v47, v49, v810);
    memset_plt_alt3((__int64)&v846_.v977, 0, 0x1000u);
    v55 = *(__int64**)(v5 + 8200);
    v846_.v973 = 0;
    v846_.v951 = 0;
    v846_.v950 = 0;
    v846_.v949 = 0;
    v846_.v948 = 0;
    v846_.v975 = 6;
    v846_.v976 = 9;
    v846_.v953 = 6;
    v846_.v954 = 9;
    v846_.v947 = 0;
    v846_.v946 = 0;
    v846_.v945 = 0;
    v846_.v944 = 0;
    v846_.v942 = 0;
    v846_.v943 = 0;
    v846_.v1014 = 0;
    v846_.v955 = v55;
    v846_.v956 = *(_QWORD*)(v5 + 8208);
    v846_.v957 = *(_QWORD*)(v5 + 8216);
    v846_.v958 = *(__int64**)(v5 + 8240);
    v846_.v959 = *(_QWORD*)(v5 + 8248);
    v846_.v960 = *(_QWORD*)(v5 + 8256);
    v846_.v961 = *(__int64**)(v5 + 8280);
    v846_.v962 = *(_QWORD*)(v5 + 8288);
    v846_.v963 = *(_QWORD*)(v5 + 8296);
    v846_.v964 = *(_QWORD*)(v5 + 8344);
    v846_.v965 = *(_QWORD*)(v5 + 8352);
    v846_.v966 = *(_QWORD*)(v5 + 8360);
    v846_.v967 = *(_QWORD*)(v5 + 8368);
    v846_.v968 = *(_QWORD*)(v5 + 8376);
    v846_.v969 = *(_QWORD*)(v5 + 8384);
    v846_.v970 = *(_QWORD*)(v5 + 8392);
    v846_.v971 = *(_QWORD*)(v5 + 8400);
    v846_.v972 = *(_QWORD*)(v5 + 8408);
    v846_.v974 = 3;
    v846_.v952 = 3;
    memset_plt_alt3((__int64)&v846_.v910, 0, 0x1F8u);
    SdkRoutine_879f80((void*)(v846_.v1022), &v846_.v977, &v846_.v942);
    v56 = &v846_.v977 + 2 * v846_.v1014;
    *((_WORD*)v56 + 2) = 0;
    v56[1] = 0;
    v57 = v846_.v1014++;
    v58 = &v846_.v977 + 2 * v846_.v1014;
    *((_WORD*)v58 + 2) = 0;
    v58[1] = 0;
    v59 = v846_.v1014++;
    v60 = &v846_.v977 + 2 * v846_.v1014;
    *((_WORD*)v60 + 2) = 0;
    v60[1] = 0;
    v61 = v846_.v1014++;
    memcpy_plt_alt1((__int64)&v846_.v910, (__int64)v846_.v1022, 0x1B0u);
    v846_.v933 = &v846_.v977;
    v846_.v934 = v57;
    v62 = &v846_.v911[24 * v846_.v951 - 8];
    v846_.v935 = 0;
    v846_.v936 = &v846_.v977;
    v846_.v937 = v59;
    v846_.v938 = 0;
    v846_.v939 = &v846_.v977;
    v846_.v940 = v61;
    v846_.v941 = 0;
    v63 = *(_QWORD*)v62;
    v65 = *((_QWORD*)v62 + 3);
    v64 = *((_QWORD*)v62 + 4);
    v67 = *((_QWORD*)v62 + 6);
    v66 = *((_QWORD*)v62 + 7);
    v755 = *((float*)v62 + 10);
    v758 = *((float*)v62 + 4);
    v749 = *(float*)(v5 + 8184);
    v752 = *((float*)v62 + 16);
    if (*(_QWORD*)v62 != 0) {
      v68 = v63 + 16LL * *(_QWORD*)(v63 + 4096);
      *(_WORD*)(v68 + 4) = (unsigned __int8)*((_QWORD*)v62 + 1);
      *(_QWORD*)(v68 + 8) = 1065353216;
      v726 = *(_QWORD*)(v63 + 4096);
      *(_QWORD*)(v63 + 4096) = v726 + 1;
      v747 = *(float*)(v5 + 8188);
      if (v65 != 0) {
      LABEL_13:
        v69 = v65 + 16LL * *(_QWORD*)(v65 + 4096);
        *(_BYTE*)(v69 + 4) = v64;
        *(_BYTE*)(v69 + 5) = 0;
        *(_QWORD*)(v69 + 8) = 1065353216;
        v70 = *(_QWORD*)(v65 + 4096);
        *(_QWORD*)(v65 + 4096) = v70 + 1;
        goto LABEL_16;
      }
    }
    else {
      LOBYTE(v726) = -1;
      v747 = *(float*)(v5 + 8188);
      if (v65 != 0) {
        goto LABEL_13;
      }
    }
    LOBYTE(v70) = -1;
  LABEL_16:
    v803 = v47;
    v761 = v67;
    v745 = v65;
    v728 = v70;
    v743 = *(float*)(v5 + 0x2000);
    if (v67 != 0) {
      v71 = v67 + 16LL * *(_QWORD*)(v67 + 4096);
      *(_BYTE*)(v71 + 4) = v66;
      *(_BYTE*)(v71 + 5) = 0;
      *(_QWORD*)(v71 + 8) = 1065353216;
      v730 = *(_QWORD*)(v67 + 4096);
      *(_QWORD*)(v67 + 4096) = v730 + 1;
    }
    else {
      LOBYTE(v730) = -1;
    }
    v846_.v909 = 0;
    v846_.v908 = 0;
    v72 = &v846_.v911[24 * v846_.v952 - 8];
    v846_.v907 = 0;
    v846_.v906 = 0;
    v846_.v905 = 0;
    v846_.v904 = 0;
    v846_.v903 = 0;
    v846_.v902 = 0;
    v846_.v901 = 0;
    v846_.v900 = 0;
    v73 = *(_QWORD*)v72;
    v74 = *((_QWORD*)v72 + 1);
    v75 = *((unsigned int*)v72 + 4);
    v76 = *((_QWORD*)v72 + 3);
    v77 = *((_QWORD*)v72 + 4);
    v78 = *((unsigned int*)v72 + 10);
    v79 = *((_QWORD*)v72 + 6);
    v80 = *((_QWORD*)v72 + 7);
    v81 = *((unsigned int*)v72 + 16);
    v846_.v899 = 0;
    v846_.v898 = 0;
    v846_.v879 = v81;
    v846_.v873[0] = v73;
    v846_.v873[1] = v74;
    v846_.v874 = v75;
    *(_QWORD*)&v846_.v875 = v76;
    *((_QWORD*)&v846_.v875 + 1) = v77;
    v846_.v876 = v78;
    v846_.v877 = v79;
    v846_.v878 = v80;
    kalman_transition_70e160((void*)((float*)v846_.v1022), (float*)v846_.v873);
    nerd_gyro_pointing_720480((void*)((float*)&v846_.v898), v846_.v1022,
                              (float*)(v5 + 8224));
    v82 = *(float*)(v5 + 8264);
    v809 = v46;
    v83 = (float*)&v846_.v911[24 * v846_.v953 - 8];
    v84 = v83[4];
    v85 = v83[10];
    v86 = v83[16];
    v87 = *(_QWORD*)v83;
    v89 = *((__int64**)v83 + 3);
    v88 = *((_QWORD*)v83 + 4);
    v91 = *((__int64**)v83 + 6);
    v90 = *((_QWORD*)v83 + 7);
    if (*(_QWORD*)v83 != 0) {
      v92 = v87 + 16LL * *(_QWORD*)(v87 + 4096);
      *(_WORD*)(v92 + 4) = (unsigned __int8)*((_QWORD*)v83 + 1);
      v93 = *(_QWORD*)(v87 + 4096);
      *(_QWORD*)(v92 + 8) = 1065353216;
      *(_QWORD*)(v87 + 4096) = v93 + 1;
      v94 = *(float*)(v5 + 8268);
      v807 = v49;
      if (v89 != nullptr) {
        goto LABEL_21;
      }
    }
    else {
      LOBYTE(v93) = -1;
      v94 = *(float*)(v5 + 8268);
      v807 = v49;
      if (v89 != nullptr) {
      LABEL_21:
        v95 = &v89[2 * v89[512]];
        *((_BYTE*)v95 + 4) = v88;
        *((_BYTE*)v95 + 5) = 0;
        v96 = v89[512];
        v95[1] = 1065353216;
        v89[512] = v96 + 1;
        v97 = *(float*)(v5 + 8272);
        if (v91 != nullptr) {
        LABEL_22:
          v98 = &v91[2 * v91[512]];
          *((_BYTE*)v98 + 4) = v90;
          *((_BYTE*)v98 + 5) = 0;
          v98[1] = 1065353216;
          v731 = v91[512];
          v91[512] = v731 + 1;
          goto LABEL_26;
        }
      LABEL_25:
        LOBYTE(v731) = -1;
      LABEL_26:
        v846_.v897 = 0;
        v846_.v896 = 0;
        v846_.v895 = 0;
        v846_.v894 = 0;
        v846_.v893 = 0;
        v846_.v892 = 0;
        v846_.v891 = 0;
        v846_.v890 = 0;
        v846_.v889 = 0;
        v846_.v888 = 0;
        v846_.v886 = 0;
        v846_.v887 = 0;
        v846_.v884 = 0;
        v846_.v885 = 0;
        v846_.v882 = 0;
        v846_.v883 = 0;
        v846_.v880 = 0;
        v846_.v881 = 0;
        v846_.v878 = 0;
        v846_.v879 = 0;
        v846_.v876 = 0;
        v846_.v877 = 0;
        v846_.v875 = (__typeof__(v846_.v875)){0};
        v846_.v873[1] = 0;
        v846_.v874 = 0;
        v846_.v873[0] = 0;
        nerd_gyro_pointing_70ace0((void*)(&v846_.v846), (__int64)&v846_.v910,
                                  &v846_.v954);
        v846_.v1022[0] = v846_.v846;
        v846_.v1022[1] = v846_.v847;
        v846_.v1031 = v846_.v861;
        v846_.v1032 = v846_.v862;
        v846_.v1037 = v846_.v867;
        v846_.v1038 = v846_.v868;
        v846_.v1023[1] = v846_.v849;
        v846_.v1023[2] = v846_.v850;
        v846_.v1023[0] = (unsigned int)v846_.v848;
        v846_.v1023[3] = (unsigned int)v846_.v851;
        v846_.v1030 = v846_.v860;
        v846_.v1033 = v846_.v863;
        v846_.v1023[4] = v846_.v852;
        v846_.v1023[5] = v846_.v853;
        v846_.v1040 = v846_.v870;
        v846_.v1041 = v846_.v871;
        v846_.v1042 = v846_.v872;
        v846_.v1024 = (unsigned int)v846_.v854;
        v846_.v1027 = v846_.v857;
        v846_.v1034 = v846_.v864;
        v846_.v1035 = v846_.v865;
        v846_.v1025 = v846_.v855;
        v846_.v1026 = v846_.v856;
        v846_.v1036 = v846_.v866;
        v846_.v1039 = v846_.v869;
        v846_.v1028 = v846_.v858;
        v846_.v1029 = v846_.v859;
        SdkRoutine_879f90((void*)(v846_.v873), v846_.v1022, v5 + 8304);
        v99 = *(float*)&v846_.v935;
        v100 = v846_.v933;
        if (v846_.v933 != nullptr) {
          v101 = &v846_.v933[2 * v846_.v933[512]];
          *((_WORD*)v101 + 2) = (unsigned __int8)v846_.v934;
          v102 = v100[512];
          v101[1] = 1065353216;
          v100[512] = v102 + 1;
          v103 = *(float*)&v846_.v938;
          v104 = v846_.v936;
          if (v846_.v936 != nullptr) {
            goto LABEL_28;
          }
        }
        else {
          LOBYTE(v102) = -1;
          v103 = *(float*)&v846_.v938;
          v104 = v846_.v936;
          if (v846_.v936 != nullptr) {
          LABEL_28:
            v105 = &v104[2 * v104[512]];
            *((_WORD*)v105 + 2) = (unsigned __int8)v846_.v937;
            v106 = v104[512];
            v105[1] = 1065353216;
            v104[512] = v106 + 1;
            v107 = *(float*)&v846_.v941;
            v108 = v846_.v939;
            if (v846_.v939 != nullptr) {
            LABEL_29:
              v109 = &v108[2 * v108[512]];
              *((_WORD*)v109 + 2) = (unsigned __int8)v846_.v940;
              v109[1] = 1065353216;
              v110 = v108[512];
              v108[512] = v110 + 1;
              goto LABEL_33;
            }
          LABEL_32:
            LOBYTE(v110) = -1;
          LABEL_33:
            v111 = v740 / v810;
            v112 = v737 / v810;
            v113 = v734 / v810;
            if (v100 != nullptr) {
              v114 = -0x1.0000000000000p+0f;
              v115 = v87 == 0;
              v87 = (__int64)v100;
              if (v115) {
                v116 = 0;
              }
              else {
                v116 = v93;
              }
              LOBYTE(v93) = v102;
              if (v115) {
                v114 = 0x0.0p+0f;
              }
              v117 = 0x1.0000000000000p+0f;
            }
            else {
              if (v87 == 0) {
                v119 = -1;
                v120 = v111 * 0x1.9000000000000p+6f;
                v121 = v112 * 0x1.9000000000000p+6f;
                v122 = v113 * 0x1.9000000000000p+6f;
                if (v104 != nullptr) {
                  goto LABEL_43;
                }
                goto LABEL_50;
              }
              v116 = 0;
              v114 = 0x0.0p+0f;
              v117 = -0x1.0000000000000p+0f;
            }
            v118 = v87 + 16LL * *(_QWORD*)(v87 + 4096);
            *(_BYTE*)(v118 + 4) = v93;
            *(_BYTE*)(v118 + 5) = v116;
            *(float*)(v118 + 8) = v117;
            *(float*)(v118 + 12) = v114;
            v119 = *(_QWORD*)(v87 + 4096);
            *(_QWORD*)(v87 + 4096) = v119 + 1;
            v120 = v111 * 0x1.9000000000000p+6f;
            v121 = v112 * 0x1.9000000000000p+6f;
            v122 = v113 * 0x1.9000000000000p+6f;
            if (v104 != nullptr) {
            LABEL_43:
              v123 = -0x1.0000000000000p+0f;
              if (v89 != nullptr) {
                v124 = v96;
              }
              else {
                v124 = 0;
              }
              if (v89 == nullptr) {
                v123 = 0x0.0p+0f;
              }
              v125 = 0x1.0000000000000p+0f;
              goto LABEL_52;
            }
          LABEL_50:
            if (v89 == nullptr) {
              v104 = nullptr;
              v127 = -1;
            LABEL_53:
              v128 = v85 + v94;
              v129 = v121 + v103;
              v130 = v120 + v99;
              v131 = v122 + v107;
              if (v108 != nullptr) {
                v132 = v810;
                v133 = -0x1.0000000000000p+0f;
                if (v91 != nullptr) {
                  v134 = v731;
                }
                else {
                  v134 = 0;
                }
                if (v91 == nullptr) {
                  v133 = 0x0.0p+0f;
                }
                v135 = 0x1.0000000000000p+0f;
              }
              else {
                v132 = v810;
                if (v91 == nullptr) {
                  v108 = nullptr;
                  v137 = -1;
                LABEL_63:
                  v846_.v849 = v104;
                  v846_.v850 = v127;
                  v846_.v846 = v87;
                  v846_.v847 = v119;
                  HIDWORD(v846_.v848) = 0;
                  HIDWORD(v846_.v851) = 0;
                  v846_.v852 = v108;
                  v846_.v853 = v137;
                  HIDWORD(v846_.v854) = 0;
                  v839_.v844 = 0;
                  v839_.v845 = 0;
                  v839_.v842 = 0;
                  v839_.v843 = 0;
                  v839_.v840 = 0;
                  v839_.v841 = 0;
                  v837_.v838 = 0;
                  v839_.v839 = 0;
                  v837_.v837 = 0;
                  *(float*)&v846_.v848 = v130 - (float)(v84 + v82);
                  *(float*)&v846_.v851 = v129 - v128;
                  *(float*)&v846_.v854 = v131 - (float)(v86 + v97);
                  SdkRoutine_879fa0((void*)(&v837_.v837), v846_.v873,
                                    &v846_.v846);
                  v138 = 0x0.0p+0f;
                  math_70b0c0((void*)((__int64)v846_.v1022),
                              (float*)&v846_.v898, 0x0.0p+0f, 0x0.0p+0f,
                              0x1.ea80000000000p+9f);
                  v139 = *(float*)&v839_.v839;
                  v140 = *(float*)v846_.v1023;
                  v141 = v846_.v1022[0];
                  if (v837_.v837 != 0) {
                    v142 = v837_.v838;
                    v143 = v761;
                    v144 = 0x1.0000000000000p+0f;
                    if (v846_.v1022[0] != 0) {
                      v145 = v846_.v1022[1];
                      v138 = -0x1.0000000000000p+0f;
                    }
                    else {
                      v145 = 0;
                    }
                    v141 = v837_.v837;
                  }
                  else {
                    v143 = v761;
                    if (v846_.v1022[0] == 0) {
                      LOBYTE(v147) = -1;
                      v148 = *(float*)&v839_.v842;
                      v149 = *(float*)&v846_.v1023[3];
                      v150 = v839_.v840;
                      v151 = v846_.v1023[1];
                      if (v839_.v840 != 0) {
                      LABEL_71:
                        v152 = v839_.v841;
                        v153 = 0x1.0000000000000p+0f;
                        if (v151 != 0) {
                          v154 = v846_.v1023[2];
                          v155 = -0x1.0000000000000p+0f;
                        }
                        else {
                          v154 = 0;
                          v155 = 0x0.0p+0f;
                        }
                        goto LABEL_79;
                      }
                    LABEL_77:
                      if (v151 == 0) {
                        v150 = 0;
                        LOBYTE(v157) = -1;
                        v158 = *(float*)&v839_.v845;
                        v159 = *(float*)&v846_.v1024;
                        v160 = v839_.v843;
                        v161 = v846_.v1023[4];
                        if (v839_.v843 != 0) {
                        LABEL_80:
                          v162 = v839_.v844;
                          v163 = 0x1.0000000000000p+0f;
                          if (v161 != 0) {
                            v164 = v846_.v1023[5];
                            v165 = -0x1.0000000000000p+0f;
                          }
                          else {
                            v164 = 0;
                            v165 = 0x0.0p+0f;
                          }
                          goto LABEL_86;
                        }
                      LABEL_84:
                        if (v161 == 0) {
                          v160 = 0;
                          LOBYTE(v167) = -1;
                          if (v141 != 0) {
                          LABEL_87:
                            v168 = v141 + 16LL * *(_QWORD*)(v141 + 4096);
                            *(_BYTE*)(v168 + 4) = v147;
                            *(_BYTE*)(v168 + 5) = 0;
                            *(float*)(v168 + 8) = v132;
                            *(_DWORD*)(v168 + 12) = 0;
                            v169 = *(_QWORD*)(v141 + 4096);
                            *(_QWORD*)(v141 + 4096) = v169 + 1;
                            if (v150 != 0) {
                              goto LABEL_88;
                            }
                            goto LABEL_98;
                          }
                        LABEL_97:
                          LOBYTE(v169) = -1;
                          if (v150 != 0) {
                          LABEL_88:
                            v170 = v150 + 16LL * *(_QWORD*)(v150 + 4096);
                            *(_BYTE*)(v170 + 4) = v157;
                            *(_BYTE*)(v170 + 5) = 0;
                            *(float*)(v170 + 8) = v132;
                            *(_DWORD*)(v170 + 12) = 0;
                            v171 = *(_QWORD*)(v150 + 4096);
                            *(_QWORD*)(v150 + 4096) = v171 + 1;
                            if (v160 != 0) {
                              goto LABEL_89;
                            }
                            goto LABEL_99;
                          }
                        LABEL_98:
                          LOBYTE(v171) = -1;
                          if (v160 != 0) {
                          LABEL_89:
                            v172 = v160 + 16LL * *(_QWORD*)(v160 + 4096);
                            *(_BYTE*)(v172 + 4) = v167;
                            *(_BYTE*)(v172 + 5) = 0;
                            *(float*)(v172 + 8) = v132;
                            *(_DWORD*)(v172 + 12) = 0;
                            v173 = *(_QWORD*)(v160 + 4096);
                            *(_QWORD*)(v160 + 4096) = v173 + 1;
                            if (v63 != 0) {
                              goto LABEL_90;
                            }
                            goto LABEL_100;
                          }
                        LABEL_99:
                          LOBYTE(v173) = -1;
                          if (v63 != 0) {
                          LABEL_90:
                            v174 = v141 == 0;
                            v175 = 0x1.0000000000000p+0f;
                            v141 = v63;
                            if (v174) {
                              v176 = 0;
                            }
                            else {
                              v176 = v169;
                            }
                            LOBYTE(v169) = v726;
                            if (v174) {
                              v175 = 0x0.0p+0f;
                            }
                            goto LABEL_102;
                          }
                        LABEL_100:
                          if (v141 == 0) {
                            LOBYTE(v178) = -1;
                            v179 = v745;
                            v180 = v148 - v149;
                            v181 = v139 - v140;
                            v182 = v158 - v159;
                            if (v745 != 0) {
                            LABEL_103:
                              v183 = v150 == 0;
                              v150 = v179;
                              v184 = v728;
                              v185 = 0x1.0000000000000p+0f;
                              if (v183) {
                                v186 = 0;
                              }
                              else {
                                v186 = v171;
                              }
                              if (v183) {
                                v185 = 0x0.0p+0f;
                              }
                              goto LABEL_112;
                            }
                          LABEL_110:
                            if (v150 == 0) {
                              LOBYTE(v188) = -1;
                            LABEL_113:
                              v189 = v132 * v181;
                              v190 = v755 + v747;
                              v191 = v758 + v749;
                              v192 = v752 + v743;
                              v193 = v132 * v180;
                              v194 = v132 * v182;
                              if (v143 != 0) {
                                v195 = v160 == 0;
                                v160 = v143;
                                v196 = v730;
                                v197 = 0x1.0000000000000p+0f;
                                if (v195) {
                                  v198 = 0;
                                }
                                else {
                                  v198 = v173;
                                }
                                if (v195) {
                                  v197 = 0x0.0p+0f;
                                }
                              }
                              else {
                                if (v160 == 0) {
                                  LOBYTE(v200) = -1;
                                LABEL_123:
                                  *(float*)(v5 + 8184) = v191 + v189;
                                  *(float*)(v5 + 8188) = v190 + v193;
                                  *(float*)(v5 + 0x2000) = v192 + v194;
                                  if (v141 != 0) {
                                    v201 =
                                        v141 + 16LL * *(_QWORD*)(v141 + 4096);
                                    *(_BYTE*)(v201 + 4) = v178;
                                    *(_BYTE*)(v201 + 5) = 0;
                                    v202 = *(_QWORD*)(v141 + 4096);
                                    *(_QWORD*)(v201 + 8) = 1065353216;
                                    *(_QWORD*)(v141 + 4096) = v202 + 1;
                                    v203 = *(float*)(v5 + 8188);
                                    v204 = (__int64*)(v5 + 8200);
                                    if (v150 != 0) {
                                      goto LABEL_125;
                                    }
                                  }
                                  else {
                                    v202 = -1;
                                    v203 = v190 + v193;
                                    v204 = (__int64*)(v5 + 8200);
                                    if (v150 != 0) {
                                    LABEL_125:
                                      v205 =
                                          v150 + 16LL * *(_QWORD*)(v150 + 4096);
                                      *(_BYTE*)(v205 + 4) = v188;
                                      *(_BYTE*)(v205 + 5) = 0;
                                      *(_QWORD*)(v205 + 8) = 1065353216;
                                      v206 = *(_QWORD*)(v150 + 4096);
                                      *(_QWORD*)(v150 + 4096) = v206 + 1;
                                      v207 = *(float*)(v5 + 0x2000);
                                      v208 = v34 * v34;
                                      v209 = &v846_.v956;
                                      if (v160 != 0) {
                                      LABEL_126:
                                        v210 = v160 +
                                               16LL * *(_QWORD*)(v160 + 4096);
                                        *(_BYTE*)(v210 + 4) = v200;
                                        *(_BYTE*)(v210 + 5) = 0;
                                        *(_QWORD*)(v210 + 8) = 1065353216;
                                        v211 = *(_QWORD*)(v160 + 4096);
                                        *(_QWORD*)(v160 + 4096) = v211 + 1;
                                      LABEL_130:
                                        v826_.v826 = v141;
                                        v826_.v827 = v202;
                                        v826_.v829 = v150;
                                        v826_.v830 = v206;
                                        v212 = v43 / v208;
                                        v213 = *v204;
                                        v214 = v204[1];
                                        v826_.v833 = v160;
                                        v826_.v834 = v211;
                                        v215 = 0;
                                        HIDWORD(v826_.v828) = 0;
                                        v826_.v832 = 0;
                                        v826_.v836 = 0;
                                        v820_.v824 = 0x0.0p+0f;
                                        v820_.v822 = 0;
                                        v820_.v823 = 0;
                                        v820_.v820 = 0;
                                        v820_.v821 = 0;
                                        v216 = v790 / v208;
                                        v826_.v831 =
                                            (float)(v190 + v193) - v203;
                                        *(float*)&v826_.v828 =
                                            (float)(v191 + v189) -
                                            (float)(v191 + v189);
                                        v825[0] = v213;
                                        v217 = v204[2];
                                        v826_.v835 =
                                            (float)(v192 + v194) - v207;
                                        v846_.v1041 = 0;
                                        v846_.v1042 = 0;
                                        v846_.v1039 = 0;
                                        v846_.v1040 = 0;
                                        v846_.v1037 = 0;
                                        v846_.v1038 = 0;
                                        v846_.v1035 = 0;
                                        v846_.v1036 = 0;
                                        v846_.v1033 = 0;
                                        v846_.v1034 = 0;
                                        v846_.v1031 = 0;
                                        v846_.v1032 = 0;
                                        v846_.v1029 = 0;
                                        v846_.v1030 = 0;
                                        v846_.v1027 = 0;
                                        v846_.v1028 = 0;
                                        v846_.v1025 = 0;
                                        v846_.v1026 = 0;
                                        v846_.v1024 = 0;
                                        v846_.v1022[1] = 0;
                                        memset(v846_.v1023, 0,
                                               sizeof(v846_.v1023));
                                        v846_.v1022[0] = 0;
                                        v825[1] = v214;
                                        v825[2] = v217;
                                        v218 = v788 / v208;
                                        v219 = v784;
                                        v785 = v769 / v208;
                                        v220 = v219 / v208;
                                        v221 = v781;
                                        v782 = v767 / v208;
                                        v789 = v765 / v208;
                                        v222 = v221 / v208;
                                        v223 = v779;
                                        v780 = v770 / v208;
                                        v224 = v223 / v208;
                                        v225 = v792 / v208;
                                        v226 = v777 / v208;
                                        v227 = v795 / v208;
                                        v791 = v763 / v208;
                                        v228 = v775 / v208;
                                        v229 = v799 / v208;
                                        v230 = v774 / v208;
                                        v231 = v772 / v208;
                                        do {
                                          v258 = v846_.v1014;
                                          if (v846_.v1014 != 0) {
                                            v259 = 16 * v846_.v1014 - 16;
                                            if ((~(_BYTE)v259 & 0x70) != 0) {
                                              v261 = -(
                                                  __int64)(((unsigned __int8)((unsigned int)
                                                                                  v259 >>
                                                                              4) +
                                                            1) &
                                                           7);
                                              v260 = &v846_.v977;
                                              do {
                                                *(_DWORD*)v260 = 0;
                                                v260 += 2;
                                                v262 = __CFADD__(v261++, 1);
                                              } while (!v262);
                                            }
                                            else {
                                              v260 = &v846_.v977;
                                            }
                                            if (v259 >= 0x70) {
                                              v263 = &v846_.v977 + 2 * v258;
                                              do {
                                                *(_DWORD*)v260 = 0;
                                                *((_DWORD*)v260 + 4) = 0;
                                                *((_DWORD*)v260 + 8) = 0;
                                                *((_DWORD*)v260 + 12) = 0;
                                                *((_DWORD*)v260 + 16) = 0;
                                                *((_DWORD*)v260 + 20) = 0;
                                                *((_DWORD*)v260 + 24) = 0;
                                                *((_DWORD*)v260 + 28) = 0;
                                                v260 += 16;
                                              } while (v260 != v263);
                                            }
                                          }
                                          v264 = &v826_.v826 + 3 * v215;
                                          if (*v264 != 0) {
                                            *(_DWORD*)(*v264 + 16 * v264[1]) =
                                                1065353216;
                                          }
                                          if (v846_.v1014 != 0) {
                                            v265 = (float*)(&v846_.v977 +
                                                            2 * v846_.v1014);
                                            v266 = 16 * v846_.v1014 - 16;
                                            if ((~(_BYTE)v266 & 0x70) != 0) {
                                              v267 = -(
                                                  __int64)(((unsigned __int8)((unsigned int)
                                                                                  v266 >>
                                                                              4) +
                                                            1) &
                                                           7);
                                              do {
                                                v268 = *(v265 - 4);
                                                v265 -= 4;
                                                v262 = __CFADD__(v267++, 1);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v265 +
                                                        4)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v265 +
                                                            4)) +
                                                    (float)(v265[2] * v268);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v265 +
                                                        5)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v265 +
                                                            5)) +
                                                    (float)(v265[3] * v268);
                                              } while (!v262);
                                            }
                                            if (v266 >= 0x70) {
                                              v269 = v265 - 32;
                                              do {
                                                v270 = v269[28];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        116)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            116)) +
                                                    (float)(v269[30] * v270);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        117)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            117)) +
                                                    (float)(v269[31] * v270);
                                                v271 = v269[24];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        100)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            100)) +
                                                    (float)(v269[26] * v271);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        101)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            101)) +
                                                    (float)(v269[27] * v271);
                                                v272 = v269[20];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        84)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            84)) +
                                                    (float)(v269[22] * v272);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        85)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            85)) +
                                                    (float)(v269[23] * v272);
                                                v273 = v269[16];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        68)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            68)) +
                                                    (float)(v269[18] * v273);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        69)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            69)) +
                                                    (float)(v269[19] * v273);
                                                v274 = v269[12];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        52)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            52)) +
                                                    (float)(v269[14] * v274);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        53)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            53)) +
                                                    (float)(v269[15] * v274);
                                                v275 = v269[8];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        36)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            36)) +
                                                    (float)(v269[10] * v275);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        37)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            37)) +
                                                    (float)(v269[11] * v275);
                                                v276 = v269[4];
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        20)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            20)) +
                                                    (float)(v269[6] * v276);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        21)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            21)) +
                                                    (float)(v269[7] * v276);
                                                v277 = *v269;
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        4)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            4)) +
                                                    (float)(v269[2] * *v269);
                                                *((float*)&v846_.v977 +
                                                  4 * *((unsigned __int8*)v269 +
                                                        5)) =
                                                    *((float*)&v846_.v977 +
                                                      4 * *((unsigned __int8*)
                                                                v269 +
                                                            5)) +
                                                    (float)(v269[3] * v277);
                                                v115 =
                                                    v269 == (float*)&v846_.v977;
                                                v269 -= 32;
                                              } while (!v115);
                                            }
                                          }
                                          v232 = v846_.v936[2 * v846_.v937];
                                          v233 =
                                              (_DWORD*)&v820_.v820 + 3 * v215;
                                          v234 = v846_.v939[2 * v846_.v940];
                                          v235 = *(_QWORD*)v846_.v911;
                                          v236 = v846_.v910;
                                          *(_DWORD*)v233 =
                                              v846_.v933[2 * v846_.v934];
                                          v233[1] = v232;
                                          v237 = *(_DWORD*)(v236 + 16 * v235);
                                          v238 = *(_QWORD*)&v846_.v911[24];
                                          v239 = *(_QWORD*)&v846_.v911[16];
                                          v233[2] = v234;
                                          v240 = *(_DWORD*)(v239 + 16 * v238);
                                          v241 =
                                              *(_DWORD*)(*(_QWORD*)&v846_
                                                              .v911[40] +
                                                         16LL * *(_QWORD*)&v846_
                                                                     .v911[48]);
                                          v242 =
                                              *(_DWORD*)(*(_QWORD*)&v846_
                                                              .v911[64] +
                                                         16LL * *(_QWORD*)&v846_
                                                                     .v911[72]);
                                          v243 =
                                              *(_DWORD*)(*(_QWORD*)&v846_
                                                              .v911[88] +
                                                         16LL * *(_QWORD*)&v846_
                                                                     .v911[96]);
                                          v244 = *(
                                              _DWORD*)(*(_QWORD*)&v846_
                                                            .v911[112] +
                                                       16LL * *(_QWORD*)&v846_
                                                                   .v911[120]);
                                          v245 = *(
                                              _DWORD*)(*(_QWORD*)&v846_
                                                            .v911[136] +
                                                       16LL * *(_QWORD*)&v846_
                                                                   .v911[144]);
                                          v246 = *(
                                              _DWORD*)(*(_QWORD*)&v846_
                                                            .v911[160] +
                                                       16LL * *(_QWORD*)&v846_
                                                                   .v911[168]);
                                          v247 = v846_.v912[2 * v846_.v913];
                                          v248 = *(_DWORD*)(v846_.v915 +
                                                            16 * v846_.v916);
                                          v249 = *(_DWORD*)(v846_.v917 +
                                                            16 * v846_.v918);
                                          v250 = *(_DWORD*)(v846_.v919 +
                                                            16 * v846_.v920);
                                          v251 = *(_DWORD*)(v846_.v921 +
                                                            16 * v846_.v922);
                                          v252 = *(_DWORD*)(v846_.v923 +
                                                            16 * v846_.v924);
                                          v253 = *(_DWORD*)(v846_.v925 +
                                                            16 * v846_.v926);
                                          v254 = *(_DWORD*)(v846_.v927 +
                                                            16 * v846_.v928);
                                          v255 = *(_DWORD*)(v846_.v929 +
                                                            16 * v846_.v930);
                                          v256 = *(_DWORD*)(v846_.v931 +
                                                            16 * v846_.v932);
                                          v257 = &v846_.v1022[9 * v215++];
                                          *(_DWORD*)v257 = v237;
                                          *((_DWORD*)v257 + 1) = v240;
                                          *((_DWORD*)v257 + 2) = v241;
                                          *((_DWORD*)v257 + 3) = v242;
                                          *((_DWORD*)v257 + 4) = v243;
                                          *((_DWORD*)v257 + 5) = v244;
                                          *((_DWORD*)v257 + 6) = v245;
                                          *((_DWORD*)v257 + 7) = v246;
                                          *((_DWORD*)v257 + 8) = v247;
                                          *((_DWORD*)v257 + 9) = v248;
                                          *((_DWORD*)v257 + 10) = v249;
                                          *((_DWORD*)v257 + 11) = v250;
                                          *((_DWORD*)v257 + 12) = v251;
                                          *((_DWORD*)v257 + 13) = v252;
                                          *((_DWORD*)v257 + 14) = v253;
                                          *((_DWORD*)v257 + 15) = v254;
                                          *((_DWORD*)v257 + 16) = v255;
                                          *((_DWORD*)v257 + 17) = v256;
                                        } while (v215 != 3);
                                        v278 = v220 * 0x1.3880000000000p+13f;
                                        v279 = v224 * 0x1.3880000000000p+13f;
                                        v280 = v228 * 0x1.3880000000000p+13f;
                                        v281 = v226 * 0x1.3880000000000p+13f;
                                        v282 = v230 * 0x1.3880000000000p+13f;
                                        v283 = v231 * 0x1.3880000000000p+13f;
                                        v284 =
                                            (float)((float)((float)(*(float*)&v820_
                                                                         .v820 *
                                                                    (float)(v216 *
                                                                            0x1.3880000000000p+13f)) +
                                                            0x0.0p+0f) +
                                                    (float)(*((float*)&v820_
                                                                  .v820 +
                                                              1) *
                                                            (float)(v222 *
                                                                    0x1.3880000000000p+13f))) +
                                            (float)(*(float*)&v820_.v821 *
                                                    v280);
                                        v285 =
                                            (float)((float)((float)(*((float*)&v820_
                                                                          .v821 +
                                                                      1) *
                                                                    (float)(v216 *
                                                                            0x1.3880000000000p+13f)) +
                                                            0x0.0p+0f) +
                                                    (float)(*(float*)&v820_
                                                                 .v822 *
                                                            (float)(v222 *
                                                                    0x1.3880000000000p+13f))) +
                                            (float)(*((float*)&v820_.v822 + 1) *
                                                    v280);
                                        v286 =
                                            (float)((float)((float)(*(float*)&v820_
                                                                         .v823 *
                                                                    (float)(v216 *
                                                                            0x1.3880000000000p+13f)) +
                                                            0x0.0p+0f) +
                                                    (float)(*((float*)&v820_
                                                                  .v823 +
                                                              1) *
                                                            (float)(v222 *
                                                                    0x1.3880000000000p+13f))) +
                                            (float)(v820_.v824 * v280);
                                        v287 =
                                            (float)((float)(*(float*)&v820_
                                                                 .v820 *
                                                            v278) +
                                                    0x0.0p+0f) +
                                            (float)(*((float*)&v820_.v820 + 1) *
                                                    v281);
                                        v288 = (float)((float)(*((float*)&v820_
                                                                     .v821 +
                                                                 1) *
                                                               v278) +
                                                       0x0.0p+0f) +
                                               (float)(*(float*)&v820_.v822 *
                                                       v281);
                                        v289 =
                                            (float)((float)(*(float*)&v820_
                                                                 .v823 *
                                                            v278) +
                                                    0x0.0p+0f) +
                                            (float)(*((float*)&v820_.v823 + 1) *
                                                    v281);
                                        v290 =
                                            (float)((float)((float)(*(float*)&v820_
                                                                         .v820 *
                                                                    (float)(v218 *
                                                                            0x1.3880000000000p+13f)) +
                                                            0x0.0p+0f) +
                                                    (float)(*((float*)&v820_
                                                                  .v820 +
                                                              1) *
                                                            v279)) +
                                            (float)(*(float*)&v820_.v821 *
                                                    v282);
                                        v291 =
                                            (float)((float)((float)(*((float*)&v820_
                                                                          .v821 +
                                                                      1) *
                                                                    (float)(v218 *
                                                                            0x1.3880000000000p+13f)) +
                                                            0x0.0p+0f) +
                                                    (float)(*(float*)&v820_
                                                                 .v822 *
                                                            v279)) +
                                            (float)(*((float*)&v820_.v822 + 1) *
                                                    v282);
                                        v292 =
                                            (float)((float)((float)(*(float*)&v820_
                                                                         .v823 *
                                                                    (float)(v218 *
                                                                            0x1.3880000000000p+13f)) +
                                                            0x0.0p+0f) +
                                                    (float)(*((float*)&v820_
                                                                  .v823 +
                                                              1) *
                                                            v279)) +
                                            (float)(v820_.v824 * v282);
                                        v293 = v287 +
                                               (float)(*(float*)&v820_.v821 *
                                                       v283);
                                        v294 =
                                            v288 +
                                            (float)(*((float*)&v820_.v822 + 1) *
                                                    v283);
                                        v295 =
                                            v289 + (float)(v820_.v824 * v283);
                                        v811_.v819[0] =
                                            (float)((float)((float)(v284 *
                                                                    *(float*)&v820_
                                                                         .v820) +
                                                            0x0.0p+0f) +
                                                    (float)(v290 *
                                                            *((float*)&v820_
                                                                  .v820 +
                                                              1))) +
                                            (float)(v293 *
                                                    *(float*)&v820_.v821);
                                        v811_.v819[2] =
                                            (float)((float)((float)(v284 *
                                                                    *(float*)&v820_
                                                                         .v823) +
                                                            0x0.0p+0f) +
                                                    (float)(v290 *
                                                            *((float*)&v820_
                                                                  .v823 +
                                                              1))) +
                                            (float)(v293 * v820_.v824);
                                        v811_.v819[1] =
                                            (float)((float)((float)(v284 *
                                                                    *((float*)&v820_
                                                                          .v821 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v290 *
                                                            *(float*)&v820_
                                                                 .v822)) +
                                            (float)(v293 *
                                                    *((float*)&v820_.v822 + 1));
                                        v811_.v819[3] =
                                            (float)((float)((float)(v285 *
                                                                    *(float*)&v820_
                                                                         .v820) +
                                                            0x0.0p+0f) +
                                                    (float)(v291 *
                                                            *((float*)&v820_
                                                                  .v820 +
                                                              1))) +
                                            (float)(v294 *
                                                    *(float*)&v820_.v821);
                                        v811_.v819[6] =
                                            (float)((float)((float)(v286 *
                                                                    *(float*)&v820_
                                                                         .v820) +
                                                            0x0.0p+0f) +
                                                    (float)(v292 *
                                                            *((float*)&v820_
                                                                  .v820 +
                                                              1))) +
                                            (float)(v295 *
                                                    *(float*)&v820_.v821);
                                        v811_.v819[4] =
                                            (float)((float)((float)(v285 *
                                                                    *((float*)&v820_
                                                                          .v821 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v291 *
                                                            *(float*)&v820_
                                                                 .v822)) +
                                            (float)(v294 *
                                                    *((float*)&v820_.v822 + 1));
                                        v811_.v819[5] =
                                            (float)((float)((float)(v285 *
                                                                    *(float*)&v820_
                                                                         .v823) +
                                                            0x0.0p+0f) +
                                                    (float)(v291 *
                                                            *((float*)&v820_
                                                                  .v823 +
                                                              1))) +
                                            (float)(v294 * v820_.v824);
                                        v811_.v819[7] =
                                            (float)((float)((float)(v286 *
                                                                    *((float*)&v820_
                                                                          .v821 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v292 *
                                                            *(float*)&v820_
                                                                 .v822)) +
                                            (float)(v295 *
                                                    *((float*)&v820_.v822 + 1));
                                        v811_.v819[8] =
                                            (float)((float)((float)(v286 *
                                                                    *(float*)&v820_
                                                                         .v823) +
                                                            0x0.0p+0f) +
                                                    (float)(v292 *
                                                            *((float*)&v820_
                                                                  .v823 +
                                                              1))) +
                                            (float)(v295 * v820_.v824);
                                        SdkRoutine_879fb0(
                                            v5 + 200, (__int64)v846_.v1022,
                                            (__int64)&v846_.v955, (__int64)v825,
                                            (__int64)v811_.v819);
                                        LODWORD(v846_.v1022[1]) = 0;
                                        v846_.v1022[0] = 0;
                                        memset(v846_.v911, 0, 28);
                                        v846_.v910 = 0;
                                        v296 =
                                            nerd_gyro_pointing_GyroPointingKalmanFilter_AddUnbiasedGyrVariable_plt_alt1(
                                                v5 + 200, (__int64)v846_.v1022,
                                                (__int64)&v846_.v910);
                                        v297 = *(_QWORD*)(v5 + 8440);
                                        v298 = v296;
                                        v299 = *(float*)(v5 + 8416) + 0x0.0p+0f;
                                        v846_.v873[0] = *(_QWORD*)(v5 + 8432);
                                        v846_.v873[1] = v297;
                                        v300 = *(float*)(v5 + 8420);
                                        v301 = *(float*)(v5 + 8424);
                                        v846_.v997 = 1;
                                        v846_.v874 = *(_QWORD*)(v5 + 8448);
                                        *(_QWORD*)&v846_.v875 = 0;
                                        v846_.v1010 = 1802;
                                        WORD2(v846_.v977) = 0;
                                        v846_.v978 = 0;
                                        WORD2(v846_.v979) = 0;
                                        v846_.v980 = 0;
                                        v846_.v982 = 0;
                                        v846_.v1000 = 2;
                                        v846_.v1002 = 3;
                                        v846_.v983 = 0;
                                        v846_.v985 = 0;
                                        v846_.v986 = 0;
                                        v846_.v988 = 0;
                                        v846_.v989 = 0;
                                        v846_.v991 = 0;
                                        v846_.v992 = 0;
                                        v846_.v994 = 0;
                                        v846_.v995 = 1065353216;
                                        v846_.v998 = 1065353216;
                                        v846_.v1001 = 1065353216;
                                        v846_.v1003 = 1065353216;
                                        v846_.v1005 = 1065353216;
                                        v846_.v1007 = 1065353216;
                                        v846_.v1012 = 2059;
                                        v846_.v1004 = 4;
                                        v846_.v1006 = 5;
                                        v846_.v1008 = 1545;
                                        v846_.v1009 = 0xBF8000003F800000LL;
                                        v846_.v1011 = 0xBF8000003F800000LL;
                                        v846_.v1013 = 0xBF8000003F800000LL;
                                        v846_.v1014 = 15;
                                        *(float*)v296 =
                                            (float)(v809 + 0x0.0p+0f) - v299;
                                        *(float*)(v296 + 4) =
                                            (float)(v803 + 0x0.0p+0f) -
                                            (float)(v300 + 0x0.0p+0f);
                                        *(float*)(v296 + 8) =
                                            (float)(v807 + 0x0.0p+0f) -
                                            (float)(v301 + 0x0.0p+0f);
                                        v302 = &v846_.v977 + 2 * v846_.v1014;
                                        *((_WORD*)v302 + 2) = 12;
                                        v302[1] = 1065353216;
                                        v303 = v846_.v1014++;
                                        v304 = &v846_.v977 + 2 * v846_.v1014;
                                        *((_WORD*)v304 + 2) = 13;
                                        v304[1] = 1065353216;
                                        v305 = v846_.v1014++;
                                        v306 = &v846_.v977 + 2 * v846_.v1014;
                                        *((_WORD*)v306 + 2) = 14;
                                        v306[1] = 1065353216;
                                        v307 = v846_.v1014++;
                                        v308 = *(_QWORD*)(v296 + 24);
                                        v846_.v846 = *(_QWORD*)(v296 + 16);
                                        v846_.v847 = v308;
                                        v309 = *(_QWORD*)(v296 + 32);
                                        *(_DWORD*)&v846_.v911[24] = 0;
                                        *(_QWORD*)&v846_.v911[16] = 0;
                                        v846_.v848 = v309;
                                        if (v307 != -1) {
                                          if ((~(_BYTE)v307 & 7) != 0) {
                                            v311 = ((_BYTE)v307 + 1) & 7;
                                            v310 = &v846_.v977;
                                            do {
                                              *(_DWORD*)v310 = 0;
                                              v310 += 2;
                                              --v311;
                                            } while (v311 != 0);
                                          }
                                          else {
                                            v310 = &v846_.v977;
                                          }
                                          if ((v307 & 0xFFFFFFFFFFFFFFFuLL) >=
                                              7) {
                                            do {
                                              *(_DWORD*)v310 = 0;
                                              *((_DWORD*)v310 + 4) = 0;
                                              *((_DWORD*)v310 + 8) = 0;
                                              *((_DWORD*)v310 + 12) = 0;
                                              *((_DWORD*)v310 + 16) = 0;
                                              *((_DWORD*)v310 + 20) = 0;
                                              *((_DWORD*)v310 + 24) = 0;
                                              *((_DWORD*)v310 + 28) = 0;
                                              v310 += 16;
                                            } while (v310 != &v846_.v977 +
                                                                 2 * v307 + 2);
                                          }
                                        }
                                        *((_DWORD*)&v846_.v977 + 4 * v303) =
                                            1065353216;
                                        v312 = v846_.v1014;
                                        if (v846_.v1014 != 0) {
                                          v313 = 16 * v846_.v1014;
                                          v314 = 16 * v846_.v1014 - 16;
                                          v315 = (float*)(&v846_.v977 +
                                                          2 * v846_.v1014);
                                          if ((~(_BYTE)v314 & 0x30) != 0) {
                                            v316 = -(
                                                __int64)(((unsigned __int8)((unsigned int)
                                                                                v314 >>
                                                                            4) +
                                                          1) &
                                                         3);
                                            do {
                                              v317 = *(v315 - 4);
                                              v315 -= 4;
                                              v262 = __CFADD__(v316++, 1);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v315 +
                                                      4)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v315 +
                                                          4)) +
                                                  (float)(v315[2] * v317);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v315 +
                                                      5)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v315 +
                                                          5)) +
                                                  (float)(v315[3] * v317);
                                            } while (!v262);
                                          }
                                          if (v314 >= 0x30) {
                                            v318 = v315 - 16;
                                            do {
                                              v319 = v318[12];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      52)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          52)) +
                                                  (float)(v318[14] * v319);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      53)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          53)) +
                                                  (float)(v318[15] * v319);
                                              v320 = v318[8];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      36)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          36)) +
                                                  (float)(v318[10] * v320);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      37)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          37)) +
                                                  (float)(v318[11] * v320);
                                              v321 = v318[4];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      20)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          20)) +
                                                  (float)(v318[6] * v321);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      21)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          21)) +
                                                  (float)(v318[7] * v321);
                                              v322 = *v318;
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      4)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          4)) +
                                                  (float)(v318[2] * *v318);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v318 +
                                                      5)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v318 +
                                                          5)) +
                                                  (float)(v318[3] * v322);
                                              v115 =
                                                  v318 == (float*)&v846_.v977;
                                              v318 -= 16;
                                            } while (!v115);
                                          }
                                        }
                                        else {
                                          v313 = 0;
                                        }
                                        v323 = v846_.v987;
                                        v324 = v846_.v990;
                                        v325 = v846_.v984;
                                        v846_.v910 =
                                            __PAIR64__(v846_.v979, v846_.v977);
                                        *(float*)v846_.v911 = v846_.v981;
                                        if (v312 != 0) {
                                          v326 = v313 - 16;
                                          if ((~((_BYTE)v313 - 16) & 0x70) !=
                                              0) {
                                            v328 =
                                                ((unsigned __int8)((unsigned int)
                                                                       v326 >>
                                                                   4) +
                                                 1) &
                                                7;
                                            v327 = (char*)&v846_.v977;
                                            do {
                                              *(_DWORD*)v327 = 0;
                                              v327 += 16;
                                              --v328;
                                            } while (v328 != 0);
                                          }
                                          else {
                                            v327 = (char*)&v846_.v977;
                                          }
                                          if (v326 >= 0x70) {
                                            v329 = (char*)&v846_.v977 + v313;
                                            do {
                                              *(_DWORD*)v327 = 0;
                                              *((_DWORD*)v327 + 4) = 0;
                                              *((_DWORD*)v327 + 8) = 0;
                                              *((_DWORD*)v327 + 12) = 0;
                                              *((_DWORD*)v327 + 16) = 0;
                                              *((_DWORD*)v327 + 20) = 0;
                                              *((_DWORD*)v327 + 24) = 0;
                                              *((_DWORD*)v327 + 28) = 0;
                                              v327 += 128;
                                            } while (v327 != v329);
                                          }
                                        }
                                        *((_DWORD*)&v846_.v977 + 4 * v305) =
                                            1065353216;
                                        v330 = v846_.v1014;
                                        if (v846_.v1014 != 0) {
                                          v331 = 16 * v846_.v1014;
                                          v332 = 16 * v846_.v1014 - 16;
                                          v333 = (float*)(&v846_.v977 +
                                                          2 * v846_.v1014);
                                          if ((~(_BYTE)v332 & 0x30) != 0) {
                                            v334 = -(
                                                __int64)(((unsigned __int8)((unsigned int)
                                                                                v332 >>
                                                                            4) +
                                                          1) &
                                                         3);
                                            do {
                                              v335 = *(v333 - 4);
                                              v333 -= 4;
                                              v262 = __CFADD__(v334++, 1);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v333 +
                                                      4)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v333 +
                                                          4)) +
                                                  (float)(v333[2] * v335);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v333 +
                                                      5)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v333 +
                                                          5)) +
                                                  (float)(v333[3] * v335);
                                            } while (!v262);
                                          }
                                          if (v332 >= 0x30) {
                                            v336 = v333 - 16;
                                            do {
                                              v337 = v336[12];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      52)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          52)) +
                                                  (float)(v336[14] * v337);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      53)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          53)) +
                                                  (float)(v336[15] * v337);
                                              v338 = v336[8];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      36)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          36)) +
                                                  (float)(v336[10] * v338);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      37)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          37)) +
                                                  (float)(v336[11] * v338);
                                              v339 = v336[4];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      20)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          20)) +
                                                  (float)(v336[6] * v339);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      21)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          21)) +
                                                  (float)(v336[7] * v339);
                                              v340 = *v336;
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      4)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          4)) +
                                                  (float)(v336[2] * *v336);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v336 +
                                                      5)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v336 +
                                                          5)) +
                                                  (float)(v336[3] * v340);
                                              v115 =
                                                  v336 == (float*)&v846_.v977;
                                              v336 -= 16;
                                            } while (!v115);
                                          }
                                        }
                                        else {
                                          v331 = 0;
                                        }
                                        v341 = v846_.v987;
                                        v342 = v846_.v990;
                                        v343 = v846_.v984;
                                        *(_DWORD*)&v846_.v911[4] = v846_.v977;
                                        *(_DWORD*)&v846_.v911[8] = v846_.v979;
                                        *(float*)&v846_.v911[12] = v846_.v981;
                                        if (v330 != 0) {
                                          v344 = v331 - 16;
                                          if ((~((_BYTE)v331 - 16) & 0x70) !=
                                              0) {
                                            v346 =
                                                ((unsigned __int8)((unsigned int)
                                                                       v344 >>
                                                                   4) +
                                                 1) &
                                                7;
                                            v345 = (char*)&v846_.v977;
                                            do {
                                              *(_DWORD*)v345 = 0;
                                              v345 += 16;
                                              --v346;
                                            } while (v346 != 0);
                                          }
                                          else {
                                            v345 = (char*)&v846_.v977;
                                          }
                                          if (v344 >= 0x70) {
                                            v347 = (char*)&v846_.v977 + v331;
                                            do {
                                              *(_DWORD*)v345 = 0;
                                              *((_DWORD*)v345 + 4) = 0;
                                              *((_DWORD*)v345 + 8) = 0;
                                              *((_DWORD*)v345 + 12) = 0;
                                              *((_DWORD*)v345 + 16) = 0;
                                              *((_DWORD*)v345 + 20) = 0;
                                              *((_DWORD*)v345 + 24) = 0;
                                              *((_DWORD*)v345 + 28) = 0;
                                              v345 += 128;
                                            } while (v345 != v347);
                                          }
                                        }
                                        *((_DWORD*)&v846_.v977 + 4 * v307) =
                                            1065353216;
                                        if (v846_.v1014 != 0) {
                                          v348 = 16 * v846_.v1014 - 16;
                                          v349 = (float*)(&v846_.v977 +
                                                          2 * v846_.v1014);
                                          if ((~(_BYTE)v348 & 0x30) != 0) {
                                            v350 = -(
                                                __int64)(((unsigned __int8)((unsigned int)
                                                                                v348 >>
                                                                            4) +
                                                          1) &
                                                         3);
                                            do {
                                              v351 = *(v349 - 4);
                                              v349 -= 4;
                                              v262 = __CFADD__(v350++, 1);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v349 +
                                                      4)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v349 +
                                                          4)) +
                                                  (float)(v349[2] * v351);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v349 +
                                                      5)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v349 +
                                                          5)) +
                                                  (float)(v349[3] * v351);
                                            } while (!v262);
                                          }
                                          if (v348 >= 0x30) {
                                            v352 = v349 - 16;
                                            do {
                                              v353 = v352[12];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      52)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          52)) +
                                                  (float)(v352[14] * v353);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      53)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          53)) +
                                                  (float)(v352[15] * v353);
                                              v354 = v352[8];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      36)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          36)) +
                                                  (float)(v352[10] * v354);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      37)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          37)) +
                                                  (float)(v352[11] * v354);
                                              v355 = v352[4];
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      20)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          20)) +
                                                  (float)(v352[6] * v355);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      21)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          21)) +
                                                  (float)(v352[7] * v355);
                                              v356 = *v352;
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      4)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          4)) +
                                                  (float)(v352[2] * *v352);
                                              *((float*)&v846_.v977 +
                                                4 * *((unsigned __int8*)v352 +
                                                      5)) =
                                                  *((float*)&v846_.v977 +
                                                    4 * *((unsigned __int8*)
                                                              v352 +
                                                          5)) +
                                                  (float)(v352[3] * v356);
                                              v115 =
                                                  v352 == (float*)&v846_.v977;
                                              v352 -= 16;
                                            } while (!v115);
                                          }
                                        }
                                        *(_DWORD*)&v846_.v911[16] = v846_.v977;
                                        *(_DWORD*)&v846_.v911[20] = v846_.v979;
                                        *(float*)&v846_.v911[24] = v846_.v981;
                                        v357 = (float)((float)((float)(v325 *
                                                                       v785) +
                                                               0x0.0p+0f) +
                                                       (float)(v323 * v782)) +
                                               (float)(v324 * v227);
                                        v358 = (float)((float)((float)(v325 *
                                                                       v789) +
                                                               0x0.0p+0f) +
                                                       (float)(v323 * v780)) +
                                               (float)(v324 * v229);
                                        v359 = (float)((float)((float)(v325 *
                                                                       v791) +
                                                               0x0.0p+0f) +
                                                       (float)(v323 * v225)) +
                                               (float)(v324 * v212);
                                        v360 = (float)((float)((float)(v343 *
                                                                       v785) +
                                                               0x0.0p+0f) +
                                                       (float)(v341 * v782)) +
                                               (float)(v342 * v227);
                                        v361 = (float)((float)((float)(v343 *
                                                                       v791) +
                                                               0x0.0p+0f) +
                                                       (float)(v341 * v225)) +
                                               (float)(v342 * v212);
                                        v362 = (float)((float)((float)(v343 *
                                                                       v789) +
                                                               0x0.0p+0f) +
                                                       (float)(v341 * v780)) +
                                               (float)(v342 * v229);
                                        v363 =
                                            (float)((float)((float)(v846_.v984 *
                                                                    v785) +
                                                            0x0.0p+0f) +
                                                    (float)(v846_.v987 *
                                                            v782)) +
                                            (float)(v846_.v990 * v227);
                                        v364 =
                                            (float)((float)((float)(v846_.v984 *
                                                                    v789) +
                                                            0x0.0p+0f) +
                                                    (float)(v846_.v987 *
                                                            v780)) +
                                            (float)(v846_.v990 * v229);
                                        v365 =
                                            (float)((float)((float)(v846_.v984 *
                                                                    v791) +
                                                            0x0.0p+0f) +
                                                    (float)(v846_.v987 *
                                                            v225)) +
                                            (float)(v846_.v990 * v212);
                                        *(float*)v846_.v1022 =
                                            (float)((float)((float)(v357 *
                                                                    v325) +
                                                            0x0.0p+0f) +
                                                    (float)(v358 * v323)) +
                                            (float)(v359 * v324);
                                        *((float*)v846_.v1022 + 1) =
                                            (float)((float)((float)(v357 *
                                                                    v343) +
                                                            0x0.0p+0f) +
                                                    (float)(v358 * v341)) +
                                            (float)(v359 * v342);
                                        *(float*)&v846_.v1022[1] =
                                            (float)((float)((float)(v357 *
                                                                    v846_
                                                                        .v984) +
                                                            0x0.0p+0f) +
                                                    (float)(v358 *
                                                            v846_.v987)) +
                                            (float)(v359 * v846_.v990);
                                        *(float*)v846_.v1023 =
                                            (float)((float)((float)(v360 *
                                                                    v343) +
                                                            0x0.0p+0f) +
                                                    (float)(v362 * v341)) +
                                            (float)(v361 * v342);
                                        *((float*)&v846_.v1022[1] + 1) =
                                            (float)((float)((float)(v360 *
                                                                    v325) +
                                                            0x0.0p+0f) +
                                                    (float)(v362 * v323)) +
                                            (float)(v361 * v324);
                                        *((float*)v846_.v1023 + 1) =
                                            (float)((float)((float)(v360 *
                                                                    v846_
                                                                        .v984) +
                                                            0x0.0p+0f) +
                                                    (float)(v362 *
                                                            v846_.v987)) +
                                            (float)(v361 * v846_.v990);
                                        *(float*)&v846_.v1023[1] =
                                            (float)((float)((float)(v363 *
                                                                    v325) +
                                                            0x0.0p+0f) +
                                                    (float)(v364 * v323)) +
                                            (float)(v365 * v324);
                                        *((float*)&v846_.v1023[1] + 1) =
                                            (float)((float)((float)(v363 *
                                                                    v343) +
                                                            0x0.0p+0f) +
                                                    (float)(v364 * v341)) +
                                            (float)(v365 * v342);
                                        *(float*)&v846_.v1023[2] =
                                            (float)((float)((float)(v363 *
                                                                    v846_
                                                                        .v984) +
                                                            0x0.0p+0f) +
                                                    (float)(v364 *
                                                            v846_.v987)) +
                                            (float)(v365 * v846_.v990);
                                        SdkRoutine_879fd0_alt2(
                                            v5 + 200, (__int64)&v846_.v910,
                                            (__int64)v846_.v873,
                                            (__int64)&v846_.v846,
                                            (__int64)v846_.v1022);
                                        if ((v846_.v1018 & 0x100000000LL) !=
                                            0) {
                                        LABEL_243:
                                          v846_.v1022[0] = 0;
                                          v846_.v1022[1] = 0;
                                          memset(v846_.v911, 0, 28);
                                          v846_.v910 = 0;
                                          v402 =
                                              nerd_gyro_pointing_GyroPointingKalmanFilter_AddRelativeRotationVariable_plt_alt1(
                                                  v5 + 200,
                                                  (__int64)v846_.v1022,
                                                  (__int64)&v846_.v910);
                                          v403 = *(_QWORD*)(v298 + 16);
                                          v404 = *(_QWORD*)(v298 + 24);
                                          v405 = *(_QWORD*)(v298 + 32);
                                          v406 = v402;
                                          v407 = *(__int64**)(v5 + 8496);
                                          v408 = *(_QWORD*)(v5 + 8504);
                                          v409 = *(_QWORD*)(v5 + 8512);
                                          v410 = *(__int64**)(v5 + 8520);
                                          WORD2(v846_.v977) = 0;
                                          v846_.v978 = 0;
                                          WORD2(v846_.v979) = 0;
                                          v846_.v980 = 0;
                                          v846_.v982 = 0;
                                          v846_.v983 = 0;
                                          v846_.v985 = 0;
                                          v846_.v986 = 0;
                                          v846_.v988 = 0;
                                          v846_.v989 = 0;
                                          v846_.v991 = 0;
                                          v846_.v855 = 0;
                                          v846_.v856 = 3;
                                          v846_.v992 = 0;
                                          v846_.v994 = 0;
                                          v846_.v995 = 0;
                                          v846_.v997 = 0;
                                          v846_.v998 = 0;
                                          v846_.v1000 = 0;
                                          v846_.v1001 = 0;
                                          v846_.v963 = 0;
                                          v846_.v962 = 0;
                                          v846_.v961 = nullptr;
                                          v846_.v960 = 0;
                                          v846_.v959 = 0;
                                          v846_.v958 = nullptr;
                                          v846_.v957 = 0;
                                          v846_.v956 = 0;
                                          v846_.v955 = nullptr;
                                          v846_.v846 = v403;
                                          v846_.v847 = v404;
                                          v411 = *(_QWORD*)(v5 + 8536);
                                          v412 = *(_QWORD*)(v5 + 8528);
                                          v846_.v848 = v405;
                                          v846_.v849 = v407;
                                          v846_.v850 = v408;
                                          v846_.v851 = v409;
                                          v846_.v854 = v411;
                                          v846_.v852 = v410;
                                          v846_.v853 = v412;
                                          v846_.v1014 = 9;
                                          v413 = *(float*)v298 + 0x0.0p+0f;
                                          v846_.v1002 = 0;
                                          v846_.v1003 = 1065353216;
                                          v846_.v1014 = 10;
                                          v414 =
                                              *(float*)(v298 + 4) + 0x0.0p+0f;
                                          v846_.v1004 = 1;
                                          v846_.v1005 = 1065353216;
                                          v846_.v1014 = 11;
                                          v415 =
                                              *(float*)(v298 + 8) + 0x0.0p+0f;
                                          *(_QWORD*)v846_.v911 = 3;
                                          *(_QWORD*)&v846_.v911[24] = 4;
                                          *(_QWORD*)&v846_.v911[72] = 4;
                                          *(_QWORD*)&v846_.v911[48] = 5;
                                          *(_QWORD*)&v846_.v911[144] = 5;
                                          *(_QWORD*)&v846_.v911[96] = 6;
                                          *(_QWORD*)&v846_.v911[120] = 7;
                                          *(_QWORD*)&v846_.v911[168] = 7;
                                          v846_.v1007 = 1065353216;
                                          v846_.v913 = 8;
                                          v846_.v1014 = 12;
                                          v846_.v1006 = 2;
                                          v846_.v955 = &v846_.v977;
                                          v846_.v956 = 9;
                                          v846_.v958 = &v846_.v977;
                                          v846_.v959 = 10;
                                          *(float*)&v846_.v957 = v413;
                                          *(float*)&v846_.v960 = v414;
                                          v846_.v961 = &v846_.v977;
                                          v846_.v962 = 11;
                                          v846_.v1041 = 0;
                                          v846_.v1042 = 0;
                                          v846_.v1039 = 0;
                                          v846_.v1040 = 0;
                                          v846_.v1037 = 0;
                                          v846_.v1038 = 0;
                                          v846_.v1035 = 0;
                                          v846_.v1036 = 0;
                                          v846_.v1033 = 0;
                                          v846_.v1034 = 0;
                                          v846_.v1031 = 0;
                                          v846_.v1032 = 0;
                                          v846_.v1029 = 0;
                                          v846_.v1030 = 0;
                                          v846_.v1027 = 0;
                                          v846_.v1028 = 0;
                                          v846_.v1025 = 0;
                                          v846_.v1026 = 0;
                                          v846_.v1024 = 0;
                                          v846_.v1022[1] = 0;
                                          memset(v846_.v1023, 0,
                                                 sizeof(v846_.v1023));
                                          v846_.v1022[0] = 0;
                                          v846_.v914 = 0;
                                          *(_QWORD*)&v846_.v911[176] = 0;
                                          *(_QWORD*)&v846_.v911[152] = 0;
                                          *(_QWORD*)&v846_.v911[128] = 0;
                                          *(_QWORD*)&v846_.v911[104] = 0;
                                          *(_QWORD*)&v846_.v911[80] = 0;
                                          *(_QWORD*)&v846_.v911[56] = 0;
                                          *(_QWORD*)&v846_.v911[32] = 0;
                                          *(_QWORD*)&v846_.v911[8] = 0;
                                          v846_.v910 = (__int64)&v846_.v977;
                                          *(_QWORD*)&v846_.v911[16] =
                                              &v846_.v977;
                                          *(_QWORD*)&v846_.v911[64] =
                                              &v846_.v977;
                                          *(_QWORD*)&v846_.v911[40] =
                                              &v846_.v977;
                                          *(_QWORD*)&v846_.v911[136] =
                                              &v846_.v977;
                                          *(_QWORD*)&v846_.v911[88] =
                                              &v846_.v977;
                                          *(_QWORD*)&v846_.v911[112] =
                                              &v846_.v977;
                                          *(_QWORD*)&v846_.v911[160] =
                                              &v846_.v977;
                                          v846_.v912 = &v846_.v977;
                                          *(float*)&v846_.v963 = v415;
                                          SdkRoutine_879f90(
                                              (void*)(v846_.v1022), &v846_.v910,
                                              v5 + 8456);
                                          v846_.v906 = 0;
                                          v846_.v905 = 0;
                                          v846_.v904 = 0;
                                          v846_.v903 = 0;
                                          v846_.v902 = 0;
                                          v846_.v901 = 0;
                                          v846_.v900 = 0;
                                          v846_.v899 = 0;
                                          v846_.v898 = 0;
                                          SdkRoutine_879fa0(
                                              (void*)(&v846_.v898), v846_.v1022,
                                              &v846_.v955);
                                          v416 = *(float*)&v846_.v900;
                                          v417 = v846_.v898;
                                          v846_.v881 = 0;
                                          v846_.v882 = 0;
                                          v846_.v879 = 0;
                                          v846_.v880 = 0;
                                          v846_.v877 = 0;
                                          v846_.v878 = 0;
                                          v846_.v876 = 0;
                                          v846_.v874 = 0;
                                          v846_.v875 =
                                              (__typeof__(v846_.v875)){0};
                                          v846_.v873[0] = 0;
                                          v846_.v873[1] = 0;
                                          if (v846_.v898 != 0) {
                                            v418 =
                                                v846_.v898 +
                                                16LL * *(_QWORD*)(v846_.v898 +
                                                                  4096);
                                            *(_WORD*)(v418 + 4) =
                                                (unsigned __int8)v846_.v899;
                                            *(float*)(v418 + 8) = v810;
                                            *(_DWORD*)(v418 + 12) = 0;
                                            v419 = *(_QWORD*)(v417 + 4096);
                                            *(_QWORD*)(v417 + 4096) = v419 + 1;
                                            v420 = *(float*)&v846_.v903;
                                            v421 = v846_.v901;
                                            if (v846_.v901 != 0) {
                                              goto LABEL_245;
                                            }
                                          }
                                          else {
                                            v419 = -1;
                                            v420 = *(float*)&v846_.v903;
                                            v421 = v846_.v901;
                                            if (v846_.v901 != 0) {
                                            LABEL_245:
                                              v422 = v421 +
                                                     16LL * *(_QWORD*)(v421 +
                                                                       4096);
                                              *(_WORD*)(v422 + 4) =
                                                  (unsigned __int8)v846_.v902;
                                              *(float*)(v422 + 8) = v810;
                                              *(_DWORD*)(v422 + 12) = 0;
                                              v423 = *(_QWORD*)(v421 + 4096);
                                              *(_QWORD*)(v421 + 4096) =
                                                  v423 + 1;
                                              v424 = *(float*)&v846_.v906;
                                              v425 = v846_.v904;
                                              if (v846_.v904 != 0) {
                                              LABEL_246:
                                                v426 = v425 +
                                                       16LL * *(_QWORD*)(v425 +
                                                                         4096);
                                                *(_WORD*)(v426 + 4) =
                                                    (unsigned __int8)v846_.v905;
                                                *(float*)(v426 + 8) = v810;
                                                *(_DWORD*)(v426 + 12) = 0;
                                                v427 = *(_QWORD*)(v425 + 4096);
                                                *(_QWORD*)(v425 + 4096) =
                                                    v427 + 1;
                                              LABEL_250:
                                                v846_.v910 = v417;
                                                *(_QWORD*)v846_.v911 = v419;
                                                *(_DWORD*)&v846_.v911[12] = 0;
                                                *(_QWORD*)&v846_.v911[16] =
                                                    v421;
                                                *(_QWORD*)&v846_.v911[24] =
                                                    v423;
                                                *(_DWORD*)&v846_.v911[36] = 0;
                                                *(_QWORD*)&v846_.v911[40] =
                                                    v425;
                                                *(_QWORD*)&v846_.v911[48] =
                                                    v427;
                                                *(_DWORD*)&v846_.v911[60] = 0;
                                                *(float*)&v846_.v911[8] =
                                                    v810 * v416;
                                                *(float*)&v846_.v911[32] =
                                                    v810 * v420;
                                                *(float*)&v846_.v911[56] =
                                                    v810 * v424;
                                                kalman_transition_70e160(
                                                    (void*)((float*)v846_.v873),
                                                    (float*)&v846_.v910);
                                                v428 = v846_.v876;
                                                v429 = v846_.v879;
                                                v430 = v846_.v882;
                                                *(_DWORD*)v406 = v846_.v874;
                                                *(_DWORD*)(v406 + 4) = v428;
                                                *(_DWORD*)(v406 + 8) = v429;
                                                *(_DWORD*)(v406 + 12) = v430;
                                                v846_.v950 = 0;
                                                v846_.v949 = 0;
                                                v846_.v948 = 0;
                                                v846_.v947 = 0;
                                                v846_.v946 = 0;
                                                v846_.v945 = 0;
                                                v846_.v944 = 0;
                                                v846_.v942 = 0;
                                                v846_.v943 = 0;
                                                v431 = *(float*)(v406 + 8);
                                                *(float*)&v432 = -*(float*)v406;
                                                *(float*)&v433 =
                                                    -*(float*)(v406 + 4);
                                                HIDWORD(v837_.v838) =
                                                    *(_DWORD*)(v406 + 12);
                                                v837_.v837 =
                                                    __PAIR64__(v433, v432);
                                                *(float*)&v837_.v838 = -v431;
                                                nerd_gyro_pointing_720480(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    v846_.v873,
                                                    (float*)&v837_.v837);
                                                SdkRoutine_722d40(
                                                    (void*)((__int64)&v846_
                                                                .v942),
                                                    (float*)&v846_.v910);
                                                v434 = *(_QWORD*)(v406 + 24);
                                                v826_.v826 =
                                                    *(_QWORD*)(v406 + 16);
                                                v826_.v827 = v434;
                                                v435 = *(_QWORD*)(v406 + 32);
                                                memset(&v846_.v911[28], 0, 72);
                                                v826_.v828 = v435;
                                                v436 = v846_.v1014;
                                                if (v846_.v1014 != 0) {
                                                  v437 = 16 * v846_.v1014 - 16;
                                                  if ((~(_BYTE)v437 & 0x70) !=
                                                      0) {
                                                    v439 = -(
                                                        __int64)(((unsigned __int8)((unsigned int)
                                                                                        v437 >>
                                                                                    4) +
                                                                  1) &
                                                                 7);
                                                    v438 = &v846_.v977;
                                                    do {
                                                      *(_DWORD*)v438 = 0;
                                                      v438 += 2;
                                                      v262 =
                                                          __CFADD__(v439++, 1);
                                                    } while (!v262);
                                                  }
                                                  else {
                                                    v438 = &v846_.v977;
                                                  }
                                                  if (v437 >= 0x70) {
                                                    v440 =
                                                        &v846_.v977 + 2 * v436;
                                                    do {
                                                      *(_DWORD*)v438 = 0;
                                                      *((_DWORD*)v438 + 4) = 0;
                                                      *((_DWORD*)v438 + 8) = 0;
                                                      *((_DWORD*)v438 + 12) = 0;
                                                      *((_DWORD*)v438 + 16) = 0;
                                                      *((_DWORD*)v438 + 20) = 0;
                                                      *((_DWORD*)v438 + 24) = 0;
                                                      *((_DWORD*)v438 + 28) = 0;
                                                      v438 += 16;
                                                    } while (v438 != v440);
                                                  }
                                                }
                                                if (v846_.v942 != 0) {
                                                  *(_DWORD*)(v846_.v942 +
                                                             16 * v846_.v943) =
                                                      1065353216;
                                                }
                                                v441 = v846_.v1014;
                                                if (v846_.v1014 != 0) {
                                                  v442 = 16 * v846_.v1014;
                                                  v443 = 16 * v846_.v1014 - 16;
                                                  v444 =
                                                      (float*)(&v846_.v977 +
                                                               2 * v846_.v1014);
                                                  if ((~(_BYTE)v443 & 0x30) !=
                                                      0) {
                                                    v445 = -(
                                                        __int64)(((unsigned __int8)((unsigned int)
                                                                                        v443 >>
                                                                                    4) +
                                                                  1) &
                                                                 3);
                                                    do {
                                                      v446 = *(v444 - 4);
                                                      v444 -= 4;
                                                      v262 =
                                                          __CFADD__(v445++, 1);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v444 +
                                                              4)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v444 +
                                                                  4)) +
                                                          (float)(v444[2] *
                                                                  v446);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v444 +
                                                              5)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v444 +
                                                                  5)) +
                                                          (float)(v444[3] *
                                                                  v446);
                                                    } while (!v262);
                                                  }
                                                  if (v443 >= 0x30) {
                                                    v447 = v444 - 16;
                                                    do {
                                                      v448 = v447[12];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              52)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  52)) +
                                                          (float)(v447[14] *
                                                                  v448);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              53)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  53)) +
                                                          (float)(v447[15] *
                                                                  v448);
                                                      v449 = v447[8];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              36)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  36)) +
                                                          (float)(v447[10] *
                                                                  v449);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              37)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  37)) +
                                                          (float)(v447[11] *
                                                                  v449);
                                                      v450 = v447[4];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              20)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  20)) +
                                                          (float)(v447[6] *
                                                                  v450);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              21)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  21)) +
                                                          (float)(v447[7] *
                                                                  v450);
                                                      v451 = *v447;
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              4)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  4)) +
                                                          (float)(v447[2] *
                                                                  *v447);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v447 +
                                                              5)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v447 +
                                                                  5)) +
                                                          (float)(v447[3] *
                                                                  v451);
                                                      v115 =
                                                          v447 ==
                                                          (float*)&v846_.v977;
                                                      v447 -= 16;
                                                    } while (!v115);
                                                  }
                                                }
                                                else {
                                                  v442 = 0;
                                                }
                                                v846_.v910 = __PAIR64__(
                                                    v846_.v979, v846_.v977);
                                                *(float*)v846_.v911 =
                                                    v846_.v981;
                                                *(float*)&v846_.v911[4] =
                                                    v846_.v984;
                                                *(float*)&v846_.v911[8] =
                                                    v846_.v987;
                                                *(float*)&v846_.v911[12] =
                                                    v846_.v990;
                                                *(_DWORD*)&v846_.v911[16] =
                                                    v846_.v993;
                                                *(_DWORD*)&v846_.v911[20] =
                                                    v846_.v996;
                                                *(_DWORD*)&v846_.v911[24] =
                                                    v846_.v999;
                                                if (v441 != 0) {
                                                  v452 = v442 - 16;
                                                  if ((~((_BYTE)v442 - 16) &
                                                       0x70) != 0) {
                                                    v454 =
                                                        ((unsigned __int8)((unsigned int)
                                                                               v452 >>
                                                                           4) +
                                                         1) &
                                                        7;
                                                    v453 = (char*)&v846_.v977;
                                                    do {
                                                      *(_DWORD*)v453 = 0;
                                                      v453 += 16;
                                                      --v454;
                                                    } while (v454 != 0);
                                                  }
                                                  else {
                                                    v453 = (char*)&v846_.v977;
                                                  }
                                                  if (v452 >= 0x70) {
                                                    v455 = (char*)&v846_.v977 +
                                                           v442;
                                                    do {
                                                      *(_DWORD*)v453 = 0;
                                                      *((_DWORD*)v453 + 4) = 0;
                                                      *((_DWORD*)v453 + 8) = 0;
                                                      *((_DWORD*)v453 + 12) = 0;
                                                      *((_DWORD*)v453 + 16) = 0;
                                                      *((_DWORD*)v453 + 20) = 0;
                                                      *((_DWORD*)v453 + 24) = 0;
                                                      *((_DWORD*)v453 + 28) = 0;
                                                      v453 += 128;
                                                    } while (v453 != v455);
                                                  }
                                                }
                                                if (v846_.v945 != 0) {
                                                  *(_DWORD*)(v846_.v945 +
                                                             16 * v846_.v946) =
                                                      1065353216;
                                                }
                                                v456 = v846_.v1014;
                                                if (v846_.v1014 != 0) {
                                                  v457 = 16 * v846_.v1014;
                                                  v458 = 16 * v846_.v1014 - 16;
                                                  v459 =
                                                      (float*)(&v846_.v977 +
                                                               2 * v846_.v1014);
                                                  if ((~(_BYTE)v458 & 0x30) !=
                                                      0) {
                                                    v460 = -(
                                                        __int64)(((unsigned __int8)((unsigned int)
                                                                                        v458 >>
                                                                                    4) +
                                                                  1) &
                                                                 3);
                                                    do {
                                                      v461 = *(v459 - 4);
                                                      v459 -= 4;
                                                      v262 =
                                                          __CFADD__(v460++, 1);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v459 +
                                                              4)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v459 +
                                                                  4)) +
                                                          (float)(v459[2] *
                                                                  v461);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v459 +
                                                              5)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v459 +
                                                                  5)) +
                                                          (float)(v459[3] *
                                                                  v461);
                                                    } while (!v262);
                                                  }
                                                  if (v458 >= 0x30) {
                                                    v462 = v459 - 16;
                                                    do {
                                                      v463 = v462[12];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              52)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  52)) +
                                                          (float)(v462[14] *
                                                                  v463);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              53)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  53)) +
                                                          (float)(v462[15] *
                                                                  v463);
                                                      v464 = v462[8];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              36)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  36)) +
                                                          (float)(v462[10] *
                                                                  v464);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              37)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  37)) +
                                                          (float)(v462[11] *
                                                                  v464);
                                                      v465 = v462[4];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              20)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  20)) +
                                                          (float)(v462[6] *
                                                                  v465);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              21)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  21)) +
                                                          (float)(v462[7] *
                                                                  v465);
                                                      v466 = *v462;
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              4)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  4)) +
                                                          (float)(v462[2] *
                                                                  *v462);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v462 +
                                                              5)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v462 +
                                                                  5)) +
                                                          (float)(v462[3] *
                                                                  v466);
                                                      v115 =
                                                          v462 ==
                                                          (float*)&v846_.v977;
                                                      v462 -= 16;
                                                    } while (!v115);
                                                  }
                                                }
                                                else {
                                                  v457 = 0;
                                                }
                                                *(_DWORD*)&v846_.v911[28] =
                                                    v846_.v977;
                                                *(_DWORD*)&v846_.v911[32] =
                                                    v846_.v979;
                                                *(float*)&v846_.v911[36] =
                                                    v846_.v981;
                                                *(float*)&v846_.v911[40] =
                                                    v846_.v984;
                                                *(float*)&v846_.v911[44] =
                                                    v846_.v987;
                                                *(float*)&v846_.v911[48] =
                                                    v846_.v990;
                                                *(_DWORD*)&v846_.v911[52] =
                                                    v846_.v993;
                                                *(_DWORD*)&v846_.v911[56] =
                                                    v846_.v996;
                                                *(_DWORD*)&v846_.v911[60] =
                                                    v846_.v999;
                                                if (v456 != 0) {
                                                  v467 = v457 - 16;
                                                  if ((~((_BYTE)v457 - 16) &
                                                       0x70) != 0) {
                                                    v469 =
                                                        ((unsigned __int8)((unsigned int)
                                                                               v467 >>
                                                                           4) +
                                                         1) &
                                                        7;
                                                    v468 = (char*)&v846_.v977;
                                                    do {
                                                      *(_DWORD*)v468 = 0;
                                                      v468 += 16;
                                                      --v469;
                                                    } while (v469 != 0);
                                                  }
                                                  else {
                                                    v468 = (char*)&v846_.v977;
                                                  }
                                                  if (v467 >= 0x70) {
                                                    v470 = (char*)&v846_.v977 +
                                                           v457;
                                                    do {
                                                      *(_DWORD*)v468 = 0;
                                                      *((_DWORD*)v468 + 4) = 0;
                                                      *((_DWORD*)v468 + 8) = 0;
                                                      *((_DWORD*)v468 + 12) = 0;
                                                      *((_DWORD*)v468 + 16) = 0;
                                                      *((_DWORD*)v468 + 20) = 0;
                                                      *((_DWORD*)v468 + 24) = 0;
                                                      *((_DWORD*)v468 + 28) = 0;
                                                      v468 += 128;
                                                    } while (v468 != v470);
                                                  }
                                                }
                                                if (v846_.v948 != 0) {
                                                  *(_DWORD*)(v846_.v948 +
                                                             16 * v846_.v949) =
                                                      1065353216;
                                                }
                                                if (v846_.v1014 != 0) {
                                                  v471 = 16 * v846_.v1014 - 16;
                                                  v472 =
                                                      (float*)(&v846_.v977 +
                                                               2 * v846_.v1014);
                                                  if ((~(_BYTE)v471 & 0x30) !=
                                                      0) {
                                                    v473 = -(
                                                        __int64)(((unsigned __int8)((unsigned int)
                                                                                        v471 >>
                                                                                    4) +
                                                                  1) &
                                                                 3);
                                                    do {
                                                      v474 = *(v472 - 4);
                                                      v472 -= 4;
                                                      v262 =
                                                          __CFADD__(v473++, 1);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v472 +
                                                              4)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v472 +
                                                                  4)) +
                                                          (float)(v472[2] *
                                                                  v474);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v472 +
                                                              5)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v472 +
                                                                  5)) +
                                                          (float)(v472[3] *
                                                                  v474);
                                                    } while (!v262);
                                                  }
                                                  if (v471 >= 0x30) {
                                                    v475 = v472 - 16;
                                                    do {
                                                      v476 = v475[12];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              52)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  52)) +
                                                          (float)(v475[14] *
                                                                  v476);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              53)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  53)) +
                                                          (float)(v475[15] *
                                                                  v476);
                                                      v477 = v475[8];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              36)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  36)) +
                                                          (float)(v475[10] *
                                                                  v477);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              37)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  37)) +
                                                          (float)(v475[11] *
                                                                  v477);
                                                      v478 = v475[4];
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              20)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  20)) +
                                                          (float)(v475[6] *
                                                                  v478);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              21)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  21)) +
                                                          (float)(v475[7] *
                                                                  v478);
                                                      v479 = *v475;
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              4)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  4)) +
                                                          (float)(v475[2] *
                                                                  *v475);
                                                      *((float*)&v846_.v977 +
                                                        4 * *((unsigned __int8*)
                                                                  v475 +
                                                              5)) =
                                                          *((float*)&v846_
                                                                .v977 +
                                                            4 * *((unsigned __int8*)
                                                                      v475 +
                                                                  5)) +
                                                          (float)(v475[3] *
                                                                  v479);
                                                      v115 =
                                                          v475 ==
                                                          (float*)&v846_.v977;
                                                      v475 -= 16;
                                                    } while (!v115);
                                                  }
                                                }
                                                LODWORD(v839_.v841) = 0;
                                                v839_.v839 = 0;
                                                v839_.v840 = 0;
                                                v837_.v837 = 0;
                                                v837_.v838 = 0;
                                                *(_DWORD*)&v846_.v911[64] =
                                                    v846_.v977;
                                                *(_DWORD*)&v846_.v911[68] =
                                                    v846_.v979;
                                                *(float*)&v846_.v911[80] =
                                                    v846_.v987;
                                                *(float*)&v846_.v911[84] =
                                                    v846_.v990;
                                                *(_DWORD*)&v846_.v911[88] =
                                                    v846_.v993;
                                                *(_DWORD*)&v846_.v911[92] =
                                                    v846_.v996;
                                                *(float*)&v846_.v911[72] =
                                                    v846_.v981;
                                                *(float*)&v846_.v911[76] =
                                                    v846_.v984;
                                                *(_DWORD*)&v846_.v911[96] =
                                                    v846_.v999;
                                                SdkRoutine_87a000(
                                                    v5 + 200,
                                                    (__int64)&v846_.v910,
                                                    (__int64)&v846_.v846,
                                                    (__int64)&v826_.v826,
                                                    (__int64)&v837_.v837);
                                                nerd_gyro_pointing_GyroPointingKalmanFilter_RemoveUnbiasedGyrVariable_plt_alt1(
                                                    v5 + 200);
                                                v480 = *(_QWORD*)(v5 + 8208);
                                                v481 = *(_QWORD*)(v406 + 16);
                                                v482 = *(_QWORD*)(v406 + 24);
                                                v483 = *(_QWORD*)(v406 + 32);
                                                v484 = *(float*)(v5 + 8184) +
                                                       0x0.0p+0f;
                                                v846_.v873[0] =
                                                    *(_QWORD*)(v5 + 8200);
                                                v846_.v873[1] = v480;
                                                v485 = *(_QWORD*)(v5 + 8216);
                                                v486 = *(_QWORD*)(v5 + 8240);
                                                v487 = *(float*)(v5 + 8188);
                                                v846_.v877 = v481;
                                                v846_.v878 = v482;
                                                v846_.v879 = v483;
                                                v846_.v880 = 0;
                                                v846_.v852 = nullptr;
                                                v846_.v853 = 0;
                                                v846_.v850 = 0;
                                                v846_.v851 = 0;
                                                v846_.v848 = 0;
                                                v846_.v849 = nullptr;
                                                v846_.v846 = 0;
                                                v846_.v847 = 0;
                                                v846_.v1022[0] =
                                                    0x3F80000000000000LL;
                                                v846_.v1022[1] = 0;
                                                v846_.v1023[0] = 0;
                                                v488 = v487 + 0x0.0p+0f;
                                                v846_.v874 = v485;
                                                *(_QWORD*)&v846_.v875 = v486;
                                                v489 = *(_QWORD*)(v5 + 8248);
                                                v490 = *(_QWORD*)(v5 + 8256);
                                                v491 = *(float*)(v5 + 0x2000);
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[1] +
                                                           4) = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[2] +
                                                           4) = 0;
                                                LODWORD(v846_.v1023[1]) =
                                                    1065353216;
                                                HIDWORD(v846_.v1023[3]) =
                                                    1065353216;
                                                *((_QWORD*)&v846_.v875 + 1) =
                                                    v489;
                                                v846_.v876 = v490;
                                                v846_.v881 = 3;
                                                v846_.v882 = 6;
                                                v492 = v491 + 0x0.0p+0f;
                                                math_724480_alt1(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    (float*)v846_.v1022);
                                                math_7241f0_alt1(
                                                    (void*)((float*)&v846_
                                                                .v846),
                                                    (float*)&v846_.v910,
                                                    (float*)(v5 + 8224));
                                                v846_.v962 = 0;
                                                v846_.v961 = nullptr;
                                                v846_.v960 = 0;
                                                v846_.v959 = 0;
                                                v846_.v958 = nullptr;
                                                v846_.v957 = 0;
                                                v846_.v956 = 0;
                                                v846_.v955 = nullptr;
                                                v846_.v1022[0] =
                                                    0x3F80000000000000LL;
                                                v846_.v1022[1] = 0;
                                                v846_.v1023[0] = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[1] +
                                                           4) = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[2] +
                                                           4) = 0;
                                                LODWORD(v846_.v1023[1]) =
                                                    1065353216;
                                                HIDWORD(v846_.v1023[3]) =
                                                    1065353216;
                                                v735 =
                                                    *((float*)&v846_.v846 + 1);
                                                v732 =
                                                    *((float*)&v846_.v848 + 1);
                                                v756 =
                                                    *((float*)&v846_.v850 + 1);
                                                v759 =
                                                    *((float*)&v846_.v852 + 1);
                                                v837_.v838 = __PAIR64__(
                                                    (unsigned int)v846_.v852,
                                                    v846_.v850);
                                                v837_.v837 = __PAIR64__(
                                                    v846_.v848, v846_.v846);
                                                v722 = *(float*)&v846_.v847;
                                                v723 = v846_.v849;
                                                v724 =
                                                    *((float*)&v846_.v847 + 1);
                                                v738 =
                                                    *((float*)&v846_.v851 + 1);
                                                v741 = *(float*)&v846_.v851;
                                                v750 =
                                                    *((float*)&v846_.v853 + 1);
                                                v753 = *(float*)&v846_.v853;
                                                math_724480_alt1(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    (float*)v846_.v1022);
                                                math_7241f0_alt1(
                                                    (void*)((float*)&v846_
                                                                .v955),
                                                    (float*)&v846_.v910,
                                                    (float*)v406);
                                                v811_.v811[0] = v484;
                                                v811_.v811[1] =
                                                    0x1.0000000000000p+0f;
                                                v811_.v813 = v488;
                                                v811_.v815 = 0;
                                                v811_.v816 = v492;
                                                v811_.v812 = 0;
                                                v811_.v818 = 1065353216;
                                                v811_.v814 =
                                                    0x3F80000000000000LL;
                                                v811_.v817 = 0;
                                                v773 = v846_.v956;
                                                v793 =
                                                    *((float*)&v846_.v959 + 1);
                                                v804 =
                                                    *((float*)&v846_.v961 + 1);
                                                v826_.v827 = __PAIR64__(
                                                    (unsigned int)v846_.v961,
                                                    v846_.v959);
                                                v768 = v846_.v958;
                                                v800 = *(float*)&v846_.v960;
                                                v762 =
                                                    *((float*)&v846_.v957 + 1);
                                                v796 =
                                                    *((float*)&v846_.v960 + 1);
                                                v493 = v846_.v962;
                                                v764 =
                                                    *((float*)&v846_.v955 + 1);
                                                v826_.v826 = __PAIR64__(
                                                    v846_.v957,
                                                    (unsigned int)v846_.v955);
                                                v494 =
                                                    (float)((float)(PSEUDO_UNFUSED(
                                                                *(float*)&v846_
                                                                     .v955 *
                                                                *(float*)&v846_
                                                                     .v955)) +
                                                            (float)(PSEUDO_UNFUSED(
                                                                *(float*)&v846_
                                                                     .v957 *
                                                                *(float*)&v846_
                                                                     .v957))) +
                                                    (float)(PSEUDO_UNFUSED(
                                                        *(float*)&v826_.v827 *
                                                        *(float*)&v826_.v827));
                                                v495 =
                                                    (float)((float)((float)(*(float*)&v846_
                                                                                 .v955 *
                                                                            v484) +
                                                                    0x0.0p+0f) +
                                                            (float)(*(float*)&v846_
                                                                         .v957 *
                                                                    v488)) +
                                                    (float)(*(float*)&v846_
                                                                 .v959 *
                                                            v492);
                                                v496 =
                                                    0x1.0000000000000p+1f /
                                                    (float)((float)(PSEUDO_UNFUSED(
                                                                *(float*)&v846_
                                                                     .v961 *
                                                                *(float*)&v846_
                                                                     .v961)) +
                                                            v494);
                                                v713 =
                                                    v488 +
                                                    (float)(PSEUDO_UNFUSED(
                                                        v496 *
                                                        (float)((float)((float)(PSEUDO_UNFUSED(
                                                                            *(float*)&v846_
                                                                                 .v957 *
                                                                            v495)) -
                                                                        (float)(PSEUDO_UNFUSED(
                                                                            v488 *
                                                                            v494))) -
                                                                (float)(PSEUDO_UNFUSED(
                                                                    (float)((float)(*(float*)&v846_
                                                                                         .v959 *
                                                                                    v484) -
                                                                            (float)(PSEUDO_UNFUSED(
                                                                                v492 *
                                                                                *(float*)&v846_
                                                                                     .v955))) *
                                                                    *(float*)&v846_
                                                                         .v961)))));
                                                v715 =
                                                    v484 +
                                                    (float)(PSEUDO_UNFUSED(
                                                        v496 *
                                                        (float)((float)((float)(PSEUDO_UNFUSED(
                                                                            *(float*)&v846_
                                                                                 .v955 *
                                                                            v495)) -
                                                                        (float)(PSEUDO_UNFUSED(
                                                                            v484 *
                                                                            v494))) -
                                                                (float)(PSEUDO_UNFUSED(
                                                                    *(float*)&v846_
                                                                         .v961 *
                                                                    (float)((float)(*(float*)&v846_
                                                                                         .v957 *
                                                                                    v492) -
                                                                            (float)(PSEUDO_UNFUSED(
                                                                                v488 *
                                                                                *(float*)&v846_
                                                                                     .v959))))))));
                                                v711 =
                                                    v492 +
                                                    (float)(PSEUDO_UNFUSED(
                                                        v496 *
                                                        (float)((float)((float)(PSEUDO_UNFUSED(
                                                                            *(float*)&v846_
                                                                                 .v959 *
                                                                            v495)) -
                                                                        (float)(PSEUDO_UNFUSED(
                                                                            v492 *
                                                                            v494))) -
                                                                (float)(PSEUDO_UNFUSED(
                                                                    (float)((float)(*(float*)&v846_
                                                                                         .v955 *
                                                                                    v488) -
                                                                            (float)(PSEUDO_UNFUSED(
                                                                                v484 *
                                                                                *(float*)&v846_
                                                                                     .v957))) *
                                                                    *(float*)&v846_
                                                                         .v961)))));
                                                kalman_transition_70ed80(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    (float*)&v826_.v826,
                                                    v811_.v811);
                                                *(_DWORD*)&v846_.v911[8] = 0;
                                                *(_QWORD*)&v846_.v911[44] =
                                                    1065353216;
                                                *(_QWORD*)&v846_.v911[56] = 0;
                                                *(_QWORD*)&v846_.v911[64] =
                                                    0x3F80000000000000LL;
                                                v786 =
                                                    *((float*)&v846_.v910 + 1);
                                                v778 =
                                                    *(_QWORD*)&v846_.v911[16];
                                                *(_DWORD*)&v846_.v911[52] =
                                                    HIDWORD(v826_.v827);
                                                v497 = *(_QWORD*)v846_.v911;
                                                v498 = *(float*)&v846_.v911[28];
                                                *(_QWORD*)v846_.v911 = 0;
                                                *(_QWORD*)&v846_.v911[16] =
                                                    0x3F80000000000000LL;
                                                *(_QWORD*)&v846_.v911[24] = 0;
                                                v499 = *(float*)&v846_.v911[12];
                                                v771 = v498;
                                                *(_DWORD*)&v846_.v911[12] =
                                                    HIDWORD(v826_.v826);
                                                v783 = v499;
                                                v776 = *(float*)&v846_.v911[32];
                                                v846_.v910 =
                                                    (unsigned int)v826_.v826 |
                                                    0x3F80000000000000LL;
                                                *(_DWORD*)&v846_.v911[32] =
                                                    v826_.v827;
                                                v500 = *(float*)&v846_.v911[36];
                                                *(_QWORD*)&v846_.v911[36] = 0;
                                                v766 = v500;
                                                kalman_transition_70f080(
                                                    (void*)((float*)
                                                                v846_.v1022),
                                                    (float*)&v846_.v910, v484,
                                                    v488, v492);
                                                v501 =
                                                    *((float*)v846_.v1022 + 1);
                                                v502 = v846_.v1022[1];
                                                v503 = *(float*)v846_.v1023;
                                                v846_.v1022[0] =
                                                    (unsigned int)v837_.v837 |
                                                    0x3F80000000000000LL;
                                                v846_.v1022[1] = 0;
                                                LODWORD(v846_.v1023[0]) = 0;
                                                HIDWORD(v846_.v1023[0]) =
                                                    HIDWORD(v837_.v837);
                                                HIDWORD(v846_.v1023[5]) =
                                                    HIDWORD(v837_.v838);
                                                LODWORD(v846_.v1023[3]) =
                                                    v837_.v838;
                                                v846_.v1024 = 0;
                                                v846_.v1025 =
                                                    0x3F80000000000000LL;
                                                v748 = v503;
                                                v504 = -(
                                                    float)((float)((float)((float)((float)(*(float*)&v837_
                                                                                                .v837 *
                                                                                           *(float*)&v826_
                                                                                                .v826) +
                                                                                   0x0.0p+0f) +
                                                                           (float)(*((float*)&v837_
                                                                                         .v837 +
                                                                                     1) *
                                                                                   *((float*)&v826_
                                                                                         .v826 +
                                                                                     1))) +
                                                                   (float)(*(float*)&v837_
                                                                                .v838 *
                                                                           *(float*)&v826_
                                                                                .v827)) -
                                                           (float)(*((float*)&v837_
                                                                         .v838 +
                                                                     1) *
                                                                   *((float*)&v826_
                                                                         .v827 +
                                                                     1)));
                                                v719 = *(float*)&v846_.v1023[1];
                                                v720 = v501;
                                                v505 =
                                                    *((float*)&v846_.v1023[2] +
                                                      1);
                                                v506 = *(float*)&v846_.v1023[2];
                                                v721 =
                                                    *((float*)&v846_.v1023[1] +
                                                      1);
                                                v846_.v1023[1] =
                                                    0x3F80000000000000LL;
                                                v846_.v1023[2] = 0;
                                                v729 = v506;
                                                v507 =
                                                    *(_QWORD*)((char*)&v846_
                                                                   .v1023[3] +
                                                               4);
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[3] +
                                                           4) = 0;
                                                v727 =
                                                    *((float*)&v846_.v1023[4] +
                                                      1);
                                                v508 = *(float*)&v846_.v1023[5];
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[4] +
                                                           4) = 1065353216;
                                                v744 = v508;
                                                v746 = v505;
                                                *(float*)&v509 =
                                                    (float)((float)(PSEUDO_UNFUSED(
                                                                *((float*)&v826_
                                                                      .v827 +
                                                                  1) *
                                                                *(float*)&v837_
                                                                     .v837)) +
                                                            (float)(PSEUDO_UNFUSED(
                                                                *((float*)&v837_
                                                                      .v838 +
                                                                  1) *
                                                                *(float*)&v826_
                                                                     .v826))) +
                                                    (float)((float)(*((float*)&v837_
                                                                          .v837 +
                                                                      1) *
                                                                    *(float*)&v826_
                                                                         .v827) -
                                                            (float)(PSEUDO_UNFUSED(
                                                                *((float*)&v826_
                                                                      .v826 +
                                                                  1) *
                                                                *(float*)&v837_
                                                                     .v838)));
                                                v510 =
                                                    (float)((float)(PSEUDO_UNFUSED(
                                                                *((float*)&v826_
                                                                      .v827 +
                                                                  1) *
                                                                *((float*)&v837_
                                                                      .v837 +
                                                                  1))) +
                                                            (float)(PSEUDO_UNFUSED(
                                                                *((float*)&v837_
                                                                      .v838 +
                                                                  1) *
                                                                *((float*)&v826_
                                                                      .v826 +
                                                                  1)))) +
                                                    (float)((float)(*(float*)&v837_
                                                                         .v838 *
                                                                    *(float*)&v826_
                                                                         .v826) -
                                                            (float)(PSEUDO_UNFUSED(
                                                                *(float*)&v826_
                                                                     .v827 *
                                                                *(float*)&v837_
                                                                     .v837)));
                                                v511 =
                                                    (float)((float)(*(float*)&v837_
                                                                         .v837 *
                                                                    *((float*)&v826_
                                                                          .v826 +
                                                                      1)) -
                                                            (float)(PSEUDO_UNFUSED(
                                                                *(float*)&v826_
                                                                     .v826 *
                                                                *((float*)&v837_
                                                                      .v837 +
                                                                  1)))) +
                                                    (float)((float)(PSEUDO_UNFUSED(
                                                                *((float*)&v826_
                                                                      .v827 +
                                                                  1) *
                                                                *(float*)&v837_
                                                                     .v838)) +
                                                            (float)(PSEUDO_UNFUSED(
                                                                *((float*)&v837_
                                                                      .v838 +
                                                                  1) *
                                                                *(float*)&v826_
                                                                     .v827)));
                                                kalman_transition_70f680(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    (float*)v846_.v1022,
                                                    (float*)&v826_.v826);
                                                v512 =
                                                    *((float*)&v846_.v910 + 1);
                                                v513 = *(float*)&v846_.v911[16];
                                                v514 = *(float*)&v846_.v911[56];
                                                v846_.v1022[1] = 0;
                                                LODWORD(v846_.v1023[0]) = 0;
                                                v846_.v1023[1] =
                                                    0x3F80000000000000LL;
                                                v846_.v1023[2] = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[3] +
                                                           4) = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[4] +
                                                           4) = 1065353216;
                                                v846_.v1024 = 0;
                                                v846_.v1025 =
                                                    0x3F80000000000000LL;
                                                v696 = *(float*)v846_.v911;
                                                v697 = *(float*)&v846_.v911[20];
                                                v515 =
                                                    *(_QWORD*)&v846_.v911[24];
                                                v698 =
                                                    *(_QWORD*)&v846_.v911[36];
                                                v703 = *(float*)&v846_.v911[44];
                                                v704 = *(float*)&v846_.v911[4];
                                                HIDWORD(v846_.v1023[0]) =
                                                    HIDWORD(v826_.v826);
                                                v717 = *(float*)&v846_.v911[48];
                                                v718 = *(float*)&v846_.v911[8];
                                                HIDWORD(v846_.v1023[5]) =
                                                    HIDWORD(v826_.v827);
                                                v695 = *(float*)&v846_.v911[60];
                                                v846_.v1022[0] =
                                                    (unsigned int)v826_.v826 |
                                                    0x3F80000000000000LL;
                                                LODWORD(v846_.v1023[3]) =
                                                    v826_.v827;
                                                v516 =
                                                    *(_QWORD*)&v846_.v911[64];
                                                kalman_transition_70f9d0(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    (float*)&v837_.v837,
                                                    (float*)v846_.v1022);
                                                v517 =
                                                    *((float*)&v846_.v910 + 1);
                                                v518 = *(_DWORD*)v846_.v911;
                                                v519 = *(float*)&v846_.v911[20];
                                                v520 = *(float*)&v846_.v911[44];
                                                *(float*)(v5 + 8228) = v510;
                                                *(float*)(v5 + 8232) = v511;
                                                *((float*)v846_.v1023 + 1) =
                                                    v510;
                                                *(float*)&v846_.v1023[3] = v511;
                                                *(float*)(v5 + 8224) =
                                                    *(float*)&v509;
                                                *(float*)(v5 + 8236) = v504;
                                                v846_.v1022[0] =
                                                    v509 | 0x3F80000000000000LL;
                                                v846_.v1022[1] = 0;
                                                LODWORD(v846_.v1023[0]) = 0;
                                                v846_.v1023[1] =
                                                    0x3F80000000000000LL;
                                                v846_.v1023[2] = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[3] +
                                                           4) = 0;
                                                *(_QWORD*)((char*)&v846_
                                                               .v1023[4] +
                                                           4) = 1065353216;
                                                *((float*)&v846_.v1023[5] + 1) =
                                                    v504;
                                                v846_.v1024 = 0;
                                                v846_.v1025 =
                                                    0x3F80000000000000LL;
                                                *((float*)&v846_.v943 + 1) =
                                                    v504;
                                                v705 = v517;
                                                v708 = __PAIR64__(
                                                    *(unsigned int*)&v846_
                                                         .v911[4],
                                                    v518);
                                                v521 = *(float*)&v846_.v911[16];
                                                v709 = *(float*)&v846_.v911[8];
                                                *(float*)(v5 + 8188) = v713;
                                                *(float*)(v5 + 8184) = v715;
                                                v522 = *(float*)&v846_.v911[48];
                                                *(float*)(v5 + 0x2000) = v711;
                                                v706 = v522;
                                                v707 = v520;
                                                v699 = v521;
                                                v700 = *(float*)&v846_.v911[24];
                                                v710 = *(float*)&v846_.v911[60];
                                                v712 = *(float*)&v846_.v911[56];
                                                v701 = v519;
                                                v702 = *(float*)&v846_.v911[28];
                                                v523 = -v511;
                                                v524 = *(float*)&v846_.v911[68];
                                                *(float*)&v846_.v943 = v523;
                                                v714 = *(float*)&v846_.v911[40];
                                                v716 = *(float*)&v846_.v911[36];
                                                v525 = -v510;
                                                v526 = *(float*)&v846_.v911[64];
                                                *(float*)&v846_.v942 =
                                                    -*(float*)&v509;
                                                *((float*)&v846_.v942 + 1) =
                                                    v525;
                                                kalman_transition_70f680(
                                                    (void*)((float*)&v846_
                                                                .v910),
                                                    (float*)v846_.v1022,
                                                    (float*)&v846_.v942);
                                                math_724870(
                                                    (void*)((float*)&v846_
                                                                .v898),
                                                    (float*)&v846_.v910);
                                                v527 =
                                                    *((float*)&v846_.v898 + 1);
                                                v528 = *(float*)&v846_.v901;
                                                v529 =
                                                    *((float*)&v846_.v903 + 1);
                                                v530 = *(float*)&v846_.v899;
                                                v531 =
                                                    *((float*)&v846_.v901 + 1);
                                                v532 = *(float*)&v846_.v904;
                                                v533 =
                                                    *((float*)&v846_.v899 + 1);
                                                v534 = *(float*)&v846_.v902;
                                                v535 =
                                                    *((float*)&v846_.v904 + 1);
                                                v536 = (float)(*((float*)&v846_
                                                                     .v898 +
                                                                 1) *
                                                               v512) +
                                                       0x0.0p+0f;
                                                v537 = *(float*)&v846_.v900;
                                                v538 =
                                                    *((float*)&v846_.v902 + 1);
                                                v539 = *(float*)&v846_.v905;
                                                memset(&v846_.v911[164], 0, 20);
                                                *(_QWORD*)&v846_.v911[156] = 0;
                                                *(_QWORD*)&v846_.v911[148] = 0;
                                                v540 =
                                                    (float)((float)((float)(*((float*)&v846_
                                                                                  .v898 +
                                                                              1) *
                                                                            v696) +
                                                                    0x0.0p+0f) +
                                                            (float)(*(float*)&v846_
                                                                         .v899 *
                                                                    v697)) +
                                                    (float)(*((float*)&v846_
                                                                  .v899 +
                                                              1) *
                                                            *((float*)&v698 +
                                                              1));
                                                memset(&v846_.v911[116], 0, 32);
                                                v846_.v898 =
                                                    *(_QWORD*)(v5 + 8200);
                                                v846_.v899 =
                                                    *(_QWORD*)(v5 + 8208);
                                                v846_.v900 =
                                                    *(_QWORD*)(v5 + 8216);
                                                v541 =
                                                    (float)((float)(v536 +
                                                                    (float)(v530 *
                                                                            v513)) +
                                                            (float)(v533 *
                                                                    *(float*)&v698)) +
                                                    (float)(v537 * v514);
                                                v542 =
                                                    (float)((float)((float)((float)(*(float*)&v846_
                                                                                         .v901 *
                                                                                    v512) +
                                                                            0x0.0p+0f) +
                                                                    (float)(*((float*)&v846_
                                                                                  .v901 +
                                                                              1) *
                                                                            v513)) +
                                                            (float)(*(float*)&v846_
                                                                         .v902 *
                                                                    *(float*)&v698)) +
                                                    (float)(*((float*)&v846_
                                                                  .v902 +
                                                              1) *
                                                            v514);
                                                v543 =
                                                    (float)((float)((float)((float)(*((float*)&v846_
                                                                                          .v903 +
                                                                                      1) *
                                                                                    v512) +
                                                                            0x0.0p+0f) +
                                                                    (float)(*(float*)&v846_
                                                                                 .v904 *
                                                                            v513)) +
                                                            (float)(*((float*)&v846_
                                                                          .v904 +
                                                                      1) *
                                                                    *(float*)&v698)) +
                                                    (float)(*(float*)&v846_
                                                                 .v905 *
                                                            v514);
                                                v544 =
                                                    v540 + (float)(v537 * v695);
                                                v545 =
                                                    (float)((float)((float)((float)(*(float*)&v846_
                                                                                         .v901 *
                                                                                    v696) +
                                                                            0x0.0p+0f) +
                                                                    (float)(*((float*)&v846_
                                                                                  .v901 +
                                                                              1) *
                                                                            v697)) +
                                                            (float)(*(float*)&v846_
                                                                         .v902 *
                                                                    *((float*)&v698 +
                                                                      1))) +
                                                    (float)(*((float*)&v846_
                                                                  .v902 +
                                                              1) *
                                                            v695);
                                                v546 =
                                                    (float)((float)((float)((float)(*((float*)&v846_
                                                                                          .v903 +
                                                                                      1) *
                                                                                    v696) +
                                                                            0x0.0p+0f) +
                                                                    (float)(*(float*)&v846_
                                                                                 .v904 *
                                                                            v697)) +
                                                            (float)(*((float*)&v846_
                                                                          .v904 +
                                                                      1) *
                                                                    *((float*)&v698 +
                                                                      1))) +
                                                    (float)(*(float*)&v846_
                                                                 .v905 *
                                                            v695);
                                                v846_.v901 =
                                                    *(_QWORD*)(v5 + 8240);
                                                v547 = *(_QWORD*)(v5 + 8248);
                                                v846_.v904 = 0;
                                                v846_.v905 = 3;
                                                memset(&v846_.v911[4], 0, 112);
                                                v846_.v1032 = 0;
                                                v846_.v1033 = 0;
                                                v846_.v1030 = 0;
                                                v846_.v1031 = 0;
                                                v846_.v1028 = 0;
                                                v846_.v1029 = 0;
                                                v846_.v1026 = 0;
                                                v846_.v1027 = 0;
                                                v846_.v1024 = 0;
                                                v846_.v1025 = 0;
                                                v548 = (float)((float)(v541 *
                                                                       v735) +
                                                               0x0.0p+0f) +
                                                       (float)(v544 * v732);
                                                v549 = (float)((float)(v541 *
                                                                       v722) +
                                                               0x0.0p+0f) +
                                                       (float)(v544 *
                                                               *(float*)&v723);
                                                v550 = (float)((float)(v541 *
                                                                       v724) +
                                                               0x0.0p+0f) +
                                                       (float)(v544 *
                                                               *((float*)&v723 +
                                                                 1));
                                                v551 = (float)((float)(v542 *
                                                                       v722) +
                                                               0x0.0p+0f) +
                                                       (float)(v545 *
                                                               *(float*)&v723);
                                                v846_.v902 = v547;
                                                v552 = *(_QWORD*)(v5 + 8256);
                                                memset(v846_.v1023, 0,
                                                       sizeof(v846_.v1023));
                                                v846_.v1022[0] = 0;
                                                v846_.v1022[1] = 0;
                                                v553 = (float)((float)(v542 *
                                                                       v735) +
                                                               0x0.0p+0f) +
                                                       (float)(v545 * v732);
                                                v554 = (float)((float)(v542 *
                                                                       v724) +
                                                               0x0.0p+0f) +
                                                       (float)(v545 *
                                                               *((float*)&v723 +
                                                                 1));
                                                v846_.v903 = v552;
                                                v555 = (float)((float)(v543 *
                                                                       v735) +
                                                               0x0.0p+0f) +
                                                       (float)(v546 * v732);
                                                v556 = (float)((float)(v543 *
                                                                       v722) +
                                                               0x0.0p+0f) +
                                                       (float)(v546 *
                                                               *(float*)&v723);
                                                v557 = (float)((float)(v543 *
                                                                       v724) +
                                                               0x0.0p+0f) +
                                                       (float)(v546 *
                                                               *((float*)&v723 +
                                                                 1));
                                                v558 =
                                                    (float)((float)((float)((float)(v527 *
                                                                                    v704) +
                                                                            0x0.0p+0f) +
                                                                    (float)(v530 *
                                                                            *(float*)&v515)) +
                                                            (float)(v533 *
                                                                    v703)) +
                                                    (float)(v537 *
                                                            *(float*)&v516);
                                                v559 =
                                                    (float)((float)((float)((float)(v528 *
                                                                                    v704) +
                                                                            0x0.0p+0f) +
                                                                    (float)(v531 *
                                                                            *(float*)&v515)) +
                                                            (float)(v534 *
                                                                    v703)) +
                                                    (float)(v538 *
                                                            *(float*)&v516);
                                                v560 =
                                                    (float)((float)((float)((float)(v529 *
                                                                                    v704) +
                                                                            0x0.0p+0f) +
                                                                    (float)(v532 *
                                                                            *(float*)&v515)) +
                                                            (float)(v535 *
                                                                    v703)) +
                                                    (float)(v539 *
                                                            *(float*)&v516);
                                                v561 =
                                                    v549 + (float)(v558 * v741);
                                                v562 =
                                                    v550 + (float)(v558 * v738);
                                                v563 =
                                                    v551 + (float)(v559 * v741);
                                                v564 =
                                                    v554 + (float)(v559 * v738);
                                                v565 =
                                                    v556 + (float)(v560 * v741);
                                                v566 =
                                                    v548 + (float)(v558 * v756);
                                                v567 =
                                                    v553 + (float)(v559 * v756);
                                                v568 =
                                                    v555 + (float)(v560 * v756);
                                                v569 =
                                                    v557 + (float)(v560 * v738);
                                                v570 =
                                                    (float)((float)((float)((float)(v528 *
                                                                                    v718) +
                                                                            0x0.0p+0f) +
                                                                    (float)(v531 *
                                                                            *((float*)&v515 +
                                                                              1))) +
                                                            (float)(v534 *
                                                                    v717)) +
                                                    (float)(v538 *
                                                            *((float*)&v516 +
                                                              1));
                                                v571 =
                                                    (float)((float)((float)((float)(v527 *
                                                                                    v718) +
                                                                            0x0.0p+0f) +
                                                                    (float)(v530 *
                                                                            *((float*)&v515 +
                                                                              1))) +
                                                            (float)(v533 *
                                                                    v717)) +
                                                    (float)(v537 *
                                                            *((float*)&v516 +
                                                              1));
                                                v572 =
                                                    (float)((float)((float)((float)(v529 *
                                                                                    v718) +
                                                                            0x0.0p+0f) +
                                                                    (float)(v532 *
                                                                            *((float*)&v515 +
                                                                              1))) +
                                                            (float)(v535 *
                                                                    v717)) +
                                                    (float)(v539 *
                                                            *((float*)&v516 +
                                                              1));
                                                v739 =
                                                    v566 + (float)(v571 * v759);
                                                v736 =
                                                    v561 + (float)(v571 * v753);
                                                v742 =
                                                    v562 + (float)(v571 * v750);
                                                v733 =
                                                    v567 + (float)(v570 * v759);
                                                *((float*)&v723 + 1) =
                                                    v568 + (float)(v572 * v759);
                                                v725 =
                                                    v563 + (float)(v570 * v753);
                                                *(float*)&v754 =
                                                    v565 + (float)(v572 * v753);
                                                v757 =
                                                    v564 + (float)(v570 * v750);
                                                *(float*)&v760 =
                                                    v569 + (float)(v572 * v750);
                                                v573 = (float)((float)(v527 *
                                                                       v705) +
                                                               0x0.0p+0f) +
                                                       (float)(v530 * v699);
                                                v574 =
                                                    (float)((float)(v527 *
                                                                    *(float*)&v708) +
                                                            0x0.0p+0f) +
                                                    (float)(v530 * v701);
                                                v575 =
                                                    (float)((float)(v527 *
                                                                    *((float*)&v708 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v530 * v700);
                                                v576 =
                                                    (float)((float)(v528 *
                                                                    *(float*)&v708) +
                                                            0x0.0p+0f) +
                                                    (float)(v531 * v701);
                                                v577 =
                                                    (float)((float)(v528 *
                                                                    *((float*)&v708 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v531 * v700);
                                                v578 =
                                                    (float)((float)(v529 *
                                                                    *(float*)&v708) +
                                                            0x0.0p+0f) +
                                                    (float)(v532 * v701);
                                                v579 =
                                                    (float)((float)(v529 *
                                                                    *((float*)&v708 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v532 * v700);
                                                v580 = (float)((float)(v527 *
                                                                       v709) +
                                                               0x0.0p+0f) +
                                                       (float)(v530 * v702);
                                                v581 = (float)((float)(v528 *
                                                                       v705) +
                                                               0x0.0p+0f) +
                                                       (float)(v531 * v699);
                                                v582 = (float)((float)(v528 *
                                                                       v709) +
                                                               0x0.0p+0f) +
                                                       (float)(v531 * v702);
                                                v583 = (float)((float)(v529 *
                                                                       v705) +
                                                               0x0.0p+0f) +
                                                       (float)(v532 * v699);
                                                v584 = (float)((float)(v529 *
                                                                       v709) +
                                                               0x0.0p+0f) +
                                                       (float)(v532 * v702);
                                                v585 =
                                                    v580 + (float)(v533 * v706);
                                                v586 =
                                                    v573 + (float)(v533 * v716);
                                                v587 =
                                                    v574 + (float)(v533 * v714);
                                                v588 =
                                                    v575 + (float)(v533 * v707);
                                                v589 =
                                                    v581 + (float)(v534 * v716);
                                                v590 =
                                                    v576 + (float)(v534 * v714);
                                                v591 =
                                                    v577 + (float)(v534 * v707);
                                                v592 =
                                                    v582 + (float)(v534 * v706);
                                                v593 =
                                                    v583 + (float)(v535 * v716);
                                                v594 =
                                                    v578 + (float)(v535 * v714);
                                                v595 =
                                                    v585 + (float)(v537 * v524);
                                                v596 =
                                                    v588 + (float)(v537 * v526);
                                                v597 =
                                                    v592 + (float)(v538 * v524);
                                                v598 = (float)(v584 +
                                                               (float)(v535 *
                                                                       v706)) +
                                                       (float)(v539 * v524);
                                                v599 =
                                                    v591 + (float)(v538 * v526);
                                                v600 =
                                                    v589 + (float)(v538 * v712);
                                                v601 =
                                                    v586 + (float)(v537 * v712);
                                                v602 =
                                                    v587 + (float)(v537 * v710);
                                                v603 =
                                                    v590 + (float)(v538 * v710);
                                                v604 =
                                                    v593 + (float)(v539 * v712);
                                                v605 =
                                                    v594 + (float)(v539 * v710);
                                                v606 = (float)(v579 +
                                                               (float)(v535 *
                                                                       v707)) +
                                                       (float)(v539 * v526);
                                                v751 = v595;
                                                v607 =
                                                    (float)(v720 * 0x0.0p+0f) +
                                                    0x0.0p+0f;
                                                v608 =
                                                    (float)((float)(v720 +
                                                                    0x0.0p+0f) +
                                                            (float)(v719 *
                                                                    0x0.0p+0f)) +
                                                    (float)(*(float*)&v507 *
                                                            0x0.0p+0f);
                                                v609 = (float)(v607 + v719) +
                                                       (float)(*(float*)&v507 *
                                                               0x0.0p+0f);
                                                v610 =
                                                    (float)(v607 +
                                                            (float)(v719 *
                                                                    0x0.0p+0f)) +
                                                    *(float*)&v507;
                                                v611 = (float)(*(float*)&v502 *
                                                               0x0.0p+0f) +
                                                       0x0.0p+0f;
                                                v612 =
                                                    (float)((float)(*(float*)&v502 +
                                                                    0x0.0p+0f) +
                                                            (float)(v721 *
                                                                    0x0.0p+0f)) +
                                                    (float)(*((float*)&v507 +
                                                              1) *
                                                            0x0.0p+0f);
                                                v613 = (float)(v611 + v721) +
                                                       (float)(*((float*)&v507 +
                                                                 1) *
                                                               0x0.0p+0f);
                                                v614 =
                                                    (float)(v611 +
                                                            (float)(v721 *
                                                                    0x0.0p+0f)) +
                                                    *((float*)&v507 + 1);
                                                v615 = (float)((float)(v608 *
                                                                       v764) +
                                                               0x0.0p+0f) +
                                                       (float)(v612 * v762);
                                                v616 =
                                                    (float)((float)(v608 *
                                                                    *(float*)&v773) +
                                                            0x0.0p+0f) +
                                                    (float)(v612 *
                                                            *(float*)&v768);
                                                v617 =
                                                    (float)((float)(v601 *
                                                                    *(float*)&v773) +
                                                            0x0.0p+0f) +
                                                    (float)(v602 *
                                                            *(float*)&v768);
                                                v618 =
                                                    (float)((float)(v600 *
                                                                    *(float*)&v773) +
                                                            0x0.0p+0f) +
                                                    (float)(v603 *
                                                            *(float*)&v768);
                                                v619 =
                                                    (float)((float)(v604 *
                                                                    *(float*)&v773) +
                                                            0x0.0p+0f) +
                                                    (float)(v605 *
                                                            *(float*)&v768);
                                                v620 =
                                                    (float)((float)(v609 *
                                                                    *(float*)&v773) +
                                                            0x0.0p+0f) +
                                                    (float)(v613 *
                                                            *(float*)&v768);
                                                v621 =
                                                    (float)((float)(v610 *
                                                                    *(float*)&v773) +
                                                            0x0.0p+0f) +
                                                    (float)(v614 *
                                                            *(float*)&v768);
                                                v622 =
                                                    (float)((float)(v608 *
                                                                    *((float*)&v773 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v612 *
                                                            *((float*)&v768 +
                                                              1));
                                                v623 = (float)((float)(v609 *
                                                                       v764) +
                                                               0x0.0p+0f) +
                                                       (float)(v613 * v762);
                                                v624 =
                                                    (float)((float)(v609 *
                                                                    *((float*)&v773 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v613 *
                                                            *((float*)&v768 +
                                                              1));
                                                v625 = (float)((float)(v610 *
                                                                       v764) +
                                                               0x0.0p+0f) +
                                                       (float)(v614 * v762);
                                                v626 =
                                                    (float)((float)(v610 *
                                                                    *((float*)&v773 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v614 *
                                                            *((float*)&v768 +
                                                              1));
                                                v627 = (float)((float)(v601 *
                                                                       v764) +
                                                               0x0.0p+0f) +
                                                       (float)(v602 * v762);
                                                v628 =
                                                    (float)((float)(v601 *
                                                                    *((float*)&v773 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v602 *
                                                            *((float*)&v768 +
                                                              1));
                                                v629 = (float)((float)(v600 *
                                                                       v764) +
                                                               0x0.0p+0f) +
                                                       (float)(v603 * v762);
                                                v630 =
                                                    (float)((float)(v600 *
                                                                    *((float*)&v773 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v603 *
                                                            *((float*)&v768 +
                                                              1));
                                                v631 = (float)((float)(v604 *
                                                                       v764) +
                                                               0x0.0p+0f) +
                                                       (float)(v605 * v762);
                                                v632 =
                                                    (float)((float)(v604 *
                                                                    *((float*)&v773 +
                                                                      1)) +
                                                            0x0.0p+0f) +
                                                    (float)(v605 *
                                                            *((float*)&v768 +
                                                              1));
                                                v633 = (float)(*((float*)&v502 +
                                                                 1) *
                                                               0x0.0p+0f) +
                                                       0x0.0p+0f;
                                                v634 =
                                                    (float)((float)(*((float*)&v502 +
                                                                      1) +
                                                                    0x0.0p+0f) +
                                                            (float)(v729 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v727 * 0x0.0p+0f);
                                                v635 =
                                                    (float)(v633 + v729) +
                                                    (float)(v727 * 0x0.0p+0f);
                                                v636 =
                                                    (float)(v633 +
                                                            (float)(v729 *
                                                                    0x0.0p+0f)) +
                                                    v727;
                                                v637 =
                                                    v626 + (float)(v636 * v796);
                                                v638 =
                                                    v615 + (float)(v634 * v793);
                                                v639 =
                                                    v616 + (float)(v634 * v800);
                                                v640 =
                                                    v622 + (float)(v634 * v796);
                                                v641 =
                                                    v623 + (float)(v635 * v793);
                                                v642 =
                                                    v620 + (float)(v635 * v800);
                                                v643 =
                                                    v621 + (float)(v636 * v800);
                                                v644 =
                                                    v627 + (float)(v596 * v793);
                                                v645 =
                                                    v617 + (float)(v596 * v800);
                                                v646 =
                                                    v628 + (float)(v596 * v796);
                                                v647 =
                                                    v618 + (float)(v599 * v800);
                                                v648 =
                                                    v619 + (float)(v606 * v800);
                                                v649 =
                                                    v629 + (float)(v599 * v793);
                                                v650 =
                                                    v630 + (float)(v599 * v796);
                                                v651 =
                                                    v631 + (float)(v606 * v793);
                                                v652 =
                                                    v632 + (float)(v606 * v796);
                                                v653 =
                                                    (float)(v748 * 0x0.0p+0f) +
                                                    0x0.0p+0f;
                                                v654 =
                                                    (float)((float)(v748 +
                                                                    0x0.0p+0f) +
                                                            (float)(v746 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v744 * 0x0.0p+0f);
                                                v655 =
                                                    (float)(v653 + v746) +
                                                    (float)(v744 * 0x0.0p+0f);
                                                v656 =
                                                    (float)(v653 +
                                                            (float)(v746 *
                                                                    0x0.0p+0f)) +
                                                    v744;
                                                *(float*)&v846_.v911[16] =
                                                    v638 + (float)(v654 * v804);
                                                *(float*)&v846_.v911[24] =
                                                    v640 +
                                                    (float)(v654 *
                                                            *((float*)&v493 +
                                                              1));
                                                *(float*)&v846_.v911[52] =
                                                    v641 + (float)(v655 * v804);
                                                *(float*)&v846_.v911[96] =
                                                    v637 +
                                                    (float)(v656 *
                                                            *((float*)&v493 +
                                                              1));
                                                *(float*)&v846_.v911[20] =
                                                    v639 +
                                                    (float)(v654 *
                                                            *(float*)&v493);
                                                *(float*)&v846_.v911[56] =
                                                    v642 +
                                                    (float)(v655 *
                                                            *(float*)&v493);
                                                *(float*)&v846_.v911[60] =
                                                    (float)(v624 +
                                                            (float)(v635 *
                                                                    v796)) +
                                                    (float)(v655 *
                                                            *((float*)&v493 +
                                                              1));
                                                *(float*)&v846_.v911[88] =
                                                    (float)(v625 +
                                                            (float)(v636 *
                                                                    v793)) +
                                                    (float)(v656 * v804);
                                                *(float*)&v846_.v911[92] =
                                                    v643 +
                                                    (float)(v656 *
                                                            *(float*)&v493);
                                                v797 = v650 +
                                                       (float)(v597 *
                                                               *((float*)&v493 +
                                                                 1));
                                                v801 = v647 +
                                                       (float)(v597 *
                                                               *(float*)&v493);
                                                *(float*)&v846_.v911[124] =
                                                    v644 + (float)(v751 * v804);
                                                *(float*)&v846_.v911[128] =
                                                    v645 +
                                                    (float)(v751 *
                                                            *(float*)&v493);
                                                *(float*)&v846_.v911[132] =
                                                    v646 +
                                                    (float)(v751 *
                                                            *((float*)&v493 +
                                                              1));
                                                *(float*)&v846_.v911[160] =
                                                    v649 + (float)(v597 * v804);
                                                v657 = (float)(*((float*)&v497 +
                                                                 1) *
                                                               0x0.0p+0f) +
                                                       0x0.0p+0f;
                                                *(float*)&v805 =
                                                    v651 + (float)(v598 * v804);
                                                v658 = (float)(*(float*)&v497 *
                                                               0x0.0p+0f) +
                                                       0x0.0p+0f;
                                                *((float*)&v846_.v914 + 1) =
                                                    v652 +
                                                    (float)(v598 *
                                                            *((float*)&v493 +
                                                              1));
                                                v659 =
                                                    (float)((float)(*(float*)&v497 +
                                                                    0x0.0p+0f) +
                                                            (float)(*(float*)&v778 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v776 * 0x0.0p+0f);
                                                v660 =
                                                    (float)((float)(v786 +
                                                                    0x0.0p+0f) +
                                                            (float)(v783 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v771 * 0x0.0p+0f);
                                                v661 =
                                                    (float)((float)(*((float*)&v497 +
                                                                      1) +
                                                                    0x0.0p+0f) +
                                                            (float)(*((float*)&v778 +
                                                                      1) *
                                                                    0x0.0p+0f)) +
                                                    (float)(v766 * 0x0.0p+0f);
                                                v662 =
                                                    (float)(v657 +
                                                            *((float*)&v778 +
                                                              1)) +
                                                    (float)(v766 * 0x0.0p+0f);
                                                v663 =
                                                    (float)(v657 +
                                                            (float)(*((float*)&v778 +
                                                                      1) *
                                                                    0x0.0p+0f)) +
                                                    v766;
                                                v664 = v660 + 0x0.0p+0f;
                                                v665 =
                                                    (float)(v660 * 0x0.0p+0f) +
                                                    0x0.0p+0f;
                                                *(float*)&v846_.v910 =
                                                    (float)(v664 +
                                                            (float)(v659 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v661 * 0x0.0p+0f);
                                                v666 =
                                                    (float)(v786 * 0x0.0p+0f) +
                                                    0x0.0p+0f;
                                                v667 =
                                                    (float)(v658 +
                                                            *(float*)&v778) +
                                                    (float)(v776 * 0x0.0p+0f);
                                                *((float*)&v846_.v910 + 1) =
                                                    (float)(v659 + v665) +
                                                    (float)(v661 * 0x0.0p+0f);
                                                *(float*)v846_.v911 =
                                                    v661 +
                                                    (float)(v665 +
                                                            (float)(v659 *
                                                                    0x0.0p+0f));
                                                v668 =
                                                    (float)(v658 +
                                                            (float)(*(float*)&v778 *
                                                                    0x0.0p+0f)) +
                                                    v776;
                                                v669 =
                                                    (float)(v666 + v783) +
                                                    (float)(v771 * 0x0.0p+0f);
                                                v670 =
                                                    (float)(v666 +
                                                            (float)(v783 *
                                                                    0x0.0p+0f)) +
                                                    v771;
                                                *(float*)&v846_.v911[116] =
                                                    v736;
                                                *(float*)&v846_.v911[112] =
                                                    v739;
                                                v671 = v669 + 0x0.0p+0f;
                                                v672 =
                                                    (float)(v669 * 0x0.0p+0f) +
                                                    0x0.0p+0f;
                                                *(float*)&v846_.v911[148] =
                                                    v733;
                                                *(float*)&v846_.v911[28] =
                                                    (float)(v671 +
                                                            (float)(v667 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v662 * 0x0.0p+0f);
                                                v673 = v670 + 0x0.0p+0f;
                                                v674 =
                                                    (float)(v670 * 0x0.0p+0f) +
                                                    0x0.0p+0f;
                                                *(float*)&v846_.v911[36] =
                                                    v662 +
                                                    (float)(v672 +
                                                            (float)(v667 *
                                                                    0x0.0p+0f));
                                                v846_.v912 =
                                                    (__int64*)__PAIR64__(
                                                        v754, HIDWORD(v723));
                                                *(float*)&v846_.v911[152] =
                                                    v725;
                                                *(float*)&v846_.v911[32] =
                                                    (float)(v667 + v672) +
                                                    (float)(v662 * 0x0.0p+0f);
                                                *(float*)&v846_.v911[64] =
                                                    (float)(v673 +
                                                            (float)(v668 *
                                                                    0x0.0p+0f)) +
                                                    (float)(v663 * 0x0.0p+0f);
                                                *(float*)&v846_.v911[72] =
                                                    v663 +
                                                    (float)(v674 +
                                                            (float)(v668 *
                                                                    0x0.0p+0f));
                                                *(float*)&v846_.v911[68] =
                                                    (float)(v668 + v674) +
                                                    (float)(v663 * 0x0.0p+0f);
                                                *(float*)&v846_.v911[120] =
                                                    v742;
                                                *(float*)&v846_.v911[156] =
                                                    v757;
                                                *(float*)&v846_.v911[164] =
                                                    v801;
                                                *(float*)&v846_.v911[168] =
                                                    v797;
                                                v846_.v913 =
                                                    __PAIR64__(v805, v760);
                                                *(float*)&v846_.v914 =
                                                    v648 +
                                                    (float)(v598 *
                                                            *(float*)&v493);
                                                SdkRoutine_87a020(
                                                    v5 + 200,
                                                    (__int64)&v846_.v910,
                                                    (__int64)v846_.v873,
                                                    (__int64)&v846_.v898,
                                                    (__int64)v846_.v1022);
                                                nerd_gyro_pointing_GyroPointingKalmanFilter_RemoveRelativeRotationVariable_plt_alt1(
                                                    v5 + 200);
                                                nerd_gyro_pointing_GyroPointingKalmanFilter_AddVariableCovariances_plt_alt1(
                                                    v5 + 200, v810);
                                                v675 = *(_QWORD*)(v5 + 8208);
                                                v676 = *(float*)(v5 + 8188);
                                                v677 = *(float*)(v5 + 8184) +
                                                       0x0.0p+0f;
                                                v846_.v873[0] =
                                                    *(_QWORD*)(v5 + 8200);
                                                v846_.v873[1] = v675;
                                                v678 = *(float*)(v5 + 0x2000) +
                                                       0x0.0p+0f;
                                                v846_.v874 =
                                                    *(_QWORD*)(v5 + 8216);
                                                v846_.v910 = 1065353216;
                                                *(_QWORD*)v846_.v911 = 0;
                                                *(_DWORD*)&v846_.v911[8] =
                                                    1065353216;
                                                *(_DWORD*)&v846_.v911[12] = 0;
                                                *(_QWORD*)&v846_.v911[16] = 0;
                                                *(_DWORD*)&v846_.v911[24] =
                                                    1065353216;
                                                *(__int64*)((char*)v846_.v1022 +
                                                            4) = 0;
                                                v679 = 0x1.99999a0000000p-4f;
                                                HIDWORD(v846_.v1022[1]) = 0;
                                                *(_QWORD*)((char*)v846_.v1023 +
                                                           4) = 0;
                                                HIDWORD(v846_.v1023[1]) = 0;
                                                *(float*)&v846_.v846 = v677;
                                                *((float*)&v846_.v846 + 1) =
                                                    v676 + 0x0.0p+0f;
                                                *(float*)&v846_.v847 = v678;
                                                if (v810 <=
                                                    0x1.99999a0000000p-4f) {
                                                  v679 = v810;
                                                }
                                                *(float*)v846_.v1022 =
                                                    *(float*)&v846_.v1019 /
                                                    (float)(v679 /
                                                            *(float*)&v846_
                                                                 .v1021);
                                                *(float*)v846_.v1023 =
                                                    *(float*)v846_.v1022;
                                                *(float*)&v846_.v1023[2] =
                                                    *(float*)v846_.v1022;
                                                SdkRoutine_87a050(
                                                    v5 + 200,
                                                    (__int64)&v846_.v846,
                                                    (__int64)&v846_.v910,
                                                    (__int64)v846_.v1022,
                                                    (__int64)v846_.v873,
                                                    0x0.0p+0f);
                                                math_711380_alt1(
                                                    (unsigned __int64*)(v5 +
                                                                        200));
                                                if ((nerd_gyro_pointing_GyroPointingKalmanFilter_TestParameterStates_plt_alt1(
                                                         v5 + 200) &
                                                     1) != 0) {
                                                  if ((signed __int64)
                                                          v846_.v1017[0] <
                                                      *(__int64*)(v5 + 15424)) {
                                                    goto LABEL_316;
                                                  }
                                                }
                                                else {
                                                  nerd_gyro_pointing_GyroPointingCore_Recover_plt_alt1(
                                                      v5, false);
                                                  if ((signed __int64)
                                                          v846_.v1017[0] <
                                                      *(__int64*)(v5 + 15424)) {
                                                  LABEL_316:
                                                    this_ =
                                                        nerd_gyro_pointing_GyroPointingKalmanFilter_GetIntegrityState_plt_alt2(
                                                            v5 + 200);
                                                    if ((_DWORD)this_ == 2) {
                                                      goto LABEL_317;
                                                    }
                                                    goto LABEL_321;
                                                  }
                                                }
                                                nerd_gyro_pointing_GyroPointingKalmanFilter_PushParameterState_plt_alt1(
                                                    v5 + 200);
                                                v681 = *(_QWORD*)(v5 + 15432);
                                                *(_QWORD*)(v5 + 15424) += v681;
                                                *(_QWORD*)(v5 + 15432) =
                                                    2 * v681;
                                                this_ =
                                                    nerd_gyro_pointing_GyroPointingKalmanFilter_GetIntegrityState_plt_alt2(
                                                        v5 + 200);
                                                if ((_DWORD)this_ == 2) {
                                                LABEL_317:
                                                  v680 = v810 +
                                                         *(float*)(v5 + 15004);
                                                  *(float*)(v5 + 15004) = v680;
                                                  if (v680 >
                                                      0x1.0000000000000p-1f) {
                                                    return nerd_gyro_pointing_GyroPointingCore_Recover_plt_alt1(
                                                        v5, true);
                                                  }
                                                  return this_;
                                                }
                                              LABEL_321:
                                                *(_DWORD*)(v5 + 15004) = 0;
                                                return this_;
                                              }
                                            LABEL_249:
                                              v427 = -1;
                                              goto LABEL_250;
                                            }
                                          }
                                          v423 = -1;
                                          v424 = *(float*)&v846_.v906;
                                          v425 = v846_.v904;
                                          if (v846_.v904 != 0) {
                                            goto LABEL_246;
                                          }
                                          goto LABEL_249;
                                        }
                                        v366 = BYTE5(v846_.v1018);
                                        v846_.v958 = nullptr;
                                        v846_.v957 = 0;
                                        v846_.v956 = 0;
                                        v846_.v955 = nullptr;
                                        if ((v846_.v1018 & 0x10000000000LL) !=
                                            0) {
                                          v367 = 1;
                                          v846_.v958 = (_QWORD*)((
                                              (char*)((char*)0x0LL + 1)));
                                          if ((v846_.v1018 & 0x20000000000LL) ==
                                              0) {
                                            goto LABEL_213;
                                          }
                                        }
                                        else {
                                          v367 = 0;
                                          v209 = (__int64*)&v846_.v955;
                                          if ((v846_.v1018 & 0x20000000000LL) ==
                                              0) {
                                          LABEL_213:
                                            if ((v366 & 4) != 0) {
                                              (&v846_.v955)[v367] = (_QWORD*)((
                                                  (char*)((char*)0x0LL + 2)));
                                              v367 =
                                                  (unsigned __int64)v846_.v958 +
                                                  1;
                                              v846_.v958 =
                                                  (__int64*)((char*)v846_.v958 +
                                                             1);
                                            }
                                            v368 = 0x1.99999a0000000p-4f;
                                            v369 = *(_QWORD*)(v298 + 24);
                                            v370 = *(_QWORD*)(v298 + 32);
                                            v846_.v898 = *(_QWORD*)(v298 + 16);
                                            v846_.v899 = v369;
                                            if (v810 <= 0x1.99999a0000000p-4f) {
                                              v368 = v810;
                                            }
                                            v846_.v900 = v370;
                                            v371 =
                                                0x1.2dfd6a0000000p-19f / v368;
                                            v372 = *(float*)v298;
                                            v373 = *(float*)(v298 + 4);
                                            *((float*)&v826_.v826 + 1) =
                                                0x1.2dfd6a0000000p-17f / v368;
                                            v374 = *(float*)(v298 + 8);
                                            *(float*)&v826_.v826 = v371;
                                            *(float*)&v826_.v827 = v371;
                                            v846_.v846 = 1065353216;
                                            v846_.v847 = 0;
                                            v846_.v848 = 1065353216;
                                            v846_.v849 = nullptr;
                                            LODWORD(v846_.v850) = 1065353216;
                                            *(_QWORD*)&v846_.v911[8] = v367;
                                            *(float*)&v820_.v820 =
                                                v372 + 0x0.0p+0f;
                                            *((float*)&v820_.v820 + 1) =
                                                v373 + 0x0.0p+0f;
                                            *(float*)&v820_.v821 =
                                                v374 + 0x0.0p+0f;
                                            if (v367 != 0) {
                                              *(_QWORD*)v846_.v911 = 0;
                                              v846_.v910 = 0;
                                              memset_plt_alt3(
                                                  (__int64)&v846_.v910, 0,
                                                  4 * v367);
                                              if (*(_QWORD*)&v846_.v911[8] !=
                                                  0) {
                                                v375 = 0;
                                                do {
                                                  *(_DWORD*)&v846_
                                                       .v911[4 * v375 - 8] =
                                                      *((_DWORD*)&v820_.v820 +
                                                        (_QWORD)(&v846_.v955)
                                                            [v375]);
                                                  ++v375;
                                                } while (
                                                    v375 <
                                                    *(_QWORD*)&v846_.v911[8]);
                                                v846_.v944 =
                                                    *(_QWORD*)&v846_.v911[8];
                                                if (*(_QWORD*)&v846_.v911[8] !=
                                                    0) {
                                                  memcpy_plt_alt1(
                                                      (__int64)&v846_.v942,
                                                      (__int64)&v846_.v910,
                                                      4LL * *(_QWORD*)&v846_
                                                                 .v911[8]);
                                                }
                                              }
                                              else {
                                                v846_.v944 = 0;
                                              }
                                              v376 = v367 & 3;
                                              v377 = 0;
                                              v846_.v910 = v367;
                                              memset(v846_.v911, 0, 40);
                                              if (v367 >= 4) {
                                                v378 = 0;
                                                v379 = &v846_.v911[24];
                                                v380 = &v846_.v957;
                                                do {
                                                  v378 -= 4;
                                                  v381 = (char*)&v846_.v846 +
                                                         12 * *(v380 - 2);
                                                  v382 = (char*)&v846_.v846 +
                                                         12 * *(v380 - 1);
                                                  v383 = *(_QWORD*)v381;
                                                  LODWORD(v381) =
                                                      *((_DWORD*)v381 + 2);
                                                  *((_QWORD*)v379 - 3) = v383;
                                                  v384 = *(_QWORD*)v382;
                                                  *((_DWORD*)v379 - 4) =
                                                      (_DWORD)v381;
                                                  LODWORD(v382) =
                                                      *((_DWORD*)v382 + 2);
                                                  *(_QWORD*)(v379 - 12) = v384;
                                                  v385 = *v380;
                                                  v386 = v380[1];
                                                  v380 += 4;
                                                  *((_DWORD*)v379 - 1) =
                                                      (_DWORD)v382;
                                                  v387 = (char*)&v846_.v846 +
                                                         12 * v385;
                                                  v388 = *(_QWORD*)v387;
                                                  *((_DWORD*)v379 + 2) =
                                                      *((_DWORD*)v387 + 2);
                                                  v389 = (char*)&v846_.v846 +
                                                         12 * v386;
                                                  *(_QWORD*)v379 = v388;
                                                  v390 = *(_QWORD*)v389;
                                                  *((_DWORD*)v379 + 5) =
                                                      *((_DWORD*)v389 + 2);
                                                  *(_QWORD*)(v379 + 12) = v390;
                                                  v379 += 48;
                                                } while (
                                                    -(__int64)(v367 &
                                                               0xFFFFFFFFFFFFFFFCLL) !=
                                                    v378);
                                                v377 = -v378;
                                              }
                                              if ((v367 & 3) != 0) {
                                                v391 = (__int64*)&(
                                                    &v846_.v955)[v377];
                                                v392 = &v846_.v911[12 * v377];
                                                do {
                                                  v393 = *v391++;
                                                  --v376;
                                                  v394 = (char*)&v846_.v846 +
                                                         12 * v393;
                                                  v395 = *(_QWORD*)v394;
                                                  LODWORD(v394) =
                                                      *((_DWORD*)v394 + 2);
                                                  *(_QWORD*)v392 = v395;
                                                  *((_DWORD*)v392 + 2) =
                                                      (_DWORD)v394;
                                                  v392 += 12;
                                                } while (v376 != 0);
                                              }
                                              v396 = *(_QWORD*)&v846_.v911[8];
                                              *(_QWORD*)&v846_.v911[8] = v367;
                                              v846_.v874 = v396;
                                              v846_.v875 =
                                                  *(_OWORD*)&v846_.v911[16];
                                              v846_.v876 =
                                                  *(_QWORD*)&v846_.v911[32];
                                              v397 = v846_.v910;
                                              v398 = *(_QWORD*)v846_.v911;
                                              v846_.v910 = 0;
                                              *(_QWORD*)v846_.v911 = 0;
                                              v846_.v873[0] = v397;
                                              v846_.v873[1] = v398;
                                              memset_plt_alt3(
                                                  (__int64)&v846_.v910, 0,
                                                  4 * v367);
                                              if (*(_QWORD*)&v846_.v911[8] !=
                                                  0) {
                                                v399 = 0;
                                                do {
                                                  *(_DWORD*)&v846_
                                                       .v911[4 * v399 - 8] =
                                                      *((_DWORD*)&v826_.v826 +
                                                        (_QWORD)(&v846_.v955)
                                                            [v399]);
                                                  ++v399;
                                                } while (
                                                    v399 <
                                                    *(_QWORD*)&v846_.v911[8]);
                                                v839_.v839 =
                                                    *(_QWORD*)&v846_.v911[8];
                                                if (*(_QWORD*)&v846_.v911[8] !=
                                                    0) {
                                                  memcpy_plt_alt1(
                                                      (__int64)&v837_.v837,
                                                      (__int64)&v846_.v910,
                                                      4LL * *(_QWORD*)&v846_
                                                                 .v911[8]);
                                                  memset(&v846_.v911[8], 0, 40);
                                                  v846_.v910 = v839_.v839;
                                                  *(_QWORD*)v846_.v911 =
                                                      v839_.v839;
                                                  if (v839_.v839 != 0) {
                                                    v400 = v839_.v839 & 7;
                                                    if (v839_.v839 >= 8) {
                                                      v682 = 0;
                                                      v683 = &v839_.v839;
                                                      v684 = -(
                                                          __int64)(v839_.v839 &
                                                                   0xFFFFFFFFFFFFFFF8LL);
                                                      v685 = &v846_.v911[56];
                                                      do {
                                                        v686 = *((_DWORD*)v683 -
                                                                 3);
                                                        v682 -= 8;
                                                        *(v685 - 12) = *(
                                                            (_DWORD*)v683 - 4);
                                                        *(v685 - 8) = v686;
                                                        v687 = *((_DWORD*)v683 -
                                                                 1);
                                                        *(v685 - 4) = *(
                                                            (_DWORD*)v683 - 2);
                                                        *(_DWORD*)v685 = v687;
                                                        v688 = *((_DWORD*)v683 +
                                                                 1);
                                                        v685[4] =
                                                            *(_DWORD*)v683;
                                                        v685[8] = v688;
                                                        v689 = *((_DWORD*)v683 +
                                                                 2);
                                                        v690 = *((_DWORD*)v683 +
                                                                 3);
                                                        v683 += 4;
                                                        v685[12] = v689;
                                                        v685[16] = v690;
                                                        v685 += 32;
                                                      } while (v684 != v682);
                                                      v401 = -v682;
                                                    }
                                                    else {
                                                      v401 = 0;
                                                    }
                                                    if (v400 != 0) {
                                                      v691 =
                                                          &v846_
                                                               .v911[16 * v401 -
                                                                     8];
                                                      v692 = (int*)&v837_.v837 +
                                                             v401;
                                                      v693 = v691 + 16;
                                                      do {
                                                        v694 = *v692++;
                                                        --v400;
                                                        *(_DWORD*)v693 = v694;
                                                        v693 += 4;
                                                      } while (v400 != 0);
                                                    }
                                                  }
                                                  goto LABEL_242;
                                                }
                                              }
                                            }
                                            else {
                                              v846_.v944 = 0;
                                              v846_.v873[0] = 0;
                                              v846_.v873[1] = 0;
                                              v846_.v874 = 0;
                                              v846_.v875 =
                                                  (__typeof__(v846_.v875)){0};
                                              v846_.v876 = 0;
                                            }
                                            memset(v846_.v911, 0, 48);
                                            v846_.v910 = 0;
                                          LABEL_242:
                                            qmemcpy(v846_.v1023, &v846_.v911[8],
                                                    40);
                                            v846_.v1022[0] = v846_.v910;
                                            v846_.v1022[1] =
                                                *(_QWORD*)v846_.v911;
                                            SdkRoutine_879fe0(
                                                v5 + 200, (__int64)&v846_.v942,
                                                (__int64)v846_.v873,
                                                (__int64)v846_.v1022,
                                                (__int64)&v846_.v898,
                                                0x1.99999a0000000p-4f);
                                            goto LABEL_243;
                                          }
                                        }
                                        ++v367;
                                        *v209 = 1;
                                        v846_.v958 = (__int64*)v367;
                                        goto LABEL_213;
                                      }
                                    LABEL_129:
                                      v211 = -1;
                                      goto LABEL_130;
                                    }
                                  }
                                  v206 = -1;
                                  v207 = *(float*)(v5 + 0x2000);
                                  v208 = v34 * v34;
                                  v209 = &v846_.v956;
                                  if (v160 != 0) {
                                    goto LABEL_126;
                                  }
                                  goto LABEL_129;
                                }
                                v197 = 0x0.0p+0f;
                                v198 = 0;
                                v196 = v173;
                              }
                              v199 = v160 + 16LL * *(_QWORD*)(v160 + 4096);
                              *(_BYTE*)(v199 + 4) = v196;
                              *(_BYTE*)(v199 + 5) = v198;
                              *(float*)(v199 + 12) = v197;
                              v200 = *(_QWORD*)(v160 + 4096);
                              *(_DWORD*)(v199 + 8) = 1065353216;
                              *(_QWORD*)(v160 + 4096) = v200 + 1;
                              goto LABEL_123;
                            }
                            v185 = 0x0.0p+0f;
                            v186 = 0;
                            v184 = v171;
                          LABEL_112:
                            v187 = v150 + 16LL * *(_QWORD*)(v150 + 4096);
                            *(_BYTE*)(v187 + 4) = v184;
                            *(_BYTE*)(v187 + 5) = v186;
                            *(float*)(v187 + 12) = v185;
                            *(_DWORD*)(v187 + 8) = 1065353216;
                            v188 = *(_QWORD*)(v150 + 4096);
                            *(_QWORD*)(v150 + 4096) = v188 + 1;
                            goto LABEL_113;
                          }
                          v176 = 0;
                          v175 = 0x0.0p+0f;
                        LABEL_102:
                          v177 = v141 + 16LL * *(_QWORD*)(v141 + 4096);
                          *(_BYTE*)(v177 + 4) = v169;
                          *(_BYTE*)(v177 + 5) = v176;
                          *(float*)(v177 + 12) = v175;
                          *(_DWORD*)(v177 + 8) = 1065353216;
                          v178 = *(_QWORD*)(v141 + 4096);
                          *(_QWORD*)(v141 + 4096) = v178 + 1;
                          v179 = v745;
                          v180 = v148 - v149;
                          v181 = v139 - v140;
                          v182 = v158 - v159;
                          if (v745 != 0) {
                            goto LABEL_103;
                          }
                          goto LABEL_110;
                        }
                        v162 = v846_.v1023[5];
                        v165 = 0x0.0p+0f;
                        v163 = -0x1.0000000000000p+0f;
                        v164 = 0;
                        v160 = v161;
                      LABEL_86:
                        v166 = v160 + 16LL * *(_QWORD*)(v160 + 4096);
                        *(_BYTE*)(v166 + 4) = v162;
                        *(_BYTE*)(v166 + 5) = v164;
                        *(float*)(v166 + 8) = v163;
                        *(float*)(v166 + 12) = v165;
                        v167 = *(_QWORD*)(v160 + 4096);
                        *(_QWORD*)(v160 + 4096) = v167 + 1;
                        if (v141 != 0) {
                          goto LABEL_87;
                        }
                        goto LABEL_97;
                      }
                      v152 = v846_.v1023[2];
                      v155 = 0x0.0p+0f;
                      v153 = -0x1.0000000000000p+0f;
                      v154 = 0;
                      v150 = v151;
                    LABEL_79:
                      v156 = v150 + 16LL * *(_QWORD*)(v150 + 4096);
                      *(_BYTE*)(v156 + 4) = v152;
                      *(_BYTE*)(v156 + 5) = v154;
                      *(float*)(v156 + 8) = v153;
                      *(float*)(v156 + 12) = v155;
                      v157 = *(_QWORD*)(v150 + 4096);
                      *(_QWORD*)(v150 + 4096) = v157 + 1;
                      v158 = *(float*)&v839_.v845;
                      v159 = *(float*)&v846_.v1024;
                      v160 = v839_.v843;
                      v161 = v846_.v1023[4];
                      if (v839_.v843 != 0) {
                        goto LABEL_80;
                      }
                      goto LABEL_84;
                    }
                    v142 = v846_.v1022[1];
                    v145 = 0;
                    v144 = -0x1.0000000000000p+0f;
                  }
                  v146 = v141 + 16LL * *(_QWORD*)(v141 + 4096);
                  *(_BYTE*)(v146 + 4) = v142;
                  *(_BYTE*)(v146 + 5) = v145;
                  *(float*)(v146 + 8) = v144;
                  *(float*)(v146 + 12) = v138;
                  v147 = *(_QWORD*)(v141 + 4096);
                  *(_QWORD*)(v141 + 4096) = v147 + 1;
                  v148 = *(float*)&v839_.v842;
                  v149 = *(float*)&v846_.v1023[3];
                  v150 = v839_.v840;
                  v151 = v846_.v1023[1];
                  if (v839_.v840 != 0) {
                    goto LABEL_71;
                  }
                  goto LABEL_77;
                }
                LOBYTE(v110) = v731;
                v133 = 0x0.0p+0f;
                v135 = -0x1.0000000000000p+0f;
                v134 = 0;
                v108 = v91;
              }
              v136 = &v108[2 * v108[512]];
              *((_BYTE*)v136 + 4) = v110;
              *((_BYTE*)v136 + 5) = v134;
              *((float*)v136 + 2) = v135;
              *((float*)v136 + 3) = v133;
              v137 = v108[512];
              v108[512] = v137 + 1;
              goto LABEL_63;
            }
            v123 = 0x0.0p+0f;
            v125 = -0x1.0000000000000p+0f;
            v124 = 0;
            v104 = v89;
            LOBYTE(v106) = v96;
          LABEL_52:
            v126 = &v104[2 * v104[512]];
            *((_BYTE*)v126 + 4) = v106;
            *((_BYTE*)v126 + 5) = v124;
            *((float*)v126 + 2) = v125;
            *((float*)v126 + 3) = v123;
            v127 = v104[512];
            v104[512] = v127 + 1;
            goto LABEL_53;
          }
        }
        LOBYTE(v106) = -1;
        v107 = *(float*)&v846_.v941;
        v108 = v846_.v939;
        if (v846_.v939 != nullptr) {
          goto LABEL_29;
        }
        goto LABEL_32;
      }
    }
    LOBYTE(v96) = -1;
    v97 = *(float*)(v5 + 8272);
    if (v91 != nullptr) {
      goto LABEL_22;
    }
    goto LABEL_25;
  }
  return this_;
}

float nerd_gyro_pointing_GyroPointingCore_UpdateFusedGyroBiasEstimate(
    __int64 a1, float* a2)
{
  float v2;
  float v4;
  float v5;
  __int64 v6;
  float v7;
  float v8;
  float v9;
  __int64* v10;
  __int64 v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  _DWORD v27[9];
  __int64 v28;
  __int64 v29;
  __int64 v30;

  v2 = a2[24];
  v4 = a2[23] - *(float*)(a1 + 8416);
  v5 = *(float*)(a1 + 8420);
  v6 = *(_QWORD*)(a1 + 8440);
  v7 = *(float*)(a1 + 8424);
  v28 = *(_QWORD*)(a1 + 8432);
  v29 = v6;
  v30 = *(_QWORD*)(a1 + 8448);
  v8 = v2 - v5;
  v9 = a2[25] - v7;
  v28 = *(_QWORD*)fw_math_LookupStateIndex_alt1(a1 + 4584, &v28);
  v29 = *(_QWORD*)fw_math_LookupStateIndex_alt1(a1 + 4584, &v29);
  v10 = (__int64*)fw_math_LookupStateIndex_alt1(a1 + 4584, &v30);
  v11 = *v10;
  v12 = *(_DWORD*)(a1 + 216 + 4 * (33 * v28 + v29));
  v13 = *(_DWORD*)(a1 + 216 + 4 * (33 * v28 + *v10));
  v14 = *(_DWORD*)(a1 + 216 + 4 * (33 * v29 + *v10));
  v15 = *(_DWORD*)(a1 + 216 + 4 * (33 * v29 + v28));
  v27[0] = *(_DWORD*)(a1 + 216 + 136 * v28);
  v27[1] = v12;
  v16 = *(_DWORD*)(a1 + 216 + 136 * v11);
  v17 = *(_DWORD*)(a1 + 216 + 136 * v29);
  v18 = *(_DWORD*)(a1 + 216 + 4 * (v28 + 33 * v11));
  v19 = *(_DWORD*)(a1 + 216 + 4 * (v29 + 33 * v11));
  v27[2] = v13;
  v27[3] = v15;
  v27[8] = v16;
  v27[4] = v17;
  v27[5] = v14;
  v27[6] = v18;
  v27[7] = v19;
  struct gyro_bias3 bias =
      nerd_gyro_pointing_GyroPointingCore_GetFusedGyroBiasEstimate_plt(
          (_QWORD)v27, v4, v8, v9);
  v20 = bias.x;
  v22 = bias.y;
  v25 = bias.z;
  v21 = *(float*)(a1 + 8420);
  *(float*)(a1 + 15408) = *(float*)(a1 + 8416) + v20;
  v23 = v22 + v21;
  v24 = *(float*)(a1 + 8424);
  *(float*)(a1 + 15412) = v23;
  *(float*)(a1 + 15416) = v25 + v24;
  return v25 + v24;
}

float nerd_gyro_pointing_GyroPointingCore_UpdateStableOrientation()
{
  float* v0;
  float v1;
  float v2;
  float v3;
  float v4;
  float v5;
  float v6;
  float* v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float v83;
  float result;
  float v85;
  float v86;
  float v87;

  v0 = COERCE_AS(__typeof__(v0),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
  v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
  v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
  v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
  v5 = v4;
  v6 = v3;
  v7 = v0;
  v8 = v2;
  v9 = v1;
  v10 =
      nerd_gyro_pointing_GyroPointingCore_GetHeuristicOrientationWithoutAccumulated_plt(
          v7),
  v0 = COERCE_AS(__typeof__(v0),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
  v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
  v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
  v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
  v11 = v7[3823];
  v12 = v7[3824];
  v13 = v7[3825];
  v14 = v7[3826];
  v17 = (float)(PSEUDO_UNFUSED(v14 * v16)) + (float)(PSEUDO_UNFUSED(v15 * v12));
  v18 = (float)(PSEUDO_UNFUSED(v14 * v10)) + (float)(PSEUDO_UNFUSED(v15 * v11));
  v20 = (float)(v15 * v14) -
        (float)((float)((float)((float)(v10 * v11) + 0x0.0p+0f) +
                        (float)(v16 * v12)) +
                (float)(v19 * v13));
  v21 = (float)(PSEUDO_UNFUSED(v14 * v19)) + (float)(PSEUDO_UNFUSED(v15 * v13));
  v22 = (float)(v16 * v13) - (float)(PSEUDO_UNFUSED(v12 * v19));
  v23 = -(float)(v13 * v10);
  v24 = v18 + v22;
  v25 = (float)((float)(v10 * v12) - (float)(PSEUDO_UNFUSED(v11 * v16))) + v21;
  v26 = v17 + (float)(v23 + (float)(v19 * v11));
  v27 = v9 - v7[3852];
  v28 = v6 - v7[3854];
  v29 = v8 - v7[3853];
  v30 = (float)(v7[2117] * v27) + 0x0.0p+0f;
  v31 = (float)((float)((float)(v7[2114] * v27) + 0x0.0p+0f) +
                (float)(v7[2115] * v29)) +
        (float)(v7[2116] * v28);
  v32 = (float)((float)((float)(v7[2120] * v27) + 0x0.0p+0f) +
                (float)(v7[2121] * v29)) +
        (float)(v7[2122] * v28);
  v33 = (float)(v30 + (float)(v7[2118] * v29)) + (float)(v7[2119] * v28);
  v34 = v7[3101];
  v35 = v5 * v31;
  v36 = v5 * v32;
  v37 = v7[3100];
  v38 = v5 * v33;
  v39 = v7[3102];
  v40 = v7[3103];
  v41 = 0x1.0000000000000p+0f /
        (float)((float)((float)((float)(PSEUDO_UNFUSED(v37 * v37)) +
                                (float)(PSEUDO_UNFUSED(v34 * v34))) +
                        (float)(PSEUDO_UNFUSED(v39 * v39))) +
                (float)(PSEUDO_UNFUSED(v40 * v40)));
  v42 = -(float)(v41 * v37);
  v43 = -(float)(v41 * v34);
  v44 = -(float)(v41 * v39);
  v45 = v40 * v41;
  v46 = (float)(v45 * v20) -
        (float)((float)((float)((float)(v42 * v24) + 0x0.0p+0f) +
                        (float)(v43 * v26)) +
                (float)(v44 * v25));
  v47 = (float)((float)(PSEUDO_UNFUSED(v20 * v42)) +
                (float)(PSEUDO_UNFUSED(v24 * v45))) +
        (float)((float)(v43 * v25) - (float)(PSEUDO_UNFUSED(v26 * v44)));
  v48 = (float)((float)(PSEUDO_UNFUSED(v20 * v43)) +
                (float)(PSEUDO_UNFUSED(v26 * v45))) +
        (float)((float)(v44 * v24) - (float)(PSEUDO_UNFUSED(v25 * v42)));
  v49 = (float)((float)(v42 * v26) - (float)(PSEUDO_UNFUSED(v24 * v43))) +
        (float)((float)(PSEUDO_UNFUSED(v20 * v44)) +
                (float)(PSEUDO_UNFUSED(v25 * v45)));
  if (v46 < 0x0.0p+0f) {
    v47 = -v47;
    v48 = -v48;
    v49 = -v49;
    v46 = -v46;
  }
  v50 = sqrtf((float)((float)(PSEUDO_UNFUSED(v49 * v49)) +
                      (float)((float)(PSEUDO_UNFUSED(v48 * v48)) +
                              (float)(PSEUDO_UNFUSED(v47 * v47)))) +
              0x1.0000000000000p-126f);
  v51 = atan2f_plt(v50, v46),
  v0 = COERCE_AS(__typeof__(v0),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
  v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
  v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
  v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
  v52 = v51 + v51;
  v53 = (float)(v51 + v51) * (float)(v47 / v50);
  v54 = v52 * (float)(v48 / v50);
  v55 = v52 * (float)(v49 / v50);
  v56 = (float)((float)(PSEUDO_UNFUSED(v35 * v35)) +
                (float)(PSEUDO_UNFUSED(v38 * v38))) +
        (float)(PSEUDO_UNFUSED(v36 * v36));
  if ((float)((float)(PSEUDO_UNFUSED(v55 * v55)) +
              (float)((float)(PSEUDO_UNFUSED(v53 * v53)) +
                      (float)(PSEUDO_UNFUSED(v54 * v54)))) != 0x0.0p+0f &&
      v56 != 0x0.0p+0f) {
    v57 = sqrtf(v56) + (float)(v5 * -0x1.47ae140000000p-7f);
    if (v57 > 0x0.0p+0f) {
      v58 = (float)((float)((float)((float)(v53 * v35) + 0x0.0p+0f) +
                            (float)(v54 * v38)) +
                    (float)(v55 * v36)) /
            v56;
      v59 = v36 * v58;
      v60 = v38 * v58;
      v61 = v35 * v58;
      v62 = (float)(v57 * 0x1.99999a0000000p-4f) /
            sqrtf((float)(PSEUDO_UNFUSED(v59 * v59)) +
                  (float)((float)(PSEUDO_UNFUSED(v61 * v61)) +
                          (float)(PSEUDO_UNFUSED(v60 * v60))));
      if (v62 > 0x1.0000000000000p+0f) {
        v62 = 0x1.0000000000000p+0f;
      }
      v63 = v60 * v62;
      v64 = v59 * v62;
      v87 = v61 * v62;
      v65 = sqrtf((float)((float)(PSEUDO_UNFUSED(v64 * v64)) +
                          (float)((float)(PSEUDO_UNFUSED(v87 * v87)) +
                                  (float)(PSEUDO_UNFUSED(v63 * v63)))) +
                  0x1.0000000000000p-126f) *
            0x1.0000000000000p-1f;
      if (!((float)(v65 * v65) > 0x1.47ae140000000p-5f)) {
        v66 =
            (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(v65 *
                                                                                            v65) *
                                                                                    -0x1.ae64560000000p-26f) +
                                                                            0x1.71de3a0000000p-19f) *
                                                                    (float)(v65 *
                                                                            v65)) +
                                                            -0x1.a01a020000000p-13f) *
                                                    (float)(v65 * v65)) +
                                            0x1.1111120000000p-7f) *
                                    (float)(v65 * v65)) +
                            -0x1.5555560000000p-3f) *
                    (float)(v65 * v65)) +
            0x1.0000000000000p+0f;
      }
      else {
        v66 = sinf_plt(v65) / v65,
        v0 = COERCE_AS(__typeof__(v0),
                       PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
        v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
        v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
        v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
        v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
        v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
        v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
        v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
      }
      v67 = v66 * 0x1.0000000000000p-1f;
      v68 = cosf_plt(v65),
      v0 = COERCE_AS(__typeof__(v0),
                     PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
      v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
      v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
      v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
      v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
      v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
      v69 = v7[3100];
      v70 = v7[3101];
      v71 = v7[3102];
      v72 = v7[3103];
      v7[3103] = (float)(v72 * v68) -
                 (float)((float)((float)((float)(v69 * (float)(v87 * v67)) +
                                         0x0.0p+0f) +
                                 (float)(v70 * (float)(v63 * v67))) +
                         (float)(v71 * (float)(v64 * v67)));
      v7[3100] = (float)((float)(PSEUDO_UNFUSED(v72 * (float)(v87 * v67))) +
                         (float)(PSEUDO_UNFUSED(v68 * v69))) +
                 (float)((float)(v70 * (float)(v64 * v67)) -
                         (float)(PSEUDO_UNFUSED((float)(v63 * v67) * v71)));
      v7[3101] = (float)((float)(PSEUDO_UNFUSED(v72 * (float)(v63 * v67))) +
                         (float)(PSEUDO_UNFUSED(v68 * v70))) +
                 (float)((float)(v71 * (float)(v87 * v67)) -
                         (float)(PSEUDO_UNFUSED((float)(v64 * v67) * v69)));
      v7[3102] = (float)((float)(v69 * (float)(v63 * v67)) -
                         (float)(PSEUDO_UNFUSED((float)(v87 * v67) * v70))) +
                 (float)((float)(PSEUDO_UNFUSED(v72 * (float)(v64 * v67))) +
                         (float)(PSEUDO_UNFUSED(v68 * v71)));
    }
  }
  v73 = sqrtf(v56 + 0x1.0000000000000p-126f) * 0x1.0000000000000p-1f;
  if (!((float)(v73 * v73) > 0x1.47ae140000000p-5f)) {
    v74 =
        (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(v73 *
                                                                                        v73) *
                                                                                -0x1.ae64560000000p-26f) +
                                                                        0x1.71de3a0000000p-19f) *
                                                                (float)(v73 *
                                                                        v73)) +
                                                        -0x1.a01a020000000p-13f) *
                                                (float)(v73 * v73)) +
                                        0x1.1111120000000p-7f) *
                                (float)(v73 * v73)) +
                        -0x1.5555560000000p-3f) *
                (float)(v73 * v73)) +
        0x1.0000000000000p+0f;
  }
  else {
    v74 = sinf_plt(v73) / v73,
    v0 = COERCE_AS(__typeof__(v0),
                   PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
    v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
    v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
    v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
    v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
    v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
    v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
    v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
  }
  v75 = v74 * 0x1.0000000000000p-1f;
  v76 = cosf_plt(v73),
  v0 = COERCE_AS(__typeof__(v0),
                 PSEUDO_REGISTER(unsigned long long, "x0", "=r")),
  v1 = COERCE_AS(__typeof__(v1), PSEUDO_REGISTER(float, "s0", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s3", "=w")),
  v16 = COERCE_AS(__typeof__(v16), PSEUDO_REGISTER(float, "s1", "=w")),
  v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
  v2 = COERCE_AS(__typeof__(v2), PSEUDO_REGISTER(float, "s1", "=w")),
  v3 = COERCE_AS(__typeof__(v3), PSEUDO_REGISTER(float, "s2", "=w")),
  v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s3", "=w"));
  v77 = v7[3100];
  v78 = v7[3101];
  v79 = v7[3102];
  v80 = v7[3103];
  v81 = (float)(v80 * v76) -
        (float)((float)((float)((float)(v77 * (float)(v35 * v75)) + 0x0.0p+0f) +
                        (float)(v78 * (float)(v38 * v75))) +
                (float)(v79 * (float)(v36 * v75)));
  v7[3103] = v81;
  v82 = (float)((float)(PSEUDO_UNFUSED(v80 * (float)(v35 * v75))) +
                (float)(PSEUDO_UNFUSED(v76 * v77))) +
        (float)((float)(v78 * (float)(v36 * v75)) -
                (float)(PSEUDO_UNFUSED((float)(v38 * v75) * v79)));
  v83 = (float)((float)(PSEUDO_UNFUSED(v80 * (float)(v38 * v75))) +
                (float)(PSEUDO_UNFUSED(v76 * v78))) +
        (float)((float)(v79 * (float)(v35 * v75)) -
                (float)(PSEUDO_UNFUSED((float)(v36 * v75) * v77)));
  result = (float)((float)(v77 * (float)(v38 * v75)) -
                   (float)(PSEUDO_UNFUSED((float)(v35 * v75) * v78))) +
           (float)((float)(PSEUDO_UNFUSED(v80 * (float)(v36 * v75))) +
                   (float)(PSEUDO_UNFUSED(v76 * v79)));
  v7[3100] = v82;
  v7[3101] = v83;
  v7[3102] = result;
  v85 = (float)(PSEUDO_UNFUSED(v81 * v81)) +
        (float)((float)(PSEUDO_UNFUSED(result * result)) +
                (float)((float)(PSEUDO_UNFUSED(v83 * v83)) +
                        (float)(PSEUDO_UNFUSED(v82 * v82))));
  if (v85 != 0x0.0p+0f) {
    v86 = 0x1.0000000000000p+0f / sqrtf(v85);
    v7[3102] = result * v86;
    v7[3100] = v82 * v86;
    v7[3101] = v83 * v86;
    v7[3103] = v81 * v86;
    return v81 * v86;
  }
  return result;
}

__int64 nerd_gyro_pointing_GyroPointingCore_Recover(void* this_, char a2)
{
  float v4;
  int v5;
  int v6;
  float v7;
  float v8;
  float v9;
  float v10;
  __int64 result;
  unsigned __int64 v12;
  __int64 v13;
  float v14;
  unsigned __int64 v15;
  float v16;
  unsigned __int64 v17;
  float v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  char* v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64 v27;
  bool v28;
  unsigned __int64 v29;
  unsigned __int64 v30;
  unsigned __int64 v31;
  unsigned __int64 v32;
  char* v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  __int64 v41;
  int v42;

  v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s2", "=w")),
  v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s3", "=w"));
  ++*((_QWORD*)this_ + 1945);
  v4 =
      nerd_gyro_pointing_GyroPointingCore_GetHeuristicOrientationWithoutAccumulated_plt(
          this_),
  v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s2", "=w")),
  v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s3", "=w"));
  v6 = v5;
  v8 = v7;
  v10 = v9;
  result =
      nerd_gyro_pointing_GyroPointingKalmanFilter_ResetVelocityAndParameters_plt(
          (char*)this_ + 200),
  v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s2", "=w")),
  v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s3", "=w"));
  v12 = *((_QWORD*)this_ + 1905);
  if (v12 != 0) {
    if ((*((_BYTE*)this_ + 12392) & 1) == 0) {
      nn_codec_hwacod_32f020(),
          v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
          v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s2", "=w")),
          v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s3", "=w"));
    }
    v13 = *((_QWORD*)this_ + 1876);
    v14 = (float)(*((__int64*)this_ + 1548) - v13);
    v15 = *((_QWORD*)this_ + 1907);
    v16 = *((float*)this_ + 3817);
    if (!((float)(v16 * (float)(v14 / 0x1.dcd6500000000p+29f)) <
          *((float*)this_ + 3816))) {
      v17 = *((_QWORD*)this_ + 1906);
      v19 = 0;
    }
    else {
      v17 = *((_QWORD*)this_ + 1906);
      v18 = v16 * v14;
      v19 = v12 - 1;
      if (v12 <= v15) {
        v20 = 0;
      }
      else {
        v20 = *((_QWORD*)this_ + 1906);
      }
      v21 = v20 + v15;
      v22 = (char*)this_ + 56 * (v20 + v15) - 56 * v12 + 15072;
      v23 = v21 - v12;
      v24 = 1;
      while (v12 != v24) {
        v25 = v23 + v24++;
        if (v25 >= v17) {
          v26 = *((_QWORD*)this_ + 1906);
        }
        else {
          v26 = 0;
        }
        v27 = *(_QWORD*)&v22[-56 * v26];
        v22 += 56;
        if (v18 <= (float)(v27 - v13)) {
          v19 = v24 - 2;
          break;
        }
      }
    }
    v28 = v12 > v15;
    v29 = v19 - v12;
    v42 = 0;
    v41 = 0;
    if (v28) {
      v30 = v17;
    }
    else {
      v30 = 0;
    }
    v31 = v29 + v15 + v30;
    if (v31 >= v17) {
      v32 = v17;
    }
    else {
      v32 = 0;
    }
    v33 = (char*)this_ + 56 * (v31 - v32) + 15016;
    *((_QWORD*)this_ + 1052) = *((_QWORD*)v33 + 1);
    *((_DWORD*)this_ + 2106) = *((_DWORD*)v33 + 4);
    result = SdkRoutine_879f50((char*)this_ + 200, &v42, &v41,
                               (char*)this_ + 8432, v33 + 20),
    v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
    v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s2", "=w")),
    v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s3", "=w"));
  }
  if (fabs(v4) > 0x1.fffffe0000000p+127f || (v6 & 0x7FFFFFFFu) > 0x7F7FFFFF ||
      fabs(v8) > 0x1.fffffe0000000p+127f ||
      fabs(v10) > 0x1.fffffe0000000p+127f ||
      (*((_DWORD*)this_ + 2056) & 0x7FFFFFFFu) > 0x7F7FFFFF ||
      (*((_DWORD*)this_ + 2057) & 0x7FFFFFFFu) > 0x7F7FFFFF ||
      (*((_DWORD*)this_ + 2058) & 0x7FFFFFFFu) > 0x7F7FFFFF ||
      (*((_DWORD*)this_ + 2059) & 0x7FFFFFFFu) > 0x7F7FFFFF) {
    return nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration_plt(
        this_);
  }
  if ((a2 & 1) != 0) {
    v34 = 0x1.0000000000000p+0f / (float)((float)(PSEUDO_UNFUSED(v8 * v8)) +
                                          (float)(PSEUDO_UNFUSED(v10 * v10)));
    v35 = v8 * v34;
    v36 = v10 * v34;
    result =
        nerd_gyro_pointing_GyroPointingCore_InitializeOrientationFromAcceleration_plt(
            this_),
    v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
    v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s2", "=w")),
    v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s3", "=w"));
    v37 = *((float*)this_ + 2056);
    v38 = *((float*)this_ + 2057);
    v39 = *((float*)this_ + 2059);
    v40 = *((float*)this_ + 2058);
    *((float*)this_ + 2059) =
        -(float)((float)((float)((float)((float)(v37 * 0x0.0p+0f) + 0x0.0p+0f) +
                                 (float)(v38 * 0x0.0p+0f)) +
                         (float)(v35 * v40)) -
                 (float)(v36 * v39));
    *((float*)this_ + 2056) =
        (float)((float)(PSEUDO_UNFUSED(v39 * 0x0.0p+0f)) +
                (float)(PSEUDO_UNFUSED(v36 * v37))) +
        (float)((float)(v40 * 0x0.0p+0f) - (float)(PSEUDO_UNFUSED(v38 * v35)));
    *((float*)this_ + 2057) =
        (float)((float)(PSEUDO_UNFUSED(v39 * 0x0.0p+0f)) +
                (float)(PSEUDO_UNFUSED(v36 * v38))) +
        (float)((float)(PSEUDO_UNFUSED(v40 * -0x0.0p+0f)) + (float)(v35 * v37));
    *((float*)this_ + 2058) =
        (float)((float)(PSEUDO_UNFUSED(v37 * -0x0.0p+0f)) +
                (float)(v38 * 0x0.0p+0f)) +
        (float)((float)(PSEUDO_UNFUSED(v35 * v39)) +
                (float)(PSEUDO_UNFUSED(v36 * v40)));
  }
  return result;
}

float nerd_gyro_pointing_GyroPointingCore_GetHeuristicOrientationWithoutAccumulated(
    void* this_)
{
  unsigned __int64 v1;
  char* v3;
  unsigned __int64 v4;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64* v21;
  float v22;
  unsigned __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  bool v34;
  float v35;
  unsigned __int64 v36;
  unsigned __int64 v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  unsigned __int64 v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v79;
  float v80;
  unsigned __int64 v81;
  unsigned __int64 v82;
  __int64 v83;
  unsigned __int64 v84;
  unsigned __int64 v85;
  struct {
    unsigned __int64 v86;
    char gap96_[88];
    float v87;
    float v88;
  } v86_;

  v1 = *((_QWORD*)this_ + 1055);
  v84 = *((_QWORD*)this_ + 1054);
  v85 = v1;
  v86_.v86 = *((_QWORD*)this_ + 1056);
  v84 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v84);
  v85 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v85);
  v3 = (char*)this_ + 216;
  v4 = *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573,
                                 (__int64*)&v86_.v86);
  v5 = *((float*)this_ + 3852);
  v6 = *((float*)this_ + 3854);
  v7 = *((float*)this_ + 2106);
  v86_.v87 = *((float*)this_ + 2104);
  v86_.v88 = v5;
  v8 = *((float*)this_ + 34 * v84 + 54);
  v9 = *((float*)this_ + 33 * v85 + v84 + 54);
  v79 = *((float*)this_ + 2105);
  v80 = *((float*)this_ + 3853);
  v10 = *((float*)this_ + 34 * v85 + 54);
  v11 = *((float*)this_ + 34 * v4 + 54);
  v12 = *((float*)this_ + 33 * v4 + v84 + 54);
  v13 = *((float*)this_ + 33 * v4 + v85 + 54);
  v14 = *((_QWORD*)this_ + 1031);
  v84 = *((_QWORD*)this_ + 1030);
  v85 = v14;
  v86_.v86 = *((_QWORD*)this_ + 1032);
  v84 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v84);
  v85 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v85);
  v15 = *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573,
                                  (__int64*)&v86_.v86);
  v16 = *((_QWORD*)this_ + 1056);
  v17 = *((_QWORD*)this_ + 1055);
  v18 = *((_QWORD*)this_ + 1054);
  v86_.v86 = v15;
  v19 = v84;
  v20 = v85;
  v82 = v17;
  v83 = v16;
  v81 = v18;
  v81 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v81);
  v82 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v82);
  v21 = fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, &v83);
  v22 = 0x0.0p+0f;
  v23 = *v21;
  v24 = 33 * v19;
  v25 = 33 * v20;
  v26 = 33 * v15;
  if (v8 >= 0x0.0p+0f) {
    v27 = v8;
  }
  else {
    v27 = 0x0.0p+0f;
  }
  v28 = sqrtf(v27);
  if (v10 >= 0x0.0p+0f) {
    v29 = v10;
  }
  else {
    v29 = 0x0.0p+0f;
  }
  if (v11 >= 0x0.0p+0f) {
    v30 = v11;
  }
  else {
    v30 = 0x0.0p+0f;
  }
  v31 = 0x1.0000000000000p+0f / v28;
  if (v27 == 0x0.0p+0f) {
    v32 = 0x0.0p+0f;
  }
  else {
    v32 = 0x1.0000000000000p+0f / v28;
  }
  v33 = v32 * v9;
  if (v29 >= (float)(v33 * v33)) {
    v22 = v29 - (float)(PSEUDO_UNFUSED(v33 * v33));
  }
  else {
    v34 = v33 <= 0x0.0p+0f;
    v33 = sqrtf(v29);
    if (v34) {
      v33 = -v33;
    }
  }
  v35 = v32 * v12;
  v36 = v81 + v24;
  v37 = v82 + v24;
  v38 = v23 + v24;
  v39 = v81 + v25;
  v40 = v82 + v25;
  v41 = v23 + v25;
  v42 = v23 + v26;
  if (v30 >= (float)(v35 * v35)) {
    v44 = v30 - (float)(PSEUDO_UNFUSED(v35 * v35));
  }
  else {
    v43 = sqrtf(v30);
    v44 = 0x0.0p+0f;
    if (v35 <= 0x0.0p+0f) {
      v35 = -v43;
    }
    else {
      v35 = v43;
    }
  }
  v45 = sqrtf(v22);
  if (v45 == 0x0.0p+0f) {
    v50 = 0x0.0p+0f;
    v51 = 0x0.0p+0f * (float)(v13 - (float)(v35 * v33));
    v52 = v51 * v51;
    if (v44 < (float)(v51 * v51)) {
      goto LABEL_25;
    }
  LABEL_29:
    v54 = sqrtf(v44 - v52);
    goto LABEL_30;
  }
  v50 = 0x1.0000000000000p+0f / v45;
  v51 =
      (float)(0x1.0000000000000p+0f / v45) * (float)(v13 - (float)(v35 * v33));
  v52 = v51 * v51;
  if (v44 >= (float)(v51 * v51)) {
    goto LABEL_29;
  }
LABEL_25:
  v53 = sqrtf(v44);
  if (v51 <= 0x0.0p+0f) {
    v51 = -v53;
  }
  else {
    v51 = v53;
  }
  v54 = sqrtf(0x0.0p+0f);
LABEL_30:
  if (v27 == 0x0.0p+0f) {
    v55 = 0x0.0p+0f;
  }
  else {
    v55 = v31;
  }
  v56 = v86_.v88 - v86_.v87;
  v57 = -(float)((float)((float)(v33 * v55) + 0x0.0p+0f) * v50);
  v58 = 0x0.0p+0f;
  v59 = v80 - v79;
  v60 = v6 - v7;
  if (v54 != 0x0.0p+0f) {
    v58 = 0x1.0000000000000p+0f / v54;
  }
  v61 = (float)((float)(v35 * v55) + 0x0.0p+0f) + (float)(v51 * v57);
  v62 = (float)(PSEUDO_UNFUSED(v55 * v55)) + (float)(PSEUDO_UNFUSED(v57 * v57));
  v63 = -(float)((float)((float)(v51 * v50) + 0x0.0p+0f) * v58);
  v64 = -(float)(v61 * v58);
  v65 = v63 * v63;
  v66 = v64 * v64;
  v67 = (float)((float)(v57 * v50) + 0x0.0p+0f) + (float)(v64 * v63);
  v68 = (float)(v64 * v58) + 0x0.0p+0f;
  v69 = (float)(v63 * v58) + 0x0.0p+0f;
  v70 = v58 * v58;
  v71 = v62 + v66;
  v72 = (float)(PSEUDO_UNFUSED(v50 * v50)) + v65;
  v46 = *(float*)&v3[4 * v36];
  v73 =
      (float)((float)((float)((float)((float)((float)((float)(v46 * v71) +
                                                      0x0.0p+0f) +
                                              (float)(*(float*)&v3[4 * v37] *
                                                      v67)) +
                                      (float)(*(float*)&v3[4 * v38] * v68)) *
                              v56) +
                      0x0.0p+0f) +
              (float)((float)((float)((float)((float)(v46 * v67) + 0x0.0p+0f) +
                                      (float)(*(float*)&v3[4 * v37] * v72)) +
                              (float)(*(float*)&v3[4 * v38] * v69)) *
                      v59)) +
      (float)((float)((float)((float)((float)(v46 * v68) + 0x0.0p+0f) +
                              (float)(*(float*)&v3[4 * v37] * v69)) +
                      (float)(*(float*)&v3[4 * v38] * v70)) *
              v60);
  v47 = *(float*)&v3[4 * v40];
  v74 = (float)((float)((float)((float)((float)((float)((float)(*(float*)&v3
                                                                    [4 * v39] *
                                                                v71) +
                                                        0x0.0p+0f) +
                                                (float)(v47 * v67)) +
                                        (float)(*(float*)&v3[4 * v41] * v68)) *
                                v56) +
                        0x0.0p+0f) +
                (float)((float)((float)((float)((float)(*(float*)&v3[4 * v39] *
                                                        v67) +
                                                0x0.0p+0f) +
                                        (float)(v47 * v72)) +
                                (float)(*(float*)&v3[4 * v41] * v69)) *
                        v59)) +
        (float)((float)((float)((float)((float)(*(float*)&v3[4 * v39] * v68) +
                                        0x0.0p+0f) +
                                (float)(v47 * v69)) +
                        (float)(*(float*)&v3[4 * v41] * v70)) *
                v60);
  v49 = *(float*)&v3[4 * v42];
  v48 = *(float*)&v3[4 * v81 + 4 * v26];
  v75 =
      (float)((float)((float)((float)((float)((float)((float)(v48 * v71) +
                                                      0x0.0p+0f) +
                                              (float)(*(float*)&v3[4 * v82 +
                                                                   4 * v26] *
                                                      v67)) +
                                      (float)(v49 * v68)) *
                              v56) +
                      0x0.0p+0f) +
              (float)((float)((float)((float)((float)(v48 * v67) + 0x0.0p+0f) +
                                      (float)(*(float*)&v3[4 * v82 + 4 * v26] *
                                              v72)) +
                              (float)(v49 * v69)) *
                      v59)) +
      (float)((float)((float)((float)((float)(v48 * v68) + 0x0.0p+0f) +
                              (float)(*(float*)&v3[4 * v82 + 4 * v26] * v69)) +
                      (float)(v49 * v70)) *
              v60);
  v76 = sqrtf((float)((float)(PSEUDO_UNFUSED(v75 * v75)) +
                      (float)((float)(PSEUDO_UNFUSED(v73 * v73)) +
                              (float)(PSEUDO_UNFUSED(v74 * v74)))) +
              0x1.0000000000000p-126f) *
        0x1.0000000000000p-1f;
  if ((float)(v76 * v76) <= 0x1.47ae140000000p-5f) {
    v77 =
        (float)((float)((float)((float)((float)((float)((float)((float)((float)((float)(v76 *
                                                                                        v76) *
                                                                                -0x1.ae64560000000p-26f) +
                                                                        0x1.71de3a0000000p-19f) *
                                                                (float)(v76 *
                                                                        v76)) +
                                                        -0x1.a01a020000000p-13f) *
                                                (float)(v76 * v76)) +
                                        0x1.1111120000000p-7f) *
                                (float)(v76 * v76)) +
                        -0x1.5555560000000p-3f) *
                (float)(v76 * v76)) +
        0x1.0000000000000p+0f;
  }
  else {
    v77 = sinf_plt(v76) / v76;
  }
  return (float)((float)(PSEUDO_UNFUSED(
                     (float)(v73 * (float)(v77 * 0x1.0000000000000p-1f)) *
                     *((float*)this_ + 2059))) +
                 (float)(PSEUDO_UNFUSED(cosf_plt(v76) *
                                        *((float*)this_ + 2056)))) +
         (float)((float)((float)(v74 * (float)(v77 * 0x1.0000000000000p-1f)) *
                         *((float*)this_ + 2058)) -
                 (float)(PSEUDO_UNFUSED(
                     *((float*)this_ + 2057) *
                     (float)(v75 * (float)(v77 * 0x1.0000000000000p-1f)))));
}

__int64 nerd_gyro_pointing_GyroPointingCore_GetFusedGyroBiasEstimate(__int64 a1,
                                                                     float a2,
                                                                     float a3,
                                                                     float a4)
{
  __int64 v4;
  __int64 v5;
  __int64 v9;
  __int64 result;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  __int64 v25;
  __int64 v26;
  __int64 v27;
  __int64 v28;
  struct {
    float v29;
    float v30;
    float v31;
  } v29_;
  struct {
    _QWORD v32[4];
    int v33;
  } v32_;
  struct {
    __int64 v34;
    __int64 v35;
    __int64 v36;
    __int64 v37;
    float v38;
  } v34_;
  _DWORD v39[2];

  v4 = *(_QWORD*)(a1 + 16);
  v5 = *(_QWORD*)(a1 + 24);
  v25 = 0;
  v27 = 0;
  v34_.v38 = 0x0.0p+0f;
  v34_.v36 = 0;
  v34_.v37 = 0;
  v34_.v34 = 0;
  v34_.v35 = 0;
  v32_.v32[2] = v4;
  v32_.v32[3] = v5;
  v32_.v33 = *(_DWORD*)(a1 + 32);
  v9 = *(_QWORD*)(a1 + 8);
  v32_.v32[0] = *(_QWORD*)a1;
  v32_.v32[1] = v9;
  v26 = 0x3F80000000000000LL;
  v28 = 0x3F80000000000000LL;
  v24 = 0x1.0000000000000p+0f;
  SdkRoutine_87a1e0((void*)(&v34_.v34), v32_.v32, &v24);
  v29_.v29 = *(float*)&v34_.v34;
  v29_.v30 = *(float*)&v34_.v36;
  v29_.v31 = v34_.v38;
  v39[0] = HIDWORD(v34_.v35);
  v39[1] = HIDWORD(v34_.v37);
  result = SdkRoutine_87a1f0(3, &v29_.v29, v39, 3, 3, 1, &v24);
  v11 = 0x1.0000000000000p+0f / v29_.v29;
  v12 = 0x1.0000000000000p+0f / v29_.v30;
  v13 = (float)((float)((float)(v24 * a2) + 0x0.0p+0f) +
                (float)(*(float*)&v26 * a3)) +
        (float)(*((float*)&v27 + 1) * a4);
  v14 = 0x1.0000000000000p+0f / v29_.v31;
  v15 = (float)((float)((float)(*(float*)&v25 * a2) + 0x0.0p+0f) +
                (float)(*((float*)&v26 + 1) * a3)) +
        (float)(*(float*)&v28 * a4);
  v16 = (float)((float)((float)(*((float*)&v25 + 1) * a2) + 0x0.0p+0f) +
                (float)(*(float*)&v27 * a3)) +
        (float)(*((float*)&v28 + 1) * a4);
  v17 =
      (float)((float)((float)(v13 * (float)((float)(0x1.0000000000000p+0f /
                                                    v29_.v29) *
                                            v13)) +
                      0x0.0p+0f) +
              (float)(v15 * (float)((float)(0x1.0000000000000p+0f / v29_.v30) *
                                    v15))) +
      (float)(v16 * (float)((float)(0x1.0000000000000p+0f / v29_.v31) * v16));
  if (v17 > 0x1.8000000000000p+2f) {
    v18 = 0x1.0000000000000p+0f /
          (float)((float)((float)(v11 + 0x0.0p+0f) + v12) + v14);
    if (v18 > 0x0.0p+0f) {
      v19 = 0x1.8000000000000p+2f / (float)(v17 / 0x1.8000000000000p+2f);
      while (1) {
        v20 = v18;
        if (fabs(v18) > 0x1.fffffe0000000p+127f) {
          break;
        }
        v21 =
            (float)((float)((float)(v13 *
                                    (float)(v13 *
                                            (float)(v11 /
                                                    (float)((float)((float)(PSEUDO_UNFUSED(
                                                                        v11 *
                                                                        v18)) +
                                                                    0x1.0000000000000p+0f) *
                                                            (float)((float)(PSEUDO_UNFUSED(
                                                                        v11 *
                                                                        v18)) +
                                                                    0x1.0000000000000p+0f))))) +
                            0x0.0p+0f) +
                    (float)(v15 *
                            (float)(v15 *
                                    (float)(v12 /
                                            (float)((float)((float)(PSEUDO_UNFUSED(
                                                                v12 * v18)) +
                                                            0x1.0000000000000p+0f) *
                                                    (float)((float)(PSEUDO_UNFUSED(
                                                                v12 * v18)) +
                                                            0x1.0000000000000p+0f)))))) +
            (float)(v16 *
                    (float)(v16 *
                            (float)(v14 /
                                    (float)((float)((float)(PSEUDO_UNFUSED(
                                                        v14 * v18)) +
                                                    0x1.0000000000000p+0f) *
                                            (float)((float)(PSEUDO_UNFUSED(
                                                        v14 * v18)) +
                                                    0x1.0000000000000p+0f)))));
        v18 = v18 + v18;
        if (v21 <= v19) {
          v22 = (float)(v20 + 0x0.0p+0f) * 0x1.0000000000000p-1f;
          if (COERCE_INT(fabs(v22)) <= 2139095039) {
            v23 = 0x0.0p+0f;
            do {
              if (v22 <= v23 || v22 >= v20) {
                break;
              }
              if ((float)((float)((float)((float)(v13 *
                                                  (float)(v13 *
                                                          (float)(v11 /
                                                                  (float)((float)((float)(PSEUDO_UNFUSED(
                                                                                      v11 *
                                                                                      v22)) +
                                                                                  0x1.0000000000000p+0f) *
                                                                          (float)((float)(PSEUDO_UNFUSED(
                                                                                      v11 *
                                                                                      v22)) +
                                                                                  0x1.0000000000000p+0f))))) +
                                          0x0.0p+0f) +
                                  (float)(v15 *
                                          (float)(v15 *
                                                  (float)(v12 /
                                                          (float)((float)((float)(PSEUDO_UNFUSED(
                                                                              v12 *
                                                                              v22)) +
                                                                          0x1.0000000000000p+0f) *
                                                                  (float)((float)(PSEUDO_UNFUSED(
                                                                              v12 *
                                                                              v22)) +
                                                                          0x1.0000000000000p+0f)))))) +
                          (float)(v16 *
                                  (float)(v16 *
                                          (float)(v14 /
                                                  (float)((float)((float)(PSEUDO_UNFUSED(
                                                                      v14 *
                                                                      v22)) +
                                                                  0x1.0000000000000p+0f) *
                                                          (float)((float)(PSEUDO_UNFUSED(
                                                                      v14 *
                                                                      v22)) +
                                                                  0x1.0000000000000p+0f)))))) <=
                  v19) {
                v20 = v22;
              }
              else {
                v23 = v22;
              }
              v22 = (float)(v20 + v23) * 0x1.0000000000000p-1f;
            } while (COERCE_INT(fabs(v22)) <= 2139095039);
          }
          return result;
        }
      }
    }
  }
  return result;
}

__attribute__((swiftcall)) void

nerd_gyro_pointing_GyroPointingCore_GetStateStd(PSEUDO_X8 x8_, void* this_)
{

#pragma clang fp contract(off)
  __int64 a2 = (__int64)PSEUDO_X8_VALUE(x8_);
  unsigned __int64 v3;
  unsigned __int64 v5;
  float v6;
  float v7;
  unsigned __int64 v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  float v11;
  float v12;
  unsigned __int64 v13;
  unsigned __int64 v14;
  unsigned __int64 v15;
  float v16;
  float v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  unsigned __int64 v33;
  unsigned __int64 v34;
  unsigned __int64 v35;
  float v36;
  float v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  __int64 v40;
  unsigned __int64 v41;
  unsigned __int64* result;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  __int64 v48[9];
  unsigned __int64 v49;
  unsigned __int64 v50;
  unsigned __int64 v51;
  unsigned __int64 v52;
  unsigned __int64 v53;
  struct {
    __int64 v54;
    __int64 v55;
    __int64 v56;
    __int64 v57;
  } v54_;

  *(_DWORD*)(a2 + 116) = 0;
  *(_QWORD*)(a2 + 108) = 0;
  v3 = *((_QWORD*)this_ + 1026);
  *(_QWORD*)(a2 + 100) = 0;
  *(_QWORD*)(a2 + 92) = 0;
  *(_QWORD*)(a2 + 84) = 0;
  v49 = *((_QWORD*)this_ + 1025);
  v50 = v3;
  v51 = *((_QWORD*)this_ + 1027);
  v49 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v49);
  v50 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v50);
  v5 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v51);
  v6 = sqrtf(*((float*)this_ + 34 * v50 + 54));
  v7 = sqrtf(*((float*)this_ + 34 * v5 + 54));
  v8 = *((_QWORD*)this_ + 1030);
  v9 = *((_QWORD*)this_ + 1031);
  *(float*)a2 = sqrtf(*((float*)this_ + 34 * v49 + 54));
  *(float*)(a2 + 4) = v6;
  *(float*)(a2 + 8) = v7;
  v49 = v8;
  v50 = v9;
  v51 = *((_QWORD*)this_ + 1032);
  v49 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v49);
  v50 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v50);
  v10 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v51);
  v11 = sqrtf(*((float*)this_ + 34 * v50 + 54));
  v12 = sqrtf(*((float*)this_ + 34 * v10 + 54));
  v13 = *((_QWORD*)this_ + 1035);
  v14 = *((_QWORD*)this_ + 1036);
  *(float*)(a2 + 12) = sqrtf(*((float*)this_ + 34 * v49 + 54));
  *(float*)(a2 + 16) = v11;
  *(float*)(a2 + 20) = v12;
  v49 = v13;
  v50 = v14;
  v51 = *((_QWORD*)this_ + 1037);
  v49 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v49);
  v50 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v50);
  v15 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v51);
  v16 = sqrtf(*((float*)this_ + 34 * v50 + 54));
  v17 = sqrtf(*((float*)this_ + 34 * v15 + 54));
  v18 = *((_QWORD*)this_ + 1049);
  v19 = *((_QWORD*)this_ + 1050);
  v20 = *((_QWORD*)this_ + 1048);
  v21 = *((_QWORD*)this_ + 1044);
  v22 = *((_QWORD*)this_ + 1051);
  *(float*)(a2 + 24) = sqrtf(*((float*)this_ + 34 * v49 + 54));
  *(float*)(a2 + 28) = v16;
  *(float*)(a2 + 32) = v17;
  v54_.v56 = 0;
  v54_.v57 = 0;
  v54_.v54 = 0;
  v54_.v55 = 0;
  v52 = 0;
  v53 = 0;
  v50 = 0;
  v51 = 0;
  v49 = 0;
  v48[6] = v18;
  v48[7] = v19;
  v23 = *((_QWORD*)this_ + 1045);
  v24 = *((_QWORD*)this_ + 1046);
  v48[8] = v22;
  v48[2] = v23;
  v48[3] = v24;
  v48[4] = *((_QWORD*)this_ + 1047);
  v48[5] = v20;
  v48[0] = *((_QWORD*)this_ + 1043);
  v48[1] = v21;
  fw_math_MapStateIndices9((void*)((__int64*)&v49),
                           (unsigned __int64*)this_ + 573, v48);
  v25 = sqrtf(*((float*)this_ + 34 * v50 + 54));
  v26 = sqrtf(*((float*)this_ + 34 * v51 + 54));
  v27 = sqrtf(*((float*)this_ + 34 * v52 + 54));
  v28 = sqrtf(*((float*)this_ + 34 * v53 + 54));
  v29 = sqrtf(*((float*)this_ + 34 * v54_.v54 + 54));
  v30 = sqrtf(*((float*)this_ + 34 * v54_.v55 + 54));
  v31 = sqrtf(*((float*)this_ + 34 * v54_.v56 + 54));
  v32 = sqrtf(*((float*)this_ + 34 * v54_.v57 + 54));
  v33 = *((_QWORD*)this_ + 1054);
  v34 = *((_QWORD*)this_ + 1055);
  *(float*)(a2 + 36) = sqrtf(*((float*)this_ + 34 * v49 + 54));
  *(float*)(a2 + 40) = v25;
  *(float*)(a2 + 44) = v26;
  *(float*)(a2 + 48) = v27;
  *(float*)(a2 + 52) = v28;
  *(float*)(a2 + 56) = v29;
  *(float*)(a2 + 60) = v30;
  *(float*)(a2 + 64) = v31;
  *(float*)(a2 + 68) = v32;
  v49 = v33;
  v50 = v34;
  v51 = *((_QWORD*)this_ + 1056);
  v49 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v49);
  v50 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v50);
  v35 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v51);
  v36 = sqrtf(*((float*)this_ + 34 * v50 + 54));
  v37 = sqrtf(*((float*)this_ + 34 * v35 + 54));
  v38 = *((_QWORD*)this_ + 1064);
  v39 = *((_QWORD*)this_ + 1065);
  *(float*)(a2 + 72) = sqrtf(*((float*)this_ + 34 * v49 + 54));
  *(float*)(a2 + 76) = v36;
  *(float*)(a2 + 80) = v37;
  v51 = v38;
  v52 = v39;
  v40 = *((_QWORD*)this_ + 1067);
  v53 = *((_QWORD*)this_ + 1066);
  v54_.v54 = v40;
  v41 = *((_QWORD*)this_ + 1063);
  v49 = *((_QWORD*)this_ + 1062);
  v50 = v41;
  v49 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v49);
  v50 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v50);
  v51 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v51);
  v52 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v52);
  v53 =
      *fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, (__int64*)&v53);
  result = fw_math_LookupStateIndex((unsigned __int64*)this_ + 573, &v54_.v54);
  v43 = sqrtf(*((float*)this_ + 34 * v50 + 54));
  v44 = sqrtf(*((float*)this_ + 34 * v51 + 54));
  v45 = sqrtf(*((float*)this_ + 34 * v52 + 54));
  v46 = sqrtf(*((float*)this_ + 34 * v53 + 54));
  v47 = sqrtf(*((float*)this_ + 34 * *result + 54));
  *(float*)(a2 + 84) = sqrtf(*((float*)this_ + 34 * v49 + 54));
  *(float*)(a2 + 88) = v43;
  *(float*)(a2 + 92) = v44;
  *(float*)(a2 + 96) = v43;
  *(float*)(a2 + 100) = v45;
  *(float*)(a2 + 104) = v46;
  *(float*)(a2 + 108) = v44;
  *(float*)(a2 + 112) = v46;
  *(float*)(a2 + 116) = v47;
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void

nerd_gyro_pointing_GyroPointingCore_GetStateUniqueStd(PSEUDO_X8 x8_,
                                                      void* this_)
{

#pragma clang fp contract(off)
  __int64 a2 = (__int64)PSEUDO_X8_VALUE(x8_);
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  float result;
  int v21;
  struct {
    __int64 v22;
    int v23;
    int v24;
    float v25;
    int v26;
  } v22_;

  v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
  v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
  v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
  v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
  v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
  v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
  v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
  v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
  v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
  v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
  v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
  v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  *(_DWORD*)(a2 + 116) = 0;
  *(_QWORD*)(a2 + 108) = 0;
  *(_QWORD*)(a2 + 100) = 0;
  *(_QWORD*)(a2 + 92) = 0;
  *(_QWORD*)(a2 + 84) = 0;
  *(_QWORD*)(a2 + 76) = 0;
  *(_QWORD*)(a2 + 68) = 0;
  *(_QWORD*)(a2 + 60) = 0;
  *(_QWORD*)(a2 + 52) = 0;
  *(_QWORD*)(a2 + 44) = 0;
  *(_QWORD*)(a2 + 36) = 0;
  SdkRoutine_717820((_QWORD*)this_ + 25, (__int64*)this_ + 1025),
      v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
      v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
      v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
      v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
      v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
      v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
      v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
      v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
      v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
      v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  *(_DWORD*)a2 = v4;
  *(_DWORD*)(a2 + 4) = v5;
  *(_DWORD*)(a2 + 8) = v6;
  SdkRoutine_717820((_QWORD*)this_ + 25, (__int64*)this_ + 1030),
      v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
      v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
      v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
      v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
      v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
      v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
      v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
      v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
      v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
      v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  *(_DWORD*)(a2 + 12) = v7;
  *(_DWORD*)(a2 + 16) = v8;
  *(_DWORD*)(a2 + 20) = v9;
  SdkRoutine_717820((_QWORD*)this_ + 25, (__int64*)this_ + 1035),
      v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
      v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
      v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
      v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
      v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
      v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
      v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
      v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
      v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
      v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  *(_DWORD*)(a2 + 24) = v10;
  *(_DWORD*)(a2 + 28) = v11;
  *(_DWORD*)(a2 + 32) = v12;
  SdkRoutine_719ca0((void*)((float*)(a2 + 36)), (_QWORD*)this_ + 25,
                    (__int64*)this_ + 1043),
      v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
      v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
      v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
      v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
      v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
      v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
      v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
      v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
      v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
      v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  SdkRoutine_717820((_QWORD*)this_ + 25, (__int64*)this_ + 1054),
      v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
      v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
      v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
      v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
      v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
      v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
      v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
      v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
      v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
      v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  *(_DWORD*)(a2 + 72) = v13;
  *(_DWORD*)(a2 + 76) = v14;
  *(_DWORD*)(a2 + 80) = v15;
  math_71d560((void*)((float*)&v22_.v22), (_QWORD*)this_ + 25,
              (__int64*)this_ + 1062),
      v10 = COERCE_AS(__typeof__(v10), PSEUDO_REGISTER(float, "s0", "=w")),
      v11 = COERCE_AS(__typeof__(v11), PSEUDO_REGISTER(float, "s1", "=w")),
      v12 = COERCE_AS(__typeof__(v12), PSEUDO_REGISTER(float, "s2", "=w")),
      v13 = COERCE_AS(__typeof__(v13), PSEUDO_REGISTER(float, "s0", "=w")),
      v14 = COERCE_AS(__typeof__(v14), PSEUDO_REGISTER(float, "s1", "=w")),
      v15 = COERCE_AS(__typeof__(v15), PSEUDO_REGISTER(float, "s2", "=w")),
      v4 = COERCE_AS(__typeof__(v4), PSEUDO_REGISTER(float, "s0", "=w")),
      v5 = COERCE_AS(__typeof__(v5), PSEUDO_REGISTER(float, "s1", "=w")),
      v6 = COERCE_AS(__typeof__(v6), PSEUDO_REGISTER(float, "s2", "=w")),
      v7 = COERCE_AS(__typeof__(v7), PSEUDO_REGISTER(float, "s0", "=w")),
      v8 = COERCE_AS(__typeof__(v8), PSEUDO_REGISTER(float, "s1", "=w")),
      v9 = COERCE_AS(__typeof__(v9), PSEUDO_REGISTER(float, "s2", "=w"));
  v16 = HIDWORD(v22_.v22);
  v17 = v22_.v23;
  v18 = v22_.v24;
  *(_QWORD*)(a2 + 84) = v22_.v22;
  v19 = v22_.v23;
  *(_DWORD*)(a2 + 96) = v16;
  *(_DWORD*)(a2 + 100) = v18;
  result = v22_.v25;
  v21 = v22_.v26;
  *(_DWORD*)(a2 + 92) = v19;
  *(float*)(a2 + 104) = result;
  *(_DWORD*)(a2 + 108) = v17;
  *(float*)(a2 + 112) = result;
  *(_DWORD*)(a2 + 116) = v21;
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void

nerd_gyro_pointing_GyroPointingCore_StoreParameters(PSEUDO_X8 x8_, void* this_,
                                                    __int64 unused_int1,
                                                    __int64 unused_int2,
                                                    unsigned __int64 a2)
{
  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  int v9;
  __int64 v10;
  int v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  int v26;
  __int64 v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  __int64 v34;
  unsigned __int64 v35;
  __int64 v37[21];
  __int64 v38[21];

  v35 = COERCE_AS(__typeof__(v35),
                  PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  memset_plt_alt1((void*)(a3 + 96), nullptr, 1764),
      v35 = COERCE_AS(__typeof__(v35),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  v5 = *((_QWORD*)this_ + 1033);
  v6 = *((_QWORD*)this_ + 1039);
  v7 = *((_QWORD*)this_ + 1040);
  v8 = *((_QWORD*)this_ + 1041);
  v9 = *((_DWORD*)this_ + 2084);
  v10 = *((_QWORD*)this_ + 1038);
  v11 = *((_DWORD*)this_ + 2068);
  v12 = *((_QWORD*)this_ + 1036);
  v13 = *((_QWORD*)this_ + 1065);
  v14 = *((_QWORD*)this_ + 1066);
  v15 = *((_QWORD*)this_ + 1067);
  v16 = *((_QWORD*)this_ + 1035);
  memset(v38, 0, sizeof(v38));
  *(_QWORD*)(a3 + 48) = v5;
  v17 = *((_QWORD*)this_ + 1052);
  *(_QWORD*)(a3 + 68) = v6;
  v18 = *((_QWORD*)this_ + 1055);
  *(_QWORD*)(a3 + 76) = v7;
  *(_QWORD*)(a3 + 84) = v8;
  *(_DWORD*)(a3 + 92) = v9;
  *(_QWORD*)(a3 + 60) = v10;
  v19 = *((_QWORD*)this_ + 1056);
  v20 = *((_QWORD*)this_ + 1062);
  v21 = *((_QWORD*)this_ + 1063);
  v22 = *((_QWORD*)this_ + 1064);
  v37[6] = v13;
  v37[7] = v14;
  v37[8] = v15;
  v37[9] = v16;
  v23 = *((_QWORD*)this_ + 1048);
  v24 = *((_QWORD*)this_ + 1049);
  v25 = *((_QWORD*)this_ + 1050);
  *(_DWORD*)(a3 + 56) = v11;
  v26 = *((_DWORD*)this_ + 2106);
  *(_QWORD*)a3 = v17;
  v27 = *((_QWORD*)this_ + 1057);
  v37[2] = v19;
  v37[3] = v20;
  v37[4] = v21;
  v37[5] = v22;
  v28 = *((_QWORD*)this_ + 1044);
  v29 = *((_QWORD*)this_ + 1045);
  v30 = *((_QWORD*)this_ + 1046);
  v31 = *((_QWORD*)this_ + 1047);
  v37[18] = v24;
  v37[19] = v25;
  *(_DWORD*)(a3 + 8) = v26;
  *(_QWORD*)(a3 + 12) = v27;
  LODWORD(v27) = *((_DWORD*)this_ + 2122);
  v37[14] = v29;
  v37[15] = v30;
  v37[16] = v31;
  v37[17] = v23;
  *(_DWORD*)(a3 + 44) = v27;
  *(_QWORD*)(a3 + 36) = *((_QWORD*)this_ + 1060);
  *(_QWORD*)(a3 + 28) = *((_QWORD*)this_ + 1059);
  *(_QWORD*)(a3 + 20) = *((_QWORD*)this_ + 1058);
  v37[0] = *((_QWORD*)this_ + 1054);
  v37[1] = v18;
  v32 = *((_QWORD*)this_ + 1037);
  v33 = *((_QWORD*)this_ + 1043);
  v37[10] = v12;
  v37[11] = v32;
  v34 = *((_QWORD*)this_ + 1051);
  v37[12] = v33;
  v37[13] = v28;
  v37[20] = v34;
  fw_math_MapStateIndices21((void*)((__int64)v38),
                            (unsigned __int64*)this_ + 573, v37),
      v35 = COERCE_AS(__typeof__(v35),
                      PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
  {
    X8CALL_X0(__int64, SdkRoutine_7202e0((void*)(a3 + 96), (__int64)this_ + 200,
                                         v38, v38, v35)),
        v35 = COERCE_AS(__typeof__(v35),
                        PSEUDO_REGISTER(unsigned long long, "x3", "=r"));
    return;
  }
}

__int64 nerd_gyro_pointing_GyroPointingCore_ResetHeadingCovariance(void* this_)
{

#pragma clang fp contract(off)
  __int64 v1;
  float v3;
  float v4;
  float v5;
  int v6;
  __int64 v7;
  __int64 v8;
  __int128 v9;
  struct {
    _QWORD v11[4];
    int v12;
  } v11_;
  _QWORD v13[3];
  __int128 v14;
  __int128 v15;
  __int128 v16;
  struct {
    _QWORD v17[2];
    __int64 v18;
    __int64 v19;
    __int128 v20;
    __int64 v21;
    __int64 v22;
  } v17_;
  _QWORD v23[3];
  struct __attribute__((packed, aligned(16))) {
    _QWORD v24[3];
    int v25;
    __int64 v26;
    __int64 v27;
    int v28;
  } v24_;
  struct __attribute__((packed, aligned(16))) {
    __int64 v29;
    __int128 v30;
    __int64 v31;
    int v32;
    char gap36_[28];
  } v29_;

  v1 = *((_QWORD*)this_ + 1031);
  v24_.v24[2] = 0;
  v17_.v21 = 0;
  v17_.v22 = 0;
  v17_.v20 = (__typeof__(v17_.v20)){0};
  v17_.v18 = 0;
  v17_.v19 = 0;
  v17_.v17[0] = 0;
  v17_.v17[1] = 0;
  v24_.v24[0] = 0x3F80000000000000LL;
  v24_.v24[1] = 0;
  v24_.v26 = 0;
  v24_.v27 = 0;
  v24_.v25 = 1065353216;
  v24_.v28 = 1065353216;
  v23[0] = *((_QWORD*)this_ + 1030);
  v23[1] = v1;
  v23[2] = *((_QWORD*)this_ + 1032);
  math_724480((void*)((float*)&v29_.v29), (float*)v24_.v24);
  math_7241f0((void*)((float*)v17_.v17), (float*)&v29_.v29,
              (float*)this_ + 2056);
  v3 = *(float*)v17_.v17;
  v4 = *(float*)&v17_.v18;
  v5 = *(float*)&v17_.v20;
  v6 = v17_.v21;
  *(_QWORD*)((char*)&v17_.v20 + 4) = 0;
  DWORD3(v17_.v20) = 0;
  v16 = (__typeof__(v16)){0};
  v15 = (__typeof__(v15)){0};
  v14 = (__typeof__(v14)){0};
  *((_DWORD*)this_ + 2056) = v17_.v17[0];
  *((float*)this_ + 2057) = v4;
  *((float*)this_ + 2058) = v5;
  *((_DWORD*)this_ + 2059) = v6;
  *(float*)v11_.v11 = -v3;
  *((float*)v11_.v11 + 1) = -v4;
  *(float*)&v11_.v11[1] = -v5;
  HIDWORD(v11_.v11[1]) = v6;
  math_7241f0((void*)((float*)&v29_.v29), (float*)v17_.v17, (float*)v11_.v11);
  SdkRoutine_728730((void*)((float*)&v14), (float*)&v29_.v29);
  v7 = *((_QWORD*)this_ + 1031);
  v13[0] = *((_QWORD*)this_ + 1030);
  v13[1] = v7;
  v8 = *((_QWORD*)this_ + 1032);
  *(_QWORD*)((char*)&v29_.v30 + 4) = *(_QWORD*)((char*)&v15 + 4);
  v13[2] = v8;
  DWORD3(v29_.v30) = DWORD3(v15);
  LODWORD(v29_.v30) = DWORD3(v14);
  v11_.v12 = DWORD3(v16);
  v29_.v32 = 0;
  v9 = v29_.v30;
  v29_.v30 = (__typeof__(v29_.v30)){0};
  v29_.v29 = 0;
  v29_.v31 = 0;
  v11_.v11[3] = *(_QWORD*)((char*)&v16 + 4);
  v11_.v11[0] = *(_QWORD*)((char*)&v14 + 4);
  *(_OWORD*)&v11_.v11[1] = v9;
  return SdkRoutine_879fd0((char*)this_ + 200, v11_.v11, v23, v13, &v29_.v29);
}

__int64 nerd_gyro_pointing_GyroPointingCore_ResetHeading(__int64 result,
                                                         long double a2,
                                                         double a3, double a4,
                                                         long double a5)
{
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  __int64 v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21[2];
  _QWORD v22[2];

  v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(float, "s1", "=w")),
  v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
  v20 = COERCE_AS(__typeof__(v20), PSEUDO_REGISTER(float, "s3", "=w"));
  v22[0] = 0;
  v22[1] = 1065353216;
  v5 = (float)(PSEUDO_UNFUSED(*(float*)&a4 * *(float*)&a4)) +
       (float)((float)(PSEUDO_UNFUSED(*(float*)&a2 * *(float*)&a2)) +
               (float)(PSEUDO_UNFUSED(*(float*)&a3 * *(float*)&a3)));
  v6 = (float)(*(float*)&a3 +
               (float)((float)(*(float*)&a2 * 0x0.0p+0f) + 0x0.0p+0f)) +
       (float)(*(float*)&a4 * 0x0.0p+0f);
  v7 = (float)(PSEUDO_UNFUSED(*(float*)&a2 * v6)) +
       (float)(PSEUDO_UNFUSED(v5 * -0x0.0p+0f));
  v8 = (float)(PSEUDO_UNFUSED(*(float*)&a3 * v6)) - v5;
  v9 = *(float*)&a5 *
       (float)-(float)(*(float*)&a4 - (float)(*(float*)&a3 * 0x0.0p+0f));
  v10 = *(float*)&a5 *
        (float)((float)(PSEUDO_UNFUSED(*(float*)&a2 * -0x0.0p+0f)) +
                (float)(*(float*)&a4 * 0x0.0p+0f));
  v11 = 0x1.0000000000000p+1f /
        (float)((float)(PSEUDO_UNFUSED(*(float*)&a5 * *(float*)&a5)) + v5);
  LODWORD(a5) = COERCE_UNSIGNED_INT((float)(0x1.0000000000000p+0f));
  *(float*)&a3 = v11 * (float)(v9 + v7);
  *(float*)&a2 =
      (float)(PSEUDO_UNFUSED(v11 * (float)(v10 + v8))) + 0x1.0000000000000p+0f;
  v21[0] = *(float*)&a3 + 0x0.0p+0f;
  v21[1] = *(float*)&a2;
  if (*(float*)&a3 != 0x0.0p+0f || *(float*)&a2 != 0x0.0p+0f) {
    v12 = result;
    *(float*)&a4 = *(float*)&a3 + 0x0.0p+0f;
    v13 = SdkRoutine_712760(v21, (float*)v22 + 1, a2, a3, a4, a5),
    v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(float, "s1", "=w")),
    v19 = COERCE_AS(__typeof__(v19), PSEUDO_REGISTER(float, "s2", "=w")),
    v20 = COERCE_AS(__typeof__(v20), PSEUDO_REGISTER(float, "s3", "=w"));
    v14 = *(float*)(v12 + 8224);
    v15 = *(float*)(v12 + 8228);
    v16 = *(float*)(v12 + 8232);
    v17 = *(float*)(v12 + 8236);
    *(float*)(v12 + 8236) =
        -(float)((float)((float)((float)((float)(v13 * v14) + 0x0.0p+0f) +
                                 (float)(v18 * v15)) +
                         (float)(v19 * v16)) -
                 (float)(v20 * v17));
    *(float*)(v12 + 8224) =
        (float)((float)(PSEUDO_UNFUSED(v17 * v13)) +
                (float)(PSEUDO_UNFUSED(v20 * v14))) +
        (float)((float)(v18 * v16) - (float)(PSEUDO_UNFUSED(v15 * v19)));
    *(float*)(v12 + 8228) =
        (float)((float)(PSEUDO_UNFUSED(v17 * v18)) +
                (float)(PSEUDO_UNFUSED(v20 * v15))) +
        (float)((float)(v19 * v14) - (float)(PSEUDO_UNFUSED(v16 * v13)));
    *(float*)(v12 + 8232) =
        (float)((float)(v13 * v15) - (float)(PSEUDO_UNFUSED(v14 * v18))) +
        (float)((float)(PSEUDO_UNFUSED(v17 * v19)) +
                (float)(PSEUDO_UNFUSED(v20 * v16)));
    *(_QWORD*)(v12 + 12400) = *(_QWORD*)(v12 + 8224);
    *(_QWORD*)(v12 + 12408) = *(_QWORD*)(v12 + 8232);
    return nerd_gyro_pointing_GyroPointingCore_ResetHeadingCovariance_plt(v12);
  }
  return result;
}

#pragma GCC visibility pop
