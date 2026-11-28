#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__attribute__((swiftcall)) void Pane_58dfa0(PSEUDO_X8, __int64);
__int64* GameRoutine_1889100(__int64* result, __int64*, __int64*);
__int64* ui_control_1888dc0(__int64, __int64);
unsigned __int128
ui_control_1888dc0_pair(__int64, __int64) __asm__("ui_control_1888dc0");
__int64 GameRoutine_5766a0(__int64, const char*);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 std___1___hash_memory(__int64, unsigned __int64);
extern __int64 (*GameData_20ffc38[])();
extern __int64 (*ui_control_GenericMenuItem_vtable[])();
extern __int64 GameData_20ffc58;
extern __int64 GameData_20ffc68;
extern __int64 GameData_20ffc78;
extern __int64 GameData_20ffc88;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char* GameData_20ffc50;
extern char* GameData_20ffc60;
extern char* GameData_20ffc70;
extern char* GameData_20ffc80;
unsigned __int64 GameRoutine_1889360(__int64*, __int64*, const char**);
void MenuItem_188afa0(_QWORD*, __int64, __int64, __int64);
void nn_mem_StandardAllocator_Free(__int64, __int64);
// Three floats come back in s0 to s2.
typedef struct {
  float x, y, z;
} ui_control_vec3;

ui_control_vec3 ui_control_1886790(__int64 a1);
// Both inserts return the iterator in x0 and the inserted flag in x1.
unsigned __int128 ui_control_1888c80(__int64 a1, __int64* a2, __int64* a3);
unsigned __int128 ui_control_1889230(__int64 a1, __int64* a2, const char** a3);
void ui_control_188ca50(_QWORD* a1, __int64 a2, __int64 a3, __int64 a4);

ui_control_vec3 ui_control_1886790(__int64 a1)
{

#pragma clang fp contract(off)
  ui_control_vec3 result;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  float v4;
  float v5;
  __int64 v6;
  float v7;
  float v8;
  float v9;
  float v10;
  struct {
    float v11;
    float v12;
    float v13;
    float v14;
  } v11_;
  struct {
    float v15;
    float v16;
    float v17;
    float v18;
  } v15_;

  result.x = 0.0f;
  result.y = 0.0f;
  result.z = 0.0f;
  v1 = *(_QWORD*)(a1 + 8);
  if (v1 != 0 && (v2 = *(_QWORD*)(v1 + 24)) != 0) {
    result.x = *(float*)(v2 + 124);
    result.y = *(float*)(v2 + 140);
    result.z = *(float*)(v2 + 156);
  }
  v3 = *(_QWORD*)(a1 + 200);
  if (v3 == 0 || (*(_BYTE*)(v3 + 88) & 0x10) != 0 ||
      *(_QWORD*)(a1 + 192) == 0) {
    return result;
  }
  v4 = *(float*)(v3 + 124);
  v5 = *(float*)(v3 + 140);
  Pane_58dfa0((void*)(&v11_.v11), v3);
  v11_.v11 = v4 + v11_.v11;
  v11_.v12 = v5 + v11_.v12;
  v11_.v13 = v4 + v11_.v13;
  v11_.v14 = v5 + v11_.v14;
  v6 = *(_QWORD*)(a1 + 192);
  v7 = *(float*)(v6 + 140);
  v8 = *(float*)(v6 + 124);
  Pane_58dfa0((void*)(&v15_.v15), v6);
  // The rect is pushed back inside the parent on each axis.
  v9 = v8 + v15_.v15;
  v10 = v7 + v15_.v16;
  if (v11_.v11 > v9) {
    result.x = result.x - (v9 - v11_.v11);
  }
  else {
    v9 = v8 + v15_.v17;
    if (v11_.v13 < v9) {
      result.x = result.x - (v9 - v11_.v13);
    }
  }
  if (v11_.v12 < v10) {
    result.y = result.y - (v10 - v11_.v12);
  }
  else {
    v10 = v7 + v15_.v18;
    if (v11_.v14 > v10) {
      result.y = result.y - (v10 - v11_.v14);
    }
  }
  return result;
}

unsigned __int128 ui_control_1888c80(__int64 a1, __int64* a2, __int64* a3)
{
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  bool v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64* result;
  char v14;
  unsigned __int128 v21;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;

  v6 = fw_memory_g_heap_manager_ptr;
  v7 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      64, 16, 0);
  *(_QWORD*)v7 = 0;
  *(_QWORD*)(v7 + 8) = 0;
  GameRoutine_1889100((__int64*)(v7 + 16), a2, a3);
  v8 = *(unsigned __int8*)(v7 + 16);
  v9 = (v8 & 1) == 0;
  v10 = v8 >> 1;
  if (v9) {
    v11 = v7 + 17;
  }
  else {
    v11 = *(_QWORD*)(v7 + 32);
  }
  if (v9) {
    v12 = v10;
  }
  else {
    v12 = *(_QWORD*)(v7 + 24);
  }
  *(_QWORD*)(v7 + 8) = std___1___hash_memory(v11, v12);
  v21 = ui_control_1888dc0_pair(a1, v7);
  result = (__int64*)(unsigned __int64)v21;
  v14 = (char)(v21 >> 64);
  if ((v14 & 1) == 0) {
    v15 = result;
    if ((*(_BYTE*)(v7 + 40) & 1) != 0) {
      v16 = *(_QWORD*)(v7 + 56);
      if (v16 != 0) {
        v17 = 128;
        if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
          v17 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v17, v16);
      }
    }
    if ((*(_BYTE*)(v7 + 16) & 1) != 0) {
      v18 = *(_QWORD*)(v7 + 32);
      if (v18 != 0) {
        v19 = 128;
        if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
          v19 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v19, v18);
      }
    }
    v20 = 128;
    if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
      v20 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v20, v7);
    return (unsigned __int64)v15 | (unsigned __int128)(unsigned __int8)v14
                                       << 64;
  }
  return (unsigned __int64)result | (unsigned __int128)(unsigned __int8)v14
                                        << 64;
}

