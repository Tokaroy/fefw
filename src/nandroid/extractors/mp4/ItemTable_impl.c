#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* nn_fs_dc120_alt1(__int64* result, __int64*) __asm__("nn_fs_dc120");
__int64 SdkRoutine_857220(_QWORD, _QWORD);
__int64 SdkRoutine_85e050(unsigned __int64);
__int64 SdkRoutine_8716e0(_QWORD, _QWORD);
__int64 __cxa_guard_acquire_plt(_QWORD);
__int64 __cxa_guard_release_plt(_QWORD);
__int64 nandroid_RefBase_Destroy_RefBase_plt_86def0(_QWORD, _QWORD);
__int64 nandroid_RefBase_Destroy_RefBase_plt_86def0_alt1(_QWORD) __asm__(
    "nandroid_RefBase_Destroy_RefBase_plt_86def0");
__int64 nandroid_RefBase_decStrong_plt(_QWORD, _QWORD);
__int64 nandroid_RefBase_incStrong_plt(_QWORD, _QWORD);
__int64 nandroid_SortedVectorImpl_Destroy_SortedVectorImpl_plt(_QWORD);
__int64 nandroid_SortedVectorImpl_add_plt(_QWORD, _QWORD);
__int64 nandroid_SortedVectorImpl_indexOf_plt(_QWORD, _QWORD);
__int64 nandroid_VectorImpl_Destroy_VectorImpl_plt(_QWORD);
__int64 nandroid_VectorImpl_VectorImpl_plt_86e620(_QWORD, _QWORD, _QWORD);
__int64 nandroid_VectorImpl_VectorImpl_plt_86e990(_QWORD, _QWORD);
__int64 nandroid_VectorImpl_finish_vector_plt(_QWORD);
__int64 nandroid_heif_IinfBox_parse_plt(_QWORD);
__int64 nandroid_heif_ItemTable_buildImageItemsIfPossible_plt(_QWORD, _QWORD);
__int64 nandroid_sp_report_race_plt(_QWORD);
__int64 nn_fs_dc120(_QWORD, _QWORD);
__int64 nn_movie_detail_FreeMemory(__int64 result, _QWORD*);
__int64 nn_os_GetTlsValue_plt(_QWORD);
__int64 std___1___next_prime_plt(_QWORD);
extern __int64 SdkData_e88330;
extern __int64 SdkData_e88778;
extern __int64 SdkData_e88c50;
extern __int64 SdkData_e88c60;
extern __int64 SdkData_e88ca8;
extern __int64 SdkData_e88cc0;
extern __int64 SdkData_e88cc8;
extern __int64 SdkData_e88cd0;
extern __int64 SdkData_e88cd8;
extern __int64 SdkData_e88ce0;
extern __int64 SdkData_e88ce8;
extern __int64 SdkData_e88cf0;
extern __int64 SdkData_e88d10;
extern void (*SdkData_e88338[493])();
void __attribute__((noreturn)) nn_nlibsdk_173a00(_QWORD);
__int64 ItemTable_55f980(__int64* a1, __int64 a2, _DWORD* a3, __int64 a4);
__int64 ItemTable_55ff60(__int64* a1, __int64 a2, _QWORD* a3, __int64 a4);
__int64 ItemTable_560020(__int64 a1, int* a2, __int64* a3);
__int64 ItemTable_560310(__int64 a1, int* a2);
__int64 nandroid_heif_ItemTable_parseIinfBox(void* this_);
__int64 ItemTable_563560(_QWORD* a1);
__int64 ItemTable_5635d0(__int64 a1, int* a2, __int64* a3);
__int64 ItemTable_563eb0(__int64 a1, __int64 a2);
__int64 ItemTable_563f40(__int64 result, __int64 a2);
__int64 ItemTable_563f70(__int64 a1, __int64 a2);
__int64 ItemTable_564000(__int64 result, __int64 a2);
__int64 ItemTable_564120(__int64 result, __int64 a2);
__int64 ItemTable_5642b0(__int64 result, __int64 a2);
__int64 ItemTable_564330(__int64 a1, __int64 a2);
__int64 ItemTable_5643c0(__int64 result, __int64 a2);
__int64 ItemTable_5643e0(__int64 a1, __int64 a2);
__int64 ItemTable_564470(__int64 result, __int64 a2);
__int64 ItemTable_564590(__int64 result, __int64 a2);
__int64 ItemTable_564720(__int64 result, __int64 a2);
__int64 ItemTable_5647a0(_QWORD* a1);
__int64 ItemTable_564850(_QWORD* a1);
__int64 ItemTable_564cf0(_QWORD* a1);
__int64 ItemTable_564d60(_QWORD* a1);
__int64 ItemTable_564e30(__int64* a1);
__int64 ItemTable_564ea0(__int64* a1);
__int64 ItemTable_564fb0(_QWORD* a1);
__int64 ItemTable_5654f0(_QWORD* a1);
void nandroid_SortedVector_do_splat_565840(__int64 a1, __int64 a2, __int64 a3,
                                           __int64 a4);
__int64 ItemTable_565cb0(_QWORD* a1);
__int64 ItemTable_5660e0(_QWORD* a1);
unsigned __int128
std___1___hash_table___emplace_unique_key_args(float* a1, unsigned int* a2,
                                               int* a3);
