#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _UNKNOWN GameData_20e6040;
__int64 game_menu_anonymous_1849fe0(__int64 a1, __int64 a2);
void* game_menu_anonymous_184a000();

__int64 game_menu_anonymous_1849fe0(__int64 a1, __int64 a2)
{
  if (*(char**)(a2 + 8) ==
      "ZZN4game4menu12_GLOBAL__N_118QuestBoardMenuItem5ACallEvENKUlT_E_clIPNS0_"
      "14DialogMenuItemEEEDaS3_EUlS3_E2_") {
    return a1 + 8;
  }
  else {
    return 0;
  }
}

void* game_menu_anonymous_184a000() { return &GameData_20e6040; }

#pragma GCC visibility pop
