#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_a867a0(_QWORD);
__int64 nn_mem_StandardAllocator_Free(_QWORD);
extern __int64 (*game_anonymous_CharacterHolder_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 CharacterHolder_Destructor(_QWORD* a1);
__int64 CharacterHolder_DeletingDestructor_alt1(_QWORD* a1) __asm__(
    "CharacterHolder_DeletingDestructor");
__int64 GameHr_a867a0(__int64 result);
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void CharacterHolder_DeletingDestructor(_QWORD* a1);
_QWORD* GameRoutine_64df20(_QWORD*, __int64, unsigned __int64);
__int64* SpineModel_64dde0(__int64*, __int64, unsigned __int64);
__int64 GameRoutine_136bd80(unsigned __int64*);
__int64 GameRoutine_1a0b950(__int64, __int64, unsigned __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 fw_text_String_CopyTerminated(__int64*, __int64, unsigned __int64);
__int64 game_HashString(__int64 result);
__int64 nn_os_LockMutex(__int64);
__int64 nn_os_UnlockMutex(__int64);
bool game_97e640(unsigned __int8*, const char*, const char*, const char*,
                 unsigned int, char);
extern _UNKNOWN game_g_random_mutex;
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 fw_memory_g_heap_manager;
void __attribute__((noreturn)) GameRoutine_60a210();
void __attribute__((noreturn)) GameRoutine_64aa00();
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
bool game_anonymous_97dc00(__int64 a1, char* a2, char* a3, unsigned int a4);

__int64 CharacterHolder_Destructor(_QWORD* a1)
{
  __int64 result;
  __int64 v2;
  _QWORD* v3;

  *a1 = game_anonymous_CharacterHolder_vtable;
  v2 = a1[1];
  result = (__int64)(a1 + 1);
  if (v2 != 0) {
    v3 = (_QWORD*)result;
    result = GameRoutine_a867a0(result);
    *v3 = 0;
  }
  return result;
}

void CharacterHolder_DeletingDestructor(_QWORD* a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;

  *a1 = game_anonymous_CharacterHolder_vtable;
  v3 = a1[1];
  v2 = (__int64)(a1 + 1);
  if (v3 != 0) {
    GameHr_a867a0(v2);
  }
  v4 = 128;
  if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
    v4 = 56;
  }
  nn_mem_StandardAllocator_Free_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr + v4, (__int64)a1);
}

