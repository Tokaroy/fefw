#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_d60750(__int64 result);
__int64 GameRoutine_da1870(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
extern __int64 (*game_hub_UIBase_vtable[])();
extern __int64 GameData_220b6e0;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64* GameData_212f0b8[5];
_QWORD* PopupBase_Destructor(_QWORD* result);
__int64 PopupBase_DeletingDestructor(_QWORD* a1);
__int64 PopupBase_Unknown2(__int64 a1);
__attribute__((swiftcall)) void collision_670c60(PSEUDO_X8, float32x4_t* result,
                                                 float32x4_t*, __int64);
__int64 GameRoutine_cbe160(__int64 result, _QWORD*);
__int64 std___1___shared_weak_count___release_weak(__int64);
__int64 std___1___shared_weak_count_lock(__int64);
double game_hub_d5b190(__int64, float32x4_t*, char, float, double);
extern _UNKNOWN* as_g_context_slots_ptr;
extern __int64 (*GameData_1fd4a98[])();
extern __int64 GameData_212dbc8[7];
extern __int64 GameData_21d96b8;
extern __int64 GameData_21f3c98;
extern __int64 GameData_21f3cb8;
extern __int64 GameData_21f3d10;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_hub_ProcHubSeqView_instance_;
void EventManager_cbc720(__int64, __int64, __int64);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64);
__int64 game_hub_d7ad40(__int64* a1);

