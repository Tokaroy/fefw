#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_6b8c20(unsigned __int8*, __int64);
extern _UNKNOWN* GameData_212ce38;
extern __int64 fw_memory_g_heap_manager_ptr;
unsigned __int64 GameRoutine_1a09c70(const char*);
unsigned int* game_6b7f00(unsigned int*, unsigned __int64, unsigned int*,
                          __int64, __int64*);
void nn_mem_StandardAllocator_Free(__int64, __int64);
void game_templates_6b8990(_QWORD* a1, __int64* a2);

void game_templates_6b8990(_QWORD* a1, __int64* a2)
{
  unsigned __int64 v2;
  unsigned __int8* v3;
  unsigned __int64 v6;
  unsigned __int64 v7;
  __int64 v8;
  unsigned __int64 v9;
  __int64 v10;
  unsigned __int64 v11;
  char* v12;
  unsigned __int64 v13;
  unsigned int* v14;
  unsigned int* v15;
  unsigned __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  int v19;
  __int64 v20;
  __int64 v21;
  unsigned int v22;
  __int64 v23;
  struct {
    __int64 v24;
    unsigned __int64 v25;
    char* v26;
  } v24_;
  __int64 v27[2];

  v16 = COERCE_AS(__typeof__(v16),
                  PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
  v2 = a1[7] + a1[6] - 1LL;
  v3 = *(unsigned __int8**)(*(_QWORD*)(a1[3] + 8 * (v2 >> 9)) +
                            8 * (v2 & 0x1FF));
  if (v3 != nullptr) {
    if ((*(_BYTE*)a2 & 1) != 0) {
      fw_text_String_CopyTerminated(&v24_.v24, a2[2], a2[1]),
          v16 = COERCE_AS(__typeof__(v16),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    else {
      v6 = a2[1];
      v24_.v24 = *a2;
      v24_.v25 = v6;
      v24_.v26 = (const char*)a2[2];
    }
    if ((v24_.v24 & 1) != 0) {
      v7 = v24_.v25;
    }
    else {
      v7 = (unsigned __int64)(unsigned __int8)v24_.v24 >> 1;
    }
    if ((v24_.v24 & 1) != 0 && v24_.v26 != nullptr) {
      v8 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v8 = 56;
      }
      nn_mem_StandardAllocator_Free(*(_QWORD*)fw_memory_g_heap_manager_ptr + v8,
                                    (__int64)v24_.v26),
          v16 = COERCE_AS(__typeof__(v16),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    if (v7 == 0) {
      goto LABEL_33;
    }
    v9 = a1[7] + a1[6] - 1LL;
    v10 = *(_QWORD*)(*(_QWORD*)(a1[3] + 8 * (v9 >> 9)) + 8 * (v9 & 0x1FF));
    if ((*(_BYTE*)a2 & 1) != 0) {
      fw_text_String_CopyTerminated(&v24_.v24, a2[2], a2[1]),
          v16 = COERCE_AS(__typeof__(v16),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
    else {
      v11 = a2[1];
      v24_.v24 = *a2;
      v24_.v25 = v11;
      v24_.v26 = (const char*)a2[2];
    }
    if ((*(_BYTE*)v10 & 0x7F) == 8 &&
        ((v24_.v24 & 1) == 0 ? (v12 = (char*)&v24_.v24 + 1) : (v12 = v24_.v26),
         v13 = ({
           __auto_type t_ = GameRoutine_1a09c70(v12);
           v16 = COERCE_AS(__typeof__(v16),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
           t_;
         }),
         v14 = *(unsigned int**)(v10 + 1), v27[0] = (__int64)v12, v27[1] = v13,
         v15 = ({
           __auto_type t_ = game_6b7f00(v14, 0, v14, v14[1], v27);
           v16 = COERCE_AS(__typeof__(v16),
                           PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
           t_;
         }),
         v16 != v14[1])) {
      v17 = *v15;
      if (v16 >= v17) {
        v19 = v16 - v17;
        v20 = __clz((unsigned int)(v19 + 16));
        v18 = *(_QWORD*)(*((_QWORD*)v15 + 2) + 8 * (27 - v20) + 8) +
              32LL *
                  (unsigned int)(v19 - *((_DWORD*)GameData_212ce38 + 28 - v20));
      }
      else {
        v18 = *((_QWORD*)v15 + 1) + 32 * v16;
      }
      v3 = (unsigned __int8*)(v18 + 16);
      if ((v24_.v24 & 1) == 0) {
        goto LABEL_32;
      }
    }
    else {
      v3 = nullptr;
      if ((v24_.v24 & 1) == 0) {
        goto LABEL_32;
      }
    }
    if (v24_.v26 != nullptr) {
      v21 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v21 = 56;
      }
      nn_mem_StandardAllocator_Free(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v21, (__int64)v24_.v26),
          v16 = COERCE_AS(__typeof__(v16),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
    }
  LABEL_32:
    if (v3 == nullptr) {
      return;
    }
  LABEL_33:
    v22 = *v3;
    if (v22 > 0x85) {
      if (v22 == 134 || v22 == 137) {
        v23 = a2[3];
        if (v3[1] != 0) {
          goto LABEL_42;
        }
      LABEL_37:
        if ((*(_BYTE*)v23 & 1) != 0) {
          **(_BYTE**)(v23 + 16) = 0;
          *(_QWORD*)(v23 + 8) = 0;
        }
        else {
          *(_WORD*)v23 = 0;
        }
        return;
      }
    }
    else if (v22 == 7 || v22 == 8) {
      v23 = a2[3];
      if (*(_DWORD*)(*(_QWORD*)(v3 + 1) + 4LL) == 0) {
        goto LABEL_37;
      }
    LABEL_42:
      game_6b8c20(v3, v23),
          v16 = COERCE_AS(__typeof__(v16),
                          PSEUDO_REGISTER(unsigned long long, "x1", "=r"));
      return;
    }
    v23 = a2[3];
    if (*((_DWORD*)v3 + 1) != 0) {
      goto LABEL_42;
    }
    goto LABEL_37;
  }
}

#pragma GCC visibility pop
