#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 fw_rtld_RegisterCrtDestructor(__int64, __int64, __int64);
__int64 nn_os_DestroySharedMemory_plt(_QWORD);
_BYTE* nn_time_5d5040(_BYTE* result);
__int64 nn_time_5d59b0();
extern _UNKNOWN* SdkData_e4c300;
extern void (*SdkData_e88f30[110])();
extern void (*SdkData_e88f38[109])();
extern void (*SdkData_e88f40[108])();
extern __int64 SdkData_f6e948;
extern __int64 SdkData_f6e950;
extern __int64 SdkData_f6e958;
extern __int64 SdkData_f6e960;
__int64 SdkRoutine_5d5040();
__int64 SdkRoutine_e03d0();

_BYTE* nn_time_5d5040(_BYTE* result)
{
  if (result[72] == 1 && *result != 0) {
    return (_BYTE*)nn_os_DestroySharedMemory_plt(result);
  }
  return result;
}

__int64 nn_time_5d59b0()
{
  fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                (__int64)SdkData_e88f38[0],
                                (__int64)&SdkData_e4c300);
  fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                (__int64)&SdkData_f6e948,
                                (__int64)&SdkData_e4c300);
  fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                (__int64)&SdkData_f6e950,
                                (__int64)&SdkData_e4c300);
  fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                (__int64)&SdkData_f6e958,
                                (__int64)&SdkData_e4c300);
  fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                (__int64)&SdkData_f6e960,
                                (__int64)&SdkData_e4c300);
  fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                (__int64)SdkData_e88f30[0],
                                (__int64)&SdkData_e4c300);
  return fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_5d5040,
                                       (__int64)SdkData_e88f40[0],
                                       (__int64)&SdkData_e4c300);
}

#pragma GCC visibility pop