__int64 game_hub_d7ad40(__int64* a1)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64* v2;
  int v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  _QWORD* v12;
  __int64 v13;
  __int64 v14;
  float32x4_t* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64* v21;
  __int64* v22;
  float v23;
  float v24;
  __int64 v25;
  __int64 v26;
  unsigned __int64 v27;
  __int64 v29;
  atomic_ullong* v30;
  __int64 v31;
  unsigned __int64 v32;
  float32x4_t v33;
  int v34;
  float32x4_t v35;
  float32x4_t v36;
  float32x4_t v37;
  int8x16_t v38;
  float32x2_t v39;
  double v40;
  float v41;
  bool v43;
  int v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  __int64 v48;
  __int64 v49;
  bool v50;
  int v51;
  int v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 result;
  float v58;
  struct {
    __int64* v59;
    __int64 v60;
    __int64 v61;
  } v59_;
  struct {
    float32x4_t v62;
    __int64 v63;
    char gap72_[8];
    float32x4_t* v64;
  } v62_;
  struct {
    _QWORD v65[4];
    _QWORD* v66;
    char gap136_[40];
    char v67;
    char gap177_[39];
    float32x4_t* v68;
  } v65_;

  v2 = (__int64*)GameData_212dbc8[0];
  if (*((_BYTE*)a1 + 76) != 0 &&
      *(int*)(*(_QWORD*)GameData_212dbc8[0] + 32LL) <= 0 &
          (signed __int32)*(_DWORD*)(*(_QWORD*)GameData_212dbc8[0] + 16LL) <=
              0) {
    if (game_ProcGameSkipView_instance_ == 0 ||
        (unsigned int)*(unsigned __int8*)(game_ProcGameSkipView_instance_ +
                                          152) -
                1 >
            2 ||
        (((v4 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
             ? (v5 = 2)
             : (v5 = 3),
         (v5 & v4) != 0)) {
      if (game_hub_ProcHubSeqView_instance_ == 0 ||
          (v6 = *(_QWORD*)(game_hub_ProcHubSeqView_instance_ + 408)) == 0 ||
          *(_QWORD*)(v6 + 40) == 0) {
        v7 = *(_QWORD*)(game_hub_ProcHubSeqView_instance_ + 416);
        if (v7 == 0 || *(_QWORD*)(v7 + 40) == 0) {
          v8 = a1[6];
          v9 = a1[7];
          if (v8 == v9) {
          LABEL_26:
            v14 = a1[5];
            if (v14 != 0 && *(_QWORD*)(v14 + 8) != -1) {
              a1[4] = 0;
              a1[5] = 0;
              std___1___shared_weak_count___release_weak(v14);
              v8 = a1[6];
            }
            a1[7] = v8;
            *((_BYTE*)a1 + 76) = 0;
          }
          else {
            v10 = a1[6];
            while (1) {
              v11 = *(unsigned int*)(v10 + 8);
              if ((_DWORD)v11 != 0x2000) {
                v12 = (_QWORD*)((char*)as_g_context_slots_ptr + 16 * v11);
                v13 = v12[1];
                if (v13 != 0 && *v12 == *(_QWORD*)v10 &&
                    *(_DWORD*)(v13 + 52) == 1) {
                  break;
                }
              }
              v10 += 24;
              if (v10 == v9) {
                goto LABEL_26;
              }
            }
          }
        }
      }
    }
  }
  v15 = (float32x4_t*)GameData_21f3c98;
  if (*(_BYTE*)(GameData_21f3c98 + 48) != 1) {
    v18 = 0;
    v19 = 0;
    goto LABEL_94;
  }
  v59_.v60 = 0;
  v59_.v61 = 0;
  v59_.v59 = nullptr;
  LANES128(v62_.v62).n128_u64[0] = (unsigned __int64)GameData_1fd4a98;
  LANES128(v62_.v62).n128_u64[1] = (unsigned __int64)&v59_.v59;
  v65_.v68 = (float32x4_t*)(GameData_21f3c98 + 16);
  v62_.v63 = GameData_21f3c98 + 16;
  v62_.v64 = &v62_.v62;
  v65_.v66 = v65_.v65;
  v16 = GameData_21f3d10;
  GameRoutine_cbe160((__int64)&v62_.v62, v65_.v65);
  EventManager_cbc720((__int64)v15, v16 + 88, (__int64)v65_.v65);
  if (v65_.v66 == v65_.v65) {
    v17 = 32;
  }
  else {
    if (v65_.v66 == nullptr) {
      goto LABEL_37;
    }
    v17 = 40;
  }
  (*(void (**)(__int64))(*v65_.v66 + v17))((__int64)v65_.v66);
LABEL_37:
  if (v62_.v64 == &v62_.v62) {
    v20 = 32;
  }
  else {
    if (v62_.v64 == nullptr) {
      goto LABEL_42;
    }
    v20 = 40;
  }
  (*(void (**)(void*))(LANES128(*(v62_.v64)).n128_u64[0] + v20))(
      (void*)v62_.v64);
LABEL_42:
  v21 = v59_.v59;
  v22 = (__int64*)v59_.v60;
  if (v59_.v59 != (__int64*)v59_.v60) {
    v18 = 0;
    v19 = 0;
    v23 = 0x1.fffffe0000000p+127f;
    v24 = 0x1.0400000000000p+7f;
    while (1) {
      v25 = v21[1];
      if (v25 != 0) {
        v26 = std___1___shared_weak_count_lock(v25);
        if (v26 != 0) {
          break;
        }
      }
    LABEL_45:
      v21 += 2;
      if (v21 == v22) {
        v2 = &GameData_21f3cb8;
        // The original reads the use count of the kept handle here and
        // drops the value.
        if (v19 != 0) {
          (void)*(volatile __int64*)(v19 + 8);
        }
        v45 = (__int64)v59_.v59;
        if (v59_.v59 == nullptr) {
          goto LABEL_94;
        }
        goto LABEL_85;
      }
    }
    v29 = *v21;
    v30 = (atomic_ullong*)(v26 + 8);
    v31 = v26;
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v26 + 8), 1u,
                              memory_order_relaxed);
    if (v29 == 0 ||
        (*(_BYTE*)(v29 + 1760) & 0x40) != 0 &&
            (*(_BYTE*)(v29 + 80) != 1
                 ? (void)(LODWORD(v27) = *(_DWORD*)(v29 + 268),
                          LANES128(v33).n128_u64[0] = *(_QWORD*)(v29 + 260),
                          LANES128(v33).n128_u64[1] = v27,
                          v62_.v62 = vaddq_f32(v33, *(float32x4_t*)(v29 + 16)))
                 : (void)(v32 = *(_QWORD*)(v29 + 72),
                          LANES128(v62_.v62).n128_u64[0] = *(_QWORD*)(v29 + 64),
                          LANES128(v62_.v62).n128_u64[1] = v32),
             X8CALL_X0(float32x4_t*,
                       collision_670c60((void*)((__int64)v65_.v65), v65_.v68,
                                        &v62_.v62, 0x1000000000001LL)),
             v65_.v67 == 1)) {
      if (atomic_fetch_add(v30, 0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v31 + 16LL))(v31);
        std___1___shared_weak_count___release_weak(v31);
      }
      goto LABEL_79;
    }
    if (atomic_fetch_add((atomic_ullong* volatile)(v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v31 + 16LL))(v31);
      std___1___shared_weak_count___release_weak(v31);
    }
    v34 = *(_DWORD*)(v29 + 1136);
    if (*(_BYTE*)(v29 + 80) == 1) {
      v35 = *(float32x4_t*)(v29 + 64);
    }
    else {
      {
        __typeof__(v27) z_ = (__typeof__(v27)){0};
        LODWORD(z_) = *(_DWORD*)(v29 + 268);
        v27 = z_;
      }
      LANES128(v36).n128_u64[0] = *(_QWORD*)(v29 + 260);
      LANES128(v36).n128_u64[1] = v27;
      v35 = vaddq_f32(*(float32x4_t*)(v29 + 16), v36);
    }
    v37 = vsubq_f32(v35, v15[1]);
    LANES128(v37).n128_u32[1] = 0;
    v38 = vmulq_f32(v37, v37);
    LANES64(v39).n64_u64[0] = LANES128_OF(vextq_s8(v38, v38, 8u)).n128_u64[0];
    LANES128(v38).n128_u64[0] =
        LANES64_OF(
            vadd_f32(v39, COERCE_AS(float32x2_t, LANES128(v38).n128_u64[0])))
            .n64_u64[0];
    LODWORD(v58) =
        LANES64_OF(vsqrt_f32(vpadd_f32(
                       COERCE_AS(float32x2_t, LANES128(v38).n128_u64[0]),
                       COERCE_AS(float32x2_t, LANES128(v38).n128_u64[0]))))
            .n64_u32[0];
    v40 = game_hub_d5b190(v29, v65_.v68, 0, LANES128(v15[2]).n128_f32[0],
                          LANES64(v39).n64_f64[0]);
    v41 = v58;
    if (vabds_f32(v23, v58) >= 0x1.0000000000000p+0f) {
      v43 = *(float*)&v40 > 0x1.0400000000000p+7f & v34 != 0;
      if (v58 < v23 && !v43) {
        goto LABEL_72;
      }
    }
    else if (*(float*)&v40 <= v24) {
    LABEL_72:
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v31 + 16), 1u,
                                memory_order_relaxed);
      if (v19 != 0) {
        v44 = LODWORD(v40);
        std___1___shared_weak_count___release_weak(v19);
        v41 = v58;
        {
          __typeof__(v40) z_ = (__typeof__(v40)){0};
          LODWORD(z_) = v44;
          v40 = z_;
        }
      }
      v19 = v31;
      if (v41 < v23) {
        v23 = v41;
      }
      if (*(float*)&v40 < v24) {
        v24 = *(float*)&v40;
      }
      goto LABEL_80;
    }
  LABEL_79:
    v29 = v18;
  LABEL_80:
    if (atomic_fetch_add((atomic_ullong* volatile)(v31 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      (*(void (**)(__int64))(*(_QWORD*)v31 + 16LL))(v31);
      std___1___shared_weak_count___release_weak(v31);
    }
    v18 = v29;
    goto LABEL_45;
  }
  v18 = 0;
  v19 = 0;
  v45 = (__int64)v59_.v59;
  if (v59_.v59 == nullptr) {
    goto LABEL_94;
  }
LABEL_85:
  v46 = v59_.v60;
  if (v45 == v59_.v60) {
    goto LABEL_91;
  }
  do {
    v47 = *(_QWORD*)(v46 - 8);
    if (v47 != 0) {
      std___1___shared_weak_count___release_weak(v47);
    }
    v46 -= 16;
  } while (v46 != v45);
  v59_.v60 = v45;
  v45 = (__int64)v59_.v59;
  if (v59_.v59 != nullptr) {
  LABEL_91:
    v48 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v48 = 56;
    }
    nn_mem_StandardAllocator_Free_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v48, v45);
  }