__int64 std___1___hash_table___do_rehash_true(__int64* a1, unsigned __int64 a2);
__int64 ItemTable_5667b0(_QWORD* a1);
__int64 ItemTable_566c50(_QWORD* a1);
__int64 ItemTable_566ff0(_QWORD* a1);
__int64 ItemTable_5672e0(_QWORD* a1);

__int64 ItemTable_55f980(__int64* a1, __int64 a2, _DWORD* a3, __int64 a4)
{
  bool v5;
  __int64 result;
  __int64 v7;
  unsigned int v8;
  unsigned __int16 v9;

  if (a4 == 2) {
    v7 = *a1;
    v9 = 0;
    if ((*(__int64 (**)(__int64*, __int64, unsigned __int16*))(v7 + 16))(
            a1, a2, &v9) == 2) {
      *a3 = __rev16(v9);
      return 1;
    }
  }
  else if (a4 == 4) {
    *a3 = 0;
    v8 = 0;
    v5 = (*(__int64 (**)(__int64*, __int64, unsigned int*))(*a1 + 16))(
             a1, a2, &v8) == 4;
    result = v5;
    if (v5) {
      *a3 = bswap32(v8);
    }
    return result;
  }
  return 0;
}

__int64 ItemTable_55ff60(__int64* a1, __int64 a2, _QWORD* a3, __int64 a4)
{
  bool v5;
  __int64 result;
  __int64 v7;
  unsigned __int64 v8;
  unsigned int v9;

  if (a4 == 4) {
    v7 = *a1;
    v9 = 0;
    if ((*(__int64 (**)(__int64*, __int64, unsigned int*))(v7 + 16))(
            a1, a2, &v9) == 4) {
      *a3 = bswap32(v9);
      return 1;
    }
  }
  else if (a4 == 8) {
    *a3 = 0;
    v8 = 0;
    v5 = (*(__int64 (**)(__int64*, __int64, unsigned __int64*))(*a1 + 16))(
             a1, a2, &v8) == 8;
    result = v5;
    if (v5) {
      *a3 = bswap64(v8);
    }
    return result;
  }
  return 0;
}

__int64 ItemTable_560020(__int64 a1, int* a2, __int64* a3)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  struct {
    int v8;
    __int64 v9;
    __int64 v10;
  } v8_;
  _QWORD v11[5];

  v8_.v8 = *a2;
  v4 = a3[1];
  v8_.v9 = *a3;
  v8_.v10 = v4;
  nandroid_VectorImpl_VectorImpl_plt_86e990(v11, a3 + 2);
  v5 = SdkData_e88c50 + 16;
  v11[0] = SdkData_e88c50 + 16;
  v6 = nandroid_SortedVectorImpl_add_plt(a1, &v8_.v8);
  v11[0] = v5;
  nandroid_VectorImpl_finish_vector_plt(v11);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v11);
  return v6;
}

__int64 ItemTable_560310(__int64 a1, int* a2)
{
  int v2;
  __int64 v4;
  __int64 v5;
  int v7;
  __int64 v8;
  char v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  _DWORD v14[5];
  _QWORD v15[5];
  _QWORD v16[5];
  _QWORD v17[6];

  v2 = *a2;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  memset(v14, 0, sizeof(v14));
  v8 = 0;
  v9 = 0;
  v7 = v2;
  nandroid_VectorImpl_VectorImpl_plt_86e620(v15, 4, 7);
  v4 = SdkData_e88778 + 16;
  v15[0] = SdkData_e88778 + 16;
  nandroid_VectorImpl_VectorImpl_plt_86e620(v16, 4, 7);
  v16[0] = v4;
  nandroid_VectorImpl_VectorImpl_plt_86e620(v17, 4, 7);
  v17[0] = v4;
  v17[5] = 0;
  v5 = nandroid_SortedVectorImpl_indexOf_plt(a1, &v7);
  v17[0] = v4;
  nandroid_VectorImpl_finish_vector_plt(v17);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v17);
  v16[0] = v4;
  nandroid_VectorImpl_finish_vector_plt(v16);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v16);
  v15[0] = v4;
  nandroid_VectorImpl_finish_vector_plt(v15);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v15);
  if (*(_QWORD*)&v14[3] != 0) {
    nandroid_RefBase_decStrong_plt(*(_QWORD*)&v14[3], &v14[3]);
  }
  if (*(_QWORD*)&v14[1] != 0) {
    nandroid_RefBase_decStrong_plt(*(_QWORD*)&v14[1], &v14[1]);
  }
  return v5;
}

