#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* game_820d50(int);
__int64 GameHr_1013a50(__int64, char);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_GameVariableTable_Find(_QWORD*, unsigned __int64*);
__int64 game_HashString(__int64 result);
__int64 game_VariableManager_SetFlag(__int64 result, int);
__int64 std___1___shared_weak_count___release_weak(__int64);
bool GameRoutine_1013eb0(__int64, __int64, int);
extern _DWORD* GameData_212f4f8;
extern _UNKNOWN GameData_1a9c715;
extern _UNKNOWN GameData_1af1205;
extern __int64 (*GameData_2001ac8[])();
extern __int64 (*GameData_2001b18[])();
extern __int64 (*game_cmdbtl_Field_vtable[])();
extern __int64* GameData_212d2f0;
extern __int64* GameData_212fc88[5];
extern __int64* GameData_212fce8[5];
extern __int64 GameData_212f500[8];
extern __int64 GameData_2216818;
extern __int64 GameData_2216820;
extern __int64 GameData_2233740;
extern __int64 GameData_2233750;
extern __int64 GameData_2233760;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern char GameData_2216858;
unsigned int* game_gmap_SpotMgr_FindSpot(unsigned int* result);
void GameRoutine_1013ad0(__int64);
void __attribute__((noreturn)) GameRoutine_8123d0();
void game_1013d60(__int64, char, __int64, __int64, __int64, __int64, __int64,
                  __int64, __int64, __int64, unsigned __int64, char*);
void game_cmdbtl_1011740_alt1(__int64 a1, __int64 a2, __int64 a3, __int64 a4,
                              __int64 a5, __int64 a6, __int64 a7, __int64 a8,
                              __int64 a9, __int64 a10, unsigned __int64 a11,
                              char* a12);
__int64 GameRoutine_1013a50(__int64, char);
void Field_1013ad0(__int64);
void game_1013d60_alt1(__int64, char);
void game_cmdbtl_10118b0(__int64 a1);
__int64 game_cmdbtl_10118b0_alt1(__int64);
__int64 game_cmdbtl_1011740(__int64 a1);

__int64 game_cmdbtl_1011740(__int64 a1)
{
  __int64* v2;
  __int64* v3;
  __int64 v4;
  __int64* v5;
  __int64 v6;
  _QWORD* v7;
  __int64* v8;
  __int64 v9;

  if (*(_QWORD*)GameData_212f500[0] == 0) {
    *(_QWORD*)GameData_212f500[0] = a1;
    *GameData_212f4f8 = 1;
  }
  v2 = GameData_212d2f0;
  *(_DWORD*)(a1 + 16) = 0;
  *(_QWORD*)(a1 + 24) = 0;
  *(_QWORD*)(a1 + 32) = 0;
  *(_QWORD*)(a1 + 40) = 0;
  *(_QWORD*)(a1 + 48) = 0;
  *(_QWORD*)(a1 + 56) = 0;
  *(_QWORD*)(a1 + 64) = 0;
  *(_QWORD*)(a1 + 72) = 0;
  *(_QWORD*)(a1 + 80) = 0;
  *(_QWORD*)a1 = game_cmdbtl_Field_vtable;
  *(_QWORD*)(a1 + 8) = v2 + 2;
  v3 = (__int64*)fw_memory_g_heap_manager_ptr;
  v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      40, 16, 0);
  *(_QWORD*)(v4 + 8) = 0;
  *(_QWORD*)(v4 + 16) = 0;
  *(_QWORD*)v4 = GameData_2001ac8;
  v5 = GameData_212fc88[0];
  v6 = *(_QWORD*)(a1 + 64);
  *(_DWORD*)(v4 + 32) = 0;
  *(_QWORD*)(a1 + 64) = v4;
  *(_QWORD*)(v4 + 24) = v5 + 2;
  *(_QWORD*)(a1 + 56) = v4 + 24;
  if (v6 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v6 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v6 + 16LL))(v6);
    std___1___shared_weak_count___release_weak(v6);
  }
  v7 = (_QWORD*)fw_memory_HeapManager_Allocate(*v3, 56, 16, 0);
  v7[1] = 0;
  v7[2] = 0;
  *v7 = GameData_2001b18;
  v8 = GameData_212fce8[0];
  v9 = *(_QWORD*)(a1 + 80);
  v7[4] = 0;
  v7[5] = 0;
  v7[6] = 0;
  *(_QWORD*)(a1 + 80) = v7;
  v7[3] = v8 + 2;
  *(_QWORD*)(a1 + 72) = v7 + 3;
  if (v9 != 0 && atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                                  0xFFFFFFFFFFFFFFFFLL) == 0) {
    (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
    std___1___shared_weak_count___release_weak(v9);
  }
  return game_cmdbtl_10118b0_alt1(a1);
}

