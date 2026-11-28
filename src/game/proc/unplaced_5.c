#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 game_fd9d20(__int64, __int64*);
__int64 game_telop_176f020(__int64, __int64*);
__int64 game_proc_f70c70(__int64 a1);
__int64 game_proc_12b76e0(__int64 a1);
void __attribute__((noreturn)) game_proc_1a09b2c();

__int64 game_proc_f70c70(__int64 a1)
{
  return game_fd9d20(a1, (__int64*)(a1 + 152));
}

__int64 game_proc_12b76e0(__int64 a1)
{
  return game_telop_176f020(a1, *(__int64**)(a1 + 152));
}

void __attribute__((noreturn)) game_proc_1a09b2c() { __udf(0); }

#pragma GCC visibility pop