__int64 nandroid_heif_ItemTable_parseIinfBox(void* this_)
{
  __int64 v1;
  __int64 v3;
  unsigned int v4;
  unsigned __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64** v8;
  __int64* v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64** v13;
  __int64* v14;
  unsigned __int64 v15;
  __int64 v16;
  __int64 v17;
  __int64* v18;
  __int64* v19;
  unsigned int v20;
  __int64 v21;
  __int64 v22;
  __int64* v23;
  _QWORD* v24;
  _QWORD* v25;
  __int64 v26;
  struct {
    _QWORD v28[2];
    __int64 v29;
    __int64 v30;
    char* v31;
    __int64 v32;
    unsigned __int64 v33;
    _QWORD* v34;
    __int64 v35;
    int v36;
    int v37;
  } v28_;

  v28_.v29 = 0;
  v28_.v30 = 0;
  v1 = *((_QWORD*)this_ + 2);
  v28_.v31 = (char*)this_ + 64;
  v28_.v32 = 0;
  v28_.v33 = 0;
  v28_.v34 = nullptr;
  v3 = SdkData_e88d10 + 16;
  LODWORD(v28_.v29) = 1768517222;
  v28_.v35 = 0;
  v28_.v37 = 0;
  v28_.v36 = 1065353216;
  v28_.v28[0] = SdkData_e88d10 + 16;
  v28_.v28[1] = v1;
  v4 = nandroid_heif_IinfBox_parse_plt(v28_.v28);
  if (v4 != 0) {
    goto LABEL_56;
  }
  if (v28_.v33 == 0 || v28_.v35 == 0) {
    goto LABEL_55;
  }
  v5 = v28_.v33 - 1;
  if ((v28_.v33 & (v28_.v33 - 1)) != 0) {
    v6 = 1735551332;
    if (v28_.v33 <= 0x67726964) {
      v6 = 0x67726964 % (unsigned int)v28_.v33;
    }
    v7 = v28_.v32;
    v8 = *(__int64***)(v28_.v32 + 8 * v6);
    if (v8 == nullptr) {
      goto LABEL_24;
    }
  LABEL_10:
    v9 = *v8;
    if (v9 != nullptr) {
      if ((v28_.v33 & v5) == 0) {
        while (1) {
          v11 = v9[1];
          if (v11 == 1735551332) {
            if (*((_DWORD*)v9 + 4) == 1735551332) {
              goto LABEL_44;
            }
          }
          else if ((v11 & v5) != v6) {
            goto LABEL_24;
          }
          v9 = (__int64*)*v9;
          if (v9 == nullptr) {
            goto LABEL_24;
          }
        }
      }
      while (1) {
        v10 = v9[1];
        if (v10 == 1735551332) {
          if (*((_DWORD*)v9 + 4) == 1735551332) {
          LABEL_44:
            v17 = *((_QWORD*)this_ + 32);
            if (v17 != 0) {
              while (1) {
                while (1) {
                  v19 = (__int64*)v17;
                  v20 = *(_DWORD*)(v17 + 28);
                  if (v20 <= 0x69726566) {
                    break;
                  }
                  v17 = *v19;
                  v18 = v19;
                  if (*v19 == 0) {
                    goto LABEL_51;
                  }
                }
                if (v20 == 1769104742) {
                  break;
                }
                v17 = v19[1];
                if (v17 == 0) {
                  v18 = v19 + 1;
                  goto LABEL_51;
                }
              }
            }
            else {
              v18 = (__int64*)((char*)this_ + 256);
              v19 = (__int64*)((char*)this_ + 256);
            LABEL_51:
              v21 = SdkRoutine_85e050(0x20u);
              *(_DWORD*)(v21 + 28) = 1769104742;
              *(_QWORD*)v21 = 0;
              *(_QWORD*)(v21 + 8) = 0;
              *(_QWORD*)(v21 + 16) = v19;
              *v18 = v21;
              v22 = **((_QWORD**)this_ + 31);
              if (v22 != 0) {
                *((_QWORD*)this_ + 31) = v22;
                v23 = (__int64*)*v18;
              }
              else {
                v23 = (__int64*)v21;
              }
              nn_fs_dc120_alt1(*((__int64**)this_ + 32), v23);
              ++*((_QWORD*)this_ + 33);
            }
            goto LABEL_55;
          }
        }
        else {
          if (v10 >= v28_.v33) {
            v10 %= v28_.v33;
          }
          if (v10 != v6) {
            goto LABEL_24;
          }
        }
        v9 = (__int64*)*v9;
        if (v9 == nullptr) {
          goto LABEL_24;
        }
      }
    }
    goto LABEL_24;
  }
  v6 = ((_DWORD)v28_.v33 - 1) & 0x67726964;
  v7 = v28_.v32;
  v8 = *(__int64***)(v28_.v32 + 8 * v6);
  if (v8 != nullptr) {
    goto LABEL_10;
  }
LABEL_24:
  if ((v28_.v33 & v5) != 0) {
    v12 = 1165519206;
    if (v28_.v33 <= 0x45786966) {
      v12 = 0x45786966 % (unsigned int)v28_.v33;
    }
  }
  else {
    v12 = ((_DWORD)v28_.v33 - 1) & 0x45786966;
  }
  v13 = *(__int64***)(v7 + 8 * v12);
  if (v13 != nullptr) {
    v14 = *v13;
    if (v14 != nullptr) {
      if ((v28_.v33 & v5) == 0) {
        while (1) {
          v16 = v14[1];
          if (v16 == 1165519206) {
            if (*((_DWORD*)v14 + 4) == 1165519206) {
              goto LABEL_44;
            }
          }
          else if ((v16 & v5) != v12) {
            goto LABEL_55;
          }
          v14 = (__int64*)*v14;
          if (v14 == nullptr) {
            goto LABEL_55;
          }
        }
      }
      do {
        v15 = v14[1];
        if (v15 == 1165519206) {
          if (*((_DWORD*)v14 + 4) == 1165519206) {
            goto LABEL_44;
          }
        }
        else {
          if (v15 >= v28_.v33) {
            v15 %= v28_.v33;
          }
          if (v15 != v12) {
            break;
          }
        }
        v14 = (__int64*)*v14;
      } while (v14 != nullptr);
    }
  }
LABEL_55:
  v4 = nandroid_heif_ItemTable_buildImageItemsIfPossible_plt(this_, 1768517222);
LABEL_56:
  v24 = v28_.v34;
  v28_.v28[0] = v3;
  if (v28_.v34 != nullptr) {
    do {
      v25 = (_QWORD*)*v24;
      SdkRoutine_857220(v24, 24);
      v24 = v25;
    } while (v25 != nullptr);
  }
  v26 = v28_.v32;
  v28_.v32 = 0;
  if (v26 != 0) {
    SdkRoutine_857220(v26, 8 * v28_.v33);
  }
  return v4;
}

