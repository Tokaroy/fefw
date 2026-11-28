#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 fw_rtld_RegisterCrtDestructor(__int64, __int64, __int64);
__int64 nn_htc_1328c0();
extern _UNKNOWN* SdkData_e4c300;
extern _UNKNOWN SdkData_eafb30;
__int64 SdkRoutine_e03d0();
__int64 nn_htc_1328c0()
{
  return fw_rtld_RegisterCrtDestructor((__int64)SdkRoutine_e03d0,
                                       (__int64)&SdkData_eafb30,
                                       (__int64)&SdkData_e4c300);
}

#pragma GCC visibility pop
