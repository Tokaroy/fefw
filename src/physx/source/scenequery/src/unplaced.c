#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 physx_Gu_IncrementalAABBTree_update(__int64, __int64, unsigned int,
                                            __int64, __int64);
__int64 physx_Sq_BVHCompoundPruner_updateMapping(__int64 result, unsigned int,
                                                 __int64);
__int64
physx_Sq_CompoundTree_updateObjectAfterManualBoundsUpdates(__int64,
                                                           unsigned int);
float GameRoutine_1a0ccb0(float);
__int64 physx_source_scenequery_src_3083a0(__int64 result, int a2,
                                           unsigned int a3);
__int64 physx_source_scenequery_src_308470(__int64 a1, unsigned int a2);

__int64 physx_source_scenequery_src_3083a0(__int64 result, int a2,
                                           unsigned int a3)
{
  unsigned int v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;

  if (*(_DWORD*)(result + 260) != 0) {
    v3 = 9 * ((~(a2 << 15) + a2) ^ ((unsigned int)(~(a2 << 15) + a2) >> 10));
    v4 = *(
        unsigned int*)(*(_QWORD*)(result + 232) +
                       4LL *
                           ((*(int*)(result + 244) - 1) &
                            (((v3 ^ (v3 >> 6)) + ~((v3 ^ (v3 >> 6)) << 11)) ^
                             (((v3 ^ (v3 >> 6)) + ~((v3 ^ (v3 >> 6)) << 11)) >>
                              16))));
    if ((_DWORD)v4 != -1) {
      v5 = *(_QWORD*)(result + 216);
      while (*(_DWORD*)(v5 + 8 * v4) != a2) {
        v4 = *(unsigned int*)(*(_QWORD*)(result + 224) + 4 * v4);
        if ((_DWORD)v4 == -1) {
          return result;
        }
      }
      v6 = v5 + 8 * v4;
      v7 = result;
      physx_Sq_CompoundTree_updateObjectAfterManualBoundsUpdates(
          *(_QWORD*)(result + 192) + 56LL * *(unsigned int*)(v6 + 4), a3);
      return physx_source_scenequery_src_308470(v7, *(_DWORD*)(v6 + 4));
    }
  }
  return result;
}

