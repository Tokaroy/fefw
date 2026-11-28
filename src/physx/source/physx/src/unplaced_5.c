#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

// A pair of floats comes back in s0 and s1.
typedef struct {
  float x, y;
} PxVec2;

__int64 physx_source_simulationcontroller_src_310db0(_QWORD);
__int64 physx_source_simulationcontroller_src_310de0(_QWORD);
__int64 physx_source_simulationcontroller_src_310e10(_QWORD);
__int64 physx_source_simulationcontroller_src_310e40(_QWORD);
__int64 physx_source_simulationcontroller_src_310e70(_QWORD);
__int64 physx_source_simulationcontroller_src_310ea0(_QWORD);
__int64 physx_source_simulationcontroller_src_310f10(_QWORD);
PxVec2 physx_source_physx_src_2ccb80(__int64 a1);
void __attribute__((noreturn)) physx_source_physx_src_2d4b50();
__int64 physx_source_physx_src_2fd0e0(__int64 a1);
__int64 physx_source_physx_src_2fd1a0(__int64 a1);
__int64 physx_source_physx_src_2fdbc0(__int64 a1);
__int64 physx_source_physx_src_2fdc70(__int64 a1);
__int64 physx_source_physx_src_2fdd20(__int64 a1);
__int64 physx_source_physx_src_2fddd0(__int64 a1);
__int64 physx_source_physx_src_2fdf80(__int64 a1);

PxVec2 physx_source_physx_src_2ccb80(__int64 a1)
{
  return *(PxVec2*)(a1 + 136);
}

void __attribute__((noreturn)) physx_source_physx_src_2d4b50()
{
  __udf(0x8002u);
}

__int64 physx_source_physx_src_2fd0e0(__int64 a1)
{
  return physx_source_simulationcontroller_src_310db0(a1 + 112);
}

__int64 physx_source_physx_src_2fd1a0(__int64 a1)
{
  return physx_source_simulationcontroller_src_310de0(a1 + 112);
}

__int64 physx_source_physx_src_2fdbc0(__int64 a1)
{
  return physx_source_simulationcontroller_src_310e10(a1 + 112);
}

__int64 physx_source_physx_src_2fdc70(__int64 a1)
{
  return physx_source_simulationcontroller_src_310e40(a1 + 112);
}

__int64 physx_source_physx_src_2fdd20(__int64 a1)
{
  return physx_source_simulationcontroller_src_310e70(a1 + 112);
}

__int64 physx_source_physx_src_2fddd0(__int64 a1)
{
  return physx_source_simulationcontroller_src_310ea0(a1 + 112);
}

__int64 physx_source_physx_src_2fdf80(__int64 a1)
{
  return physx_source_simulationcontroller_src_310f10(a1 + 112);
}

#pragma GCC visibility pop
