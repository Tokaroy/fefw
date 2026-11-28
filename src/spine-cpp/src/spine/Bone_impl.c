#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 spine_BoneData_getTransformMode(_QWORD);
__int64 spine_MathUtil_cos(float);
__int64 spine_MathUtil_cosDeg(float);
__int64 spine_MathUtil_sin(float);
__int64 spine_MathUtil_sinDeg(float);
__int64 spine_Skeleton_getScaleY(__int64);
extern int* GameData_21327b0[2];
extern int* GameData_21327b8;
float GameRoutine_19f40(float);
float spine_MathUtil_abs(float result);
float spine_MathUtil_atan2(_QWORD, float, float);
float spine_Skeleton_getScaleX(_QWORD);
float spine_Skeleton_getX(_QWORD);
float spine_Skeleton_getY(_QWORD);
void spine_Bone_updateWorldTransform_alt1(__int64 a1);
float spine_MathUtil_atan2_alt1(float, float);
float spine_MathUtil_cosDeg_alt1(float);
float spine_MathUtil_cos_alt1(float);
float spine_MathUtil_sinDeg_alt1(float);
float spine_MathUtil_sin_alt1(float);
float spine_cpp_src_spine_19f40(float);
void spine_16c30(__int64 a1, float a2, float a3, float a4, float a5, float a6,
                 float a7, float a8);
void spine_Bone_updateWorldTransform(float* a1);

void spine_Bone_updateWorldTransform(float* a1)
{
  spine_16c30((__int64)a1, a1[23], a1[24], a1[25], a1[26], a1[27], a1[28],
              a1[29]);
}