__int64 physx_source_scenequery_src_308470(__int64 a1, unsigned int a2)
{
  float* v4;
  float v5;
  float v6;
  float32x4_t* v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float32x4_t v13;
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
  __int64 v61;
  float v62;
  float* v63;
  __int64 v64;
  float v66;
  float v67;
  float v68;
  float v69;

  v4 = (float*)(*(_QWORD*)(a1 + 192) + 56LL * a2);
  v6 = v4[6];
  v5 = v4[7];
  v7 = *(float32x4_t**)(*(_QWORD*)v4 + 104LL);
  v9 = v4[8];
  v8 = v4[9];
  v10 = (float)(v8 * v8) + -0x1.0000000000000p-1f;
  v11 = v6 + v6;
  v12 = v5 + v5;
  v13 = v7[1];
  {
    __typeof__(v14) z_ = (__typeof__(v14)){0};
    LODWORD(z_) = DWORDn(LANES128(*(v7)).n128_u64[0],
                         sizeof(LANES128(*(v7)).n128_u64[0]) / 4 - 1);
    v14 = z_;
  }
  {
    __typeof__(v15) z_ = (__typeof__(v15)){0};
    LODWORD(z_) = DWORDn(LANES128(v7[1]).n128_u64[0],
                         sizeof(LANES128(v7[1]).n128_u64[0]) / 4 - 1);
    v15 = z_;
  }
  v16 = COERCE_FLOAT(LANES128(*(v7)).n128_u64[1]);
  v17 = COERCE_FLOAT(LANES128(v7[1]).n128_u64[1]);
  v18 = LANES128_OF(vaddq_f32(*v7, v13)).n128_f32[0];
  v19 = v14 + v15;
  v20 = v16 + v17;
  PSEUDO_LOW_LANE128(v13, n128_f32,
                     0x1.0000000000000p-1f *
                         LANES128_OF(vsubq_f32(v13, *v7)).n128_f32[0]);
  v21 = (float)(v15 - v14) * 0x1.0000000000000p-1f;
  v22 = (float)(v17 - v16) * 0x1.0000000000000p-1f;
  v23 = (float)(PSEUDO_UNFUSED(0x1.0000000000000p-1f * v18)) +
        (float)(PSEUDO_UNFUSED(0x1.0000000000000p-1f * v18));
  v24 = (float)(PSEUDO_UNFUSED(v19 * 0x1.0000000000000p-1f)) +
        (float)(PSEUDO_UNFUSED(v19 * 0x1.0000000000000p-1f));
  v25 = (float)(PSEUDO_UNFUSED(v20 * 0x1.0000000000000p-1f)) +
        (float)(PSEUDO_UNFUSED(v20 * 0x1.0000000000000p-1f));
  v26 = v8 * (float)((float)(v5 * v25) - (float)(PSEUDO_UNFUSED(v9 * v24)));
  v27 = v8 * (float)((float)(v9 * v23) - (float)(PSEUDO_UNFUSED(v6 * v25)));
  v28 =
      (float)(PSEUDO_UNFUSED(v8 * (float)((float)(v6 * v24) -
                                          (float)(PSEUDO_UNFUSED(v5 * v23))))) +
      (float)(v25 * v10);
  v29 = (float)((float)(PSEUDO_UNFUSED(v5 * v24)) + (float)(v6 * v23)) +
        (float)(v9 * v25);
  v30 = v5 * (float)(v5 + v5);
  v31 = v26 + (float)(v23 * v10);
  v32 = v27 + (float)(v24 * v10);
  v33 = v9 + v9;
  v34 = v6 * (float)(v6 + v6);
  v35 = v31 + (float)(v6 * v29);
  v36 = v9 * (float)(v9 + v9);
  v37 = v32 + (float)(v5 * v29);
  v38 = v11 * v5;
  v39 = v28 + (float)(v9 * v29);
  v40 = v11 * v9;
  v41 = v8 * v11;
  v42 = v12 * v9;
  v43 = v8 * v12;
  v44 = v8 * v33;
  v45 = v21 * (float)(v41 + v42);
  v46 = v22 * (float)(v42 - v41);
  v68 = v4[10] + v35;
  v69 = v4[12] + v39;
  v47 = LANES128(v13).n128_f32[0] * (float)(v40 - v43);
  v48 = v22 * (float)(v40 + v43);
  v49 = v21 * (float)(v38 - v44);
  v50 = LANES128(v13).n128_f32[0] * (float)(v38 + v44);
  v51 = v21 * (float)((float)(0x1.0000000000000p+0f - v34) - v36);
  v66 = v22 * (float)((float)(0x1.0000000000000p+0f - v34) - v30);
  v67 = v4[11] + v37;
  v52 =
      GameRoutine_1a0ccb0(LANES128(v13).n128_f32[0] *
                          (float)((float)(0x1.0000000000000p+0f - v30) - v36));
  v53 = v52 + GameRoutine_1a0ccb0(v49);
  v54 = v53 + GameRoutine_1a0ccb0(v48);
  v55 = GameRoutine_1a0ccb0(v50);
  v56 = v55 + GameRoutine_1a0ccb0(v51);
  v57 = v56 + GameRoutine_1a0ccb0(v46);
  v58 = GameRoutine_1a0ccb0(v47);
  v59 = v58 + GameRoutine_1a0ccb0(v45);
  v60 = GameRoutine_1a0ccb0(v66);
  v61 = *(_QWORD*)(a1 + 176);
  v62 = v59 + v60;
  v63 = (float*)(v61 + 24LL * a2);
  *(_DWORD*)(a1 + 288) = 0;
  *v63 = v68 - v54;
  v63[1] = v67 - v57;
  v63[2] = v69 - v62;
  v63[3] = v68 + v54;
  v63[4] = v67 + v57;
  v63[5] = v69 + v62;
  v64 = physx_Gu_IncrementalAABBTree_update(
      a1 + 8, *(_QWORD*)(*(_QWORD*)(a1 + 152) + 8LL * a2), a2, v61, a1 + 280);
  return physx_Sq_BVHCompoundPruner_updateMapping(a1, a2, v64);
}

#pragma GCC visibility pop