LABEL_94:
  v49 = a1[1];
  *a1 = v18;
  a1[1] = v19;
  if (v49 != 0) {
    std___1___shared_weak_count___release_weak(v49);
  }
  v50 = *(int*)(*v2 + 32) <= 0 & (signed __int32)*(_DWORD*)(*v2 + 16) <= 0;
  if (!v50 ||
      game_ProcGameSkipView_instance_ != 0 &&
          (unsigned int)*(unsigned __int8*)(game_ProcGameSkipView_instance_ +
                                            152) -
                  1 <=
              2 &&
          (((v51 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
               ? (v52 = 2)
               : (v52 = 3),
           (v52 & v51) == 0) ||
      game_hub_ProcHubSeqView_instance_ != 0 &&
          (v53 = *(_QWORD*)(game_hub_ProcHubSeqView_instance_ + 408)) != 0 &&
          *(_QWORD*)(v53 + 40) != 0 ||
      (v54 = *(_QWORD*)(game_hub_ProcHubSeqView_instance_ + 416)) != 0 &&
          *(_QWORD*)(v54 + 40) != 0 ||
      (*(_BYTE*)(GameData_21f3d10 + 10) & 1) == 0 ||
      *(int*)(GameData_21d96b8 + 24) > 0 || *((float*)a1 + 18) > 0x0.0p+0f ||
      (*((_BYTE*)a1 + 76) & 1) != 0) {
    result = a1[3];
    a1[2] = 0;
    a1[3] = 0;
    if (result == 0) {
      return result;
    }
    return std___1___shared_weak_count___release_weak(result);
  }
  v56 = *a1;
  v55 = a1[1];
  if (v55 != 0) {
    atomic_fetch_add_explicit((atomic_ullong* volatile)(v55 + 16), 1u,
                              memory_order_relaxed);
  }
  result = a1[3];
  a1[2] = v56;
  a1[3] = v55;
  if (result != 0) {
    return std___1___shared_weak_count___release_weak(result);
  }
  return result;
}

_QWORD* PopupBase_Destructor(_QWORD* result)
{
  __int64 v1;
  char* v2;
  char* v3;
  unsigned __int64 v4;
  __int64 v5;
  char* v6;
  char* v7;

  *result = game_hub_UIBase_vtable;
  v1 = GameData_220b6e0;
  v3 = *(char**)(GameData_220b6e0 + 136);
  v2 = *(char**)(GameData_220b6e0 + 144);
  if (v3 != v2) {
    v4 = v2 - v3 - 8;
    if ((~(_BYTE)v4 & 0x18) != 0) {
      v5 = ((unsigned __int8)((unsigned int)v4 >> 3) + 1) & 3;
      while (*(_QWORD**)v3 != result) {
        v3 += 8;
        if (--v5 == 0) {
          goto LABEL_6;
        }
      }
    }
    else {
    LABEL_6:
      if (v4 < 0x18) {
        return result;
      }
      for (v3 += 16;; v3 += 32) {
        if (*((_QWORD**)v3 - 2) == result) {
          v3 -= 16;
          goto LABEL_17;
        }
        if (*((_QWORD**)v3 - 1) == result) {
          v3 -= 8;
          goto LABEL_17;
        }
        if (*(_QWORD**)v3 == result) {
          goto LABEL_17;
        }
        if (*((_QWORD**)v3 + 1) == result) {
          break;
        }
        v6 = v3 + 16;
        if (v6 == v2) {
          return result;
        }
      }
      v3 += 8;
    }
  }

LABEL_17:
  v7 = v3 + 8;
  if (v3 == v2 || v7 == v2) {
    if (v3 != v2) {
    LABEL_28:
      *(_QWORD*)(v1 + 144) = v3;
    }
  }
  else {
    do {
      if (*(_QWORD**)v7 != result) {
        *(_QWORD*)v3 = *(_QWORD*)v7;
        v3 += 8;
      }
      v7 += 8;
    } while (v7 != v2);
    if (v3 != *(char**)(v1 + 144)) {
      goto LABEL_28;
    }
  }
  return result;
}

__int64 PopupBase_DeletingDestructor(_QWORD* a1)
{
  __int64 v1;
  char* v2;
  char* v3;
  unsigned __int64 v4;
  __int64 v5;
  char* v6;
  char* v7;
  __int64 v9;

  *a1 = GameData_212f0b8[0] + 2;
  v1 = GameData_220b6e0;
  v3 = *(char**)(GameData_220b6e0 + 136);
  v2 = *(char**)(GameData_220b6e0 + 144);
  if (v3 != v2) {
    v4 = v2 - v3 - 8;
    if ((~(_BYTE)v4 & 0x18) != 0) {
      v5 = ((unsigned __int8)((unsigned int)v4 >> 3) + 1) & 3;
      while (*(_QWORD**)v3 != a1) {
        v3 += 8;
        if (--v5 == 0) {
          goto LABEL_6;
        }
      }
    }
    else {
    LABEL_6:
      if (v4 < 0x18) {
        goto LABEL_29;
      }
      v3 += 16;
      while (1) {
        if (*((_QWORD**)v3 - 2) == a1) {
          v3 -= 16;
          goto LABEL_17;
        }
        if (*((_QWORD**)v3 - 1) == a1) {
          v3 -= 8;
          goto LABEL_17;
        }
        if (*(_QWORD**)v3 == a1) {
          goto LABEL_17;
        }
        if (*((_QWORD**)v3 + 1) == a1) {
          break;
        }
        v6 = v3 + 16;
        v3 += 32;
        if (v6 == v2) {
          goto LABEL_29;
        }
      }
      v3 += 8;
    }
  }

LABEL_17:
  v7 = v3 + 8;
  if (v3 == v2 || v7 == v2) {
    if (v3 != v2) {
    LABEL_28:
      *(_QWORD*)(v1 + 144) = v3;
    }
  }
  else {
    do {
      if (*(_QWORD**)v7 != a1) {
        *(_QWORD*)v3 = *(_QWORD*)v7;
        v3 += 8;
      }
      v7 += 8;
    } while (v7 != v2);
    if (v3 != *(char**)(v1 + 144)) {
      goto LABEL_28;
    }
  }

LABEL_29:
  v9 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v9 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v9, a1);
}

__int64 PopupBase_Unknown2(__int64 a1)
{
  bool v2;
  __int64 v3;
  __int64 v4;
  float v5;
  int v6;
  __int64 v7;
  __int64 v8;

  v2 = ((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 64LL))(a1) & 1) == 0;
  v3 = 32;
  if (!v2) {
    v3 = 24;
  }
  (*(void (**)(__int64, _QWORD))(*(_QWORD*)a1 + v3))(a1, 0);
  v4 = *(_QWORD*)(a1 + 48);
  v5 = 1.0;
  v6 = *(_DWORD*)(v4 + 208) | *(_DWORD*)(v4 + 120);
  if ((v6 & 1) != 0 || (v6 & 0x406) == 0) {
    v7 = *(_QWORD*)(v4 + 32);
    if (v7 != 0) {
      v8 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)(v7 + 24) + 8LL) + 328LL);
      GameRoutine_d60750(v8);
      v5 = *(float*)(v8 + 376);
    }
  }
  *(float*)(a1 + 24) = v5;
  return GameRoutine_da1870(a1);
}

#pragma GCC visibility pop