bool game_anonymous_97dc00(__int64 a1, char* a2, char* a3, unsigned int a4)
{

#pragma clang fp contract(on)

  __int64 v8;
  __int64 v9;
  __int64* v10;
  __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  __int64* v17;
  __int64 v18;
  unsigned __int64 v19;
  unsigned __int64 v20;
  unsigned __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  unsigned __int64 v24;
  unsigned __int64 v25;
  __int64 v26;
  _QWORD* v27;
  __int64 v28;
  __int64 v29;
  _QWORD* v30;
  __int64 v31;
  __int64 v32;
  __int64 v33;
  _BOOL4 v34;
  __int64* v35;
  int v36;
  unsigned int v37;
  unsigned int v38;
  int v39;
  int v40;
  __int64* v41;
  unsigned __int64 v42;
  __int64 v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  unsigned __int64 v47;
  __int64* v48;
  char v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  struct {
    __int64 v53;
    __int64 v54;
  } v53_;

  if ((a4 & 0x80000000) == 0) {
    return game_97e640((unsigned __int8*)a1, a2, a3, nullptr, a4, 0);
  }
  if (game_97e640((unsigned __int8*)a1, a2, a3, nullptr, 0, 0) &&
      ((*(_BYTE*)a1 & 1) == 0 ? (v8 = a1 + 1) : (v8 = *(_QWORD*)(a1 + 16)),
       v53_.v54 = v8, v53_.v53 = game_HashString(v8),
       (GameRoutine_136bd80((unsigned __int64*)&v53_.v53) & 1) == 0)) {
    v17 = (__int64*)fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 24,
                                                   16, 0);
    v10 = v17 + 3;
    v9 = (__int64)v17;
    if ((*(_BYTE*)a1 & 1) != 0) {
      fw_text_String_CopyTerminated(v17, *(_QWORD*)(a1 + 16),
                                    *(_QWORD*)(a1 + 8));
    }
    else {
      v18 = *(_QWORD*)(a1 + 8);
      *v17 = *(_QWORD*)a1;
      v17[1] = v18;
      v17[2] = *(_QWORD*)(a1 + 16);
    }
  }
  else {
    v9 = 0;
    v10 = nullptr;
  }
  if (game_97e640((unsigned __int8*)a1, a2, a3, nullptr, 1u, 0) &&
      ((*(_BYTE*)a1 & 1) == 0 ? (v11 = a1 + 1) : (v11 = *(_QWORD*)(a1 + 16)),
       v53_.v54 = v11, v53_.v53 = game_HashString(v11),
       (GameRoutine_136bd80((unsigned __int64*)&v53_.v53) & 1) == 0)) {
    v19 = (unsigned __int64)v10 - v9;
    v20 = 0xAAAAAAAAAAAAAAABLL * (((__int64)v10 - v9) >> 3);
    v21 = v20 + 1;
    if (v20 + 1 > 0xAAAAAAAAAAAAAAALL) {
      goto LABEL_94;
    }
    if (0x5555555555555556LL * (((__int64)v10 - v9) >> 3) > v21) {
      v21 = 0x5555555555555556LL * (((__int64)v10 - v9) >> 3);
    }
    if (v20 >= 0x555555555555555LL) {
      v22 = 0xAAAAAAAAAAAAAAALL;
    }
    else {
      v22 = v21;
    }
    if (v22 != 0) {
      if (v22 > 0xAAAAAAAAAAAAAAALL) {
        goto LABEL_95;
      }
      v23 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 24 * v22,
                                           16, 0);
    }
    else {
      v23 = 0;
    }
    v27 = (_QWORD*)(v23 + v19);
    v13 = (__int64*)(v23 + 24 * v22);
    if ((*(_BYTE*)a1 & 1) != 0) {
      fw_text_String_CopyTerminated((__int64*)(v23 + v19), *(_QWORD*)(a1 + 16),
                                    *(_QWORD*)(a1 + 8));
    }
    else {
      v28 = *(_QWORD*)(a1 + 8);
      *v27 = *(_QWORD*)a1;
      v27[1] = v28;
      v27[2] = *(_QWORD*)(a1 + 16);
    }
    v10 = v27 + 3;
    v12 = (__int64)v27 - v19;
    GameRoutine_1a0b950(v12, v9, v19);
    if (v9 != 0) {
      v29 = 128;
      if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
        v29 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v29, v9);
    }
  }
  else {
    v12 = v9;
    v13 = v10;
  }
  if (!game_97e640((unsigned __int8*)a1, a2, a3, nullptr, 2u, 0)) {
    goto LABEL_62;
  }
  v14 = (*(_BYTE*)a1 & 1) != 0 ? *(_QWORD*)(a1 + 16) : a1 + 1;
  v53_.v54 = v14;
  v53_.v53 = game_HashString(v14);
  if ((GameRoutine_136bd80((unsigned __int64*)&v53_.v53) & 1) != 0) {
    goto LABEL_62;
  }
  if (v10 < v13) {
    if ((*(_BYTE*)a1 & 1) != 0) {
      fw_text_String_CopyTerminated(v10, *(_QWORD*)(a1 + 16),
                                    *(_QWORD*)(a1 + 8));
    }
    else {
      v15 = *(_QWORD*)a1;
      v16 = *(_QWORD*)(a1 + 16);
      v10[1] = *(_QWORD*)(a1 + 8);
      v10[2] = v16;
      *v10 = v15;
    }
    v10 += 3;
    goto LABEL_62;
  }
  v24 = (unsigned __int64)v10 - v12;
  v25 = 1 - 0x5555555555555555LL * (((__int64)v10 - v12) >> 3);
  if (v25 > 0xAAAAAAAAAAAAAAALL) {
  LABEL_94:
    GameRoutine_64aa00();
  }
  if (0x5555555555555556LL * (((__int64)v13 - v12) >> 3) > v25) {
    v25 = 0x5555555555555556LL * (((__int64)v13 - v12) >> 3);
  }
  if (0xAAAAAAAAAAAAAAABLL * (((__int64)v13 - v12) >> 3) >=
      0x555555555555555LL) {
    v25 = 0xAAAAAAAAAAAAAAALL;
  }
  if (v25 == 0) {
    v26 = 0;
    goto LABEL_54;
  }
  if (v25 > 0xAAAAAAAAAAAAAAALL) {
  LABEL_95:
    GameRoutine_60a210();
  }
  v26 =
      fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, 24 * v25, 16, 0);
