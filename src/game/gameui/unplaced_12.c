#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

void GameRoutine_157e0f0(__int64*, __int64, const char*);
void game_gameui_157e310(__int64* a1, unsigned __int8 a2);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_15a0060(__int64 result, _DWORD*);
__int64 game_HashString(__int64 result);
__int64 game_Unit_GetJob(__int64);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, __int64, char);
bool game_HasActiveSkill_843420(_DWORD*, __int64);
extern _UNKNOWN GameData_1ad7b01;
extern __int64 (*GameData_204d378[])();
extern __int64 GameData_21c99b0;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern char* GameData_204d350[3];
extern int GameData_21d992c;
unsigned __int64 game_gameui_1581fc0(__int64 a1, __int64 a2, _QWORD* a3);

void game_gameui_157e310(__int64* a1, unsigned __int8 a2)
{
  char* v2;
  char* v3;

  if (a2 <= 4u) {
    if (a2 == 2) {
      v2 = "MID_Menu_Detail";
      v3 = "MID_BtlMenu_WeaponCost";
      goto LABEL_6;
    }
    if (a2 == 3) {
      v2 = "MID_Menu_Detail";
      v3 = "MID_BtlMenu_ConsumeHp";
      goto LABEL_6;
    }
  LABEL_11:
    v2 = nullptr;
    v3 = nullptr;
    goto LABEL_6;
  }
  if (a2 != 5 && a2 != 6 && a2 != 9) {
    goto LABEL_11;
  }
  v2 = "MID_Menu_Detail";
  v3 = "MID_Sys_Remaining";
LABEL_6:
  GameRoutine_157e0f0(a1, (__int64)v2, v3);
}

