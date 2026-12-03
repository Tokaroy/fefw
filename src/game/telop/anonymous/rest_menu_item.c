#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 BauquetHPChange_1752390(_QWORD*, __int64*, __int64, unsigned int,
                                unsigned int);
__int64 GameRoutine_1562680(_QWORD, _QWORD, long double);
__int64 GameRoutine_1752580(__int64, int);
__int64 nn_mem_StandardAllocator_Free(_QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak();
__int64 std___1___shared_weak_count_lock(_QWORD);
extern __int64 (*game_gameui_GaugeUtil_BauquetHPChange_vtable[])();
extern __int64 (*game_gameui_GaugeUtil_ExpChange_vtable[])();
extern __int64 (*game_menu_BasicMenuItem_vtable[])();
extern __int64 (*game_telop_anonymous_RestMenuItem_vtable[])();
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 ui_LayoutAccessor_empty_;
__int64
RestMenuItem_Destructor_alt1(__int64 a1) __asm__("RestMenuItem_Destructor");
__int64 RestMenuItem_Unknown17(__int64 a1);
__int64
RestMenuItem_Unknown70_alt1(__int64 result,
                            long double a2) __asm__("RestMenuItem_Unknown70");
__int64 RestMenuItem_Unknown72(__int64 a1, long double a2);
__int64 RestMenuItem_Unknown75(__int64 a1);
__int64 GameHr_1562680(__int64 result, unsigned int*, float);
__int64 GameHr_1840740(__int64, unsigned int, __int64, unsigned __int8, char);
__int64 LayoutAccessor_1562cf0(__int64 result, unsigned int*);
__int64 Manager_136a920(__int64, __int64, int, unsigned int, _BYTE*);
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 std___1___shared_weak_count___release_weak_alt1(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
__int64 ui_LayoutAccessor_FindPane(__int64*, const char*);
__int64 ui_LayoutAccessor_FindTextBox(__int64*, const char*);
__int64 ui_LayoutAccessor_SetPaneVisible(__int64 result, const char*, char);
extern __int64* GameData_212c878[6];
extern __int64* GameData_212d670[3];
extern __int64* GameData_212d678[2];
extern __int64 ui_Manager_instance_;
void* GameHr_67ed20(_QWORD*);
void* game_97b2f0(__int64);
void GameRoutine_156c5d0(__int64, __int64, char);
__int64 RestMenuItem_Unknown55(__int64 a1);
__int64 GaugeUtil_1752580(__int64, int);
unsigned __int64 GameHr_1562680_alt1(unsigned __int64 result, char*,
                                     float) __asm__("GameHr_1562680");
void nn_mem_StandardAllocator_Free_alt1(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
void RestMenuItem_Destructor(__int64 a1);
unsigned __int64 RestMenuItem_Unknown70(unsigned __int64 result);
__attribute__((swiftcall)) void game_gmap_BanquetManager_GetFood(PSEUDO_X8,
                                                                 __int64);
__attribute__((swiftcall)) void game_gmap_BanquetManager_GetTaste(PSEUDO_X8,
                                                                  __int64);
__int64 BanquetManager_96a680(__int64, __int64, __int64*);
__int64 BanquetManager_96af60(__int64, __int64, __int64, unsigned __int8**);
__int64 BanquetManager_96b520(__int64, __int64, __int64, unsigned __int8**);
__int64 GameRoutine_1753970(__int64, int);
__int64 ProcInst_657850(__int64, __int64, __int64, char, __int64);
__int64 fw_memory_HeapManager_Allocate(__int64, __int64, __int64, unsigned int);
__int64 game_HasSkill(_QWORD*, unsigned int*);
__int64 game_Unit_GetParam(__int64, __int64, int);
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN* GameData_212c730;
extern __int64 (*game_menu_MenuInput_InputUnknown00_ptr_20bb818[])();
extern __int64 (*game_telop_RestListResultMenu_vtable[])();
extern __int64* GameData_212c780;
extern __int64* GameData_212c790;
extern __int64 GameData_2131d10[24];
void BasicMenuCursor_16e0c00(_QWORD*, __int64);
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64);
void game_telop_anonymous_1758ae0(__int64 a1, __int64 a2, int a3);

void game_telop_anonymous_1758ae0(__int64 a1, __int64 a2, int a3)
{

#pragma clang fp contract(on)

  __int64 v6;
  int v7;
  __int64** v8;
  __int64** v9;
  __int64* v10;
  __int64* v11;
  __int64 v12;
  __int64 v13;
  __int64* v14;
  _QWORD* v15;
  __int64* v16;
  __int64* v17;
  __int64 v18;
  __int64 v19;
  int v20;
  int v21;
  __int64 v22;
  int v23;
  __int64 v24;
  int v25;
  int v26;
  bool v27;
  _WORD* v28;
  int v29;
  int v30;
  int v31;
  __int64 v32;
  signed int v33;
  __int64 v34;
  __int64 v35;
  __int64 v36;
  unsigned int v37;
  int v38;
  __int16 v40;
  unsigned int v41;
  int v42;
  __int16 v44;
  __int64 v45;
  unsigned int v46;
  int v47;
  __int16 v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  unsigned __int8* v56[3];
  __int64 v57[3];
  struct {
    __int64* v58;
    __int64 v59;
    __int64 v60;
    char gap72_[4];
    int v61;
  } v58_;

  if (*GameData_212c780 == 0) {
    return;
  }
  if (*GameData_212c790 != 0) {
    v6 = *(_QWORD*)(*GameData_212c790 + 8);
    v7 = *(_DWORD*)(v6 + 56);
    v8 = *(__int64***)(v6 + 8);
    v9 = *(__int64***)(v6 + 16);
    if (v7 < 0) {
      for (; v8 != v9; ++v8) {
        v10 = *v8;
        if ((*v8)[12] == 0 && v10[69] == 0) {
          goto LABEL_108;
        }
      }
    }
    else if (v8 != v9) {
      while (1) {
        v11 = *v8++;
        v10 = v11;
        if (*((_DWORD*)v11 + 21) == v7) {
          break;
        }
        if (v8 == v9) {
          goto LABEL_9;
        }
      }
    LABEL_108:
      v12 = *v10;
      goto LABEL_10;
    }
  }
LABEL_9:
  v12 = 0;
LABEL_10:
  v58_.v59 = 0;
  v58_.v60 = 0;
  v58_.v58 = nullptr;
  BanquetManager_96a680(a2, v12, (__int64*)&v58_.v58);
  v13 = (__int64)v58_.v58;
  v14 = (__int64*)fw_memory_g_heap_manager_ptr;
  if (v58_.v58 != (__int64*)v58_.v59) {
    game_gmap_BanquetManager_GetFood((void*)(v57), a2);
    game_gmap_BanquetManager_GetTaste((void*)((__int64*)v56), a2);
    v15 = (_QWORD*)fw_memory_HeapManager_Allocate(*v14, 1072, 16, 0);
    GameRoutine_1753970((__int64)v15, a3);
    *v15 = game_telop_RestListResultMenu_vtable;
    v15[22] = game_menu_MenuInput_InputUnknown00_ptr_20bb818;
    ProcInst_657850((__int64)v15, (__int64)GameData_212c730,
                    (__int64)"RestListResultMenu", 1, a1);
    v16 = v58_.v58;
    v17 = (__int64*)v58_.v59;
    if (v58_.v58 != (__int64*)v58_.v59) {
      v18 = GameData_2131d10[0] + 16;
      do {
        v19 = *v16;
        v20 = BanquetManager_96af60(a2, *v16, (__int64)v57, v56);
        v21 = BanquetManager_96b520(a2, v19, (__int64)v57, v56);
        v22 = fw_memory_HeapManager_Allocate(
            *(_QWORD*)fw_memory_g_heap_manager_ptr, 280, 16, 0);
        *(_WORD*)(v22 + 16) = 0;
        *(_DWORD*)(v22 + 40) = 0;
        *(_QWORD*)(v22 + 48) = 0;
        *(_QWORD*)(v22 + 56) = 0;
        *(_QWORD*)(v22 + 64) = 0;
        *(_QWORD*)(v22 + 72) = 0;
        *(_BYTE*)(v22 + 82) = 1;
        *(_QWORD*)(v22 + 84) = 0;
        *(_QWORD*)(v22 + 112) = 0;
        *(_QWORD*)(v22 + 120) = 0;
        *(_QWORD*)(v22 + 127) = 0;
        *(_WORD*)(v22 + 80) = 257;
        *(_WORD*)(v22 + 152) = 0;
        *(_WORD*)(v22 + 160) = 0;
        *(_WORD*)(v22 + 184) = 0;
        *(_WORD*)(v22 + 208) = 0;
        *(_QWORD*)(v22 + 232) = 0;
        *(_QWORD*)(v22 + 240) = 0;
        *(_QWORD*)(v22 + 256) = 0;
        *(_QWORD*)(v22 + 264) = 0;
        *(_WORD*)(v22 + 272) = 0;
        *(_QWORD*)(v22 + 96) = v19;
        *(_QWORD*)(v22 + 104) = v18;
        LOBYTE(v58_.v61) = 0;
        *(_QWORD*)v22 = game_telop_anonymous_RestMenuItem_vtable;
        *(_QWORD*)(v22 + 8) = 0;
        *(_QWORD*)(v22 + 136) = 0;
        *(_QWORD*)(v22 + 144) = 1065353216;
        v23 = game_Unit_GetParam(v19, (__int64)&(unsigned char){0}, 1);
        v24 = *(_QWORD*)(v22 + 96);
        v25 = *(__int16*)(v24 + 492);
        *(_DWORD*)(v22 + 268) = v21;
        v26 = v23 - v25;
        if (v26 >= v20) {
          v26 = v20;
        }
        *(_DWORD*)(v22 + 264) = v26;
        v58_.v61 = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x44LL) +
                              game_g_shared_system_skills_ptr) &
                   0xFFF;
        if ((game_HasSkill((_QWORD*)(v24 + 1744), (unsigned int*)&v58_.v61) &
             1) == 0) {
          v27 = *(_WORD*)(v24 + 492) == 0 & *(_BYTE*)(v24 + 496) == 0;
          if (!v27 ||
              (v58_.v61 = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x144LL) +
                                     game_g_shared_system_skills_ptr) &
                          0xFFF,
               (game_HasSkill((_QWORD*)(v24 + 1744), (unsigned int*)&v58_.v61) &
                1) == 0)) {
            v58_.v61 = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0xB0LL) +
                                  game_g_shared_system_skills_ptr + 4) &
                       0xFFF;
            if ((game_HasSkill((_QWORD*)(v24 + 1744),
                               (unsigned int*)&v58_.v61) &
                 1) == 0) {
              v28 = *(_WORD**)(v22 + 96);
              if (v28[438] != 0) {
                v29 = (v28[442] != 0) + 1;
              }
              else {
                v29 = v28[442] != 0;
              }
              if (v28[446] != 0) {
                ++v29;
              }
              if (v28[450] != 0) {
                ++v29;
              }
              if (v28[454] != 0) {
                ++v29;
              }
              if (v28[458] != 0) {
                ++v29;
              }
              if (v28[462] != 0) {
                ++v29;
              }
              if (v28[466] != 0) {
                ++v29;
              }
              if (v28[470] != 0) {
                ++v29;
              }
              if (v28[474] != 0) {
                ++v29;
              }
              if (v28[478] != 0) {
                ++v29;
              }
              if (v28[482] != 0) {
                ++v29;
              }
              if (v28[486] != 0) {
                ++v29;
              }
              if (v28[490] != 0) {
                ++v29;
              }
              if (v28[494] != 0) {
                ++v29;
              }
              if (v28[498] != 0) {
                ++v29;
              }
              if (v28[502] != 0) {
                ++v29;
              }
              if (v28[506] != 0) {
                ++v29;
              }
              if (v28[510] != 0) {
                ++v29;
              }
              if (v28[514] != 0) {
                ++v29;
              }
              if (v28[518] != 0) {
                ++v29;
              }
              v27 = v28[522] == 0;
              v30 = (unsigned __int16)v28[526];
              v31 = (unsigned __int16)v28[530];
              if (!v27) {
                ++v29;
              }
              if (v30 != 0) {
                ++v29;
              }
              if ((v29 | (v31 != 0)) != 0) {
                v32 = 0;
                v33 = 0;
                v34 = *(_QWORD*)(v22 + 96);
                v35 = *GameData_212c878[0];
                do {
                  v36 = v34 + v32;
                  if (*(_WORD*)(v34 + v32 + 876) != 0) {
                    v37 =
                        (*(_DWORD*)(v36 + 880) & 0xF) *
                        *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v35 + 64) +
                                                       8LL *
                                                           *(unsigned __int16*)(v34 +
                                                                                v32 +
                                                                                876)) +
                                            87LL);
                    if (v37 >= *(unsigned __int8*)(v36 + 878)) {
                      v37 = *(unsigned __int8*)(v36 + 878);
                    }
                    v38 = *(_DWORD*)(v22 + 268);
                    if (v37 != 0 & v38 >= 1) {
                      *(_BYTE*)(v22 + 272) = 1;
                      if (v38 < v37) {
                        v37 = v38;
                      }
                      if (v33 < (int)v37) {
                        v40 = *(_WORD*)(v36 + 876);
                        *(_BYTE*)(v22 + 258) = *(_BYTE*)(v36 + 878);
                        *(_WORD*)(v22 + 256) = v40;
                        *(_BYTE*)(v22 + 259) = *(_BYTE*)(v34 + v32 + 879);
                        *(_DWORD*)(v22 + 260) = *(_DWORD*)(v36 + 880);
                        v33 = v37;
                      }
                    }
                  }
                  if (*(_WORD*)(v36 + 884) != 0) {
                    v41 =
                        (*(_DWORD*)(v34 + v32 + 888) & 0xF) *
                        *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v35 + 64) +
                                                       8LL *
                                                           *(unsigned __int16*)(v36 +
                                                                                884)) +
                                            87LL);
                    if (v41 >= *(unsigned __int8*)(v34 + v32 + 886)) {
                      v41 = *(unsigned __int8*)(v34 + v32 + 886);
                    }
                    v42 = *(_DWORD*)(v22 + 268);
                    if (v41 != 0 & v42 >= 1) {
                      *(_BYTE*)(v22 + 272) = 1;
                      if (v42 < v41) {
                        v41 = v42;
                      }
                      if (v33 < (int)v41) {
                        v44 = *(_WORD*)(v36 + 884);
                        *(_BYTE*)(v22 + 258) = *(_BYTE*)(v36 + 886);
                        *(_WORD*)(v22 + 256) = v44;
                        *(_BYTE*)(v22 + 259) = *(_BYTE*)(v34 + v32 + 887);
                        *(_DWORD*)(v22 + 260) = *(_DWORD*)(v34 + v32 + 888);
                        v33 = v41;
                      }
                    }
                  }
                  v45 = v34 + v32;
                  if (*(_WORD*)(v34 + v32 + 892) != 0) {
                    v46 =
                        (*(_DWORD*)(v45 + 896) & 0xF) *
                        *(unsigned __int8*)(*(_QWORD*)(*(_QWORD*)(v35 + 64) +
                                                       8LL *
                                                           *(unsigned __int16*)(v34 +
                                                                                v32 +
                                                                                892)) +
                                            87LL);
                    if (v46 >= *(unsigned __int8*)(v45 + 894)) {
                      v46 = *(unsigned __int8*)(v45 + 894);
                    }
                    v47 = *(_DWORD*)(v22 + 268);
                    if (v46 != 0 & v47 >= 1) {
                      *(_BYTE*)(v22 + 272) = 1;
                      if (v47 < v46) {
                        v46 = v47;
                      }
                      if (v33 < (int)v46) {
                        v49 = *(_WORD*)(v45 + 892);
                        *(_BYTE*)(v22 + 258) = *(_BYTE*)(v45 + 894);
                        *(_WORD*)(v22 + 256) = v49;
                        *(_BYTE*)(v22 + 259) = *(_BYTE*)(v34 + v32 + 895);
                        *(_DWORD*)(v22 + 260) = *(_DWORD*)(v45 + 896);
                        v33 = v46;
                      }
                    }
                  }
                  v32 += 24;
                } while (v32 != 192);
              }
            }
          }
        }
        BasicMenuCursor_16e0c00(v15, v22);
        ++v16;
      } while (v16 != v17);
    }
    v14 = (__int64*)fw_memory_g_heap_manager_ptr;
    if (v56[0] != nullptr) {
      v50 = *(_QWORD*)fw_memory_g_heap_manager_ptr;
      v56[1] = v56[0];
      v51 = 128;
      if (*(_QWORD*)(v50 + 200) == 0) {
        v51 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(v50 + v51, (__int64)v56[0]);
    }
    if (v57[0] != 0) {
      v52 = *v14;
      v57[1] = v57[0];
      v53 = 128;
      if (*(_QWORD*)(v52 + 200) == 0) {
        v53 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(v52 + v53, v57[0]);
    }
    v13 = (__int64)v58_.v58;
  }
  if (v13 != 0) {
    v54 = *v14;
    v58_.v59 = v13;
    v55 = 128;
    if (*(_QWORD*)(v54 + 200) == 0) {
      v55 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(v54 + v55, v13);
  }
}

void RestMenuItem_Destructor(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;

  *(_QWORD*)a1 = game_telop_anonymous_RestMenuItem_vtable;
  *(_QWORD*)(a1 + 104) = game_gameui_GaugeUtil_BauquetHPChange_vtable;
  v2 = *(_QWORD*)(a1 + 240);
  if (v2 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v2);
  }
  *(_QWORD*)(a1 + 104) = game_gameui_GaugeUtil_ExpChange_vtable;
  if ((*(_BYTE*)(a1 + 208) & 1) != 0) {
    v3 = *(_QWORD*)(a1 + 224);
    if (v3 != 0) {
      v4 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v4 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v4, v3);
    }
  }
  if ((*(_BYTE*)(a1 + 184) & 1) != 0) {
    v5 = *(_QWORD*)(a1 + 200);
    if (v5 != 0) {
      v6 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v6 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v6, v5);
    }
  }
  if ((*(_BYTE*)(a1 + 160) & 1) != 0) {
    v7 = *(_QWORD*)(a1 + 176);
    if (v7 != 0) {
      v8 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v8 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v8, v7);
    }
  }
  v9 = *(_QWORD*)(a1 + 56);
  *(_QWORD*)a1 = game_menu_BasicMenuItem_vtable;
  if (v9 != 0) {
    std___1___shared_weak_count___release_weak_alt1(v9);
  }
  if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
    v10 = *(_QWORD*)(a1 + 32);
    if (v10 != 0) {
      v11 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v11 = 56;
      }
      nn_mem_StandardAllocator_Free_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v11, v10);
    }
  }
}

