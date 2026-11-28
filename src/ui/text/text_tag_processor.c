#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_1909a50(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1909b00(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1909ba0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1909c50(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_55c2c0(_QWORD);
__int64 GameRoutine_561000(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_561100(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_5612a0(void);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__int64 std___1___shared_weak_count_lock(long double, double);
char* GameRoutine_1905ba0(char**, char*);
extern __int64 fw_memory_g_heap_manager_ptr;
float GameRoutine_55c240(_QWORD);
float GameRoutine_55c280(_QWORD);
void __attribute__((noreturn)) GameRoutine_190af40(void);
void __attribute__((noreturn)) GameRoutine_60a310(_QWORD, _QWORD);
__int64 TextTagProcessor_Unknown6(__int64 a1, _DWORD** a2);
__int64 TextTagProcessor_Unknown4_alt1(
    _QWORD* a1, __int64 a2, __int64* a3,
    unsigned int a4) __asm__("TextTagProcessor_Unknown4");
__int64 nn_util_PickOutCharacterFromUtf8String(_QWORD, _QWORD);
__int64 TextTagProcessor_561320(__int64 a1, _BYTE* a2, __int64 a3);
_QWORD* TextTagProcessor_1909b00(_QWORD* result, __int64, _DWORD**, __int64);
__int64 GameRoutine_561000_alt1(__int64, int,
                                float*) __asm__("GameRoutine_561000");
__int64 GameRoutine_561100_alt1(__int64, float*, float*,
                                int) __asm__("GameRoutine_561100");
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
char* TextSelector_1905ba0(char**, char*);
float TextTagProcessor_55c240(__int64);
float TextTagProcessor_55c280(__int64);
float TextTagProcessor_55c2c0(__int64);
void GameHr_1909a50(__int64, __int64, __int64, __int64);
void GameHr_1909ba0(__int64, __int64, __int64, __int64);
void TextTagProcessor_1909c50(__int64, unsigned int, __int64);
void __attribute__((noreturn))
GameRoutine_190af40_alt1() __asm__("GameRoutine_190af40");
void __attribute__((noreturn))
GameRoutine_60a310_alt1() __asm__("GameRoutine_60a310");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 TextTagProcessor_Unknown4_alt2(_QWORD* a1, __int64 a2, __int64 a3,
                                       int a4);
__int64 GameRoutine_560fc0(_QWORD);
__int64 GameRoutine_5662e0(_QWORD);
extern __int64 (*GameData_210fc28[])();
extern __int64 (*GameData_210fcc8[])();
extern __int64 (*GameData_210fd68[])();
extern __int64 (*ui_text_TextTagProcessor_vtable[])();
void GameRoutine_1905ad0();
void GameRoutine_1905b30();
void GameRoutine_1905b40();
__int64 TextTagProcessor_DeletingDestructor(__int64 a1);
__attribute__((swiftcall)) void
TextTagProcessor_1908c60(PSEUDO_X8 x8_, __int64 a1, __int64 a2);
__attribute__((swiftcall)) void
TextTagProcessor_1908f00(PSEUDO_X8 x8_, __int64 a1, __int64 a2);
__attribute__((swiftcall)) void
TextTagProcessor_19091a0(PSEUDO_X8 x8_, __int64 a1, __int64 a2);
__int64 GameRoutine_1905b00();
extern __int64 (*GameData_210fb78[])();
__attribute__((swiftcall)) void
TextTagProcessor_19089c0(PSEUDO_X8 x8_, __int64 a1, __int64 a2);
__int64 GameRoutine_561000_alt2(__int64, int, float*);
__int64 GameRoutine_561100_alt2(__int64, float*, float*, int);
__int64 TextTagProcessor_1909c50_alt1(__int64 result, unsigned int, __int64);
__int64 std___1___shared_weak_count___release_weak_alt2(__int64);
__int64 std___1___shared_weak_count_lock_alt2(__int64);
void TextTagProcessor_1909a50(__int64, __int64, __int64, __int64);
void TextTagProcessor_1909ba0(__int64, __int64, __int64, __int64);
void __attribute__((noreturn)) GameRoutine_190af40_alt2();
void __attribute__((noreturn)) GameRoutine_60a310_alt2();
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
__int64 TextTagProcessor_19094a0(_QWORD* a1, __int64 a2, int a3, __int64 a4);
__int64 TextTagProcessor_19094a0_alt1(_QWORD*, __int64*, unsigned int, __int64);
__int64 TextTagProcessor_Unknown4(_QWORD* a1, __int64 a2, __int64* a3,
                                  unsigned int a4);

__int64 TextTagProcessor_561320(__int64 a1, _BYTE* a2, __int64 a3)
{
  __int64 result;
  int v5;
  __int64 v6;

  v6 = a3;
  v5 = 0;
  nn_util_PickOutCharacterFromUtf8String(&v5, &v6);
  result = v6;
  *a2 = 1;
  return result;
}

__int64 TextTagProcessor_DeletingDestructor(__int64 a1)
{
  _QWORD* v2;
  _QWORD* v3;
  __int64 v4;
  _QWORD* v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;

  *(_QWORD*)a1 = ui_text_TextTagProcessor_vtable;
  v2 = (_QWORD*)(a1 + 336);
  v3 = *(_QWORD**)(a1 + 368);
  if (v3 == v2) {
    v4 = 32;
  }
  else {
    if (v3 == nullptr) {
      goto LABEL_6;
    }
    v4 = 40;
  }
  (*(void (**)(__int64))(*v3 + v4))((__int64)v3);
LABEL_6:
  v5 = *(_QWORD**)(a1 + 320);
  if (v5 == (_QWORD*)(a1 + 288)) {
    v6 = 32;
  }
  else {
    if (v5 == nullptr) {
      goto LABEL_11;
    }
    v6 = 40;
  }
  (*(void (**)(__int64))(*v5 + v6))((__int64)v5);
LABEL_11:
  v7 = *(_QWORD**)(a1 + 272);
  if (v7 == (_QWORD*)(a1 + 240)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_16;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_16:
  v9 = *(_QWORD**)(a1 + 224);
  if (v9 == (_QWORD*)(a1 + 192)) {
    v10 = 32;
    goto LABEL_20;
  }
  if (v9 != nullptr) {
    v10 = 40;
  LABEL_20:
    (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
  }
  if ((*(_BYTE*)(a1 + 152) & 1) != 0) {
    v11 = *(_QWORD*)(a1 + 168);
    if (v11 != 0) {
      v12 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v12 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v12, v11);
    }
  }
  GameRoutine_5662e0(a1 + 8);
  return GameRoutine_560fc0(a1);
}

__attribute__((swiftcall)) void TextTagProcessor_19089c0(PSEUDO_X8 x8_,
                                                         __int64 a1, __int64 a2)
{
  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  _BYTE* v4;
  _BYTE* v5;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  _BYTE* v10;
  _QWORD* v11;
  _BYTE* v12;
  _BYTE* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 result;
  __int64 v18;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  struct {
    _BYTE v21[32];
    _BYTE* v22;
  } v21_;
  _QWORD v23[4];

  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v4 = (_BYTE*)(a1 + 192);
  {
    v5 = *(_BYTE**)(a1 + 224);
    __asm__ volatile("" ::"r"(v5));
  }
  if (v5 == nullptr) {
    *(_QWORD*)(a3 + 32) = 0;
    {
      v7 = *(_QWORD*)(a2 + 32);
      __asm__ volatile("" ::"r"(v7));
    }
    if (v7 != 0) {
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  if (v5 == v4) {
    *(_QWORD*)(a3 + 32) = a3;
    (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v5 + 24LL))(v5, a3),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    {
      v7 = *(_QWORD*)(a2 + 32);
      __asm__ volatile("" ::"r"(v7));
    }
    if (v7 != 0) {
      goto LABEL_6;
    }
  LABEL_11:
    v19_.v19[0] = GameData_210fb78;
    v19_.v19[1] = GameRoutine_1905b00;
    v8 = v19_.v19;
    v19_.v20 = v19_.v19;
  LABEL_12:
    v21_.v22 = v21_.v21;
    (*(void (**)(_QWORD*, _BYTE*))(*v8 + 24LL))(v8, v21_.v21),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    goto LABEL_15;
  }
  *(_QWORD*)(a3 +
             32) = (*(__int64 (**)(_BYTE*))(*(_QWORD*)v5 + 16LL))(v5),
             v9 = COERCE_AS(__typeof__(v9),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  {
    v7 = *(_QWORD*)(a2 + 32);
    __asm__ volatile("" ::"r"(v7));
  }
  if (v7 == 0) {
    goto LABEL_11;
  }
LABEL_6:
  if (v7 == a2) {
    v19_.v20 = v19_.v19;
    (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v7 + 24LL))(v7, v19_.v19),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v8 = v19_.v20;
    if (v19_.v20 != nullptr) {
    LABEL_8:
      if (v8 != v19_.v19) {
        v21_.v22 = (_BYTE*)(*(__int64 (**)(_QWORD*))(*v8 + 16LL))(v8),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        goto LABEL_15;
      }
      goto LABEL_12;
    }
  }
  else {
    v8 = (_QWORD*)(*(__int64 (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7),
    v9 = COERCE_AS(__typeof__(v9),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v19_.v20 = v8;
    if (v8 != nullptr) {
      goto LABEL_8;
    }
  }
  v21_.v22 = nullptr;
LABEL_15:
  if (v4 != v21_.v21) {
    v10 = v21_.v22;
    {
      v11 = *(_QWORD**)(a1 + 224);
      __asm__ volatile("" ::"r"(v11));
    }
    if (v21_.v22 == v21_.v21) {
      if (v11 == (_QWORD*)v4) {
        (*(void (**)(_BYTE*, _QWORD*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22,
                                                                   v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        {
          v14 = *(_QWORD*)(a1 + 224);
          __asm__ volatile("" ::"r"(v14));
        }
        v21_.v22 = nullptr;
        (*(void (**)(__int64, _BYTE*))(*(_QWORD*)v14 + 24LL))(v14, v21_.v21),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 224) + 32LL))(
            *(_QWORD*)(a1 + 224)),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        {
          v15 = v23[0];
          __asm__ volatile("" ::"r"(v15));
        }
        *(_QWORD*)(a1 + 224) = 0;
        v21_.v22 = v21_.v21;
        (*(void (**)(_QWORD*, _BYTE*))(v15 + 24))(v23, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD*))(v23[0] + 32LL))(v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        *(_QWORD*)(a1 + 224) = v4;
      }
      else {
        (*(void (**)(_BYTE*, _BYTE*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        {
          v12 = *(_BYTE**)(a1 + 224);
          __asm__ volatile("" ::"r"(v12));
        }
        *(_QWORD*)(a1 + 224) = v4;
        v21_.v22 = v12;
      }
    }
    else if (v11 == (_QWORD*)v4) {
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD, _BYTE*))(
          *v11 + 24LL))((void*)(v11), *(_QWORD*)(a1 + 224), v21_.v21),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 224) + 32LL))(
          *(_QWORD*)(a1 + 224)),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v13 = v21_.v22;
      v21_.v22 = v21_.v21;
      *(_QWORD*)(a1 + 224) = v13;
    }
    else {
      v21_.v22 = *(_BYTE**)(a1 + 224);
      *(_QWORD*)(a1 + 224) = v10;
    }
  }
  if (v21_.v22 == v21_.v21) {
    v16 = 32;
  }
  else {
    if (v21_.v22 == nullptr) {
      goto LABEL_28;
    }
    v16 = 40;
  }
  (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v21_.v22 + v16))(v21_.v22, v9),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_28:
  result = (__int64)v19_.v20;
  if (v19_.v20 == v19_.v19) {
    v18 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      result;
      return;
    }
    v18 = 40;
  }
  {
    (*(__int64 (**)(_QWORD*, __int64))(*v19_.v20 + v18))(v19_.v20, v9),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    return;
  }
}

__attribute__((swiftcall)) void TextTagProcessor_1908c60(PSEUDO_X8 x8_,
                                                         __int64 a1, __int64 a2)
{
  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  _BYTE* v4;
  _BYTE* v5;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  _BYTE* v10;
  _QWORD* v11;
  _BYTE* v12;
  _BYTE* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 result;
  __int64 v18;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  struct {
    _BYTE v21[32];
    _BYTE* v22;
  } v21_;
  _QWORD v23[4];

  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v4 = (_BYTE*)(a1 + 240);
  v5 = *(_BYTE**)(a1 + 272);
  if (v5 == nullptr) {
    *(_QWORD*)(a3 + 32) = 0;
    v7 = *(_QWORD*)(a2 + 32);
    if (v7 != 0) {
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  if (v5 == v4) {
    *(_QWORD*)(a3 + 32) = a3;
    (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v5 + 24LL))(v5, a3),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v7 = *(_QWORD*)(a2 + 32);
    if (v7 != 0) {
      goto LABEL_6;
    }
  LABEL_11:
    v19_.v19[0] = GameData_210fc28;
    v19_.v19[1] = &GameRoutine_1905ad0;
    v8 = v19_.v19;
    v19_.v20 = v19_.v19;
  LABEL_12:
    v21_.v22 = v21_.v21;
    (*(void (**)(_QWORD*, _BYTE*))(*v8 + 24LL))(v8, v21_.v21),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    goto LABEL_15;
  }
  *(_QWORD*)(a3 +
             32) = (*(__int64 (**)(_BYTE*))(*(_QWORD*)v5 + 16LL))(v5),
             v9 = COERCE_AS(__typeof__(v9),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v7 = *(_QWORD*)(a2 + 32);
  if (v7 == 0) {
    goto LABEL_11;
  }
LABEL_6:
  if (v7 == a2) {
    v19_.v20 = v19_.v19;
    (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v7 + 24LL))(v7, v19_.v19),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v8 = v19_.v20;
    if (v19_.v20 != nullptr) {
    LABEL_8:
      if (v8 != v19_.v19) {
        v21_.v22 = (_BYTE*)(*(__int64 (**)(_QWORD*))(*v8 + 16LL))(v8),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        goto LABEL_15;
      }
      goto LABEL_12;
    }
  }
  else {
    v8 = (_QWORD*)(*(__int64 (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7),
    v9 = COERCE_AS(__typeof__(v9),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v19_.v20 = v8;
    if (v8 != nullptr) {
      goto LABEL_8;
    }
  }
  v21_.v22 = nullptr;
LABEL_15:
  if (v4 != v21_.v21) {
    v10 = v21_.v22;
    v11 = *(_QWORD**)(a1 + 272);
    if (v21_.v22 == v21_.v21) {
      if (v11 == (_QWORD*)v4) {
        (*(void (**)(_BYTE*, _QWORD*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22,
                                                                   v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v14 = *(_QWORD*)(a1 + 272);
        v21_.v22 = nullptr;
        (*(void (**)(__int64, _BYTE*))(*(_QWORD*)v14 + 24LL))(v14, v21_.v21),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 272) + 32LL))(
            *(_QWORD*)(a1 + 272)),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v15 = v23[0];
        *(_QWORD*)(a1 + 272) = 0;
        v21_.v22 = v21_.v21;
        (*(void (**)(_QWORD*, _BYTE*))(v15 + 24))(v23, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD*))(v23[0] + 32LL))(v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        *(_QWORD*)(a1 + 272) = v4;
      }
      else {
        (*(void (**)(_BYTE*, _BYTE*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v12 = *(_BYTE**)(a1 + 272);
        *(_QWORD*)(a1 + 272) = v4;
        v21_.v22 = v12;
      }
    }
    else if (v11 == (_QWORD*)v4) {
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD, _BYTE*))(
          *v11 + 24LL))((void*)(v11), *(_QWORD*)(a1 + 272), v21_.v21),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 272) + 32LL))(
          *(_QWORD*)(a1 + 272)),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v13 = v21_.v22;
      v21_.v22 = v21_.v21;
      *(_QWORD*)(a1 + 272) = v13;
    }
    else {
      v21_.v22 = *(_BYTE**)(a1 + 272);
      *(_QWORD*)(a1 + 272) = v10;
    }
  }
  if (v21_.v22 == v21_.v21) {
    v16 = 32;
  }
  else {
    if (v21_.v22 == nullptr) {
      goto LABEL_28;
    }
    v16 = 40;
  }
  (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v21_.v22 + v16))(v21_.v22, v9),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_28:
  result = (__int64)v19_.v20;
  if (v19_.v20 == v19_.v19) {
    v18 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      result;
      return;
    }
    v18 = 40;
  }
  {
    (*(__int64 (**)(_QWORD*, __int64))(*v19_.v20 + v18))(v19_.v20, v9),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    return;
  }
}

