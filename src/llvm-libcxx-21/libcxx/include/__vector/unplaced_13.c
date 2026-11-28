#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
extern _UNKNOWN* GameData_2130228;
extern __int64* GameData_212d460[6];
extern __int64 fw_memory_g_heap_manager_ptr;
unsigned __int64 GameRoutine_1130770(__int64, const char*, __int64*);
__int64 llvm_libcxx_21_libcxx_include___vector_112e1e0(__int64 a1, char* a2);

__int64 llvm_libcxx_21_libcxx_include___vector_112e1e0(__int64 a1, char* a2)
{
  __int64 v5;

  if (*GameData_212d460[0] != 0) {
    return *GameData_212d460[0];
  }
  if (a2 == nullptr) {
    return 0;
  }
  v5 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      1376, 16, 0);
  GameRoutine_1130770(v5, a2, nullptr);
  return ProcInst_657850(v5, (__int64)GameData_2130228, (__int64)"talk::Seq", 1,
                         a1);
}

#pragma GCC visibility pop
