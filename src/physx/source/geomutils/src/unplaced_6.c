#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_1a0ccb0();
__int64 physx_source_geomutils_src_3edfc0(__int64 a1, float32x4_t* a2);
float GameRoutine_1a0ccb0_alt1(float);
__int64 physx_source_geomutils_src_3ee120(__int64 a1, float32x4_t* a2);

__int64 physx_source_geomutils_src_3edfc0(__int64 a1, float32x4_t* a2)
{
  __int64 result;
  unsigned __int64 v3;
  unsigned __int64 v4;
  float32x4_t v5;
  float* v6;
  unsigned __int64 v7;
  __int64 v8;
  float v9;
  float v10;
  float v11;
  __int64 v12;
  unsigned __int64 v13;
  float* v14;
  unsigned int v15;
  float v16;
  float v17;
  float v19;
  float v20;
  __int64 v21;
  float v22;
  float* v23;
  float v24;
  float v25;
  float v26;

  if (*(_QWORD*)(a1 + 152) != 0) {
    return physx_source_geomutils_src_3ee120(a1, a2);
  }
  v3 = *(unsigned __int8*)(a1 + 168);
  v4 = v3 - 2;
  if (v3 < 2) {
    return 0;
  }
  v5 = *a2;
  v6 = *(float**)(a1 + 160);
  v7 = v3 - 1;
  v8 = (v3 - 1) & 3;
  {
    __typeof__(v9) z_ = (__typeof__(v9)){0};
    LODWORD(z_) = DWORDn(LANES128(*(a2)).n128_u64[0],
                         sizeof(LANES128(*(a2)).n128_u64[0]) / 4 - 1);
    v9 = z_;
  }
  v10 = COERCE_FLOAT(LANES128(*(a2)).n128_u64[1]);
  v11 = (float)((float)(PSEUDO_UNFUSED(v9 * v6[1])) +
                (float)(*v6 * COERCE_FLOAT(*a2))) +
        (float)(v6[2] * v10);
  if (v4 >= 3) {
    v13 = v7 & 0xFFFFFFFFFFFFFFFCLL;
    v14 = v6 + 7;
    v12 = 1;
    result = 0;
    do {
      v16 = (float)((float)(PSEUDO_UNFUSED(v9 * *(v14 - 3))) +
                    (float)(*(v14 - 4) * LANES128(v5).n128_f32[0])) +
            (float)(*(v14 - 2) * v10);
      v15 = result;
      if (v16 > v11) {
        v11 = v16;
        v15 = v12;
      }
      v17 = (float)((float)(PSEUDO_UNFUSED(v9 * *v14)) +
                    (float)(*(v14 - 1) * LANES128(v5).n128_f32[0])) +
            (float)(v14[1] * v10);
      if (v17 > v11) {
        v11 = v17;
        v15 = v12 + 1;
      }
      v19 = (float)((float)(PSEUDO_UNFUSED(v9 * v14[3])) +
                    (float)(v14[2] * LANES128(v5).n128_f32[0])) +
            (float)(v14[4] * v10);
      if (v19 > v11) {
        v11 = v19;
        v15 = v12 + 2;
      }
      v20 = v14[7];
      v22 = (float)((float)(PSEUDO_UNFUSED(v9 * v14[6])) +
                    (float)(v14[5] * LANES128(v5).n128_f32[0])) +
            (float)(v20 * v10);
      v21 = v12 + 3;
      v12 += 4;
      v14 += 12;
      result = v15;
      if (v22 > v11) {
        v11 = v22;
        result = (unsigned int)v21;
      }
    } while (v21 != v13);
  }
  else {
    result = 0;
    v12 = 1;
  }
  if (v8 != 0) {
    v23 = &v6[3 * v12 + 2];
    do {
      v24 = (float)(PSEUDO_UNFUSED(v9 * *(v23 - 1))) +
            (float)(*(v23 - 2) * LANES128(v5).n128_f32[0]);
      v25 = *v23;
      v23 += 3;
      v26 = v24 + (float)(v25 * v10);
      if (v26 > v11) {
        v11 = v26;
        result = (unsigned int)v12;
      }
      LODWORD(v12) = v12 + 1;
      --v8;
    } while (v8 != 0);
  }
  return result;
}