__attribute__((swiftcall)) void TextTagProcessor_1908f00(PSEUDO_X8 x8_,
                                                         __int64 a1, __int64 a2)
{
  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  _BYTE* v4;
  _BYTE* v5;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  _BYTE* v10;
  _QWORD* v11;
  _BYTE* v12;
  _BYTE* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 result;
  __int64 v18;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  struct {
    _BYTE v21[32];
    _BYTE* v22;
  } v21_;
  _QWORD v23[4];

  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v4 = (_BYTE*)(a1 + 288);
  v5 = *(_BYTE**)(a1 + 320);
  if (v5 == nullptr) {
    *(_QWORD*)(a3 + 32) = 0;
    v7 = *(_QWORD*)(a2 + 32);
    if (v7 != 0) {
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  if (v5 == v4) {
    *(_QWORD*)(a3 + 32) = a3;
    (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v5 + 24LL))(v5, a3),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v7 = *(_QWORD*)(a2 + 32);
    if (v7 != 0) {
      goto LABEL_6;
    }
  LABEL_11:
    v19_.v19[0] = GameData_210fcc8;
    v19_.v19[1] = &GameRoutine_1905b30;
    v8 = v19_.v19;
    v19_.v20 = v19_.v19;
  LABEL_12:
    v21_.v22 = v21_.v21;
    (*(void (**)(_QWORD*, _BYTE*))(*v8 + 24LL))(v8, v21_.v21),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    goto LABEL_15;
  }
  *(_QWORD*)(a3 +
             32) = (*(__int64 (**)(_BYTE*))(*(_QWORD*)v5 + 16LL))(v5),
             v9 = COERCE_AS(__typeof__(v9),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v7 = *(_QWORD*)(a2 + 32);
  if (v7 == 0) {
    goto LABEL_11;
  }
LABEL_6:
  if (v7 == a2) {
    v19_.v20 = v19_.v19;
    (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v7 + 24LL))(v7, v19_.v19),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v8 = v19_.v20;
    if (v19_.v20 != nullptr) {
    LABEL_8:
      if (v8 != v19_.v19) {
        v21_.v22 = (_BYTE*)(*(__int64 (**)(_QWORD*))(*v8 + 16LL))(v8),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        goto LABEL_15;
      }
      goto LABEL_12;
    }
  }
  else {
    v8 = (_QWORD*)(*(__int64 (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7),
    v9 = COERCE_AS(__typeof__(v9),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v19_.v20 = v8;
    if (v8 != nullptr) {
      goto LABEL_8;
    }
  }
  v21_.v22 = nullptr;
LABEL_15:
  if (v4 != v21_.v21) {
    v10 = v21_.v22;
    v11 = *(_QWORD**)(a1 + 320);
    if (v21_.v22 == v21_.v21) {
      if (v11 == (_QWORD*)v4) {
        (*(void (**)(_BYTE*, _QWORD*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22,
                                                                   v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v14 = *(_QWORD*)(a1 + 320);
        v21_.v22 = nullptr;
        (*(void (**)(__int64, _BYTE*))(*(_QWORD*)v14 + 24LL))(v14, v21_.v21),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 320) + 32LL))(
            *(_QWORD*)(a1 + 320)),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v15 = v23[0];
        *(_QWORD*)(a1 + 320) = 0;
        v21_.v22 = v21_.v21;
        (*(void (**)(_QWORD*, _BYTE*))(v15 + 24))(v23, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD*))(v23[0] + 32LL))(v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        *(_QWORD*)(a1 + 320) = v4;
      }
      else {
        (*(void (**)(_BYTE*, _BYTE*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v12 = *(_BYTE**)(a1 + 320);
        *(_QWORD*)(a1 + 320) = v4;
        v21_.v22 = v12;
      }
    }
    else if (v11 == (_QWORD*)v4) {
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD, _BYTE*))(
          *v11 + 24LL))((void*)(v11), *(_QWORD*)(a1 + 320), v21_.v21),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 320) + 32LL))(
          *(_QWORD*)(a1 + 320)),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v13 = v21_.v22;
      v21_.v22 = v21_.v21;
      *(_QWORD*)(a1 + 320) = v13;
    }
    else {
      v21_.v22 = *(_BYTE**)(a1 + 320);
      *(_QWORD*)(a1 + 320) = v10;
    }
  }
  if (v21_.v22 == v21_.v21) {
    v16 = 32;
  }
  else {
    if (v21_.v22 == nullptr) {
      goto LABEL_28;
    }
    v16 = 40;
  }
  (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v21_.v22 + v16))(v21_.v22, v9),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_28:
  result = (__int64)v19_.v20;
  if (v19_.v20 == v19_.v19) {
    v18 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      result;
      return;
    }
    v18 = 40;
  }
  {
    (*(__int64 (**)(_QWORD*, __int64))(*v19_.v20 + v18))(v19_.v20, v9),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    return;
  }
}