unsigned __int64 game_gameui_1581fc0(__int64 a1, __int64 a2, _QWORD* a3)
{
  unsigned __int64 result;
  unsigned __int64 v7;
  bool v8;
  unsigned __int64 v9;
  unsigned __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  unsigned __int64 v13;
  __int64 v14;
  __int64 v15;
  _DWORD* v16;
  _DWORD* v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  unsigned __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  __int64 (***v26)();
  __int64 (**v27)();
  __int64 (**v28)();
  __int64 (**v29)();
  int* v30;
  __int64 (***v31)();
  __int64 v32;
  __int64 (**v33)();
  __int64 v34;
  __int64 v35;
  __int64 v36;
  __int64 v37;
  __int64 (***v38)();
  __int64 (**v39)();
  __int64 (**v40)();
  int* v41;
  __int64 v42;
  __int64 (**v43)();
  __int64 v44;
  __int64 v45;
  __int64 v46;
  int v47;
  int v48;
  struct {
    __int64 (**v49)();
    __int64 (**v50)();
    int* v51;
    __int64 (**v52)();
    __int64 v53;
    char gap40_[4];
    char v54;
  } v49_;
  __int64 v55;
  _QWORD v56[3];
  struct {
    int v57;
    int v58;
  } v57_;

  v57_.v57 = 0;
  v56[0] = GameData_204d350[0];
  v56[1] = GameData_204d350[1];
  v56[2] = GameData_204d350[2];
  result = game_HashString((__int64)&GameData_1ad7b01);
  if (result == 0) {
    goto LABEL_25;
  }
  v7 = *(_QWORD*)(GameData_21c99b0 + 96);
  v8 = v7 == 0 | *(_QWORD*)(GameData_21c99b0 + 112) == 0;
  if (v8) {
    goto LABEL_25;
  }
  v9 = v7 - 1;
  if ((v7 & (v7 - 1)) != 0) {
    v10 = result;
    if (result >= v7) {
      v10 = result % v7;
    }
  }
  else {
    v10 = v9 & result;
  }
  v11 = *(_QWORD**)(*(_QWORD*)(GameData_21c99b0 + 88) + 8 * v10);
  if (v11 == nullptr || (v12 = (_QWORD*)*v11) == nullptr) {
  LABEL_25:
    v14 = 0;
    goto LABEL_26;
  }
  if ((v7 & v9) == 0) {
    while (1) {
      v15 = v12[1];
      if (v15 == result) {
        if (v12[2] == result) {
          goto LABEL_51;
        }
      }
      else if ((v15 & v9) != v10) {
        goto LABEL_25;
      }
      v12 = (_QWORD*)*v12;
      v14 = 0;
      if (v12 == nullptr) {
        goto LABEL_26;
      }
    }
  }
  while (1) {
    v13 = v12[1];
    if (v13 == result) {
      break;
    }
    if (v13 >= v7) {
      v13 %= v7;
    }
    if (v13 != v10) {
      goto LABEL_25;
    }
  LABEL_15:
    v12 = (_QWORD*)*v12;
    if (v12 == nullptr) {
      goto LABEL_25;
    }
  }
  if (v12[2] != result) {
    goto LABEL_15;
  }
LABEL_51:
  v14 = v12[3];
LABEL_26:
  v55 = v14;
  v49_.v54 = 0;
  v49_.v53 = a1;
  v49_.v49 = (__int64 (**)(void))&v55;
  v49_.v50 = (__int64 (**)(void))&v49_.v54;
  v49_.v51 = &v57_.v57;
  v49_.v52 = (__int64 (**)(void))v56;
  if (a3 != nullptr) {
    v16 = (_DWORD*)a3[222];
    v17 = (_DWORD*)a3[223];
    if (v16 != v17) {
      v18 = GameData_21c99b0;
      do {
        if (*(_QWORD*)(*(_QWORD*)(v18 + 64) + 8LL * (*(_DWORD*)v16 & 0xFFF)) ==
            v55) {
          game_15a0060((__int64)&v49_.v49, v16);
          v18 = GameData_21c99b0;
        }
        ++v16;
      } while (v16 != v17);
    }
    v19 = game_Unit_GetJob((__int64)a3);
    v20 = a3[218];
    v21 = a3[219] - v20;
    v57_.v58 = GameData_21d992c & 0xFFF;
    v22 = ((unsigned __int64)(unsigned int)GameData_21d992c >> 5) & 0x7F;
    if (v22 + 1 <= v21 >> 2 &&
        ((*(_DWORD*)(v20 + 4LL * (unsigned int)v22) >> GameData_21d992c) & 1) !=
            0) {
      v23 = v19;
      v8 = !game_HasActiveSkill_843420(&v57_.v58, (__int64)(a3 + 218));
      v24 = 576;
      v19 = v23;
      if (!v8) {
        v24 = 672;
      }
    }
    else {
      v24 = 576;
    }
    v25 = *(_QWORD*)(v19 + 24) + v24;
    v26 = (__int64 (***)(void))fw_memory_HeapManager_Allocate(
        fw_memory_g_heap_manager, 48, 16, 0);
    v27 = v49_.v49;
    v28 = v49_.v50;
    v29 = GameData_204d378;
    v30 = v49_.v51;
    v31 = v26;
    *v26 = GameData_204d378;
    v26[1] = v27;
    v33 = v49_.v52;
    v32 = v49_.v53;
    v26[2] = v28;
    v26[3] = (__int64 (**)(void))v30;
    v26[4] = v33;
    v26[5] = (__int64 (**)(void))v32;
    v34 = *(_QWORD*)(v25 + 32);
    if ((int)((unsigned __int64)(*(_QWORD*)(v25 + 40) - v34) >> 2) >= 1) {
      v35 = 0;
      v36 = 0;
      do {
        ((void (*)(__int64 (***)(void), __int64))(*v31)[6])(v31, v34 + v35);
        v34 = *(_QWORD*)(v25 + 32);
        ++v36;
        v35 += 4;
      } while (v36 <
               (int)((unsigned __int64)(*(_QWORD*)(v25 + 40) - v34) >> 2));
      goto LABEL_46;
    }
    goto LABEL_47;
  }
  if (a2 != 0) {
    v37 = *(_QWORD*)(a2 + 24);
    v38 = (__int64 (***)(void))fw_memory_HeapManager_Allocate(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
    v39 = v49_.v49;
    v40 = v49_.v50;
    v29 = GameData_204d378;
    v41 = v49_.v51;
    v31 = v38;
    *v38 = GameData_204d378;
    v38[1] = v39;
    v43 = v49_.v52;
    v42 = v49_.v53;
    v38[2] = v40;
    v38[3] = (__int64 (**)(void))v41;
    v38[4] = v43;
    v38[5] = (__int64 (**)(void))v42;
    v44 = *(_QWORD*)(v37 + 608);
    if ((int)((unsigned __int64)(*(_QWORD*)(v37 + 616) - v44) >> 2) >= 1) {
      v45 = 0;
      v46 = 0;
      do {
        ((void (*)(__int64 (***)(void), __int64))(*v31)[6])(v31, v44 + v45);
        v44 = *(_QWORD*)(v37 + 608);
        ++v46;
        v45 += 4;
      } while (v46 <
               (int)((unsigned __int64)(*(_QWORD*)(v37 + 616) - v44) >> 2));
    LABEL_46:
      v29 = *v31;
    }
  LABEL_47:
    result = ((__int64 (*)(__int64 (***)(void)))v29[5])(v31);
  }
  v47 = v57_.v57;
  if (v57_.v57 <= 2) {
    do {
      result = ui_LayoutAccessor_SetPaneVisible(a1, v56[v47], 0);
      v48 = v57_.v57;
      v47 = ++v57_.v57;
    } while (v48 < 2);
  }
  return result;
}

#pragma GCC visibility pop