__int64 ItemTable_563560(_QWORD* a1)
{
  _QWORD* v2;
  _QWORD* v3;
  __int64 result;

  *a1 = SdkData_e88d10 + 16;
  v2 = (_QWORD*)a1[7];
  if (v2 != nullptr) {
    do {
      v3 = (_QWORD*)*v2;
      SdkRoutine_857220(v2, 24);
      v2 = v3;
    } while (v3 != nullptr);
  }
  result = a1[5];
  a1[5] = 0;
  if (result != 0) {
    return SdkRoutine_857220(result, 8LL * a1[6]);
  }
  return result;
}

__int64 ItemTable_5635d0(__int64 a1, int* a2, __int64* a3)
{
  __int64 v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  struct {
    int v15;
    __int64 v16;
    __int64 v17;
    __int64 v18;
    __int64 v19;
    __int64 v20;
  } v15_;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  _QWORD v24[5];
  _QWORD v25[5];
  _QWORD v26[6];

  v4 = a3[6];
  v15_.v15 = *a2;
  v6 = a3[2];
  v7 = a3[3];
  v22 = v4;
  v15_.v18 = v6;
  v15_.v19 = v7;
  v8 = a3[5];
  v15_.v20 = a3[4];
  v21 = v8;
  v9 = a3[1];
  v15_.v16 = *a3;
  v15_.v17 = v9;
  if (v4 != 0) {
    nandroid_RefBase_incStrong_plt(v4, &v22);
  }
  v10 = a3[7];
  v23 = v10;
  if (v10 != 0) {
    nandroid_RefBase_incStrong_plt(v10, &v23);
  }
  nandroid_VectorImpl_VectorImpl_plt_86e990(v24, a3 + 8);
  v11 = SdkData_e88778 + 16;
  v24[0] = SdkData_e88778 + 16;
  nandroid_VectorImpl_VectorImpl_plt_86e990(v25, a3 + 13);
  v25[0] = v11;
  nandroid_VectorImpl_VectorImpl_plt_86e990(v26, a3 + 18);
  v12 = a3[23];
  v26[0] = v11;
  v26[5] = v12;
  v13 = nandroid_SortedVectorImpl_add_plt(a1, &v15_.v15);
  v26[0] = v11;
  nandroid_VectorImpl_finish_vector_plt(v26);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v26);
  v25[0] = v11;
  nandroid_VectorImpl_finish_vector_plt(v25);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v25);
  v24[0] = v11;
  nandroid_VectorImpl_finish_vector_plt(v24);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v24);
  if (v23 != 0) {
    nandroid_RefBase_decStrong_plt(v23, &v23);
  }
  if (v22 != 0) {
    nandroid_RefBase_decStrong_plt(v22, &v22);
  }
  return v13;
}

__int64 ItemTable_563eb0(__int64 a1, __int64 a2)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v4)();
  _QWORD* v5;
  int v7;

  nandroid_RefBase_Destroy_RefBase_plt_86def0(a1 + 32, a2);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v4 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v7 = __cxa_guard_acquire_plt(SdkData_e88330);
    v4 = SdkData_e88338[0];
    if (v7 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v4) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v4 = SdkData_e88338[0];
    }
  }
  v5 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v4);
  return nn_movie_detail_FreeMemory(a1, v5);
}

__int64 ItemTable_563f40(__int64 result, __int64 a2)
{
  *(_DWORD*)(a2 + 20) = *(_DWORD*)(result + 48);
  *(_DWORD*)(a2 + 24) = *(_DWORD*)(result + 52);
  return result;
}

__int64 ItemTable_563f70(__int64 a1, __int64 a2)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v4)();
  _QWORD* v5;
  int v7;

  nandroid_RefBase_Destroy_RefBase_plt_86def0(a1, a2);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v4 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v7 = __cxa_guard_acquire_plt(SdkData_e88330);
    v4 = SdkData_e88338[0];
    if (v7 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v4) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v4 = SdkData_e88338[0];
    }
  }
  v5 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v4);
  return nn_movie_detail_FreeMemory(a1 - 32, v5);
}

__int64 ItemTable_564000(__int64 result, __int64 a2)
{
  *(_DWORD*)(a2 + 20) = *(_DWORD*)(result + 16);
  *(_DWORD*)(a2 + 24) = *(_DWORD*)(result + 20);
  return result;
}

__int64 ItemTable_564120(__int64 result, __int64 a2)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;

  v2 = (_QWORD*)(a2 + 48);
  v3 = *(_QWORD*)(a2 + 48);
  v4 = *(_QWORD*)(result + 40);
  if (v4 != 0) {
    result = nandroid_RefBase_incStrong_plt(*(_QWORD*)(result + 40), a2 + 48);
  }
  if (v3 != 0) {
    result = nandroid_RefBase_decStrong_plt(v3, v2);
  }
  if (v3 != *v2) {
    result = nandroid_sp_report_race_plt(result);
  }
  *v2 = v4;
  return result;
}