LABEL_54:
  v30 = (_QWORD*)(v26 + v24);
  if ((*(_BYTE*)a1 & 1) != 0) {
    fw_text_String_CopyTerminated((__int64*)(v26 + v24), *(_QWORD*)(a1 + 16),
                                  *(_QWORD*)(a1 + 8));
  }
  else {
    v31 = *(_QWORD*)(a1 + 8);
    *v30 = *(_QWORD*)a1;
    v30[1] = v31;
    v30[2] = *(_QWORD*)(a1 + 16);
  }
  v10 = v30 + 3;
  v32 = (__int64)v30 - v24;
  GameRoutine_1a0b950(v32, v12, v24);
  if (v12 != 0) {
    v33 = 128;
    if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
      v33 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v33, v12);
  }
  v12 = v32;
LABEL_62:
  v34 = v10 != (__int64*)v12;
  if (v10 == (__int64*)v12) {
    goto LABEL_68;
  }
  nn_os_LockMutex((__int64)&game_g_random_mutex);
  v35 = game_map_MapRandom_instance__ptr[0];
  v36 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((_UNKNOWN**)0x8LL));
  v37 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                   (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
  v38 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
        (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
  *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
      *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
  *((_DWORD*)v35 + 1) = v36;
  v39 = (v38 >> 8) ^ (v37 >> 19) ^ v38 ^ v37;
  *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v35) = v37;
  *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v35 + 4) = v39;
  v40 = v39 & 0x7FFFFFFF;
  nn_os_UnlockMutex((__int64)&game_g_random_mutex);
  v41 = (__int64*)(v12 +
                   24LL * (unsigned int)(v40 %
                                         (int)(-1431655765 *
                                               (((unsigned __int64)v10 - v12) >>
                                                3))));
  if ((__int64*)a1 == v41) {
  LABEL_68:
    if (v12 == 0) {
      return v34;
    }
    if ((__int64*)v12 == v10) {
      goto LABEL_89;
    }
  }
  else {
    v42 = *(unsigned __int8*)v41;
    if ((*(_BYTE*)a1 & 1) != 0) {
      if ((v42 & 1) != 0) {
        v46 = v41[2];
      }
      else {
        v46 = (__int64)v41 + 1;
      }
      if ((v42 & 1) != 0) {
        v47 = v41[1];
      }
      else {
        v47 = v42 >> 1;
      }
      SpineModel_64dde0((__int64*)a1, v46, v47);
      if ((__int64*)v12 == v10) {
        goto LABEL_89;
      }
    }
    else if ((v42 & 1) != 0) {
      GameRoutine_64df20((_QWORD*)a1, v41[2], v41[1]);
      if ((__int64*)v12 == v10) {
      LABEL_89:
        v52 = 128;
        if (*(_QWORD*)(fw_memory_g_heap_manager + 200) == 0) {
          v52 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v52, v12);
        return v34;
      }
    }
    else {
      v43 = *v41;
      v44 = v41[1];
      v45 = v41[2];
      *(_QWORD*)(a1 + 8) = v44;
      *(_QWORD*)(a1 + 16) = v45;
      *(_QWORD*)a1 = v43;
      if ((__int64*)v12 == v10) {
        goto LABEL_89;
      }
    }
  }
  v48 = v10;
  do {
    v49 = *((_BYTE*)v48 - 24);
    v48 -= 3;
    if ((v49 & 1) != 0) {
      v50 = *(v10 - 1);
      if (v50 != 0) {
        if (*(_QWORD*)(fw_memory_g_heap_manager + 200) != 0) {
          v51 = 128;
        }
        else {
          v51 = 56;
        }
        nn_mem_StandardAllocator_Free_alt2(fw_memory_g_heap_manager + v51, v50);
      }
    }
    v10 = v48;
  } while (v48 != (__int64*)v12);
  if (v12 != 0) {
    goto LABEL_89;
  }
  return true;
}

#pragma GCC visibility pop