unsigned __int128 ui_control_1889230(__int64 a1, __int64* a2, const char** a3)
{
  __int64 v6;
  __int64 v7;
  unsigned __int64 v8;
  bool v9;
  unsigned __int64 v10;
  __int64 v11;
  unsigned __int64 v12;
  __int64* result;
  char v14;
  unsigned __int128 v21;
  __int64* v15;
  __int64 v16;
  __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;

  v6 = fw_memory_g_heap_manager_ptr;
  v7 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      64, 16, 0);
  *(_QWORD*)v7 = 0;
  *(_QWORD*)(v7 + 8) = 0;
  GameRoutine_1889360((__int64*)(v7 + 16), a2, a3);
  v8 = *(unsigned __int8*)(v7 + 16);
  v9 = (v8 & 1) == 0;
  v10 = v8 >> 1;
  if (v9) {
    v11 = v7 + 17;
  }
  else {
    v11 = *(_QWORD*)(v7 + 32);
  }
  if (v9) {
    v12 = v10;
  }
  else {
    v12 = *(_QWORD*)(v7 + 24);
  }
  *(_QWORD*)(v7 + 8) = std___1___hash_memory(v11, v12);
  v21 = ui_control_1888dc0_pair(a1, v7);
  result = (__int64*)(unsigned __int64)v21;
  v14 = (char)(v21 >> 64);
  if ((v14 & 1) == 0) {
    v15 = result;
    if ((*(_BYTE*)(v7 + 40) & 1) != 0) {
      v16 = *(_QWORD*)(v7 + 56);
      if (v16 != 0) {
        v17 = 128;
        if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
          v17 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v17, v16);
      }
    }
    if ((*(_BYTE*)(v7 + 16) & 1) != 0) {
      v18 = *(_QWORD*)(v7 + 32);
      if (v18 != 0) {
        v19 = 128;
        if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
          v19 = 56;
        }
        nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v19, v18);
      }
    }
    v20 = 128;
    if (*(_QWORD*)(*(_QWORD*)v6 + 200LL) == 0) {
      v20 = 56;
    }
    nn_mem_StandardAllocator_Free(*(_QWORD*)v6 + v20, v7);
    return (unsigned __int64)v15 | (unsigned __int128)(unsigned __int8)v14
                                       << 64;
  }
  return (unsigned __int64)result | (unsigned __int128)(unsigned __int8)v14
                                        << 64;
}

void ui_control_188ca50(_QWORD* a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  const char* v11;

  MenuItem_188afa0(a1, a2, a3, a4);
  *a1 = ui_control_GenericMenuItem_vtable;
  a1[9] = GameData_20ffc38;
  v4 = fw_memory_g_heap_manager_ptr;
  v5 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      64, 16, 0);
  v6 = GameData_20ffc78;
  *(_QWORD*)(v5 + 32) = GameData_20ffc70;
  *(_QWORD*)(v5 + 40) = v6;
  v7 = GameData_20ffc88;
  *(_QWORD*)(v5 + 48) = GameData_20ffc80;
  *(_QWORD*)(v5 + 56) = v7;
  v8 = GameData_20ffc58;
  *(_QWORD*)v5 = GameData_20ffc50;
  *(_QWORD*)(v5 + 8) = v8;
  v9 = GameData_20ffc68;
  *(_QWORD*)(v5 + 16) = GameData_20ffc60;
  *(_QWORD*)(v5 + 24) = v9;
  v11 = (const char*)GameRoutine_5766a0(a2, "Default");
  if (v11 != nullptr) {
    ui_control_1889230((__int64)(a1 + 31), (__int64*)v5, &v11);
  }
  v11 = (const char*)GameRoutine_5766a0(a2, *(const char**)(v5 + 16));
  if (v11 != nullptr) {
    ui_control_1889230((__int64)(a1 + 31), (__int64*)(v5 + 16), &v11);
  }
  v11 = (const char*)GameRoutine_5766a0(a2, *(const char**)(v5 + 32));
  if (v11 != nullptr) {
    ui_control_1889230((__int64)(a1 + 31), (__int64*)(v5 + 32), &v11);
  }
  v11 = (const char*)GameRoutine_5766a0(a2, *(const char**)(v5 + 48));
  if (v11 != nullptr) {
    ui_control_1889230((__int64)(a1 + 31), (__int64*)(v5 + 48), &v11);
  }
  a1[36] &= 0xFFFFFFFCFFFFFFFFLL;
  v10 = 128;
  if (*(_QWORD*)(*(_QWORD*)v4 + 200LL) == 0) {
    v10 = 56;
  }
  nn_mem_StandardAllocator_Free(*(_QWORD*)v4 + v10, v5);
}

#pragma GCC visibility pop