__int64 ItemTable_5642b0(__int64 result, __int64 a2)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;

  v2 = (_QWORD*)(a2 + 48);
  v3 = *(_QWORD*)(a2 + 48);
  v4 = *(_QWORD*)(result + 16);
  if (v4 != 0) {
    result = nandroid_RefBase_incStrong_plt(*(_QWORD*)(result + 16), a2 + 48);
  }
  if (v3 != 0) {
    result = nandroid_RefBase_decStrong_plt(v3, v2);
  }
  if (v3 != *v2) {
    result = nandroid_sp_report_race_plt(result);
  }
  *v2 = v4;
  return result;
}

__int64 ItemTable_564330(__int64 a1, __int64 a2)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v4)();
  _QWORD* v5;
  int v7;

  nandroid_RefBase_Destroy_RefBase_plt_86def0(a1 + 24, a2);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v4 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v7 = __cxa_guard_acquire_plt(SdkData_e88330);
    v4 = SdkData_e88338[0];
    if (v7 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v4) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v4 = SdkData_e88338[0];
    }
  }
  v5 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v4);
  return nn_movie_detail_FreeMemory(a1, v5);
}

__int64 ItemTable_5643c0(__int64 result, __int64 a2)
{
  *(_DWORD*)(a2 + 28) = 90 * *(unsigned __int8*)(result + 40);
  return result;
}

__int64 ItemTable_5643e0(__int64 a1, __int64 a2)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v4)();
  _QWORD* v5;
  int v7;

  nandroid_RefBase_Destroy_RefBase_plt_86def0(a1, a2);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v4 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v7 = __cxa_guard_acquire_plt(SdkData_e88330);
    v4 = SdkData_e88338[0];
    if (v7 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v4) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v4 = SdkData_e88338[0];
    }
  }
  v5 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v4);
  return nn_movie_detail_FreeMemory(a1 - 24, v5);
}

__int64 ItemTable_564470(__int64 result, __int64 a2)
{
  *(_DWORD*)(a2 + 28) = 90 * *(unsigned __int8*)(result + 16);
  return result;
}

__int64 ItemTable_564590(__int64 result, __int64 a2)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;

  v2 = (_QWORD*)(a2 + 56);
  v3 = *(_QWORD*)(a2 + 56);
  v4 = *(_QWORD*)(result + 40);
  if (v4 != 0) {
    result = nandroid_RefBase_incStrong_plt(*(_QWORD*)(result + 40), a2 + 56);
  }
  if (v3 != 0) {
    result = nandroid_RefBase_decStrong_plt(v3, v2);
  }
  if (v3 != *v2) {
    result = nandroid_sp_report_race_plt(result);
  }
  *v2 = v4;
  return result;
}

__int64 ItemTable_564720(__int64 result, __int64 a2)
{
  _QWORD* v2;
  __int64 v3;
  __int64 v4;

  v2 = (_QWORD*)(a2 + 56);
  v3 = *(_QWORD*)(a2 + 56);
  v4 = *(_QWORD*)(result + 16);
  if (v4 != 0) {
    result = nandroid_RefBase_incStrong_plt(*(_QWORD*)(result + 16), a2 + 56);
  }
  if (v3 != 0) {
    result = nandroid_RefBase_decStrong_plt(v3, v2);
  }
  if (v3 != *v2) {
    result = nandroid_sp_report_race_plt(result);
  }
  *v2 = v4;
  return result;
}

__int64 ItemTable_5647a0(_QWORD* a1)
{
  _QWORD* v2;
  _QWORD* v3;
  __int64 v4;

  *a1 = SdkData_e88d10 + 16;
  v2 = (_QWORD*)a1[7];
  if (v2 != nullptr) {
    do {
      v3 = (_QWORD*)*v2;
      SdkRoutine_857220(v2, 24);
      v2 = v3;
    } while (v3 != nullptr);
  }
  v4 = a1[5];
  a1[5] = 0;
  if (v4 != 0) {
    SdkRoutine_857220(v4, 8LL * a1[6]);
  }
  return SdkRoutine_857220(a1, 80);
}

__int64 ItemTable_564850(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88c50 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

__int64 ItemTable_564cf0(_QWORD* a1)
{
  __int64 v1;
  _QWORD* v2;
  _QWORD* v3;
  __int64 v4;

  v1 = SdkData_e88c60 + 56;
  *a1 = SdkData_e88c60 + 16;
  a1[3] = v1;
  v2 = a1 + 3;
  a1[6] = SdkData_e88778 + 16;
  v3 = a1 + 6;
  nandroid_VectorImpl_finish_vector_plt(a1 + 6);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v3);
  return nandroid_RefBase_Destroy_RefBase_plt_86def0(v2, v4);
}

__int64 ItemTable_564d60(_QWORD* a1)
{
  __int64 v2;
  _QWORD* v3;
  _QWORD* v4;
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v7)();
  _QWORD* v8;

  v2 = SdkData_e88c60 + 56;
  *a1 = SdkData_e88c60 + 16;
  a1[3] = v2;
  v3 = a1 + 3;
  a1[6] = SdkData_e88778 + 16;
  v4 = a1 + 6;
  nandroid_VectorImpl_finish_vector_plt(a1 + 6);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v4);
  nandroid_RefBase_Destroy_RefBase_plt_86def0_alt1(v3);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v7 = SdkData_e88338[0];
  if ((explicit & 1) == 0 &&
      (unsigned int)__cxa_guard_acquire_plt(SdkData_e88330) != 0) {
    *(_DWORD*)v7 = 0;
    *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v7) = 1;
    __cxa_guard_release_plt(SdkData_e88330);
  }
  v8 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v7);
  return nn_movie_detail_FreeMemory((__int64)a1, v8);
}