void game_cmdbtl_10118b0(__int64 a1)
{
  unsigned int* v2;
  __int64 v3;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64* v8;
  __int64 v9;
  __int64 v10;

  if ((GameData_2216858 & 1) == 0) {
    GameRoutine_8123d0();
  }
  v2 = (unsigned int*)GameData_2216818;
  if (GameData_2216818 != 0) {
    v2 = game_gmap_SpotMgr_FindSpot((unsigned int*)GameData_2216818);
  }
  if ((GameData_2216820 & 0x400000) == 0 || v2 == nullptr ||
      *(_QWORD*)(a1 + 48) == 0) {
    if ((GameData_2216820 & 0x200) == 0) {
      return;
    }
  LABEL_16:
    v7 = *(_QWORD*)(a1 + 56);
    *(_DWORD*)(v7 + 8) |= 8u;
    game_VariableManager_SetFlag((__int64)&GameData_2233760, 1);
    game_VariableManager_SetFlag((__int64)&GameData_2233740,
                                 (*(_DWORD*)(v7 + 8) & 4) != 0);
    game_VariableManager_SetFlag((__int64)&GameData_2233750,
                                 (*(_DWORD*)(v7 + 8) & 2) != 0);
    Field_1013ad0(v7);
    return;
  }
  if ((GameData_2216820 & 0x200) != 0) {
    goto LABEL_16;
  }
  v3 = (__int64)v2;
  v4 = game_820d50(19);
  if (game_GameModeData_instance_ != 0 &&
          (v5 = game_GameVariableTable_Find(
               *(_QWORD**)(game_GameModeData_instance_ + 48),
               (unsigned __int64*)v4)) != 0 &&
          *(_DWORD*)(v5 + 32) != 0 ||
      (game_HashString((__int64)&GameData_1a9c715),
       *(_BYTE*)((v6 = *(_QWORD*)(a1 + 48)) + 188) == 0) ||
      !GameRoutine_1013eb0(*(_QWORD*)(a1 + 56), v3,
                           *(unsigned __int8*)(v6 + 188))) {
    v8 = game_820d50(18);
    if (game_GameModeData_instance_ == 0 ||
        (v9 = game_GameVariableTable_Find(
             *(_QWORD**)(game_GameModeData_instance_ + 48),
             (unsigned __int64*)v8)) == 0 ||
        *(_DWORD*)(v9 + 32) == 0) {
      game_HashString((__int64)&GameData_1af1205);
      v10 = *(_QWORD*)(a1 + 48);
      if (*(_BYTE*)(v10 + 189) != 0 &&
          GameRoutine_1013eb0(*(_QWORD*)(a1 + 56), v3,
                              *(unsigned __int8*)(v10 + 189))) {
        game_1013d60_alt1(*(_QWORD*)(a1 + 56), 1);
      }
    }
  }
  else {
    GameRoutine_1013a50(*(_QWORD*)(a1 + 56), 1);
  }
}

#pragma GCC visibility pop