__int64 RestMenuItem_Unknown17(__int64 a1)
{
  __int64 v1;
  __int64 v3[2];

  v1 = *(_QWORD*)(a1 + 56);
  v3[0] = *(_QWORD*)(a1 + 48);
  v3[1] = v1;
  if (v1 == 0) {
    return BauquetHPChange_1752390((_QWORD*)(a1 + 104), v3, *(_QWORD*)(a1 + 96),
                                   *(__int16*)(*(_QWORD*)(a1 + 96) + 492LL),
                                   *(_DWORD*)(a1 + 264));
  }
  atomic_fetch_add_explicit((atomic_ullong* volatile)(v1 + 16), 1u,
                            memory_order_relaxed);
  BauquetHPChange_1752390((_QWORD*)(a1 + 104), v3, *(_QWORD*)(a1 + 96),
                          *(__int16*)(*(_QWORD*)(a1 + 96) + 492LL),
                          *(_DWORD*)(a1 + 264));
  return std___1___shared_weak_count___release_weak_alt1(v1);
}

__int64 RestMenuItem_Unknown55(__int64 a1)
{
  __int64 result;
  __int64* v3;
  __int64 v4;
  __int64 v5;
  char v6;
  __int64 v7;
  void* v8;
  __int64 v9;
  char* v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  unsigned __int64 v15;
  bool v16;
  unsigned __int64 v17;
  _BYTE* v18;
  _BYTE* v19;
  _BYTE* v20;

  result = *(_QWORD*)(a1 + 56);
  if (result != 0) {
    result = std___1___shared_weak_count_lock_alt1(result);
    if (result != 0) {
      v3 = *(__int64**)(a1 + 48);
      v4 = result;
      if (v3 == nullptr) {
      LABEL_34:
        if (atomic_fetch_add((atomic_ullong* volatile)(v4 + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
          return std___1___shared_weak_count___release_weak_alt1(v4);
        }
        return result;
      }
      v5 = ui_LayoutAccessor_FindPane(*(__int64**)(a1 + 48), "Face");
      if (v5 != 0) {
        v5 = __dynamic_cast(v5, GameData_212d670[0], GameData_212d678[0], 0);
      }
      v6 = GameHr_1840740(v5, 0, *(_QWORD*)(a1 + 96), 6u, 1);
      ui_LayoutAccessor_SetPaneVisible((__int64)v3, "Face", v6 & 1);
      v7 = *(_QWORD*)(a1 + 96);
      if (*(_BYTE*)(v7 + 2136) != 0) {
        v8 = game_97b2f0(v7 + 2104);
        if (v8 == nullptr) {
          goto LABEL_12;
        }
      }
      else {
        v8 = GameHr_67ed20(*(_QWORD**)(v7 + 392));
        if (v8 == nullptr) {
        LABEL_12:
          if (*(_DWORD*)(a1 + 84) == 2) {
            if (*(_BYTE*)(a1 + 273) != 0) {
              v10 = "Magic_HealAction";
            }
            else {
              v10 = "Magic_Default";
            }
            GameHr_1562680((__int64)v3, (unsigned int*)v10,
                           0x1.0000000000000p+0f);
          }
          else {
            if (*(_WORD*)(a1 + 256) != 0) {
              v11 = ui_LayoutAccessor_FindPane(v3, "Magic_Icon");
              if (v11 != 0) {
                v12 = __dynamic_cast(v11, GameData_212d670[0],
                                     GameData_212d678[0], 0);
                if (v12 != 0) {
                  v13 = *(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                                   8LL * *(unsigned __int16*)(a1 + 256));
                  if (v13 != 0) {
                    v14 = *(_QWORD*)(v13 + 24);
                    v15 = *(unsigned __int8*)(v14 + 560);
                    v16 = (v15 & 1) == 0;
                    if ((v15 & 1) != 0) {
                      v17 = *(_QWORD*)(v14 + 568);
                    }
                    else {
                      v17 = v15 >> 1;
                    }
                    v18 = *(_BYTE**)(v14 + 576);
                    v19 = (_BYTE*)(v14 + 561);
                    if (!v16) {
                      v19 = v18;
                    }
                    if (v17 != 0) {
                      v20 = v19;
                    }
                    else {
                      v20 = nullptr;
                    }
                    Manager_136a920(ui_Manager_instance_ + 1264, v12, 0, 2u,
                                    v20);
                  }
                }
              }
            }
            LayoutAccessor_1562cf0((__int64)v3, (unsigned int*)"Magic_Default");
          }
          ui_LayoutAccessor_SetPaneVisible((__int64)v3, "Magic",
                                           *(_WORD*)(a1 + 256) != 0);
          result =
              (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a1 + 568LL))(a1, 1);
          goto LABEL_34;
        }
      }
      v9 = ui_LayoutAccessor_FindTextBox(v3, "T_Txt");
      if (v9 != 0) {
        GameRoutine_156c5d0(v9, (__int64)v8, 0);
      }
      goto LABEL_12;
    }
  }
  return result;
}

unsigned __int64 RestMenuItem_Unknown70(unsigned __int64 result)
{
  unsigned __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  atomic_ullong* v5;
  __int64* v6;
  __int64* v7;

  if (*(_BYTE*)(result + 272) == 1) {
    v1 = result;
    v2 = *(_QWORD*)(result + 56);
    if (v2 != 0) {
      v3 = std___1___shared_weak_count_lock_alt1(v2);
      if (v3 != 0) {
        v4 = v3;
        v5 = (atomic_ullong*)(v3 + 8);
        v6 = *(__int64**)(v1 + 48);
        if (atomic_fetch_add(v5, 0xFFFFFFFFFFFFFFFFLL) != 0) {
          if (v6 != nullptr) {
          LABEL_7:
            result =
                GameHr_1562680_alt1((unsigned __int64)v6, "Magic_HealAction",
                                    0x1.0000000000000p+0f);
            *(_WORD*)(v1 + 272) = 256;
            return result;
          }
        }
        else {
          v7 = v6;
          (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
          std___1___shared_weak_count___release_weak_alt1(v4);
          v6 = v7;
          if (v7 != nullptr) {
            goto LABEL_7;
          }
        }
      }
    }
    v6 = &ui_LayoutAccessor_empty_;
    goto LABEL_7;
  }
  return result;
}

__int64 RestMenuItem_Unknown72(__int64 a1, long double a2)
{

#pragma clang fp contract(off)
  __int64 result;
  __int64 v4;
  __int64 v5;
  __int64 v6;

  result = *(_QWORD*)(a1 + 240);
  if (result != 0) {
    result = std___1___shared_weak_count_lock_alt1(result);
    if (result != 0) {
      if (*(_QWORD*)(a1 + 232) != 0) {
        v4 = *(_QWORD*)(a1 + 248);
        if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          v5 = result;
          (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
          result = std___1___shared_weak_count___release_weak_alt1(v5);
        }
        if (v4 != 0 && *(float*)(a1 + 120) != 0x0.0p+0f) {
          return GaugeUtil_1752580(a1 + 104, 1);
        }
      }
      else if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                                0xFFFFFFFFFFFFFFFFLL) == 0) {
        v6 = result;
        (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
        result = std___1___shared_weak_count___release_weak_alt1(v6);
      }
    }
  }
  {
    __typeof__(a2) z_ = (__typeof__(a2)){0};
    LODWORD(z_) = *(_DWORD*)(a1 + 88);
    a2 = z_;
  }
  if (*(_DWORD*)(a1 + 84) != 2 && *(float*)&a2 >= 0x1.0000000000000p+3f) {
    result =
        (*(__int64 (**)(__int64, long double))(*(_QWORD*)a1 + 584LL))(a1, a2);
    if ((result & 1) != 0) {
      *(_DWORD*)(a1 + 84) = 2;
      return (*(__int64 (**)(__int64))(*(_QWORD*)a1 + 592LL))(a1);
    }
  }
  return result;
}

__int64 RestMenuItem_Unknown75(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 result;
  __int64 v3;
  __int64 v4;
  __int64 v5;

  result = *(_QWORD*)(a1 + 240);
  if (result != 0) {
    result = std___1___shared_weak_count_lock_alt1(result);
    if (result != 0) {
      if (*(_QWORD*)(a1 + 232) != 0) {
        v3 = *(_QWORD*)(a1 + 248);
        if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                             0xFFFFFFFFFFFFFFFFLL) == 0) {
          v4 = result;
          (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
          result = std___1___shared_weak_count___release_weak_alt1(v4);
        }
        if (v3 != 0 && *(float*)(a1 + 120) != 0x0.0p+0f) {
          return GaugeUtil_1752580(a1 + 104, 2);
        }
      }
      else if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                                0xFFFFFFFFFFFFFFFFLL) == 0) {
        v5 = result;
        (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
        return std___1___shared_weak_count___release_weak_alt1(v5);
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