__int64 ItemTable_564e30(__int64* a1)
{
  __int64 v2;
  _QWORD* v3;
  __int64 v4;

  v2 = SdkData_e88c60 + 56;
  *(a1 - 3) = SdkData_e88c60 + 16;
  *a1 = v2;
  a1[3] = SdkData_e88778 + 16;
  v3 = a1 + 3;
  nandroid_VectorImpl_finish_vector_plt(a1 + 3);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v3);
  return nandroid_RefBase_Destroy_RefBase_plt_86def0(a1, v4);
}

__int64 ItemTable_564ea0(__int64* a1)
{
  __int64 v2;
  __int64 v3;
  _QWORD* v4;
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v7)();
  _QWORD* v8;

  v2 = SdkData_e88c60 + 56;
  *(a1 - 3) = SdkData_e88c60 + 16;
  v3 = (__int64)(a1 - 3);
  *a1 = v2;
  a1[3] = SdkData_e88778 + 16;
  v4 = a1 + 3;
  nandroid_VectorImpl_finish_vector_plt(a1 + 3);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(v4);
  nandroid_RefBase_Destroy_RefBase_plt_86def0_alt1(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v7 = SdkData_e88338[0];
  if ((explicit & 1) == 0 &&
      (unsigned int)__cxa_guard_acquire_plt(SdkData_e88330) != 0) {
    *(_DWORD*)v7 = 0;
    *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v7) = 1;
    __cxa_guard_release_plt(SdkData_e88330);
  }
  v8 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v7);
  return nn_movie_detail_FreeMemory(v3, v8);
}

__int64 ItemTable_564fb0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88cf0 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_SortedVectorImpl_Destroy_SortedVectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

__int64 ItemTable_5654f0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88ce8 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_SortedVectorImpl_Destroy_SortedVectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

void nandroid_SortedVector_do_splat_565840(__int64 a1, __int64 a2, __int64 a3,
                                           __int64 a4)
{
  _QWORD* v4;
  __int64 v5;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  if (a4 != 0) {
    v4 = (_QWORD*)(a2 + 192);
    v5 = a4;
    v7 = SdkData_e88778 + 16;
    do {
      *((_DWORD*)v4 - 48) = *(_DWORD*)a3;
      v8 = *(_QWORD*)(a3 + 16);
      *(v4 - 23) = *(_QWORD*)(a3 + 8);
      *(v4 - 22) = v8;
      v9 = *(_QWORD*)(a3 + 24);
      v10 = *(_QWORD*)(a3 + 32);
      v11 = *(_QWORD*)(a3 + 48);
      *(v4 - 19) = *(_QWORD*)(a3 + 40);
      *(v4 - 18) = v11;
      *(v4 - 21) = v9;
      *(v4 - 20) = v10;
      v12 = *(_QWORD*)(a3 + 56);
      *(v4 - 17) = v12;
      if (v12 != 0) {
        nandroid_RefBase_incStrong_plt(v12, v4 - 17);
      }
      v13 = *(_QWORD*)(a3 + 64);
      *(v4 - 16) = v13;
      if (v13 != 0) {
        nandroid_RefBase_incStrong_plt(v13, v4 - 16);
      }
      --v5;
      nandroid_VectorImpl_VectorImpl_plt_86e990(v4 - 15, a3 + 72);
      *(v4 - 15) = v7;
      nandroid_VectorImpl_VectorImpl_plt_86e990(v4 - 10, a3 + 112);
      *(v4 - 10) = v7;
      nandroid_VectorImpl_VectorImpl_plt_86e990(v4 - 5, a3 + 152);
      *(v4 - 5) = v7;
      *v4 = *(_QWORD*)(a3 + 192);
      v4 += 25;
    } while (v5 != 0);
  }
}

__int64 ItemTable_565cb0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88cc0 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_SortedVectorImpl_Destroy_SortedVectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

__int64 ItemTable_5660e0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88ca8 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