__int64 physx_source_geomutils_src_3ee120(__int64 a1, float32x4_t* a2)
{

#pragma clang fp contract(off)
  float32x4_t v2;
  unsigned __int16* v3;
  float* v6;
  __int64 v7;
  __int64 v8;
  int v9;
  unsigned int v10;
  int v12;
  float* v13;
  float v14;
  float v15;
  float v16;
  float v17;
  unsigned int v18;
  float32x4_t v19;
  __int64 v20;
  unsigned __int64 v21;
  float32x4_t v22;
  float32x4_t v23;
  float32x2_t v24;
  __int64 result;
  unsigned __int16* v26;
  unsigned int v27;
  __int64 v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  unsigned __int8* v32;
  __int64 v33;
  unsigned __int64 v34;
  float32x4_t v35;
  float32x4_t v36;
  float32x2_t v37;
  __int64 v38;
  __int64 v39;
  unsigned __int64 v40;
  float32x4_t v41;
  float32x4_t v42;
  float32x2_t v43;
  __int64 v44;
  __int64 v45;
  unsigned __int64 v46;
  float32x4_t v47;
  float32x4_t v48;
  float32x2_t v49;
  __int64 v50;
  __int64 v51;
  unsigned __int64 v52;
  float32x4_t v53;
  float32x4_t v54;
  float32x2_t v55;
  __int64 v56;
  __int64 v57;
  unsigned __int8* v58;
  unsigned __int64 v59;
  unsigned int v60;
  float32x4_t v61;
  float32x4_t v62;
  float32x2_t v63;
  __int64 v64;
  __int64 v65;
  // The original keeps the three components in one run, indexed by the
  // axis it picks.
  struct __attribute__((packed)) {
    unsigned __int64 v66;
    _DWORD v67[9];
  } f_;

  v2 = *a2;
  v3 = *(unsigned __int16**)(a1 + 152);
  v6 = (float*)f_.v67;
  memset(&f_.v67[1], 0, 32);
  v7 = *((_QWORD*)v3 + 3);
  v8 = *((_QWORD*)v3 + 4);
  v9 = *v3;
  f_.v66 = LANES128(v2).n128_u64[0];
  f_.v67[0] = LANES128(v2).n128_u32[2];
  v10 = LANES128(v2).n128_u32[2] & 0x7FFFFFFF;
  if ((LANES128(v2).n128_u32[1] & 0x7FFFFFFF) >
          (LANES128(v2).n128_u32[0] & 0x7FFFFFFF) &
      (LANES128(v2).n128_u32[1] & 0x7FFFFFFF) > v10) {
    v12 = 1;
    v13 = (float*)&f_.v66;
  }
  else if (v10 <= (LANES128(v2).n128_u32[0] & 0x7FFFFFFF)) {
    v12 = 0;
    v13 = (float*)f_.v67;
    v6 = (float*)&f_.v66 + 1;
  }
  else {
    v12 = 2;
    v6 = (float*)&f_.v66;
    v13 = (float*)&f_.v66 + 1;
  }
  v14 = *(float*)&f_.v67[v12 - 2];
  v15 = 0x1.0000000000000p+0f / GameRoutine_1a0ccb0_alt1(v14);
  v16 = vcvts_n_f32_u32(v9 - 1, 1u);
  v17 = (float)(v16 * (float)((float)(*v6 * v15) + 0x1.0000000000000p+0f)) +
        0x1.0000000000000p-1f;
  v18 = (unsigned int)(float)((float)(v16 * (float)((float)(v15 * *v13) +
                                                    0x1.0000000000000p+0f)) +
                              0x1.0000000000000p-1f);
  v19 = *a2;
  v20 = *(_QWORD*)(a1 + 160);
  v21 =
      *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(a1 + 152) + 8LL) + v18 +
                          ((unsigned int)v17 +
                           (unsigned int)(__PAIR64__(v12, LODWORD(v14)) >> 31) *
                               v9) *
                              v9);
  v22 = *(float32x4_t*)(v20 + 12 * v21);
  LANES128(v22).n128_u32[3] = 0;
  v23 = vmulq_f32(v22, *a2);
  LANES128(v23).n128_u64[0] = LANES128_OF(vpaddq_f32(v23, v23)).n128_u64[0];
  LANES64(v24).n64_u64[0] =
      LANES64_OF(vpadd_f32(COERCE_AS(float32x2_t, LANES128(v23).n128_u64[0]),
                           COERCE_AS(float32x2_t, LANES128(v23).n128_u64[0])))
          .n64_u64[0];
  do {
    result = v21;
    v26 = (unsigned __int16*)(v7 + 4 * v21);
    v27 = *v26;
    if (*v26 == 0) {
      break;
    }
    v28 = v26[1];
    if (v27 >= 4) {
      v32 = (unsigned __int8*)(v8 + 1 + v28);
      v33 = 0;
      v21 = result;
      do {
        v34 = *(v32 - 1);
        v35 = *(float32x4_t*)(v20 + 12 * v34);
        LANES128(v35).n128_u32[3] = 0;
        v36 = vmulq_f32(v19, v35);
        LANES128(v36).n128_u64[0] =
            LANES128_OF(vpaddq_f32(v36, v36)).n128_u64[0];
        LANES64(v37).n64_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v36).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v36).n128_u64[0])))
                .n64_u64[0];
        if ((LANES64_OF(vcgt_f32(v37, v24)).n64_u8[0] & 1) != 0) {
          v38 = (unsigned int)f_.v67[(v34 >> 5) + 1];
          v39 = 1LL << (v34 & 0x1F);
          if ((v38 & v39) == 0) {
            PSEUDO_LOW_LANE64(v24, n64_u64, LANES64(v37).n64_u64[0]);
            f_.v67[(v34 >> 5) + 1] = v38 | v39;
            v21 = v34;
          }
        }
        v40 = *v32;
        v41 = *(float32x4_t*)(v20 + 12 * v40);
        LANES128(v41).n128_u32[3] = 0;
        v42 = vmulq_f32(v19, v41);
        LANES128(v42).n128_u64[0] =
            LANES128_OF(vpaddq_f32(v42, v42)).n128_u64[0];
        LANES64(v43).n64_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v42).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v42).n128_u64[0])))
                .n64_u64[0];
        if ((LANES64_OF(vcgt_f32(v43, v24)).n64_u8[0] & 1) != 0) {
          v44 = (unsigned int)f_.v67[(v40 >> 5) + 1];
          v45 = 1LL << (v40 & 0x1F);
          if ((v44 & v45) == 0) {
            PSEUDO_LOW_LANE64(v24, n64_u64, LANES64(v43).n64_u64[0]);
            f_.v67[(v40 >> 5) + 1] = v44 | v45;
            v21 = v40;
          }
        }
        v46 = v32[1];
        v47 = *(float32x4_t*)(v20 + 12 * v46);
        LANES128(v47).n128_u32[3] = 0;
        v48 = vmulq_f32(v19, v47);
        LANES128(v48).n128_u64[0] =
            LANES128_OF(vpaddq_f32(v48, v48)).n128_u64[0];
        LANES64(v49).n64_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v48).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v48).n128_u64[0])))
                .n64_u64[0];
        if ((LANES64_OF(vcgt_f32(v49, v24)).n64_u8[0] & 1) != 0) {
          v50 = (unsigned int)f_.v67[(v46 >> 5) + 1];
          v51 = 1LL << (v46 & 0x1F);
          if ((v50 & v51) == 0) {
            PSEUDO_LOW_LANE64(v24, n64_u64, LANES64(v49).n64_u64[0]);
            f_.v67[(v46 >> 5) + 1] = v50 | v51;
            v21 = v46;
          }
        }
        v52 = v32[2];
        v53 = *(float32x4_t*)(v20 + 12 * v52);
        LANES128(v53).n128_u32[3] = 0;
        v54 = vmulq_f32(v19, v53);
        LANES128(v54).n128_u64[0] =
            LANES128_OF(vpaddq_f32(v54, v54)).n128_u64[0];
        LANES64(v55).n64_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v54).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v54).n128_u64[0])))
                .n64_u64[0];
        if ((LANES64_OF(vcgt_f32(v55, v24)).n64_u8[0] & 1) != 0) {
          v56 = (unsigned int)f_.v67[(v52 >> 5) + 1];
          v57 = 1LL << (v52 & 0x1F);
          if ((v56 & v57) == 0) {
            PSEUDO_LOW_LANE64(v24, n64_u64, LANES64(v55).n64_u64[0]);
            f_.v67[(v52 >> 5) + 1] = v56 | v57;
            v21 = v52;
          }
        }
        v33 -= 4;
        v32 += 4;
      } while (-(__int64)((unsigned __int16)v27 & 0xFFFC) != v33);
      v29 = -v33;
      v30 = v21;
      v31 = v27 & 3;
      if (v31 == 0) {
        continue;
      }
    LABEL_30:
      v58 = (unsigned __int8*)(v8 + v29 + v28);
      v21 = v30;
      do {
        v60 = *v58++;
        v59 = v60;
        v61 = *(float32x4_t*)(v20 + 12LL * v60);
        LANES128(v61).n128_u32[3] = 0;
        v62 = vmulq_f32(v19, v61);
        LANES128(v62).n128_u64[0] =
            LANES128_OF(vpaddq_f32(v62, v62)).n128_u64[0];
        LANES64(v63).n64_u64[0] =
            LANES64_OF(
                vpadd_f32(COERCE_AS(float32x2_t, LANES128(v62).n128_u64[0]),
                          COERCE_AS(float32x2_t, LANES128(v62).n128_u64[0])))
                .n64_u64[0];
        if ((LANES64_OF(vcgt_f32(v63, v24)).n64_u8[0] & 1) != 0) {
          v64 = (unsigned int)f_.v67[(v59 >> 5) + 1];
          v65 = 1LL << (v59 & 0x1F);
          if ((v64 & v65) == 0) {
            PSEUDO_LOW_LANE64(v24, n64_u64, LANES64(v63).n64_u64[0]);
            f_.v67[(v59 >> 5) + 1] = v64 | v65;
            v21 = v59;
          }
        }
        --v31;
      } while (v31 != 0);
      continue;
    }
    v21 = 0;
    v29 = 0;
    v30 = result;
    v31 = v27 & 3;
    if (v31 != 0) {
      goto LABEL_30;
    }
  } while (v21 != result);
  return result;
}

#pragma GCC visibility pop
