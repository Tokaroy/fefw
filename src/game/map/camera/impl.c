#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_15e2a60(_QWORD);
__int64 GameRoutine_7bb560(_QWORD);
__int64 GameRoutine_8234c0(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__int64 snd_fnd_WeakHandle_isValid(_QWORD);
__int64 snd_fnd_WeakHandle_reset(_QWORD);
__int64 snd_stop_ffc40(_QWORD, _QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, double);
extern __int64 (*game_map_Camera_Impl_vtable[])();
extern __int64 GameData_21c9648;
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 Impl_Destructor_7c2110(__int64 a1);
__int64 Impl_DeletingDestructor_7c21c0(__int64 a1);
__int64 Camera_7c0d80(__int64);
__int64 game_map_camera_7c1bb0(__int64 a1, __int64 a2, long double a3,
                               long double a4);

__int64 game_map_camera_7c1bb0(__int64 a1, __int64 a2, long double a3,
                               long double a4)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  __int64 v4;
  __int64 v5;
  int v8;
  int v9;
  int v10;
  __int64 v11;
  __int64 v12;
  long double v13;
  long double v14;
  __int64 v15;
  __int64 v16;
  int v17;
  int v18;
  int v19;
  __int64 v20;
  __int64 v21;
  int v22;
  struct {
    int v24;
    int v25;
  } v24_;

  v4 = *(int*)(a2 + 20);
  v5 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v4 + 2;
  v8 = *(unsigned __int8*)(v5 + v4 + 1);
  *(_DWORD*)(a2 + 20) = v4 + 3;
  v9 = v8 | (*(unsigned __int8*)(v5 + v4 + 2) << 8);
  *(_DWORD*)(a2 + 20) = v4 + 4;
  v10 = *(unsigned __int8*)(v5 + v4 + 3);
  *(_DWORD*)(a2 + 20) = v4 + 5;
  v24_.v24 = v9 | (v10 << 16) | (*(unsigned __int8*)(v5 + v4 + 4) << 24);
  {
    __typeof__(a3) z_ = (__typeof__(a3)){0};
    LODWORD(z_) = v24_.v24;
    a3 = z_;
  }
  if (*(_BYTE*)(a1 + 40) == 1) {
    v11 = *(_QWORD*)(a1 + 16);
    v12 = a1 + 16;
    {
      __typeof__(a4) z_ = (__typeof__(a4)){0};
      LODWORD(z_) = v24_.v24;
      a4 = z_;
    }
  }
  else if (*(float*)(a1 + 24) <= 0x0.0p+0f) {
    if (((*(__int64 (**)(__int64, int*, __int64, float))(
             *(_QWORD*)(a1 + 16) + 8LL))(a1 + 16, &v24_.v24, a1 + 48,
                                         *(float*)&v24_.v24) &
         1) == 0) {
      goto LABEL_8;
    }
    (*(void (**)(__int64))(*(_QWORD*)(a1 + 16) + 16LL))(a1 + 16);
    v11 = *(_QWORD*)(a1 + 16);
    {
      __typeof__(a4) z_ = (__typeof__(a4)){0};
      LODWORD(z_) = v24_.v24;
      a4 = z_;
    }
    v12 = a1 + 16;
  }
  else {
    (*(void (**)(__int64))(*(_QWORD*)(a1 + 16) + 16LL))(a1 + 16);
    v11 = *(_QWORD*)(a1 + 16);
    v12 = a1 + 16;
    {
      __typeof__(a4) z_ = (__typeof__(a4)){0};
      LODWORD(z_) = v24_.v24;
      a4 = z_;
    }
  }
  (*(void (**)(__int64, long double, long double))(v11 + 24))(v12, a3, a4);
  *(_QWORD*)(a1 + 24) = 0;
  *(_WORD*)(a1 + 40) = 256;
LABEL_8:
  v15 = *(int*)(a2 + 20);
  v16 = *(_QWORD*)(a2 + 8);
  *(_DWORD*)(a2 + 20) = v15 + 1;
  v17 = *(unsigned __int8*)(v16 + v15);
  *(_DWORD*)(a2 + 20) = v15 + 2;
  v18 = v17 | (*(unsigned __int8*)(v16 + v15 + 1) << 8);
  *(_DWORD*)(a2 + 20) = v15 + 3;
  v19 = *(unsigned __int8*)(v16 + v15 + 2);
  *(_DWORD*)(a2 + 20) = v15 + 4;
  v24_.v25 = v18 | (v19 << 16) | (*(unsigned __int8*)(v16 + v15 + 3) << 24);
  {
    __typeof__(v13) z_ = (__typeof__(v13)){0};
    LODWORD(z_) = v24_.v25;
    v13 = z_;
  }
  if (*(_BYTE*)(a1 + 80) == 1) {
    v20 = *(_QWORD*)(a1 + 56);
    v21 = a1 + 56;
    {
      __typeof__(v14) z_ = (__typeof__(v14)){0};
      LODWORD(z_) = v24_.v25;
      v14 = z_;
    }
  LABEL_14:
    (*(void (**)(__int64, long double, long double))(v20 + 24))(v21, v13, v14);
    *(_QWORD*)(a1 + 64) = 0;
    *(_WORD*)(a1 + 80) = 256;
    goto LABEL_15;
  }
  if (*(float*)(a1 + 64) > 0x0.0p+0f) {
    v22 = v24_.v25;
    (*(void (**)(__int64))(*(_QWORD*)(a1 + 56) + 16LL))(a1 + 56);
    v20 = *(_QWORD*)(a1 + 56);
    v21 = a1 + 56;
    {
      __typeof__(v14) z_ = (__typeof__(v14)){0};
      LODWORD(z_) = v22;
      v14 = z_;
    }
    goto LABEL_14;
  }
  if (((*(__int64 (**)(__int64, int*, __int64, float))(
           *(_QWORD*)(a1 + 56) + 8LL))(a1 + 56, &v24_.v25, a1 + 88,
                                       *(float*)&v24_.v25) &
       1) != 0) {
    (*(void (**)(__int64))(*(_QWORD*)(a1 + 56) + 16LL))(a1 + 56);
    v20 = *(_QWORD*)(a1 + 56);
    {
      __typeof__(v14) z_ = (__typeof__(v14)){0};
      LODWORD(z_) = v24_.v25;
      v14 = z_;
    }
    v21 = a1 + 56;
    goto LABEL_14;
  }
LABEL_15:
  *(_DWORD*)(a2 + 20) += 4;
  return Camera_7c0d80(a1);
}