unsigned __int128
std___1___hash_table___emplace_unique_key_args(float* a1, unsigned int* a2,
                                               int* a3)
{

#pragma clang fp contract(off)
  unsigned __int64 v3;
  unsigned __int64 v4;
  unsigned __int64 v7;
  unsigned __int64 v8;
  __int64* v9;
  __int64 result;
  unsigned __int64 v11;
  __int64 v12;
  int v13;
  float v14;
  float v15;
  __int64 v16;
  __int64* v17;
  float v18;
  _BOOL8 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  unsigned __int64 v30;

  v3 = *a2;
  v4 = *((_QWORD*)a1 + 1);
  if (v4 == 0) {
    v8 = 0;
    goto LABEL_24;
  }
  v7 = v4 - 1;
  if ((v4 & (v4 - 1)) != 0) {
    v8 = *a2;
    if (v4 <= v3) {
      v8 = (unsigned int)v3 % (unsigned int)v4;
    }
    v9 = *(__int64**)(*(_QWORD*)a1 + 8 * v8);
    if (v9 == nullptr) {
      goto LABEL_24;
    }
  }
  else {
    v8 = ((_DWORD)v4 - 1) & (unsigned int)v3;
    v9 = *(__int64**)(*(_QWORD*)a1 + 8 * v8);
    if (v9 == nullptr) {
      goto LABEL_24;
    }
  }
  result = *v9;
  if (*v9 != 0) {
    if ((v4 & v7) == 0) {
      while (1) {
        v12 = *(_QWORD*)(result + 8);
        if (v12 == v3) {
          if (*(_DWORD*)(result + 16) == (_DWORD)v3) {
            return (unsigned __int64)result;
          }
        }
        else if ((v12 & v7) != v8) {
          goto LABEL_24;
        }
        result = *(_QWORD*)result;
        if (result == 0) {
          goto LABEL_24;
        }
      }
    }
    do {
      v11 = *(_QWORD*)(result + 8);
      if (v11 == v3) {
        if (*(_DWORD*)(result + 16) == (_DWORD)v3) {
          return (unsigned __int64)result;
        }
      }
      else {
        if (v11 >= v4) {
          v11 %= v4;
        }
        if (v11 != v8) {
          break;
        }
      }
      result = *(_QWORD*)result;
    } while (result != 0);
  }
LABEL_24:
  result = SdkRoutine_85e050(0x18u);
  v13 = *a3;
  v14 = a1[8];
  *(_QWORD*)result = 0;
  *(_QWORD*)(result + 8) = v3;
  *(_DWORD*)(result + 16) = v13;
  v15 = (float)(unsigned __int64)(*((_QWORD*)a1 + 3) + 1LL);
  if (v4 == 0 || (float)(v14 * (float)v4) < v15) {
    v18 = v15 / v14;
    v19 = true;
    if (v4 >= 3) {
      v19 = (v4 & (v4 - 1)) != 0;
    }
    v20 = v19 | (2 * v4);
    v21 = vcvtps_u64_f32(v18);
    if (v20 <= v21) {
      v22 = v21;
    }
    else {
      v22 = v20;
    }
    if (v22 == 1) {
      v22 = 2;
    }
    else if ((v22 & (v22 - 1)) != 0) {
      v23 = result;
      v22 = std___1___next_prime_plt(v22);
      result = v23;
      v4 = *((_QWORD*)a1 + 1);
    }
    if (v22 > v4) {
      goto LABEL_38;
    }
    if (v22 < v4) {
      v25 = vcvtps_u64_f32((float)*((unsigned __int64*)a1 + 3) / a1[8]);
      if (v4 >= 3 && (v4 & (v4 - 1)) == 0) {
        v26 = 1LL << (-(char)__clz(v25 - 1) & 63);
        if (v25 >= 2) {
          v25 = v26;
        }
        if (v22 <= v25) {
          v22 = v25;
        }
        if (v22 >= v4) {
          goto LABEL_51;
        }
      LABEL_38:
        v24 = result;
        SdkRoutine_8716e0(a1, v22);
        result = v24;
        goto LABEL_51;
      }
      v27 = result;
      v28 = std___1___next_prime_plt(v25);
      result = v27;
      if (v22 <= v28) {
        v22 = v28;
      }
      if (v22 < v4) {
        goto LABEL_38;
      }
    }
  LABEL_51:
    v4 = *((_QWORD*)a1 + 1);
    if ((v4 & (v4 - 1)) != 0) {
      if (v4 <= v3) {
        v8 = v3 % v4;
        v16 = *(_QWORD*)a1;
        v17 = *(__int64**)(*(_QWORD*)a1 + 8 * (v3 % v4));
        if (v17 != nullptr) {
          goto LABEL_27;
        }
      }
      else {
        v8 = v3;
        v16 = *(_QWORD*)a1;
        v17 = *(__int64**)(*(_QWORD*)a1 + 8 * v3);
        if (v17 != nullptr) {
          goto LABEL_27;
        }
      }
    }
    else {
      v8 = ((_DWORD)v4 - 1) & (unsigned int)v3;
      v16 = *(_QWORD*)a1;
      v17 = *(__int64**)(*(_QWORD*)a1 + 8 * v8);
      if (v17 != nullptr) {
        goto LABEL_27;
      }
    }
  LABEL_56:
    v29 = *((_QWORD*)a1 + 2);
    *((_QWORD*)a1 + 2) = result;
    *(_QWORD*)result = v29;
    *(_QWORD*)(v16 + 8 * v8) = a1 + 4;
    if (*(_QWORD*)result != 0) {
      v30 = *(_QWORD*)(*(_QWORD*)result + 8LL);
      if ((v4 & (v4 - 1)) != 0) {
        if (v30 >= v4) {
          v30 %= v4;
        }
      }
      else {
        v30 &= v4 - 1;
      }
      *(_QWORD*)(*(_QWORD*)a1 + 8 * v30) = result;
    }
    goto LABEL_64;
  }
  v16 = *(_QWORD*)a1;
  v17 = *(__int64**)(*(_QWORD*)a1 + 8 * v8);
  if (v17 == nullptr) {
    goto LABEL_56;
  }
LABEL_27:
  *(_QWORD*)result = *v17;
  *v17 = result;
LABEL_64:
  ++*((_QWORD*)a1 + 3);
  // The node comes back in x0 and the inserted flag in x1.
  return (unsigned __int64)result | (unsigned __int128)1 << 64;
}

