#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_60a020(_QWORD, _QWORD);
__int64 GameRoutine_94c420(_QWORD);
extern __int16 GameData_221b408;
extern __int64 game_script_hub_talk_g_select_menu;
bool LessonUnitMenuItem_Unknown6(__int64 a1);
__int64 LessonUnitMenuItem_Unknown25(__int64 a1);
bool LessonUnitMenuItem_Unknown58(__int64 a1);
__int64 GameRoutine_60a020_alt1(__int64, const char*);
__int64 GameRoutine_94c420_alt1(__int64);
extern char** GameData_2174ed8;
extern char** game_menu_g_mid_cause_invalid;
__int64 game_menu_anonymous_e97700(__int64 a1, __int64 a2);

bool LessonUnitMenuItem_Unknown6(__int64 a1)
{
  return (unsigned int)GameRoutine_94c420(*(_QWORD*)(a1 + 88)) < 0x400000;
}

__int64 LessonUnitMenuItem_Unknown25(__int64 a1)
{
  __int64 v2;

  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 464LL))(a1) & 1) == 0) {
    return 1;
  }
  v2 = (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 24LL))(a1);
  GameRoutine_60a020(&GameData_221b408, v2);
  if (game_script_hub_talk_g_select_menu != 0) {
    *(_DWORD*)(game_script_hub_talk_g_select_menu + 152) = 9;
  }
  return 2;
}

bool LessonUnitMenuItem_Unknown58(__int64 a1)
{
  return (unsigned int)GameRoutine_94c420(*(_QWORD*)(a1 + 88)) == 0;
}

__int64 game_menu_anonymous_e97700(__int64 a1, __int64 a2)
{

#pragma clang fp contract(on)

  __int64 result;
  char** v5;

  GameRoutine_60a020_alt1(a2 + 8, "MID_HubMenu_Lesson_Help");
  result = GameRoutine_94c420_alt1(*(_QWORD*)(a1 + 88));
  if ((result & 8) != 0) {
    v5 = (char**)&game_menu_g_mid_cause_invalid;
    return GameRoutine_60a020_alt1(a2 + 32, *v5);
  }
  if ((result & 0x100000) != 0) {
    v5 = (char**)&GameData_2174ed8;
    return GameRoutine_60a020_alt1(a2 + 32, *v5);
  }
  return result;
}

#pragma GCC visibility pop