void spine_16c30(__int64 a1, float a2, float a3, float a4, float a5, float a6,
                 float a7, float a8)
{
  float* v8;
  float v17;
  float v18;
  float v19;
  __int64 v20;
  float v21;
  int v22;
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
  __int64 v34;
  float v35;
  __int64 v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  _BOOL4 v46;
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
  __int64 v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  float v79;
  float v80;
  float v81;
  float v83;
  float v84;
  float v85;

  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
  v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
  v8 = *(float**)(a1 + 24);
  *(float*)(a1 + 92) = a2;
  *(float*)(a1 + 96) = a3;
  *(float*)(a1 + 100) = a4;
  *(float*)(a1 + 104) = a5;
  *(float*)(a1 + 108) = a6;
  *(float*)(a1 + 112) = a7;
  *(float*)(a1 + 116) = a8;
  if (v8 == nullptr) {
    v84 = (float)(a4 + 0x1.6800000000000p+6f) + a8;
    v29 = spine_Skeleton_getScaleX(*(_QWORD*)(a1 + 16)),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
    v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    spine_Skeleton_getScaleY(*(_QWORD*)(a1 + 16)),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    v30 = a4 + a7;
    v32 = v31;
    *(float*)(a1 + 120) = v29 * (float)(a5 * spine_MathUtil_cosDeg_alt1(v30)),
                   v26 = COERCE_AS(__typeof__(v26),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v31 = COERCE_AS(__typeof__(v31),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v40 = COERCE_AS(__typeof__(v40),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v47 = COERCE_AS(__typeof__(v47),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v74 = COERCE_AS(__typeof__(v74),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v75 = COERCE_AS(__typeof__(v75),
                                   PSEUDO_REGISTER(float, "s0", "=w"));
    *(float*)(a1 + 124) = v29 * (float)(a6 * spine_MathUtil_cosDeg_alt1(v84)),
                   v26 = COERCE_AS(__typeof__(v26),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v31 = COERCE_AS(__typeof__(v31),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v40 = COERCE_AS(__typeof__(v40),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v47 = COERCE_AS(__typeof__(v47),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v74 = COERCE_AS(__typeof__(v74),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v75 = COERCE_AS(__typeof__(v75),
                                   PSEUDO_REGISTER(float, "s0", "=w"));
    *(float*)(a1 + 132) = v32 * (float)(a5 * spine_MathUtil_sinDeg_alt1(v30)),
                   v26 = COERCE_AS(__typeof__(v26),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v31 = COERCE_AS(__typeof__(v31),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v40 = COERCE_AS(__typeof__(v40),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v47 = COERCE_AS(__typeof__(v47),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v74 = COERCE_AS(__typeof__(v74),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v75 = COERCE_AS(__typeof__(v75),
                                   PSEUDO_REGISTER(float, "s0", "=w"));
    v33 = spine_MathUtil_sinDeg_alt1(v84),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
    v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    v34 = *(_QWORD*)(a1 + 16);
    *(float*)(a1 + 136) = v32 * (float)(a6 * v33);
    v35 = spine_Skeleton_getX(v34),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
    v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    v36 = *(_QWORD*)(a1 + 16);
    *(float*)(a1 + 128) = v35 + (float)(a2 * v29);
    *(float*)(a1 + 140) = spine_Skeleton_getY(v36) + (float)(a3 * v32),
                   v26 = COERCE_AS(__typeof__(v26),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v31 = COERCE_AS(__typeof__(v31),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v40 = COERCE_AS(__typeof__(v40),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v47 = COERCE_AS(__typeof__(v47),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v74 = COERCE_AS(__typeof__(v74),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v75 = COERCE_AS(__typeof__(v75),
                                   PSEUDO_REGISTER(float, "s0", "=w"));
    return;
  }
  v17 = v8[30];
  v19 = v8[33];
  v18 = v8[34];
  v20 = *(_QWORD*)(a1 + 8);
  v83 = v8[31];
  *(float*)(a1 + 128) =
      (float)((float)(PSEUDO_UNFUSED(a3 * v83)) + (float)(v17 * a2)) + v8[32];
  v21 = v18;
  *(float*)(a1 + 140) =
      (float)((float)(PSEUDO_UNFUSED(a3 * v18)) + (float)(v19 * a2)) + v8[35];
  v22 = spine_BoneData_getTransformMode(v20),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
  v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
  if (v22 > 2) {
    if ((unsigned int)(v22 - 3) < 2) {
      v81 = a5;
      v37 = spine_MathUtil_cosDeg_alt1(a4),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v38 = spine_MathUtil_sinDeg_alt1(a4),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v39 = (float)((float)(PSEUDO_UNFUSED(v83 * v38)) + (float)(v17 * v37)) /
            spine_Skeleton_getScaleX(*(_QWORD*)(a1 + 16)),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      spine_Skeleton_getScaleY(*(_QWORD*)(a1 + 16)),
          v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
          v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
          v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
          v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
          v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
          v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v41 = (float)((float)(PSEUDO_UNFUSED(v21 * v38)) + (float)(v19 * v37)) /
            v40;
      v42 = spine_cpp_src_spine_19f40((float)(PSEUDO_UNFUSED(v41 * v41)) +
                                      (float)(v39 * v39)),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      if (v42 > 0x1.4f8b580000000p-17f) {
        v42 = 0x1.0000000000000p+0f / v42;
      }
      v43 = v39 * v42;
      v44 = v41 * v42;
      v78 = v43;
      v45 = spine_cpp_src_spine_19f40((float)(PSEUDO_UNFUSED(v44 * v44)) +
                                      (float)(v43 * v43)),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      if ((unsigned int)spine_BoneData_getTransformMode(*(_QWORD*)(a1 + 8)) ==
          3) {
        v46 = spine_Skeleton_getScaleX(*(_QWORD*)(a1 + 16)) < 0x0.0p+0f,
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
        spine_Skeleton_getScaleY(*(_QWORD*)(a1 + 16)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v31 =
                COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
            v47 =
                COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
        if ((((float)((float)(v17 * v21) - (float)(PSEUDO_UNFUSED(v19 * v83))) <
              0x0.0p+0f) ^
             v46 ^ (v47 >= 0x0.0p+0f)) == 0) {
          v45 = -v45;
        }
      }
      v48 = *(float*)GameData_21327b8 * 0x1.0000000000000p-1f;
      v49 = v48 + spine_MathUtil_atan2_alt1(v44, v78),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v76 = v45 * spine_MathUtil_cos_alt1(v49),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v85 = v45 * spine_MathUtil_sin_alt1(v49),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v50 = v81 * spine_MathUtil_cosDeg_alt1(a7),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v51 = a8 + 0x1.6800000000000p+6f;
      v27 = v44;
      v52 = a6 * spine_MathUtil_cosDeg_alt1(a8 + 0x1.6800000000000p+6f),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v53 = v81 * spine_MathUtil_sinDeg_alt1(a7),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v54 = a6 * spine_MathUtil_sinDeg_alt1(v51),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      *(float*)(a1 + 120) =
          (float)(PSEUDO_UNFUSED(v76 * v53)) + (float)(v78 * v50);
      *(float*)(a1 + 124) =
          (float)(PSEUDO_UNFUSED(v76 * v54)) + (float)(v78 * v52);
      v55 = v85;
      v56 = (float)(PSEUDO_UNFUSED(v85 * v53)) + (float)(v44 * v50);
      goto LABEL_20;
    }
  LABEL_22:
    v72 = spine_Skeleton_getScaleX(*(_QWORD*)(a1 + 16)),
    v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
    v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
    v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
    v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
    v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
    v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    v73 = *(_QWORD*)(a1 + 16);
    *(float*)(a1 + 120) = v72 * *(float*)(a1 + 120);
    *(float*)(a1 + 124) = spine_Skeleton_getScaleX(v73) * *(float*)(a1 + 124),
                   v26 = COERCE_AS(__typeof__(v26),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v31 = COERCE_AS(__typeof__(v31),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v40 = COERCE_AS(__typeof__(v40),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v47 = COERCE_AS(__typeof__(v47),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v74 = COERCE_AS(__typeof__(v74),
                                   PSEUDO_REGISTER(float, "s0", "=w")),
                   v75 = COERCE_AS(__typeof__(v75),
                                   PSEUDO_REGISTER(float, "s0", "=w"));
    spine_Skeleton_getScaleY((*(_QWORD*)(a1 + 16))),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    *(float*)(a1 + 132) = v74 * *(float*)(a1 + 132);
    spine_Skeleton_getScaleY((*(_QWORD*)(a1 + 16))),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    v64 = v75 * *(float*)(a1 + 136);
    goto LABEL_23;
  }
  if (v22 != 0) {
    if (v22 == 1) {
      v65 = a4 + a7;
      *(float*)(a1 + 120) = a5 * spine_MathUtil_cosDeg_alt1(v65),
                     v26 = COERCE_AS(__typeof__(v26),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v31 = COERCE_AS(__typeof__(v31),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v40 = COERCE_AS(__typeof__(v40),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v47 = COERCE_AS(__typeof__(v47),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v74 = COERCE_AS(__typeof__(v74),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v75 = COERCE_AS(__typeof__(v75),
                                     PSEUDO_REGISTER(float, "s0", "=w"));
      *(float*)(a1 + 124) = a6 * spine_MathUtil_cosDeg_alt1(
                                     (float)(a4 + 0x1.6800000000000p+6f) + a8),
                     v26 = COERCE_AS(__typeof__(v26),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v31 = COERCE_AS(__typeof__(v31),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v40 = COERCE_AS(__typeof__(v40),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v47 = COERCE_AS(__typeof__(v47),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v74 = COERCE_AS(__typeof__(v74),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v75 = COERCE_AS(__typeof__(v75),
                                     PSEUDO_REGISTER(float, "s0", "=w"));
      *(float*)(a1 + 132) = a5 * spine_MathUtil_sinDeg_alt1(v65),
                     v26 = COERCE_AS(__typeof__(v26),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v31 = COERCE_AS(__typeof__(v31),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v40 = COERCE_AS(__typeof__(v40),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v47 = COERCE_AS(__typeof__(v47),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v74 = COERCE_AS(__typeof__(v74),
                                     PSEUDO_REGISTER(float, "s0", "=w")),
                     v75 = COERCE_AS(__typeof__(v75),
                                     PSEUDO_REGISTER(float, "s0", "=w"));
      v66 = a6 * spine_MathUtil_sinDeg_alt1(
                     (float)(a4 + 0x1.6800000000000p+6f) + a8),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
    LABEL_21:
      *(float*)(a1 + 136) = v66;
      goto LABEL_22;
    }
    if (v22 == 2) {
      v80 = a5;
      v23 = (float)(PSEUDO_UNFUSED(v19 * v19)) + (float)(v17 * v17);
      if (v23 <= 0x1.a36e2e0000000p-14f) {
        v67 = spine_MathUtil_atan2_alt1(v21, v83),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
        v27 = 0x0.0p+0f;
        v77 = v21;
        v25 = 0x0.0p+0f;
        v28 =
            0x1.6800000000000p+6f - (float)(v67 * *(float*)GameData_21327b0[0]);
      }
      else {
        v24 = spine_MathUtil_abs((float)(v17 * v21) -
                                 (float)(PSEUDO_UNFUSED(v19 * v83))) /
              v23,
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
        v25 = v17 / spine_Skeleton_getScaleX(*(_QWORD*)(a1 + 16)),
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
        spine_Skeleton_getScaleY(*(_QWORD*)(a1 + 16)),
            v26 =
                COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
            v31 =
                COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
            v40 =
                COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
            v47 =
                COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
            v74 =
                COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
            v75 =
                COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
        v27 = v19 / v26;
        v83 = v24 * (float)(v19 / v26);
        v77 = v24 * v25;
        v28 = spine_MathUtil_atan2_alt1(v19 / v26, v25) * 0x1.ca5dc00000000p+5f,
        v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
        v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
        v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
        v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
        v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
        v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      }
      v68 = (float)(a4 + a7) - v28;
      v69 = (float)((float)(a4 + a8) - v28) + 0x1.6800000000000p+6f;
      v70 = v80 * spine_MathUtil_cosDeg_alt1(v68),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v52 = a6 * spine_MathUtil_cosDeg_alt1(v69),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v71 = v80 * spine_MathUtil_sinDeg_alt1(v68),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      v54 = a6 * spine_MathUtil_sinDeg_alt1(v69),
      v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
      v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
      v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
      v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
      v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
      v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
      *(float*)(a1 + 120) =
          (float)(v25 * v70) - (float)(PSEUDO_UNFUSED(v71 * v83));
      *(float*)(a1 + 124) =
          (float)(v25 * v52) - (float)(PSEUDO_UNFUSED(v54 * v83));
      v55 = v77;
      v56 = (float)(PSEUDO_UNFUSED(v77 * v71)) + (float)(v27 * v70);
    LABEL_20:
      *(float*)(a1 + 132) = v56;
      v66 = (float)(PSEUDO_UNFUSED(v55 * v54)) + (float)(v27 * v52);
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v57 = a4 + a7;
  v79 = v21;
  v58 = a5;
  v59 = (float)(a4 + 0x1.6800000000000p+6f) + a8;
  v60 = v58 * spine_MathUtil_cosDeg_alt1(v57),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
  v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
  v61 = a6 * spine_MathUtil_cosDeg_alt1(v59),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
  v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
  v62 = v58 * spine_MathUtil_sinDeg_alt1(v57),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
  v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
  v63 = a6 * spine_MathUtil_sinDeg_alt1(v59),
  v26 = COERCE_AS(__typeof__(v26), PSEUDO_REGISTER(float, "s0", "=w")),
  v31 = COERCE_AS(__typeof__(v31), PSEUDO_REGISTER(float, "s0", "=w")),
  v40 = COERCE_AS(__typeof__(v40), PSEUDO_REGISTER(float, "s0", "=w")),
  v47 = COERCE_AS(__typeof__(v47), PSEUDO_REGISTER(float, "s0", "=w")),
  v74 = COERCE_AS(__typeof__(v74), PSEUDO_REGISTER(float, "s0", "=w")),
  v75 = COERCE_AS(__typeof__(v75), PSEUDO_REGISTER(float, "s0", "=w"));
  *(float*)(a1 + 120) = (float)(PSEUDO_UNFUSED(v83 * v62)) + (float)(v17 * v60);
  *(float*)(a1 + 124) = (float)(PSEUDO_UNFUSED(v83 * v63)) + (float)(v17 * v61);
  v64 = (float)(PSEUDO_UNFUSED(v79 * v63)) + (float)(v19 * v61);
  *(float*)(a1 + 132) = (float)(PSEUDO_UNFUSED(v79 * v62)) + (float)(v19 * v60);
LABEL_23:
  *(float*)(a1 + 136) = v64;
}

#pragma GCC visibility pop