__int64 std___1___hash_table___do_rehash_true(__int64* a1, unsigned __int64 a2)
{
  __int64 v4;
  __int64 result;
  unsigned __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  _QWORD* v10;
  _QWORD* v11;
  unsigned __int64 v12;
  unsigned __int64 v13;
  _QWORD* v14;
  unsigned __int64 v15;
  unsigned __int64 v16;
  _QWORD* v17;
  unsigned __int64 v18;

  if (a2 == 0) {
    result = *a1;
    *a1 = 0;
    if (result != 0) {
      result = SdkRoutine_857220(result, 8 * a1[1]);
    }
    a1[1] = 0;
    return result;
  }
  if (a2 >> 61 != 0) {
    nn_nlibsdk_173a00(a1);
  }
  v4 = SdkRoutine_85e050(8 * a2);
  result = *a1;
  *a1 = v4;
  if (result != 0) {
    result = SdkRoutine_857220(result, 8 * a1[1]);
  }
  v6 = a2 & 7;
  a1[1] = a2;
  if (a2 >= 8) {
    v7 = 0;
    do {
      *(_QWORD*)(*a1 + 8 * v7) = 0;
      *(_QWORD*)(*a1 + 8 * v7 + 8) = 0;
      *(_QWORD*)(*a1 + 8 * v7 + 16) = 0;
      *(_QWORD*)(*a1 + 8 * v7 + 24) = 0;
      *(_QWORD*)(*a1 + 8 * v7 + 32) = 0;
      *(_QWORD*)(*a1 + 8 * v7 + 40) = 0;
      *(_QWORD*)(*a1 + 8 * v7 + 48) = 0;
      v8 = *a1 + 8 * v7;
      v7 += 8;
      *(_QWORD*)(v8 + 56) = 0;
    } while ((a2 & 0x1FFFFFFFFFFFFFF8LL) != v7);
  }
  else {
    v7 = 0;
  }
  if ((a2 & 7) != 0) {
    v9 = 8 * v7;
    do {
      --v6;
      *(_QWORD*)(*a1 + v9) = 0;
      v9 += 8;
    } while (v6 != 0);
  }
  v11 = a1 + 2;
  v10 = (_QWORD*)a1[2];
  if (v10 != nullptr) {
    v12 = v10[1];
    v13 = a2 - 1;
    if ((a2 & (a2 - 1)) == 0) {
      v16 = v12 & v13;
      *(_QWORD*)(*a1 + 8 * v16) = v11;
      while (1) {
        v17 = (_QWORD*)*v10;
        if (*v10 == 0) {
          break;
        }
        v18 = v17[1] & v13;
        if (v18 == v16) {
          v10 = (_QWORD*)*v10;
        }
        else if (*(_QWORD*)(*a1 + 8 * v18) != 0) {
          *v10 = *v17;
          *v17 = **(_QWORD**)(*a1 + 8 * v18);
          **(_QWORD**)(*a1 + 8 * v18) = v17;
        }
        else {
          *(_QWORD*)(*a1 + 8 * v18) = v10;
          v10 = v17;
          v16 = v18;
        }
      }
      return result;
    }
    if (v12 >= a2) {
      v12 %= a2;
    }
    *(_QWORD*)(*a1 + 8 * v12) = v11;
    v14 = (_QWORD*)*v10;
    if (*v10 != 0) {
      while (1) {
        v15 = v14[1];
        if (v15 >= a2) {
          v15 %= a2;
        }
        if (v15 == v12) {
          goto LABEL_22;
        }
        if (*(_QWORD*)(*a1 + 8 * v15) != 0) {
          *v10 = *v14;
          *v14 = **(_QWORD**)(*a1 + 8 * v15);
          **(_QWORD**)(*a1 + 8 * v15) = v14;
          v14 = v10;
        LABEL_22:
          v10 = v14;
          v14 = (_QWORD*)*v14;
          if (v14 == nullptr) {
            return result;
          }
        }
        else {
          *(_QWORD*)(*a1 + 8 * v15) = v10;
          v10 = v14;
          v14 = (_QWORD*)*v14;
          v12 = v15;
          if (v14 == nullptr) {
            return result;
          }
        }
      }
    }
  }
  return result;
}

__int64 ItemTable_5667b0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88cc8 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

__int64 ItemTable_566c50(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88cd0 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

__int64 ItemTable_566ff0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88cd8 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

__int64 ItemTable_5672e0(_QWORD* a1)
{
  unsigned __int8 explicit;
  void(__attribute__((noreturn)) * v3)();
  _QWORD* v4;
  int v6;

  *a1 = SdkData_e88ce0 + 16;
  nandroid_VectorImpl_finish_vector_plt(a1);
  nandroid_VectorImpl_Destroy_VectorImpl_plt(a1);
  explicit = atomic_load_explicit((atomic_uchar* volatile)SdkData_e88330,
                                  memory_order_acquire);
  v3 = SdkData_e88338[0];
  if ((explicit & 1) == 0) {
    v6 = __cxa_guard_acquire_plt(SdkData_e88330);
    v3 = SdkData_e88338[0];
    if (v6 != 0) {
      *(_DWORD*)SdkData_e88338[0] = 0;
      *((_BYTE*)((__int64*)0x4LL) + (_QWORD)v3) = 1;
      __cxa_guard_release_plt(SdkData_e88330);
      v3 = SdkData_e88338[0];
    }
  }
  v4 = (_QWORD*)nn_os_GetTlsValue_plt(*(unsigned int*)v3);
  return nn_movie_detail_FreeMemory((__int64)a1, v4);
}

#pragma GCC visibility pop