__attribute__((swiftcall)) void TextTagProcessor_19091a0(PSEUDO_X8 x8_,
                                                         __int64 a1, __int64 a2)
{
  __int64 a3 = (__int64)PSEUDO_X8_VALUE(x8_);
  _BYTE* v4;
  _BYTE* v5;
  __int64 v7;
  _QWORD* v8;
  __int64 v9;
  _BYTE* v10;
  _QWORD* v11;
  _BYTE* v12;
  _BYTE* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64 result;
  __int64 v18;
  struct {
    _QWORD v19[4];
    _QWORD* v20;
  } v19_;
  struct {
    _BYTE v21[32];
    _BYTE* v22;
  } v21_;
  _QWORD v23[4];

  v9 = COERCE_AS(__typeof__(v9),
                 PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v4 = (_BYTE*)(a1 + 336);
  v5 = *(_BYTE**)(a1 + 368);
  if (v5 == nullptr) {
    *(_QWORD*)(a3 + 32) = 0;
    v7 = *(_QWORD*)(a2 + 32);
    if (v7 != 0) {
      goto LABEL_6;
    }
    goto LABEL_11;
  }
  if (v5 == v4) {
    *(_QWORD*)(a3 + 32) = a3;
    (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v5 + 24LL))(v5, a3),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v7 = *(_QWORD*)(a2 + 32);
    if (v7 != 0) {
      goto LABEL_6;
    }
  LABEL_11:
    v19_.v19[0] = GameData_210fd68;
    v19_.v19[1] = &GameRoutine_1905b40;
    v8 = v19_.v19;
    v19_.v20 = v19_.v19;
  LABEL_12:
    v21_.v22 = v21_.v21;
    (*(void (**)(_QWORD*, _BYTE*))(*v8 + 24LL))(v8, v21_.v21),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    goto LABEL_15;
  }
  *(_QWORD*)(a3 +
             32) = (*(__int64 (**)(_BYTE*))(*(_QWORD*)v5 + 16LL))(v5),
             v9 = COERCE_AS(__typeof__(v9),
                            PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v7 = *(_QWORD*)(a2 + 32);
  if (v7 == 0) {
    goto LABEL_11;
  }
LABEL_6:
  if (v7 == a2) {
    v19_.v20 = v19_.v19;
    (*(void (**)(__int64, _QWORD*))(*(_QWORD*)v7 + 24LL))(v7, v19_.v19),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v8 = v19_.v20;
    if (v19_.v20 != nullptr) {
    LABEL_8:
      if (v8 != v19_.v19) {
        v21_.v22 = (_BYTE*)(*(__int64 (**)(_QWORD*))(*v8 + 16LL))(v8),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        goto LABEL_15;
      }
      goto LABEL_12;
    }
  }
  else {
    v8 = (_QWORD*)(*(__int64 (**)(__int64))(*(_QWORD*)v7 + 16LL))(v7),
    v9 = COERCE_AS(__typeof__(v9),
                   PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    v19_.v20 = v8;
    if (v8 != nullptr) {
      goto LABEL_8;
    }
  }
  v21_.v22 = nullptr;
LABEL_15:
  if (v4 != v21_.v21) {
    v10 = v21_.v22;
    v11 = *(_QWORD**)(a1 + 368);
    if (v21_.v22 == v21_.v21) {
      if (v11 == (_QWORD*)v4) {
        (*(void (**)(_BYTE*, _QWORD*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22,
                                                                   v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v14 = *(_QWORD*)(a1 + 368);
        v21_.v22 = nullptr;
        (*(void (**)(__int64, _BYTE*))(*(_QWORD*)v14 + 24LL))(v14, v21_.v21),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 368) + 32LL))(
            *(_QWORD*)(a1 + 368)),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v15 = v23[0];
        *(_QWORD*)(a1 + 368) = 0;
        v21_.v22 = v21_.v21;
        (*(void (**)(_QWORD*, _BYTE*))(v15 + 24))(v23, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_QWORD*))(v23[0] + 32LL))(v23),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        *(_QWORD*)(a1 + 368) = v4;
      }
      else {
        (*(void (**)(_BYTE*, _BYTE*))(*(_QWORD*)v21_.v22 + 24LL))(v21_.v22, v4),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        (*(void (**)(_BYTE*))(*(_QWORD*)v21_.v22 + 32LL))(v21_.v22),
            v9 = COERCE_AS(__typeof__(v9),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
        v12 = *(_BYTE**)(a1 + 368);
        *(_QWORD*)(a1 + 368) = v4;
        v21_.v22 = v12;
      }
    }
    else if (v11 == (_QWORD*)v4) {
      (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, _QWORD, _BYTE*))(
          *v11 + 24LL))((void*)(v11), *(_QWORD*)(a1 + 368), v21_.v21),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      (*(void (**)(_QWORD))(**(_QWORD**)(a1 + 368) + 32LL))(
          *(_QWORD*)(a1 + 368)),
          v9 = COERCE_AS(__typeof__(v9),
                         PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      v13 = v21_.v22;
      v21_.v22 = v21_.v21;
      *(_QWORD*)(a1 + 368) = v13;
    }
    else {
      v21_.v22 = *(_BYTE**)(a1 + 368);
      *(_QWORD*)(a1 + 368) = v10;
    }
  }
  if (v21_.v22 == v21_.v21) {
    v16 = 32;
  }
  else {
    if (v21_.v22 == nullptr) {
      goto LABEL_28;
    }
    v16 = 40;
  }
  (*(void (**)(_BYTE*, __int64))(*(_QWORD*)v21_.v22 + v16))(v21_.v22, v9),
      v9 = COERCE_AS(__typeof__(v9),
                     PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
LABEL_28:
  result = (__int64)v19_.v20;
  if (v19_.v20 == v19_.v19) {
    v18 = 32;
  }
  else {
    if (v19_.v20 == nullptr) {
      result;
      return;
    }
    v18 = 40;
  }
  {
    (*(__int64 (**)(_QWORD*, __int64))(*v19_.v20 + v18))(v19_.v20, v9),
        v9 = COERCE_AS(__typeof__(v9),
                       PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    return;
  }
}

__int64 TextTagProcessor_Unknown6(__int64 a1, _DWORD** a2)
{
  if (*a2 != nullptr) {
    *(_DWORD*)(a1 + 177) = **a2;
  }
  if ((*(_BYTE*)(a1 + 152) & 1) != 0) {
    **(_BYTE**)(a1 + 168) = 0;
    *(_QWORD*)(a1 + 160) = 0;
  }
  else {
    *(_WORD*)(a1 + 152) = 0;
  }
  return GameRoutine_5612a0();
}

__int64 TextTagProcessor_Unknown4(_QWORD* a1, __int64 a2, __int64* a3,
                                  unsigned int a4)
{

#pragma clang fp contract(on)

  return TextTagProcessor_19094a0_alt1(a1, a3, a4, a2);
}

__int64 TextTagProcessor_19094a0(_QWORD* a1, __int64 a2, int a3, __int64 a4)
{

#pragma clang fp contract(on)

  __int64 v5;
  char* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  bool v12;
  bool v13;
  __int64 v14;
  float v16;
  __int64 v18;
  unsigned int v19;
  int v20;
  int v21;
  float* v23;
  __int64 v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  __int64 v30;
  float v31;
  int v32;
  float v33;
  unsigned __int64 v34;
  unsigned __int8* v35;
  unsigned __int64 v36;
  unsigned __int64 v37;
  unsigned __int64 v38;
  unsigned __int64 v39;
  unsigned __int64 v40;
  unsigned __int64 v41;
  __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v47;
  __int64 v48;
  _QWORD* v49;
  __int64 v50;
  float* v51;
  float v52;
  float v53;
  __int64 v54;
  unsigned int v55;
  float v56;
  float v57;
  int v58;
  int v59;
  float v60;
  struct {
    char* v61;
    unsigned __int64 v61_len;
    __int64 v62;
    __int64 v63;
    __int64 v64;
  } v62_;
  struct {
    _QWORD* v65;
    __int64 v66;
  } v65_;
  unsigned __int64 v67;

  if (a4 != 0) {
    *(_QWORD*)a4 = 0;
    *(_QWORD*)(a4 + 8) = 0;
  }
  if ((a3 & 0xFFFFFFFE) == 0xE) {
    v5 = *(_QWORD*)(a2 + 8);
    v62_.v63 = 0;
    v62_.v64 = 0;
    v62_.v62 = 0;
    v8 = &TextSelector_1905ba0(&v62_.v61, (char*)(v5 - 1))[v5 - 1];
    v9 = v62_.v62;
    v10 = v62_.v63;
    *(_QWORD*)(a2 + 8) = v8;
    if (v10 == v9) {
      GameRoutine_190af40_alt2();
    }
    v11 = *(_QWORD*)(v9 + 8);
    v12 = *(_DWORD*)v9 == 0 | v11 == 0;
    if (v12 || (*(_DWORD*)v9 == 1 ? (v13 = *(unsigned __int16*)(v9 + 16) == 0)
                                  : (v13 = true),
                v13)) {
      do {
        *(_DWORD*)(v10 - 24) = 0;
        v10 -= 24;
        *(_QWORD*)(v10 + 8) = 0;
        *(_WORD*)(v10 + 16) = 0;
      } while (v10 != v9);
      goto LABEL_15;
    }
    v20 = *(unsigned __int16*)(v11 + 1);
    v21 = *(unsigned __int16*)(v11 + 3);
    if (v20 == 0) {
      if (v21 > 15) {
        v45 = v9;
        if (v21 == 16) {
          TextTagProcessor_1909ba0((__int64)a1, (__int64)&v62_.v62, a2, a4);
          v9 = v45;
          if (v45 == v10) {
            goto LABEL_78;
          }
        }
        else if (v21 == 17 & a4 == 0) {
          TextTagProcessor_1909c50_alt1((__int64)a1, 1u, a2);
          v9 = v45;
          if (v45 == v10) {
            goto LABEL_78;
          }
        }
        else if (v9 == v10) {
          goto LABEL_78;
        }
        do {
        LABEL_77:
          *(_DWORD*)(v10 - 24) = 0;
          v10 -= 24;
          *(_QWORD*)(v10 + 8) = 0;
          *(_WORD*)(v10 + 16) = 0;
        } while (v10 != v9);
      LABEL_78:
        if (v9 == 0) {
          return 0;
        }
      LABEL_15:
        v14 = 128;
        if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
          v14 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(
            *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, v9);
        return 0;
      }
      v43 = a4;
      if (v21 == 0) {
        v47 = v9;
        TextTagProcessor_1909a50((__int64)a1, (__int64)&v62_.v62, a2, v43);
        v9 = v47;
        if (v47 == v10) {
          goto LABEL_78;
        }
        goto LABEL_77;
      }
      if (v21 == 3) {
        v44 = v9;
        TextTagProcessor_1909b00(a1, (__int64)&v62_.v62, (_DWORD**)a2, v43);
        v9 = v44;
        if (v44 == v10) {
          goto LABEL_78;
        }
        goto LABEL_77;
      }
    LABEL_76:
      if (v9 == v10) {
        goto LABEL_78;
      }
      goto LABEL_77;
    }
    if (v20 != 3 | v21 != 16) {
      goto LABEL_76;
    }
    v23 = *(float**)a2;
    v24 = v9;
    v25 = v23[5];
    v26 = -v23[6];
    v27 = TextTagProcessor_55c240((__int64)v23);
    v28 = TextTagProcessor_55c280((__int64)v23);
    v29 = TextTagProcessor_55c2c0((__int64)v23);
    v30 = a1[40];
    v31 = 0x0.0p+0f;
    if (v30 == 0) {
      goto LABEL_72;
    }
    v32 = *(_DWORD*)(v24 + 24);
    v33 = v29;
    v34 = 0;
    if (v32 == 0) {
      goto LABEL_59;
    }
    v35 = *(unsigned __int8**)(v24 + 32);
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    if (v35 == nullptr) {
      goto LABEL_60;
    }
    v34 = 0;
    if (v32 == 1) {
    LABEL_59:
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v42 = 0;
    }
    else {
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v42 = 0;
      if (*(_WORD*)(v24 + 40) != 0) {
        v39 = (unsigned __int64)v35[3] << 24;
        v42 = *v35;
        v34 = (unsigned __int64)v35[7] << 56;
        v36 = (unsigned __int64)v35[6] << 48;
        v37 = (unsigned __int64)v35[5] << 40;
        v38 = (unsigned __int64)v35[4] << 32;
        v40 = (unsigned __int64)v35[2] << 16;
        v41 = (unsigned __int64)v35[1] << 8;
      }
    }
  LABEL_60:
    v67 = v36 | v34 | v37 | v38 | v39 | v40 | v41 | v42;
    (*(__attribute__((swiftcall)) void (**)(
        PSEUDO_X8, __int64, unsigned __int64*))(*(_QWORD*)v30 + 48LL))(
        (void*)(&v65_.v65), v30, &v67);
    if (v65_.v66 == 0) {
    LABEL_72:
      v51 = (float*)a4;
      goto LABEL_73;
    }
    v48 = std___1___shared_weak_count_lock_alt2(v65_.v66);
    v49 = v65_.v65;
    if (v65_.v66 != 0) {
      std___1___shared_weak_count___release_weak_alt2(v65_.v66);
    }
    if (v48 == 0 || v49 == nullptr) {
      v51 = (float*)a4;
      if (v48 == 0) {
        goto LABEL_73;
      }
      goto LABEL_70;
    }
    v31 = (*(float (**)(_QWORD*))(*v49 + 112LL))(v49);
    if (a4 != 0) {
      goto LABEL_66;
    }
    v54 = v49[11];
    if (v54 == 0) {
      goto LABEL_66;
    }
    v55 = *(unsigned __int8*)(v54 + 278);
    if ((v55 & 3) == 2) {
      v56 = 0x1.0000000000000p-1f;
    }
    else {
      if ((v55 & 3) != 1) {
      LABEL_88:
        v57 = *(float*)(v54 + 84);
        v58 = (v55 >> 2) & 3;
        if ((*(_WORD*)(v54 + 276) & 0x1000) != 0) {
          v59 = 0;
        }
        else {
          v59 = v58;
        }
        if (v59 == 2) {
          v60 = -0x1.0000000000000p-1f;
          goto LABEL_95;
        }
        if (v59 == 1) {
          v60 = 0x1.0000000000000p-1f;
        LABEL_95:
          v26 = v26 + (float)(v57 * v60);
        }
      LABEL_66:
        LODWORD(v65_.v66) = 0;
        *(float*)&v65_.v65 = v25 + (float)(v31 * 0x1.0000000000000p-1f);
        *((float*)&v65_.v65 + 1) =
            v26 + (float)((float)(v28 - v33) * 0x1.0000000000000p-1f);
        (*(void (**)(_QWORD*, _QWORD**))(*v49 + 56LL))(v49, &v65_.v65);
        v50 = a1[46];
        if (v50 != 0) {
          LODWORD(v65_.v65) = a4 != 0;
          (*(void (**)(__int64, _QWORD*, _QWORD**))(*(_QWORD*)v50 + 48LL))(
              v50, v49, &v65_.v65);
        }
        v51 = (float*)a4;
      LABEL_70:
        if (atomic_fetch_add((atomic_ullong* volatile)(v48 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v48 + 16LL))(v48);
          std___1___shared_weak_count___release_weak_alt2(v48);
          goto LABEL_72;
        }
      LABEL_73:
        if (v51 != nullptr) {
          v52 = v25 + (float)(v31 * 0x1.0000000000000p-1f);
          v53 = (float)(PSEUDO_UNFUSED(v27 * 0x1.0000000000000p-1f)) - v26;
          *v51 = v52 - (float)(PSEUDO_UNFUSED(v31 * 0x1.0000000000000p-1f));
          v51[1] = v53 - (float)(PSEUDO_UNFUSED(v27 * 0x1.0000000000000p-1f));
          v51[2] = (float)(PSEUDO_UNFUSED(v31 * 0x1.0000000000000p-1f)) + v52;
          v51[3] = (float)(PSEUDO_UNFUSED(v27 * 0x1.0000000000000p-1f)) + v53;
        }
        v9 = v62_.v62;
        v10 = v62_.v63;
        v23[5] = v31 + v23[5];
        goto LABEL_76;
      }
      v56 = -0x1.0000000000000p-1f;
    }
    v25 = v25 + (float)(*(float*)(v54 + 80) * v56);
    goto LABEL_88;
  }
  if (a3 == 19) {
    if (a4 == 0) {
      v18 = a1[28];
      if (v18 == 0) {
        GameRoutine_60a310_alt2();
      }
      v19 = (*(__int64 (**)(__int64))(*(_QWORD*)v18 + 48LL))(v18);
      TextTagProcessor_1909c50_alt1((__int64)a1, v19, a2);
    }
    return 0;
  }
  if (a3 == 17) {
    if (a4 != 0) {
      v16 = *(float*)(a4 + 4) + 0x0.0p+0f;
      *(float*)(a4 + 8) = *(float*)a4 + 0x0.0p+0f;
      *(float*)(a4 + 12) = v16;
    }
    return 4;
  }
  else if (a4 != 0) {
    return GameRoutine_561100_alt2((__int64)a1, (float*)a4, (float*)a2, a3);
  }
  else {
    return GameRoutine_561000_alt2((__int64)a1, a3, (float*)a2);
  }
}

#pragma GCC visibility pop