__int64 Impl_Destructor_7c2110(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  _BYTE v7[200];

  *(_QWORD*)a1 = game_map_Camera_Impl_vtable;
  v2 = snd_fnd_WeakHandle_isValid(a1 + 416);
  if ((v2 & 1) != 0) {
    snd_Fade_Fade_10c830(v7, 0.0f);
    snd_stop_ffc40(a1 + 416, v7);
    snd_Fade_Destroy_Fade(v7);
    v2 = snd_fnd_WeakHandle_reset(a1 + 416);
  }
  v3 = GameRoutine_8234c0(v2);
  GameRoutine_15e2a60(v3);
  if (*(_BYTE*)(a1 + 481) != 0) {
    v4 = GameData_21c9648;
    v5 = *(_DWORD*)(GameData_21c9648 + 16) - 1;
    *(_DWORD*)(GameData_21c9648 + 16) = v5;
    if (v5 == 0) {
      (*(void (**)(__int64))(*(_QWORD*)(v4 + 8) + 8LL))(v4 + 8);
    }
    *(_BYTE*)(a1 + 481) = 0;
  }
  return GameRoutine_7bb560(a1 + 432);
}

__int64 Impl_DeletingDestructor_7c21c0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  __int64 v6;
  _BYTE v8[200];

  *(_QWORD*)a1 = game_map_Camera_Impl_vtable;
  v2 = snd_fnd_WeakHandle_isValid(a1 + 416);
  if ((v2 & 1) != 0) {
    snd_Fade_Fade_10c830(v8, 0.0f);
    snd_stop_ffc40(a1 + 416, v8);
    snd_Fade_Destroy_Fade(v8);
    v2 = snd_fnd_WeakHandle_reset(a1 + 416);
  }
  v3 = GameRoutine_8234c0(v2);
  GameRoutine_15e2a60(v3);
  if (*(_BYTE*)(a1 + 481) != 0) {
    v4 = GameData_21c9648;
    v5 = *(_DWORD*)(GameData_21c9648 + 16) - 1;
    *(_DWORD*)(GameData_21c9648 + 16) = v5;
    if (v5 == 0) {
      (*(void (**)(__int64))(*(_QWORD*)(v4 + 8) + 8LL))(v4 + 8);
    }
    *(_BYTE*)(a1 + 481) = 0;
  }
  GameRoutine_7bb560(a1 + 432);
  v6 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v6 = 56;
  }
  return nn_mem_StandardAllocator_Free(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v6, a1);
}

#pragma GCC visibility pop
