#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 __nnmusl_register_tls_dtor(__int64, __int64, __int64);
__int64 __cxa_thread_atexit(__int64, __int64, __int64);
__int64 __cxa_thread_atexit(__int64 a1, __int64 a2, __int64 a3)
{
  return __nnmusl_register_tls_dtor(a1, a2, a3);
}

#pragma GCC visibility pop
