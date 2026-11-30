#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

struct PseudoSret {
  _QWORD words[3];
};
_QWORD* GameRoutine_16f63f0(__int64, __int64, __int64, __int64, __int64);
_QWORD* GameRoutine_16f6810(__int64, _BYTE**, __int64, __int64, __int64,
                            __int64);
_QWORD* LayoutAccessor_1560520(__int64*, __int64, __int64, _BYTE*);
_QWORD* ObeliskDestinyMenuItem_1a06060(_QWORD* result, int*, char);
__attribute__((swiftcall)) void LayoutAccessor_1560070(PSEUDO_X8, __int64*,
                                                       __int64);
__attribute__((swiftcall)) void snd_play_ff2d0(PSEUDO_X8, _QWORD, _QWORD,
                                               _QWORD, _QWORD, _QWORD, _QWORD,
                                               double, float);
__int64* game_UnitPool_Get(_BYTE*);
__int64 GameRoutine_1130770(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1597ab0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_16a8a70(__int64, __int64);
__int64 GameRoutine_178d120(_QWORD);
__int64 GameRoutine_181b5b0();
__int64 GameRoutine_181b650();
__int64 GameRoutine_181b6b0();
__int64 GameRoutine_181b750();
__int64 GameRoutine_181b7b0();
__int64 GameRoutine_181b7d0();
__int64 GameRoutine_181b800(__int64 result);
__int64 GameRoutine_2b0(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_6c47b0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_6e3b50(__int64 result, _QWORD*);
__int64 GameRoutine_6e3b50_alt1(_QWORD, _QWORD) __asm__("GameRoutine_6e3b50");
__int64 GameRoutine_930b90(__int64, __int64);
__int64 GameRoutine_930b90_alt1(_QWORD, _QWORD) __asm__("GameRoutine_930b90");
__int64 LayoutAccessor_1562cf0(_QWORD, _QWORD);
__int64 ObeliskDestinyMenuItem_1a06060_alt1(_QWORD, _QWORD, _QWORD) __asm__(
    "ObeliskDestinyMenuItem_1a06060");
__int64 ProcTransitionAnim_156af20(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                   _QWORD);
__int64 SpotMgr_132ffa0(unsigned int*);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_text_String_CopyTerminated(_QWORD, _QWORD, _QWORD, long double);
__int64 game_HasSkill(_QWORD, _QWORD);
__int64 game_HashString32(void);
__int64 game_menu_GameMenuItem_Draw(void);
__int64 game_menu_GameMenu_Unknown135(void);
__int64 game_menu_GameMenu_Unknown136(void);
__int64 game_util_Format(const char*, ...);
__int64 memcpy(_QWORD, _QWORD, _QWORD);
__int64 nn_mem_StandardAllocator_Free_alt1(_QWORD) __asm__(
    "nn_mem_StandardAllocator_Free");
__int64 nn_os_LockMutex(_QWORD);
__int64 nn_os_UnlockMutex(_QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__int64 sprintf(_QWORD, const char*, ...);
__int64 std___1___next_prime(_QWORD);
__int64 std___1___shared_weak_count___release_weak_alt1(_QWORD) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock(_QWORD);
__int64 strlen(_QWORD);
__n128 nn_mem_StandardAllocator_Free(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, double);
__n128 std___1___shared_weak_count___release_weak();
__n128 std___1___shared_weak_count___release_weak_alt2(_QWORD) __asm__(
    "std___1___shared_weak_count___release_weak");
__n128 ui_LayoutAccessor_SetPaneSize(_QWORD, _QWORD, float, float);
char* GameRoutine_67ed20(_QWORD*);
char* GameRoutine_adf970(__int64, char);
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN* GameData_1f50948;
extern _UNKNOWN GameData_216de68;
extern _UNKNOWN game_g_random_mutex;
extern __int64 (*GameData_2088cf0[])();
extern __int64 (*GameData_20df5b8[])();
extern __int64 (*GameData_20df6d8[])();
extern __int64 (*GameData_20df7d8[])();
extern __int64 (*GameData_20df8d8[])();
extern __int64 (*GameData_20df9d8[])();
extern __int64 (*GameData_20dfad8[])();
extern __int64 (*GameData_20dfbd8[])();
extern __int64 (*GameData_20dfcd8[])();
extern __int64 (*GameData_20dfdd8[])();
extern __int64 (*GameData_20dfed8[])();
extern __int64 (*GameData_20dffd8[])();
extern __int64 (*GameData_20e00d8[])();
extern __int64 (*GameData_20e01d8[])();
extern __int64 (*GameData_20e02d8[])();
extern __int64 (*GameData_20e03d8[])();
extern __int64 (*GameData_20e04d8[])();
extern __int64 (*GameData_20e05d8[])();
extern __int64 (*GameData_20e06d8[])();
extern __int64 (*GameData_20e07d8[])();
extern __int64 (*GameData_20e08d8[])();
extern __int64 (*GameData_20e09d8[])();
extern __int64 (*GameData_20e0ad8[])();
extern __int64 (*GameData_20e0bd8[])();
extern __int64 (*GameData_20e0cd8[])();
extern __int64 (*GameData_20e0dd8[])();
extern __int64 (*GameData_20e0ed8[])();
extern __int64 (*GameData_20e0fd8[])();
extern __int64 (*GameData_20e10d8[])();
extern __int64 (*GameData_20e11d8[])();
extern __int64 (*GameData_20e12d8[])();
extern __int64 (*GameData_20e13d8[])();
extern __int64 (*GameData_20e14d8[])();
extern __int64 (*Signal_Shoot_DeletingDestructor_ptr[9])();
extern __int64 (*Signal_Shoot_Destructor_ptr[10])();
extern __int64 (*Signal_Shoot_Unknown2_ptr[8])();
extern __int64 (*Signal_Shoot_Unknown3_ptr[7])();
extern __int64 (*Signal_Shoot_Unknown4_ptr[6])();
extern __int64 (*Signal_Shoot_Unknown5_ptr[5])();
extern __int64 (*Signal_Shoot_Unknown6_ptr[4])();
extern __int64 (*Signal_Shoot_Unknown7_ptr[3])();
extern __int64 (*Signal_Shoot_Unknown8_ptr[2])();
extern __int64 (*Signal_Shoot_Unknown9_ptr)();
extern __int64 (*game_ProcInst_Unknown04_1820750_ptr[])();
extern __int64 (*game_menu_BasicMenuItem_vtable[])();
extern __int64 (*game_menu_DialogMenuItem_vtable[])();
extern __int64* GameData_212c780;
extern __int64* GameData_212c878[6];
extern __int64* GameData_212c8b0[11];
extern __int64* GameData_212ceb0;
extern __int64* GameData_2131ab8;
extern __int64* game_map_MapRandom_instance__ptr[3];
extern __int64 GameData_212cf80[5];
extern _UNALIGNED_INT64 GameData_21caa2c;
extern __int64 GameData_21ec7b8;
extern __int64 GameData_21f1e08;
extern __int64 GameData_2232000;
extern __int64 GameData_22587e8;
extern __int64 GameData_226b218;
extern __int64 GameData_226b220;
extern __int64 GameData_226b228;
extern __int64 GameData_226b230;
extern __int64 fw_memory_g_heap_manager;
extern __int64 fw_memory_g_heap_manager_ptr;
extern __int64 game_GameModeData_instance_;
extern __int64 game_gameui_MenuAnimator_instance_;
extern __int64 ui_LayoutAccessor_empty_;
extern char GameData_1a9f09e;
extern int GameData_226b238;
long double ui_LayoutAccessor_GetPaneSize(_QWORD, _QWORD);
__attribute__((swiftcall)) void
    LayoutAccessor_1560070_alt1(PSEUDO_X8, _QWORD,
                                _QWORD) __asm__("LayoutAccessor_1560070");
void* game_97b2f0(__int64);
void GameRoutine_1597230();
void GameRoutine_1597490();
void GameRoutine_1597700();
void LayoutAccessor_155e830(__int64*, char);
void __attribute__((noreturn)) GameRoutine_60a210(_QWORD);
void __attribute__((noreturn)) GameRoutine_874500(void);
void __attribute__((noreturn)) String_60a1d0(void);
__attribute__((swiftcall)) void game_menu_f6be60(PSEUDO_X8 x8_, __int64 a1,
                                                 int a2);
__int64 game_menu_f6e160(__int64 a1);
__n128 game_menu_fe1310_alt1(__int64 a1) __asm__("game_menu_fe1310");
void game_menu_fe16a0(__int64 a1);
__n128 game_menu_fe1bd0_alt1(__int64 a1) __asm__("game_menu_fe1bd0");
__n128 game_menu_fe1d60_alt1(__int64 a1) __asm__("game_menu_fe1d60");
void game_menu_15b8020_alt1(__int64 a1) __asm__("game_menu_15b8020");
__int64 game_menu_164dea0_alt1(__int64 a1) __asm__("game_menu_164dea0");
__int64 game_menu_16a89d0(__int64 a1);
__attribute__((swiftcall)) void
game_menu_16d2350_alt1(__attribute__((swift_indirect_result)) void* x8_,
                       __int64 a1, __int64 a2) __asm__("game_menu_16d2350");
__attribute__((swiftcall)) void
game_menu_16d23e0_alt1(__attribute__((swift_indirect_result)) void* x8_,
                       __int64 a1, __int64 a2) __asm__("game_menu_16d23e0");
void game_menu_16e7af0(__int64 a1);
__int64 game_menu_16edc90_alt1(__int64 a1,
                               __int64* a2) __asm__("game_menu_16edc90");
__int64 game_menu_16ee000_alt1(__int64 a1,
                               __int64* a2) __asm__("game_menu_16ee000");
_QWORD* game_menu_16f60e0(__int64 a1, __int64 a2, int a3, __int64 a4,
                          __int64 a5);
_QWORD* game_menu_16f64c0_alt1(__int64 a1, _BYTE* a2, unsigned int a3,
                               __int64 a4,
                               __int64 a5) __asm__("game_menu_16f64c0");
_QWORD* game_menu_16f69a0_alt1(__int64 a1, __int64 a2, unsigned int a3,
                               __int64 a4,
                               __int64 a5) __asm__("game_menu_16f69a0");
__int64 game_menu_178ce60(__int64 a1, int a2);
void game_menu_178cf10_alt1(__int64 a1) __asm__("game_menu_178cf10");
__int64** game_menu_179fec0_alt1(__int64** result,
                                 long double a2) __asm__("game_menu_179fec0");
__int64 game_menu_1820a00();
__int64 game_menu_1860c20(__int64 a1);
__int64 game_menu_1a06650_alt1(__int64 a1, __int64 a2,
                               int a3) __asm__("game_menu_1a06650");
__int64 game_menu_1a06840_alt1(__int64 a1, __int64 a2, int a3,
                               int a4) __asm__("game_menu_1a06840");
__int64 LayoutAccessor_155e830_alt1(_QWORD,
                                    _QWORD) __asm__("LayoutAccessor_155e830");
__int64 __dynamic_cast(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 ui_LayoutAccessor_FindPane(_QWORD, _QWORD);
extern __int64* GameData_212d670[3];
extern __int64* GameData_212fc70[2];
void game_menu_16e75a0_alt1(__int64* a1, int a2, int a3, int a4);
void game_menu_16e7880(__int64* a1, int a2, char a3);
__int64 GameRoutine_1597ab0_alt1(__int64, unsigned int, __int64, __int64,
                                 char) __asm__("GameRoutine_1597ab0");
__int64 GameRoutine_6c47b0_alt1(__int64, _BYTE*, char,
                                char) __asm__("GameRoutine_6c47b0");
__int64 fw_text_String_CopyTerminated_alt1(
    __int64*, __int64,
    unsigned __int64) __asm__("fw_text_String_CopyTerminated");
__int64 game_HasSkill_alt1(_QWORD*, unsigned int*) __asm__("game_HasSkill");
__int64 std___1___shared_weak_count___release_weak_alt3(__int64) __asm__(
    "std___1___shared_weak_count___release_weak");
__int64 std___1___shared_weak_count_lock_alt1(__int64) __asm__(
    "std___1___shared_weak_count_lock");
void nn_mem_StandardAllocator_Free_alt2(__int64, __int64) __asm__(
    "nn_mem_StandardAllocator_Free");
__attribute__((swiftcall)) void game_menu_16d2350(PSEUDO_X8 x8_, __int64 result,
                                                  __int64 a2);
__attribute__((swiftcall)) void game_menu_16d23e0(PSEUDO_X8 x8_, __int64 result,
                                                  __int64 a2);
void game_menu_179fec0(char** a1);
_QWORD* GameHr_16f6810(__int64, const char**, const char*, __int64, __int64,
                       __int64);
_QWORD* LayoutAccessor_1560520_alt1(__int64*, const char*, const char*,
                                    char*) __asm__("LayoutAccessor_1560520");
__attribute__((swiftcall)) void
LayoutAccessor_1560070_alt2(PSEUDO_X8, __int64*,
                            const char*) __asm__("LayoutAccessor_1560070");
__int64 GameRoutine_2b0_alt1(__int64, __int64,
                             __int64) __asm__("GameRoutine_2b0");
__int64 LayoutAccessor_155e830_alt2(__int64 result,
                                    char) __asm__("LayoutAccessor_155e830");
__int64
LayoutAccessor_1562cf0_alt1(__int64 result,
                            unsigned int*) __asm__("LayoutAccessor_1562cf0");
__int64 ProcTransitionAnim_156af20_alt1(
    __int64, int, int, __int64*, const char*,
    const char*) __asm__("ProcTransitionAnim_156af20");
__int64 fw_memory_HeapManager_Allocate_alt1(
    __int64, __int64, __int64,
    unsigned int) __asm__("fw_memory_HeapManager_Allocate");
__int64 game_menu_GameMenuItem_Draw_alt1(__int64) __asm__(
    "game_menu_GameMenuItem_Draw");
__int64 game_menu_GameMenu_Unknown135_alt1(__int64*, __int64*) __asm__(
    "game_menu_GameMenu_Unknown135");
__int64 game_menu_GameMenu_Unknown136_alt1(__int64*, __int64*) __asm__(
    "game_menu_GameMenu_Unknown136");
__int64 game_menu_UnitTroopMenuItem_OnUpdateContent(__int64);
__int64 memcpy_alt1(__int64, __int64, unsigned __int64) __asm__("memcpy");
__int64 nn_os_LockMutex_alt1(__int64) __asm__("nn_os_LockMutex");
__int64 nn_os_UnlockMutex_alt1(__int64) __asm__("nn_os_UnlockMutex");
__int64 snd_Fade_Destroy_Fade_alt1(_QWORD*) __asm__("snd_Fade_Destroy_Fade");
__attribute__((swiftcall)) void
snd_play_ff2d0_alt1(PSEUDO_X8, __int64, __int64, __int64, unsigned int,
                    unsigned int, int, float, float) __asm__("snd_play_ff2d0");
__int64
std___1___next_prime_alt1(unsigned __int64) __asm__("std___1___next_prime");
char* GameHr_67ed20(_QWORD*);
char* GameHr_adf970(__int64, char);
char* game_util_Format_alt1(const char*, ...) __asm__("game_util_Format");
const char*
game_HashString32_alt1(const char* result) __asm__("game_HashString32");
int sprintf_alt1(__int64, const char*, ...) __asm__("sprintf");
unsigned __int64
GameRoutine_1130770_alt1(__int64, const char*,
                         __int64*) __asm__("GameRoutine_1130770");
void GameRoutine_6e3b50_alt2(__int64, _QWORD*) __asm__("GameRoutine_6e3b50");
void __attribute__((noreturn))
GameRoutine_60a210_alt1() __asm__("GameRoutine_60a210");
void __attribute__((noreturn))
GameRoutine_874500_alt1() __asm__("GameRoutine_874500");
void snd_Fade_Fade_10c830_alt1(__int64, float) __asm__("snd_Fade_Fade_10c830");
void game_menu_fe1310(__int64 a1);
void game_menu_fe1bd0(__int64 a1);
void game_menu_fe1d60(__int64 a1);
__int64 game_menu_15b8020(__int64 a1);
void game_menu_164dea0(__int64 a1);
__int64 game_menu_16edc90(__int64* a1, __int64* a2);
__int64 game_menu_16ee000(__int64* a1, __int64* a2);
_QWORD* game_menu_16f64c0(__int64 a1, const char* a2, int a3, __int64 a4,
                          __int64 a5);
_QWORD* game_menu_16f69a0(__int64 a1, __int64 a2, int a3, __int64 a4,
                          __int64 a5);
__int64 game_menu_178cf10(__int64 a1);
void game_menu_1a06650(_QWORD* a1, __int64 a2, int a3);
void game_menu_1a06840(_QWORD* a1, __int64 a2, int a3, int a4);
__int64 LayoutAccessor_155e830_alt3(__int64 result, char);
__int64 std___1___shared_weak_count___release_weak_alt4(__int64);
__int64 std___1___shared_weak_count_lock_alt2(__int64);
__int64 ui_LayoutAccessor_FindPane_alt1(__int64*, __int64);
__int64 game_menu_16e75a0(__int64 result, int a2, int a3, int a4);

__attribute__((swiftcall)) void game_menu_f6be60(PSEUDO_X8 x8_, __int64 a1,
                                                 int a2)
{
  __int64* a3 = (__int64*)PSEUDO_X8_VALUE(x8_);
  const char* v4;
  unsigned __int64 result;
  unsigned __int64 v6;
  char* v7;
  __int64 v8;
  __int64 v9;
  _BYTE v10[256];

  v4 = "MID_LGV_Scout_%s_m%02d";
  if (a2 > 8) {
    v4 = "MID_LGV_Scout_%s_m%03d";
  }
  sprintf(v10, v4, *(_QWORD*)(*(_QWORD*)a1 + 40LL), (unsigned int)(a2 + 1));
  result = strlen(v10);
  if (result >= 0xFFFFFFFFFFFFFFF7LL) {
    String_60a1d0();
  }
  v6 = result;
  if (result >= 0x17) {
    if ((result | 7) == 0x17) {
      v8 = 26;
    }
    else {
      v8 = (result | 7) + 1;
    }
    v9 = fw_memory_HeapManager_Allocate(fw_memory_g_heap_manager, v8, 16, 0);
    a3[1] = v6;
    a3[2] = v9;
    *a3 = v8 | 1;
    v7 = (char*)v9;
  }
  else {
    *(_BYTE*)a3 = 2 * result;
    v7 = (char*)a3 + 1;
    if (result == 0) {
      goto LABEL_12;
    }
  }
  result = memcpy(v7, v10, v6);
LABEL_12:
  v7[v6] = 0;
  {
    result;
    return;
  }
}

__int64 game_menu_f6e160(__int64 a1)
{
  __int64 v3;
  __int64 result;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  char v9[4];
  int v10;

  v3 = a1;
  result = *(_QWORD*)(a1 + 168);
  if (result != 0) {
    v5 = *(_QWORD*)(result + 440);
    if (v5 != 0 && *(_BYTE*)(v5 + 16) == 8) {
      v9[0] = 9;
      v6 = game_GameModeData_instance_;
      if (game_GameModeData_instance_ != 0) {
        v6 = *(_QWORD*)(game_GameModeData_instance_ + 96);
      }
      v7 = v3;
      if (*(_QWORD*)(result + 392) != v6 &&
          (*(_BYTE*)(result + 418) & 8) == 0) {
        v8 = result;
        v10 = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x4LL) +
                         game_g_shared_system_skills_ptr) &
              0xFFF;
        game_HasSkill_alt1((_QWORD*)(result + 1744), (unsigned int*)&v10);
        result = v8;
      }
      result = GameRoutine_6c47b0_alt1(result, v9, 1, 0);
      v3 = v7;
    }
    *(_QWORD*)(v3 + 168) = 0;
  }
  return result;
}

void game_menu_fe1310(__int64 a1)
{
  __int64* v2;
  char* v3;
  __int64 v4;
  __int64 v5;
  _BYTE* v6;
  char v7;
  __int64 v8;

  v2 = (__int64*)fw_memory_g_heap_manager_ptr;
  v3 = (char*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
  strcpy(v3, "MID_LGV_Scout_Negotiation_SP_Start_Fab_m01");
  if (GameData_21ec7b8 == 0) {
    v4 = fw_memory_HeapManager_Allocate_alt1(*v2, 1376, 16, 0);
    GameRoutine_1130770_alt1(v4, v3, nullptr);
    v5 = *(_QWORD*)(a1 + 40);
    if (v5 != 0) {
      *(_QWORD*)(v5 + 48) = v4;
      *(_QWORD*)(v4 + 56) = *(_QWORD*)(a1 + 40);
    }
    *(_QWORD*)(a1 + 40) = v4;
    *(_QWORD*)(v4 + 24) = "talk::Seq";
    *(_QWORD*)(v4 + 32) = a1;
    *(_DWORD*)(v4 + 140) = (unsigned int)game_HashString32_alt1("talk::Seq");
    *(_QWORD*)(v4 + 64) = 0;
    *(_QWORD*)(v4 + 72) = 24;
    *(_QWORD*)(v4 + 80) = 1;
    *(_QWORD*)(v4 + 8) = &GameData_216de68;
    *(_QWORD*)(v4 + 16) = &GameData_216de68;
    (*(void (**)(__int64))(*(_QWORD*)v4 + 32LL))(v4);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v4 + 136LL))(v4) & 1) != 0 &&
        (*(_WORD*)(v4 + 136) & 0x100) == 0) {
      *(_WORD*)(v4 + 136) |= 0x100u;
    }
    v6 = *(_BYTE**)(v4 + 32);
    v7 = v6[138];
    if (v7 == 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)v6 + 64LL))(*(_QWORD*)(v4 + 32));
      v7 = v6[138];
    }
    v6[138] = v7 + 1;
    *(_WORD*)(v4 + 136) |= 2u;
  }
  v8 = 128;
  if (*(_QWORD*)(*v2 + 200) == 0) {
    v8 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(*v2 + v8, (__int64)v3);
}

void game_menu_fe16a0(__int64 a1)
{
  int v2;
  __int64* v3;
  char* v4;
  __int64 v5;
  __int64 v6;
  _BYTE* v7;
  char v8;
  __int64 v9;
  __int64 v10;
  __int64* v11;
  char* v12;
  __int64 v13;
  __int64 v14;
  _BYTE* v15;
  char v16;
  __int64 v17;
  __int64* v18;
  char* v19;
  __int64 v20;
  __int64 v21;
  _BYTE* v22;
  char v23;
  __int64 v24;

  if (GameData_2232000 != 0) {
    v2 = *(_DWORD*)(GameData_2232000 + 76);
    if (v2 == 0) {
      goto LABEL_48;
    }
    if (v2 >= 6000) {
      v3 = (__int64*)fw_memory_g_heap_manager_ptr;
      v4 = (char*)fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 56, 16, 0);
      strcpy(v4, "MID_LGV_Scout_Negotiation_SP_GiveReaction_Fab_m01");
      if (GameData_21ec7b8 == 0) {
        v5 = fw_memory_HeapManager_Allocate_alt1(*v3, 1376, 16, 0);
        GameRoutine_1130770_alt1(v5, v4, nullptr);
        v6 = *(_QWORD*)(a1 + 40);
        if (v6 != 0) {
          *(_QWORD*)(v6 + 48) = v5;
          *(_QWORD*)(v5 + 56) = *(_QWORD*)(a1 + 40);
        }
        *(_QWORD*)(a1 + 40) = v5;
        *(_QWORD*)(v5 + 24) = "talk::Seq";
        *(_QWORD*)(v5 + 32) = a1;
        *(_DWORD*)(v5 + 140) =
            (unsigned int)game_HashString32_alt1("talk::Seq");
        *(_QWORD*)(v5 + 64) = 0;
        *(_QWORD*)(v5 + 72) = 24;
        *(_QWORD*)(v5 + 80) = 1;
        *(_QWORD*)(v5 + 8) = &GameData_216de68;
        *(_QWORD*)(v5 + 16) = &GameData_216de68;
        (*(void (**)(__int64))(*(_QWORD*)v5 + 32LL))(v5);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v5 + 136LL))(v5) & 1) != 0 &&
            (*(_WORD*)(v5 + 136) & 0x100) == 0) {
          *(_WORD*)(v5 + 136) |= 0x100u;
        }
        v7 = *(_BYTE**)(v5 + 32);
        v8 = v7[138];
        if (v8 == 0) {
          (*(void (**)(_QWORD))(*(_QWORD*)v7 + 64LL))(*(_QWORD*)(v5 + 32));
          v8 = v7[138];
        }
        v7[138] = v8 + 1;
        *(_WORD*)(v5 + 136) |= 2u;
      }
      v9 = 128;
      if (*(_QWORD*)(*v3 + 200) == 0) {
        v9 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*v3 + v9, (__int64)v4);
      v10 = *(_QWORD*)(a1 + 8);
      if (v10 != 0) {
        while (1) {
          if (*(_BYTE*)v10 == 2) {
            if (*(_DWORD*)(v10 + 32) == 5) {
              goto LABEL_66;
            }
          }
          else if (*(_BYTE*)v10 == 0) {
            return;
          }
          v10 += 64;
        }
      }
      return;
    }
    if (v2 >= 3000) {
      v11 = (__int64*)fw_memory_g_heap_manager_ptr;
      v12 = (char*)fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 56, 16, 0);
      strcpy(v12, "MID_LGV_Scout_Negotiation_SP_GiveReaction_Fab_m02");
      if (GameData_21ec7b8 == 0) {
        v13 = fw_memory_HeapManager_Allocate_alt1(*v11, 1376, 16, 0);
        GameRoutine_1130770_alt1(v13, v12, nullptr);
        v14 = *(_QWORD*)(a1 + 40);
        if (v14 != 0) {
          *(_QWORD*)(v14 + 48) = v13;
          *(_QWORD*)(v13 + 56) = *(_QWORD*)(a1 + 40);
        }
        *(_QWORD*)(a1 + 40) = v13;
        *(_QWORD*)(v13 + 24) = "talk::Seq";
        *(_QWORD*)(v13 + 32) = a1;
        *(_DWORD*)(v13 + 140) =
            (unsigned int)game_HashString32_alt1("talk::Seq");
        *(_QWORD*)(v13 + 64) = 0;
        *(_QWORD*)(v13 + 72) = 24;
        *(_QWORD*)(v13 + 80) = 1;
        *(_QWORD*)(v13 + 8) = &GameData_216de68;
        *(_QWORD*)(v13 + 16) = &GameData_216de68;
        (*(void (**)(__int64))(*(_QWORD*)v13 + 32LL))(v13);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v13 + 136LL))(v13) & 1) != 0 &&
            (*(_WORD*)(v13 + 136) & 0x100) == 0) {
          *(_WORD*)(v13 + 136) |= 0x100u;
        }
        v15 = *(_BYTE**)(v13 + 32);
        v16 = v15[138];
        if (v16 == 0) {
          (*(void (**)(_QWORD))(*(_QWORD*)v15 + 64LL))(*(_QWORD*)(v13 + 32));
          v16 = v15[138];
        }
        v15[138] = v16 + 1;
        *(_WORD*)(v13 + 136) |= 2u;
      }
      v17 = 128;
      if (*(_QWORD*)(*v11 + 200) == 0) {
        v17 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*v11 + v17, (__int64)v12);
      v10 = *(_QWORD*)(a1 + 8);
      if (v10 != 0) {
        while (1) {
          if (*(_BYTE*)v10 == 2) {
            if (*(_DWORD*)(v10 + 32) == 3) {
              goto LABEL_66;
            }
          }
          else if (*(_BYTE*)v10 == 0) {
            return;
          }
          v10 += 64;
        }
      }
    }
    else {
    LABEL_48:
      v18 = (__int64*)fw_memory_g_heap_manager_ptr;
      v19 = (char*)fw_memory_HeapManager_Allocate_alt1(
          *(_QWORD*)fw_memory_g_heap_manager_ptr, 56, 16, 0);
      strcpy(v19, "MID_LGV_Scout_Negotiation_SP_GiveReaction_Fab_m03");
      if (GameData_21ec7b8 == 0) {
        v20 = fw_memory_HeapManager_Allocate_alt1(*v18, 1376, 16, 0);
        GameRoutine_1130770_alt1(v20, v19, nullptr);
        v21 = *(_QWORD*)(a1 + 40);
        if (v21 != 0) {
          *(_QWORD*)(v21 + 48) = v20;
          *(_QWORD*)(v20 + 56) = *(_QWORD*)(a1 + 40);
        }
        *(_QWORD*)(a1 + 40) = v20;
        *(_QWORD*)(v20 + 24) = "talk::Seq";
        *(_QWORD*)(v20 + 32) = a1;
        *(_DWORD*)(v20 + 140) =
            (unsigned int)game_HashString32_alt1("talk::Seq");
        *(_QWORD*)(v20 + 64) = 0;
        *(_QWORD*)(v20 + 72) = 24;
        *(_QWORD*)(v20 + 80) = 1;
        *(_QWORD*)(v20 + 8) = &GameData_216de68;
        *(_QWORD*)(v20 + 16) = &GameData_216de68;
        (*(void (**)(__int64))(*(_QWORD*)v20 + 32LL))(v20);
        if (((*(__int64 (**)(__int64))(*(_QWORD*)v20 + 136LL))(v20) & 1) != 0 &&
            (*(_WORD*)(v20 + 136) & 0x100) == 0) {
          *(_WORD*)(v20 + 136) |= 0x100u;
        }
        v22 = *(_BYTE**)(v20 + 32);
        v23 = v22[138];
        if (v23 == 0) {
          (*(void (**)(_QWORD))(*(_QWORD*)v22 + 64LL))(*(_QWORD*)(v20 + 32));
          v23 = v22[138];
        }
        v22[138] = v23 + 1;
        *(_WORD*)(v20 + 136) |= 2u;
      }
      v24 = 128;
      if (*(_QWORD*)(*v18 + 200) == 0) {
        v24 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*v18 + v24, (__int64)v19);
      v10 = *(_QWORD*)(a1 + 8);
      if (v10 != 0) {
        while (1) {
          if (*(_BYTE*)v10 == 2) {
            if (*(_DWORD*)(v10 + 32) == 5) {
              goto LABEL_66;
            }
          }
          else if (*(_BYTE*)v10 == 0) {
            return;
          }
          v10 += 64;
        }
      }
    }
  }
  else {
    v10 = *(_QWORD*)(a1 + 8);
    if (v10 != 0) {
      while (1) {
        if (*(_BYTE*)v10 == 2) {
          if (*(_DWORD*)(v10 + 32) == 4) {
          LABEL_66:
            *(_QWORD*)(a1 + 16) = v10;
            *(_WORD*)(a1 + 136) &= ~0x80u;
            return;
          }
        }
        else if (*(_BYTE*)v10 == 0) {
          return;
        }
        v10 += 64;
      }
    }
  }
}

void game_menu_fe1bd0(__int64 a1)
{
  __int64* v2;
  char* v3;
  __int64 v4;
  __int64 v5;
  _BYTE* v6;
  char v7;
  __int64 v8;

  v2 = (__int64*)fw_memory_g_heap_manager_ptr;
  v3 = (char*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 56, 16, 0);
  strcpy(v3, "MID_LGV_Scout_Negotiation_SP_GiveReaction_Fab_m05");
  if (GameData_21ec7b8 == 0) {
    v4 = fw_memory_HeapManager_Allocate_alt1(*v2, 1376, 16, 0);
    GameRoutine_1130770_alt1(v4, v3, nullptr);
    v5 = *(_QWORD*)(a1 + 40);
    if (v5 != 0) {
      *(_QWORD*)(v5 + 48) = v4;
      *(_QWORD*)(v4 + 56) = *(_QWORD*)(a1 + 40);
    }
    *(_QWORD*)(a1 + 40) = v4;
    *(_QWORD*)(v4 + 24) = "talk::Seq";
    *(_QWORD*)(v4 + 32) = a1;
    *(_DWORD*)(v4 + 140) = (unsigned int)game_HashString32_alt1("talk::Seq");
    *(_QWORD*)(v4 + 64) = 0;
    *(_QWORD*)(v4 + 72) = 24;
    *(_QWORD*)(v4 + 80) = 1;
    *(_QWORD*)(v4 + 8) = &GameData_216de68;
    *(_QWORD*)(v4 + 16) = &GameData_216de68;
    (*(void (**)(__int64))(*(_QWORD*)v4 + 32LL))(v4);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v4 + 136LL))(v4) & 1) != 0 &&
        (*(_WORD*)(v4 + 136) & 0x100) == 0) {
      *(_WORD*)(v4 + 136) |= 0x100u;
    }
    v6 = *(_BYTE**)(v4 + 32);
    v7 = v6[138];
    if (v7 == 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)v6 + 64LL))(*(_QWORD*)(v4 + 32));
      v7 = v6[138];
    }
    v6[138] = v7 + 1;
    *(_WORD*)(v4 + 136) |= 2u;
  }
  v8 = 128;
  if (*(_QWORD*)(*v2 + 200) == 0) {
    v8 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(*v2 + v8, (__int64)v3);
}

void game_menu_fe1d60(__int64 a1)
{
  __int64* v2;
  char* v3;
  __int64 v4;
  __int64 v5;
  _BYTE* v6;
  char v7;
  __int64 v8;

  v2 = (__int64*)fw_memory_g_heap_manager_ptr;
  v3 = (char*)fw_memory_HeapManager_Allocate_alt1(
      *(_QWORD*)fw_memory_g_heap_manager_ptr, 48, 16, 0);
  strcpy(v3, "MID_LGV_Scout_Negotiation_SP_NoGive_Fab_m01");
  if (GameData_21ec7b8 == 0) {
    v4 = fw_memory_HeapManager_Allocate_alt1(*v2, 1376, 16, 0);
    GameRoutine_1130770_alt1(v4, v3, nullptr);
    v5 = *(_QWORD*)(a1 + 40);
    if (v5 != 0) {
      *(_QWORD*)(v5 + 48) = v4;
      *(_QWORD*)(v4 + 56) = *(_QWORD*)(a1 + 40);
    }
    *(_QWORD*)(a1 + 40) = v4;
    *(_QWORD*)(v4 + 24) = "talk::Seq";
    *(_QWORD*)(v4 + 32) = a1;
    *(_DWORD*)(v4 + 140) = (unsigned int)game_HashString32_alt1("talk::Seq");
    *(_QWORD*)(v4 + 64) = 0;
    *(_QWORD*)(v4 + 72) = 24;
    *(_QWORD*)(v4 + 80) = 1;
    *(_QWORD*)(v4 + 8) = &GameData_216de68;
    *(_QWORD*)(v4 + 16) = &GameData_216de68;
    (*(void (**)(__int64))(*(_QWORD*)v4 + 32LL))(v4);
    if (((*(__int64 (**)(__int64))(*(_QWORD*)v4 + 136LL))(v4) & 1) != 0 &&
        (*(_WORD*)(v4 + 136) & 0x100) == 0) {
      *(_WORD*)(v4 + 136) |= 0x100u;
    }
    v6 = *(_BYTE**)(v4 + 32);
    v7 = v6[138];
    if (v7 == 0) {
      (*(void (**)(_QWORD))(*(_QWORD*)v6 + 64LL))(*(_QWORD*)(v4 + 32));
      v7 = v6[138];
    }
    v6[138] = v7 + 1;
    *(_WORD*)(v4 + 136) |= 2u;
  }
  v8 = 128;
  if (*(_QWORD*)(*v2 + 200) == 0) {
    v8 = 56;
  }
  nn_mem_StandardAllocator_Free_alt2(*v2 + v8, (__int64)v3);
}

__int64 game_menu_15b8020(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  __int64 v4;
  atomic_ullong* v5;
  __int64* v6;
  char* v7;
  const char* v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;
  atomic_ullong* v14;
  __int64* v15;
  __int64 result;
  __int64* v17;
  __int64* v18;
  struct {
    __int64 v19;
    __int64 v20;
  } v19_;

  v2 = *(_QWORD*)(a1 + 56);
  if (v2 == 0) {
    goto LABEL_5;
  }
  v3 = std___1___shared_weak_count_lock_alt1(v2);
  if (v3 == 0) {
    goto LABEL_5;
  }
  v4 = v3;
  v5 = (atomic_ullong*)(v3 + 8);
  v6 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v5, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v17 = v6;
    (*(void (**)(__int64))(*(_QWORD*)v4 + 16LL))(v4);
    std___1___shared_weak_count___release_weak_alt3(v4);
    v6 = v17;
    if (v17 != nullptr) {
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if (v6 == nullptr) {
  LABEL_5:
    v6 = &ui_LayoutAccessor_empty_;
  }
LABEL_6:
  LayoutAccessor_155e830_alt2((__int64)v6, 0);
  if ((*(_BYTE*)(a1 + 96) & 1) != 0) {
    v7 = *(char**)(a1 + 112);
  }
  else {
    v7 = (char*)(a1 + 97);
  }
  LayoutAccessor_1560520_alt1((__int64*)(*(_QWORD*)(a1 + 8) + 952LL),
                              "L_MenuItem_Empty", "MenuItemList", v7);
  if ((*(_BYTE*)(a1 + 96) & 1) != 0) {
    v8 = *(const char**)(a1 + 112);
  }
  else {
    v8 = (const char*)(a1 + 97);
  }
  LayoutAccessor_1560070_alt2((void*)(&v19_.v19),
                              (__int64*)(*(_QWORD*)(a1 + 8) + 952LL), v8);
  v10 = v19_.v19;
  v9 = v19_.v20;
  v11 = *(_QWORD*)(a1 + 56);
  v19_.v19 = 0;
  v19_.v20 = 0;
  *(_QWORD*)(a1 + 48) = v10;
  *(_QWORD*)(a1 + 56) = v9;
  if (v11 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v11);
    if (v19_.v20 != 0) {
      std___1___shared_weak_count___release_weak_alt3(v19_.v20);
    }
    v9 = *(_QWORD*)(a1 + 56);
  }
  if (v9 == 0) {
    goto LABEL_20;
  }
  v12 = std___1___shared_weak_count_lock_alt1(v9);
  if (v12 == 0) {
    goto LABEL_20;
  }
  v13 = v12;
  v14 = (atomic_ullong*)(v12 + 8);
  v15 = *(__int64**)(a1 + 48);
  if (atomic_fetch_add(v14, 0xFFFFFFFFFFFFFFFFLL) == 0) {
    v18 = v15;
    (*(void (**)(__int64))(*(_QWORD*)v13 + 16LL))(v13);
    std___1___shared_weak_count___release_weak_alt3(v13);
    v15 = v18;
    if (v18 != nullptr) {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if (v15 == nullptr) {
  LABEL_20:
    v15 = &ui_LayoutAccessor_empty_;
  }
LABEL_21:
  result = LayoutAccessor_155e830_alt2((__int64)v15, 1);
  *(_BYTE*)(a1 + 78) = 1;
  return result;
}

void game_menu_164dea0(__int64 a1)
{
  _QWORD* v2;
  _QWORD* v3;
  __int64 v4;
  __int64 v5;
  __int64 v6;
  _QWORD* v7;
  __int64 v8;
  _QWORD* v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  *(_QWORD*)a1 = GameData_2131ab8 + 2;
  v2 = (_QWORD*)(a1 + 240);
  v3 = *(_QWORD**)(a1 + 272);
  if (v3 == v2) {
    v4 = 32;
  }
  else {
    if (v3 == nullptr) {
      goto LABEL_6;
    }
    v4 = 40;
  }
  (*(void (**)(__int64))(*v3 + v4))((__int64)v3);
LABEL_6:
  v5 = *(_QWORD*)(a1 + 224);
  if (v5 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v5);
  }
  v6 = *(_QWORD*)(a1 + 208);
  if (v6 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v6);
  }
  v7 = *(_QWORD**)(a1 + 176);
  *(_QWORD*)a1 = game_menu_DialogMenuItem_vtable;
  if (v7 == (_QWORD*)(a1 + 144)) {
    v8 = 32;
  }
  else {
    if (v7 == nullptr) {
      goto LABEL_15;
    }
    v8 = 40;
  }
  (*(void (**)(__int64))(*v7 + v8))((__int64)v7);
LABEL_15:
  v9 = *(_QWORD**)(a1 + 128);
  if (v9 == (_QWORD*)(a1 + 96)) {
    v10 = 32;
  }
  else {
    if (v9 == nullptr) {
      goto LABEL_20;
    }
    v10 = 40;
  }
  (*(void (**)(__int64))(*v9 + v10))((__int64)v9);
LABEL_20:
  v11 = *(_QWORD*)(a1 + 56);
  *(_QWORD*)a1 = game_menu_BasicMenuItem_vtable;
  if (v11 != 0) {
    std___1___shared_weak_count___release_weak_alt3(v11);
  }
  if ((*(_BYTE*)(a1 + 16) & 1) != 0) {
    v12 = *(_QWORD*)(a1 + 32);
    if (v12 != 0) {
      v13 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v13 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v13, v12);
    }
  }
}

__int64 game_menu_16a89d0(__int64 a1)
{
  __int64 v1;
  __int64 result;
  __int64 v3;
  struct {
    _QWORD v4[4];
    _QWORD* v5;
  } v4_;

  v1 = *(_QWORD*)(a1 + 8);
  v4_.v4[0] = GameData_2088cf0;
  v4_.v5 = v4_.v4;
  GameRoutine_16a8a70(v1, (__int64)v4_.v4);
  result = (__int64)v4_.v5;
  if (v4_.v5 == v4_.v4) {
    v3 = 32;
  }
  else {
    if (v4_.v5 == nullptr) {
      return result;
    }
    v3 = 40;
  }
  return (*(__int64 (**)(__int64))(*v4_.v5 + v3))((__int64)v4_.v5);
}

__attribute__((swiftcall)) void game_menu_16d2350(PSEUDO_X8 x8_, __int64 result,
                                                  __int64 a2)
{
  _DWORD* a3 = (_DWORD*)PSEUDO_X8_VALUE(x8_);
  _DWORD* v5;
  __int64 v6;
  struct {
    __int64 v7;
    __int64 v8;
  } v7_;

  if (*(_DWORD*)(a2 + 8) == 45 && GameData_21f1e08 != 0) {
    v5 = a3;
    v6 = *(_QWORD*)(GameData_21f1e08 + 144);
    v7_.v7 = *(_QWORD*)(GameData_21f1e08 + 136);
    v7_.v8 = v6;
    if (v6 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 16), 1u,
                                memory_order_relaxed);
    }
    (*(void (**)(__int64, __int64*))(*(_QWORD*)result + 560LL))(result,
                                                                &v7_.v7);
    result = v7_.v8;
    if (v7_.v8 != 0) {
      result = std___1___shared_weak_count___release_weak_alt3(v7_.v8);
    }
    a3 = v5;
  }
  *a3 = 0x8000;
  {
    result;
    return;
  }
}

__attribute__((swiftcall)) void game_menu_16d23e0(PSEUDO_X8 x8_, __int64 result,
                                                  __int64 a2)
{
  _DWORD* a3 = (_DWORD*)PSEUDO_X8_VALUE(x8_);
  _DWORD* v5;
  __int64 v6;
  __int64 v7;
  struct {
    __int64 v8;
    __int64 v9;
  } v8_;

  if (*(_DWORD*)(a2 + 8) == 45 && GameData_21f1e08 != 0) {
    v5 = a3;
    v6 = *(_QWORD*)(GameData_21f1e08 + 144);
    v7 = result - 88;
    v8_.v8 = *(_QWORD*)(GameData_21f1e08 + 136);
    v8_.v9 = v6;
    if (v6 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v6 + 16), 1u,
                                memory_order_relaxed);
    }
    (*(void (**)(__int64, __int64*))(*(_QWORD*)v7 + 560LL))(v7, &v8_.v8);
    result = v8_.v9;
    if (v8_.v9 != 0) {
      result = std___1___shared_weak_count___release_weak_alt3(v8_.v9);
    }
    a3 = v5;
  }
  *a3 = 0x8000;
  {
    result;
    return;
  }
}

__int64 game_menu_16e75a0(__int64 result, int a2, int a3, int a4)
{

#pragma clang fp contract(on)

#pragma clang fp contract(off)
  int v4;
  __int64 v5;
  __int64 v9;
  __int64 v10;
  _BOOL4 v11;
  __int64 v12;
  __int64 v13;
  int v14;
  __int64 v15;
  __int64 v16;
  unsigned int v17;
  unsigned int v18;
  float v19;
  int v20;
  int v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int v24;
  float v25;
  __int64 v26;
  __int64 v27;
  _BOOL4 v28;
  __int64 v29;
  __int64 v30;
  int v31;
  int v32;
  bool v33;
  int v34;
  int v35;
  int v36;

  if (*(_QWORD*)(result + 16) != 0) {
    v5 = result;
    result = *(_QWORD*)(result + 8);
    if (result != 0) {
      result = std___1___shared_weak_count_lock_alt2(result);
      if (result != 0) {
        v9 = *(_QWORD*)v5;
        if (*(_QWORD*)v5 != 0) {
          v4 = *(unsigned __int8*)(v9 + 24);
          v10 = v9 + 152;
          if (v4 == 0) {
            v10 = 0;
          }
          v11 = v10 != *(_QWORD*)(v5 + 16);
        }
        else {
          v11 = true;
        }
        if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                             0xFFFFFFFFFFFFFFFFLL) != 0) {
          if (v11) {
            goto LABEL_11;
          }
        }
        else {
          v13 = result;
          (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
          result = std___1___shared_weak_count___release_weak_alt4(v13);
          if (v11) {
            goto LABEL_11;
          }
        }
        if ((v4 & 1) == 0) {
          return result;
        }
        goto LABEL_16;
      }
    LABEL_11:
      v12 = *(_QWORD*)(v5 + 8);
      if (v12 == 0 || *(_QWORD*)(v12 + 8) == -1) {
        return result;
      }
    LABEL_16:
      v14 = vcvtps_s32_f32((float)a2 / (float)a4);
      *(_DWORD*)(v5 + 104) = v14;
      *(_DWORD*)(v5 + 108) = a3 / a4;
      if (a3 / a4 >= v14) {
        return LayoutAccessor_155e830_alt3(v5, 0);
      }
      LayoutAccessor_155e830_alt3(v5, 1);
      v15 = ui_LayoutAccessor_FindPane_alt1((__int64*)v5, (__int64)"Frm");
      if (v15 != 0) {
        v16 = __dynamic_cast(v15, GameData_212d670[0], GameData_212fc70[0], 0);
        if (v16 != 0) {
          {
            __typeof__(v17) z_ = (__typeof__(v17)){0};
            LOWORD(z_) = *(_WORD*)(v16 + 222);
            v17 = z_;
          }
          {
            __typeof__(v18) z_ = (__typeof__(v18)){0};
            LOWORD(z_) = *(_WORD*)(v16 + 224);
            v18 = z_;
          }
          v19 = *(float*)(v16 + 84) * 0x1.0000000000000p-1f;
          v20 = (int)(float)((float)v17 - v19);
          v21 = (int)(float)(v19 - (float)v18);
          v22 = ((signed __int32)((v21 - v20) * *(int*)(v5 + 108)) /
                 (signed __int32)*(_DWORD*)(v5 + 104)) &
                ~(((signed __int32)((v21 - v20) * *(int*)(v5 + 108)) /
                   (signed __int32)*(_DWORD*)(v5 + 104)) >>
                  31);
          *(_DWORD*)(v5 + 120) = v22;
          v22 >>= 1;
          *(_DWORD*)(v5 + 112) = v22 + v20;
          *(_DWORD*)(v5 + 116) = v21 - v22;
        }
      }
      result = ui_LayoutAccessor_FindPane_alt1((__int64*)v5, (__int64)"Box");
      if (result != 0) {
        result =
            __dynamic_cast(result, GameData_212d670[0], GameData_212fc70[0], 0);
        if (result != 0) {
          {
            __typeof__(v23) z_ = (__typeof__(v23)){0};
            LOWORD(z_) = *(_WORD*)(result + 222);
            v23 = z_;
          }
          {
            __typeof__(v24) z_ = (__typeof__(v24)){0};
            LOWORD(z_) = *(_WORD*)(result + 224);
            v24 = z_;
          }
          v25 = (float)*(int*)(v5 + 120);
          *(_BYTE*)(result + 88) |= 0x10u;
          *(float*)(result + 84) = (float)((float)v23 + v25) + (float)v24;
        }
      }
      if (*(_QWORD*)(v5 + 16) == 0) {
        goto LABEL_41;
      }
      result = *(_QWORD*)(v5 + 8);
      if (result == 0) {
        goto LABEL_41;
      }
      result = std___1___shared_weak_count_lock_alt2(result);
      if (result == 0) {
        goto LABEL_35;
      }
      v26 = *(_QWORD*)v5;
      if (*(_QWORD*)v5 != 0) {
        a3 = *(unsigned __int8*)(v26 + 24);
        v27 = v26 + 152;
        if (a3 == 0) {
          v27 = 0;
        }
        v28 = v27 != *(_QWORD*)(v5 + 16);
      }
      else {
        v28 = true;
      }
      if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        v29 = result;
        (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
        result = std___1___shared_weak_count___release_weak_alt4(v29);
      }
      if (!v28) {
        if ((a3 & 1) == 0) {
        LABEL_41:
          *(_DWORD*)(v5 + 136) = 1090519040;
          return result;
        }
      }
      else {
      LABEL_35:
        v30 = *(_QWORD*)(v5 + 8);
        if (v30 == 0 || *(_QWORD*)(v30 + 8) == -1) {
          goto LABEL_41;
        }
      }
      v31 = *(_DWORD*)(v5 + 104);
      v32 = *(_DWORD*)(v5 + 108);
      v33 = __OFSUB__(v31, v32);
      v34 = v31 - v32;
      if (!((v34 < 0) ^ v33 | (v34 == 0))) {
        v35 =
            *(int*)(v5 + 112) + (int)(float)((float)*(int*)(v5 + 116) +
                                             (float)(-0x0.0p+0f / (float)v34));
        v36 = *(_DWORD*)(v5 + 124);
        *(_DWORD*)(v5 + 124) = v35;
        *(_DWORD*)(v5 + 128) = v36;
        *(_DWORD*)(v5 + 132) = v35;
      }
      goto LABEL_41;
    }
  }
  return result;
}

void game_menu_16e7880(__int64* a1, int a2, char a3)
{
  int v3;
  __int64 v5;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  _BOOL4 v11;
  __int64 v12;
  __int64 v13;
  int v14;
  int v15;
  bool v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;

  if (a1[2] == 0) {
    return;
  }
  v5 = a1[1];
  if (v5 == 0) {
    return;
  }
  v8 = std___1___shared_weak_count_lock(v5);
  if (v8 == 0) {
    goto LABEL_11;
  }
  v9 = *a1;
  if (*a1 != 0) {
    v3 = *(unsigned __int8*)(v9 + 24);
    v10 = v9 + 152;
    if (v3 == 0) {
      v10 = 0;
    }
    v11 = v10 != a1[2];
  }
  else {
    v11 = true;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(v8 + 8),
                       0xFFFFFFFFFFFFFFFFLL) != 0) {
    if (v11) {
    LABEL_11:
      v12 = a1[1];
      if (v12 == 0 || *(_QWORD*)(v12 + 8) == -1) {
        return;
      }
      goto LABEL_16;
    }
  }
  else {
    v13 = v8;
    (*(void (**)(__int64))(*(_QWORD*)v8 + 16LL))(v8);
    std___1___shared_weak_count___release_weak_alt2(v13);
    if (v11) {
      goto LABEL_11;
    }
  }
  if ((v3 & 1) == 0) {
    return;
  }
LABEL_16:
  v14 = *((_DWORD*)a1 + 26);
  v15 = *((_DWORD*)a1 + 27);
  v16 = __OFSUB__(v14, v15);
  v17 = v14 - v15;
  if (!((v17 < 0) ^ v16 | (v17 == 0))) {
    v19 = *((_DWORD*)a1 + 28);
    v18 = *((_DWORD*)a1 + 29);
    v20 = *((_DWORD*)a1 + 31);
    *((_DWORD*)a1 + 34) = 0;
    v21 = v19 + (int)(float)((float)v18 -
                             (float)((float)((v18 - v19) * a2) / (float)v17));
    *((_DWORD*)a1 + 32) = v20;
    *((_DWORD*)a1 + 33) = v21;
    if ((a3 & 1) != 0) {
      *((_DWORD*)a1 + 31) = v21;
      *((_DWORD*)a1 + 34) = 1090519040;
    }
  }
}

__int64 game_menu_16edc90(__int64* a1, __int64* a2)
{
  _QWORD handle[2];
  __int64 result;
  __int64 v5;
  unsigned __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  signed __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64* v22;
  __int64 v23;
  __int64 v24;
  signed __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  __int64 v33;
  _QWORD v34[25];

  result = game_menu_GameMenu_Unknown135_alt1(a1, a2);
  v5 = game_gameui_MenuAnimator_instance_;
  if (game_gameui_MenuAnimator_instance_ != 0) {
    sprintf_alt1((__int64)v34, "%s%s", "Left", "In");
    result = ProcTransitionAnim_156af20_alt1(v5, 2, 0, a1 + 119, "Left",
                                             (const char*)v34);
    if (result != -1) {
      v7 = (__int64*)a2[1];
      v6 = a2[2];
      if ((unsigned __int64)v7 >= v6) {
        v9 = *a2;
        v10 = (signed __int64)v7 - *a2;
        v11 = (v10 >> 3) + 1;
        if (v11 >> 61 != 0) {
          goto LABEL_42;
        }
        v12 = v6 - v9;
        v13 = fw_memory_g_heap_manager_ptr;
        if (v12 >> 2 > v11) {
          v11 = v12 >> 2;
        }
        if ((unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFF8LL) {
          v14 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v14 = v11;
        }
        if (v14 != 0) {
          if (v14 >> 61 != 0) {
            goto LABEL_43;
          }
          v15 = result;
          v16 = fw_memory_HeapManager_Allocate_alt1(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v14, 16, 0);
          result = v15;
        }
        else {
          v16 = 0;
        }
        v17 = v16 + 8 * v14;
        v18 = v16 + v10 - 8 * (v10 >> 3);
        *(_QWORD*)(v16 + v10) = result;
        v8 = v16 + v10 + 8;
        memcpy_alt1(v18, v9, v10);
        *a2 = v18;
        a2[1] = v8;
        a2[2] = v17;
        if (v9 != 0) {
          v19 = 128;
          if (*(_QWORD*)(*(_QWORD*)v13 + 200LL) == 0) {
            v19 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v13 + v19, v9);
        }
      }
      else {
        *v7 = result;
        v8 = (__int64)(v7 + 1);
      }
      a2[1] = v8;
      result = (*(__int64 (**)(__int64*))(a1[132] + 120))(a1 + 132);
      if ((result & 1) == 0) {
        snd_Fade_Fade_10c830_alt1((__int64)v34, 0x0.0p+0f);
        snd_play_ff2d0_alt1((void*)(handle), (__int64)"SE_SYS_Window_Open",
                            (__int64)"SE_SYS_Window_Open", (__int64)v34, 0,
                            0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
        result = snd_Fade_Destroy_Fade_alt1(v34);
      }
    }
    v20 = game_gameui_MenuAnimator_instance_;
    if (game_gameui_MenuAnimator_instance_ != 0) {
      sprintf_alt1((__int64)v34, "%s%s", "Right", "In");
      result = ProcTransitionAnim_156af20_alt1(v20, 3, 0, a1 + 119, "Right",
                                               (const char*)v34);
      if (result != -1) {
        v22 = (__int64*)a2[1];
        v21 = a2[2];
        if ((unsigned __int64)v22 < v21) {
          *v22 = result;
          v23 = (__int64)(v22 + 1);
        LABEL_39:
          a2[1] = v23;
          result = (*(__int64 (**)(__int64*))(a1[132] + 120))(a1 + 132);
          if ((result & 1) == 0) {
            snd_Fade_Fade_10c830_alt1((__int64)v34, 0x0.0p+0f);
            snd_play_ff2d0_alt1((void*)(handle), (__int64)"SE_SYS_Window_Open",
                                (__int64)"SE_SYS_Window_Open", (__int64)v34, 0,
                                0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
            return snd_Fade_Destroy_Fade_alt1(v34);
          }
          return result;
        }
        v24 = *a2;
        v25 = (signed __int64)v22 - *a2;
        v26 = (v25 >> 3) + 1;
        if (v26 >> 61 == 0) {
          v27 = v21 - v24;
          if (v27 >> 2 > v26) {
            v26 = v27 >> 2;
          }
          if ((unsigned __int64)v27 >= 0x7FFFFFFFFFFFFFF8LL) {
            v28 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else {
            v28 = v26;
          }
          if (v28 == 0) {
            v30 = 0;
          LABEL_35:
            v31 = v30 + 8 * v28;
            v32 = v30 + v25 - 8 * (v25 >> 3);
            *(_QWORD*)(v30 + v25) = result;
            v23 = v30 + v25 + 8;
            memcpy_alt1(v32, v24, v25);
            *a2 = v32;
            a2[1] = v23;
            a2[2] = v31;
            if (v24 != 0) {
              v33 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v33 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v33, v24);
            }
            goto LABEL_39;
          }
          if (v28 >> 61 == 0) {
            v29 = result;
            v30 = fw_memory_HeapManager_Allocate_alt1(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v28, 16, 0);
            result = v29;
            goto LABEL_35;
          }
        LABEL_43:
          GameRoutine_60a210_alt1();
        }
      LABEL_42:
        GameRoutine_874500_alt1();
      }
    }
  }
  return result;
}

__int64 game_menu_16ee000(__int64* a1, __int64* a2)
{
  _QWORD handle[2];
  __int64 result;
  __int64 v5;
  unsigned __int64 v6;
  __int64* v7;
  __int64 v8;
  __int64 v9;
  signed __int64 v10;
  unsigned __int64 v11;
  __int64 v12;
  __int64 v13;
  unsigned __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64 v17;
  __int64 v18;
  __int64 v19;
  __int64 v20;
  unsigned __int64 v21;
  __int64* v22;
  __int64 v23;
  __int64 v24;
  signed __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  unsigned __int64 v28;
  __int64 v29;
  __int64 v30;
  unsigned __int64 v31;
  __int64 v32;
  __int64 v33;
  _QWORD v34[25];

  result = game_menu_GameMenu_Unknown136_alt1(a1, a2);
  v5 = game_gameui_MenuAnimator_instance_;
  if (game_gameui_MenuAnimator_instance_ != 0) {
    sprintf_alt1((__int64)v34, "%s%s", "Right", "Out");
    result = ProcTransitionAnim_156af20_alt1(v5, 3, 1, a1 + 119, "Right",
                                             (const char*)v34);
    if (result != -1) {
      v7 = (__int64*)a2[1];
      v6 = a2[2];
      if ((unsigned __int64)v7 >= v6) {
        v9 = *a2;
        v10 = (signed __int64)v7 - *a2;
        v11 = (v10 >> 3) + 1;
        if (v11 >> 61 != 0) {
          goto LABEL_42;
        }
        v12 = v6 - v9;
        v13 = fw_memory_g_heap_manager_ptr;
        if (v12 >> 2 > v11) {
          v11 = v12 >> 2;
        }
        if ((unsigned __int64)v12 >= 0x7FFFFFFFFFFFFFF8LL) {
          v14 = 0x1FFFFFFFFFFFFFFFLL;
        }
        else {
          v14 = v11;
        }
        if (v14 != 0) {
          if (v14 >> 61 != 0) {
            goto LABEL_43;
          }
          v15 = result;
          v16 = fw_memory_HeapManager_Allocate_alt1(
              *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v14, 16, 0);
          result = v15;
        }
        else {
          v16 = 0;
        }
        v17 = v16 + 8 * v14;
        v18 = v16 + v10 - 8 * (v10 >> 3);
        *(_QWORD*)(v16 + v10) = result;
        v8 = v16 + v10 + 8;
        memcpy_alt1(v18, v9, v10);
        *a2 = v18;
        a2[1] = v8;
        a2[2] = v17;
        if (v9 != 0) {
          v19 = 128;
          if (*(_QWORD*)(*(_QWORD*)v13 + 200LL) == 0) {
            v19 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v13 + v19, v9);
        }
      }
      else {
        *v7 = result;
        v8 = (__int64)(v7 + 1);
      }
      a2[1] = v8;
      result = (*(__int64 (**)(__int64*))(a1[132] + 128))(a1 + 132);
      if ((result & 1) == 0) {
        snd_Fade_Fade_10c830_alt1((__int64)v34, 0x0.0p+0f);
        snd_play_ff2d0_alt1((void*)(handle), (__int64)"SE_SYS_Window_Close",
                            (__int64)"SE_SYS_Window_Close", (__int64)v34, 0,
                            0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
        result = snd_Fade_Destroy_Fade_alt1(v34);
      }
    }
    v20 = game_gameui_MenuAnimator_instance_;
    if (game_gameui_MenuAnimator_instance_ != 0) {
      sprintf_alt1((__int64)v34, "%s%s", "Left", "Out");
      result = ProcTransitionAnim_156af20_alt1(v20, 2, 1, a1 + 119, "Left",
                                               (const char*)v34);
      if (result != -1) {
        v22 = (__int64*)a2[1];
        v21 = a2[2];
        if ((unsigned __int64)v22 < v21) {
          *v22 = result;
          v23 = (__int64)(v22 + 1);
        LABEL_39:
          a2[1] = v23;
          result = (*(__int64 (**)(__int64*))(a1[132] + 128))(a1 + 132);
          if ((result & 1) == 0) {
            snd_Fade_Fade_10c830_alt1((__int64)v34, 0x0.0p+0f);
            snd_play_ff2d0_alt1((void*)(handle), (__int64)"SE_SYS_Window_Close",
                                (__int64)"SE_SYS_Window_Close", (__int64)v34, 0,
                                0x10001u, 0, 0x0.0p+0f, 0x1.0000000000000p+0f);
            return snd_Fade_Destroy_Fade_alt1(v34);
          }
          return result;
        }
        v24 = *a2;
        v25 = (signed __int64)v22 - *a2;
        v26 = (v25 >> 3) + 1;
        if (v26 >> 61 == 0) {
          v27 = v21 - v24;
          if (v27 >> 2 > v26) {
            v26 = v27 >> 2;
          }
          if ((unsigned __int64)v27 >= 0x7FFFFFFFFFFFFFF8LL) {
            v28 = 0x1FFFFFFFFFFFFFFFLL;
          }
          else {
            v28 = v26;
          }
          if (v28 == 0) {
            v30 = 0;
          LABEL_35:
            v31 = v30 + 8 * v28;
            v32 = v30 + v25 - 8 * (v25 >> 3);
            *(_QWORD*)(v30 + v25) = result;
            v23 = v30 + v25 + 8;
            memcpy_alt1(v32, v24, v25);
            *a2 = v32;
            a2[1] = v23;
            a2[2] = v31;
            if (v24 != 0) {
              v33 = 128;
              if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) ==
                  0) {
                v33 = 56;
              }
              nn_mem_StandardAllocator_Free_alt2(
                  *(_QWORD*)fw_memory_g_heap_manager_ptr + v33, v24);
            }
            goto LABEL_39;
          }
          if (v28 >> 61 == 0) {
            v29 = result;
            v30 = fw_memory_HeapManager_Allocate_alt1(
                *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * v28, 16, 0);
            result = v29;
            goto LABEL_35;
          }
        LABEL_43:
          GameRoutine_60a210_alt1();
        }
      LABEL_42:
        GameRoutine_874500_alt1();
      }
    }
  }
  return result;
}

_QWORD* game_menu_16f60e0(__int64 a1, __int64 a2, int a3, __int64 a4,
                          __int64 a5)
{
  _QWORD* v6;
  _QWORD* v7;
  __int64* v8;
  __int64* v9;
  unsigned int v10;
  __int64 v12;
  __int64 v13;
  __int64 v14;
  __int64 v15;
  __int64 v16;
  unsigned __int64* v17;
  unsigned __int64* v18;
  __int64* v19;
  _QWORD* v20;
  unsigned __int64 v21;
  __int64 v22;
  __int64* v23;
  unsigned __int64* v24;
  __int64* v25;
  __int64* v26;
  int v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  __int16 v31;
  int v32;
  __int64 v33;
  __int64 v34;
  struct {
    _BYTE v36[20];
    _QWORD v37[2];
    _QWORD** v38;
    _QWORD* v39;
    __int64 v40;
    __int64 v41;
    __int64 v42;
    _BYTE* v43;
    __int64 v44;
    int v45;
  } v36_;

  *(_QWORD*)v36_.v36 = a2;
  v6 = GameRoutine_16f63f0(a1, (__int64)v36_.v36, a4, a5, a5);
  *((_DWORD*)v6 + 393) = a3;
  v7 = v6;
  v8 = GameData_212ceb0;
  v9 = (__int64*)(*(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212cf80[0] + 8LL) +
                             48LL) +
                  8LL * (unsigned int)a3);
  if (a3 < 0) {
    v9 = GameData_212ceb0;
  }
  v10 = *((_DWORD*)v9 + 1);
  if (v10 != 0 && *GameData_212c780 != 0) {
    *(_QWORD*)v36_.v36 = v10;
    *(_QWORD*)&v36_.v36[8] = &GameData_1a9f09e;
    v12 = SpotMgr_132ffa0((unsigned int*)v36_.v36);
    if (v12 != 0) {
      v13 = v12;
      v14 = *(_QWORD*)(v12 + 280);
      if (v14 != 0 &&
          ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v14 + 24LL))(v14) != 1 ||
           ((*(__int64 (**)(_QWORD))(**(_QWORD**)(v13 + 280) + 112LL))(
                *(_QWORD*)(v13 + 280)) &
            1) == 0)) {
        v15 = *(_QWORD*)(v13 + 280);
        if (v15 != 0) {
          v16 = (*(__int64 (**)(__int64))(*(_QWORD*)v15 + 272LL))(v15);
          if (v16 != 0) {
            v17 = *(unsigned __int64**)v16;
            v18 = *(unsigned __int64**)(v16 + 8);
            if (*(unsigned __int64**)v16 != v18) {
              v19 = GameData_212c8b0[0];
              do {
                v21 = *v17;
                if (*v17 != 0) {
                  v22 = *(unsigned __int16*)(v21 + 16);
                  if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] +
                                                      64) +
                                           8 * v22) +
                                73LL) == 17) {
                    nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
                    v23 = v8;
                    v24 = v18;
                    v25 = v19;
                    v26 = game_map_MapRandom_instance__ptr[0];
                    v27 =
                        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                                   (unsigned __int64)((_UNKNOWN**)0x8LL));
                    v28 =
                        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                                   (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
                    v29 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
                          (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
                    *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
                        *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
                    *((_DWORD*)v26 + 1) = v27;
                    v30 = (v29 >> 8) ^ (v28 >> 19) ^ v29 ^ v28;
                    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v26) = v28;
                    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v26 + 4) =
                        v30;
                    nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
                    v31 = v30 - 1000 * ((v30 & 0x7FFFFFFFu) / 0x3E8);
                    v19 = v25;
                    v18 = v24;
                    v8 = v23;
                    v21 = (unsigned __int64)((16 * v31 + 16) & 0x3FF0 | 1u)
                          << 32;
                  }
                  else {
                    v21 = 0x100000000LL;
                  }
                }
                else {
                  v22 = 0;
                }
                *(_QWORD*)&v36_.v36[4] = v21 | v22;
                v32 = *(unsigned __int8*)v8;
                *(_DWORD*)v36_.v36 = 8;
                if (v32 != 0) {
                  v33 = *v8;
                }
                else {
                  v33 = 0;
                }
                *(_QWORD*)&v36_.v36[12] = v33;
                WORD1(v36_.v37[0]) = 0;
                HIDWORD(v36_.v37[0]) = 0;
                v36_.v39 = nullptr;
                v36_.v40 = 0;
                v36_.v38 = &v36_.v39;
                v36_.v41 = 0;
                v36_.v42 = 0;
                v36_.v43 = nullptr;
                GameRoutine_930b90((__int64)v36_.v37, (__int64)v19);
                v36_.v44 = 0x100000000LL;
                v36_.v45 = -1;
                ObeliskDestinyMenuItem_1a06060(v7 + 193, (int*)v36_.v36, 0);
                LODWORD(v36_.v37[1]) = 0;
                v36_.v37[0] = 0;
                if ((v36_.v41 & 1) != 0) {
                  *v36_.v43 = 0;
                  v36_.v42 = 0;
                }
                else {
                  LOWORD(v36_.v41) = 0;
                }
                GameRoutine_6e3b50_alt2((__int64)&v36_.v38, v36_.v39);
                v36_.v39 = nullptr;
                v36_.v40 = 0;
                v36_.v38 = &v36_.v39;
                if ((v36_.v41 & 1) != 0) {
                  v20 = v36_.v43;
                  if (v36_.v43 != nullptr) {
                    v34 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v34 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt2(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v34,
                        (__int64)v36_.v43);
                    v20 = v36_.v39;
                  }
                }
                else {
                  v20 = nullptr;
                }
                GameRoutine_6e3b50_alt2((__int64)&v36_.v38, v20);
                ++v17;
              } while (v17 != v18);
            }
          }
        }
      }
    }
  }
  return v7;
}

_QWORD* game_menu_16f64c0(__int64 a1, const char* a2, int a3, __int64 a4,
                          __int64 a5)
{
  __int64 v9;
  __int64* v10;
  __int64* v11;
  __int64* v12;
  unsigned int v13;
  __int64 v14;
  char* v15;
  _QWORD* v16;
  _QWORD* v17;
  unsigned int v18;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  unsigned __int64* v25;
  unsigned __int64* v26;
  __int64* v27;
  _QWORD* v28;
  unsigned __int64 v29;
  __int64 v30;
  __int64* v31;
  unsigned __int64* v32;
  __int64* v33;
  __int64* v34;
  int v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  __int16 v39;
  int v40;
  __int64 v41;
  __int64 v42;
  struct {
    _BYTE v44[20];
    _QWORD v45[2];
    _QWORD** v46;
    _QWORD* v47;
    __int64 v48;
    __int64 v49;
    __int64 v50;
    _BYTE* v51;
    __int64 v52;
    int v53;
  } v44_;
  const char* v54;

  v9 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212cf80[0] + 8LL) + 48LL);
  v10 = GameData_212ceb0;
  v54 = a2;
  v11 = (__int64*)(v9 + 8LL * (unsigned int)a3);
  if (a3 >= 0) {
    v12 = v11;
  }
  else {
    v12 = GameData_212ceb0;
  }
  v13 = *((_DWORD*)v12 + 1);
  *(_QWORD*)&v44_.v44[8] = &GameData_1a9f09e;
  *(_QWORD*)v44_.v44 = v13;
  v14 = *(_QWORD*)(SpotMgr_132ffa0((unsigned int*)v44_.v44) + 120);
  if (v14 != 0) {
    v15 = GameHr_adf970(v14, 0);
  }
  else {
    v15 = &GameData_1a9f09e;
  }
  v16 = GameHr_16f6810(a1, &v54, v15, a4, a5, a5);
  *((_DWORD*)v16 + 393) = a3;
  v17 = v16;
  v18 = *((_DWORD*)v12 + 1);
  if (v18 != 0 && *GameData_212c780 != 0) {
    *(_QWORD*)&v44_.v44[8] = &GameData_1a9f09e;
    *(_QWORD*)v44_.v44 = v18;
    v20 = SpotMgr_132ffa0((unsigned int*)v44_.v44);
    if (v20 != 0) {
      v21 = v20;
      v22 = *(_QWORD*)(v20 + 280);
      if (v22 != 0 &&
          ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v22 + 24LL))(v22) != 1 ||
           ((*(__int64 (**)(_QWORD))(**(_QWORD**)(v21 + 280) + 112LL))(
                *(_QWORD*)(v21 + 280)) &
            1) == 0)) {
        v23 = *(_QWORD*)(v21 + 280);
        if (v23 != 0) {
          v24 = (*(__int64 (**)(__int64))(*(_QWORD*)v23 + 272LL))(v23);
          if (v24 != 0) {
            v25 = *(unsigned __int64**)v24;
            v26 = *(unsigned __int64**)(v24 + 8);
            if (*(unsigned __int64**)v24 != v26) {
              v27 = GameData_212c8b0[0];
              do {
                v29 = *v25;
                if (*v25 != 0) {
                  v30 = *(unsigned __int16*)(v29 + 16);
                  if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] +
                                                      64) +
                                           8 * v30) +
                                73LL) == 17) {
                    nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
                    v31 = v10;
                    v32 = v26;
                    v33 = v27;
                    v34 = game_map_MapRandom_instance__ptr[0];
                    v35 =
                        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                                   (unsigned __int64)((_UNKNOWN**)0x8LL));
                    v36 =
                        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                                   (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
                    v37 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
                          (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
                    *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
                        *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
                    *((_DWORD*)v34 + 1) = v35;
                    v38 = (v37 >> 8) ^ (v36 >> 19) ^ v37 ^ v36;
                    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v34) = v36;
                    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v34 + 4) =
                        v38;
                    nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
                    v39 = v38 - 1000 * ((v38 & 0x7FFFFFFFu) / 0x3E8);
                    v27 = v33;
                    v26 = v32;
                    v10 = v31;
                    v29 = (unsigned __int64)((16 * v39 + 16) & 0x3FF0 | 1u)
                          << 32;
                  }
                  else {
                    v29 = 0x100000000LL;
                  }
                }
                else {
                  v30 = 0;
                }
                *(_QWORD*)&v44_.v44[4] = v29 | v30;
                v40 = *(unsigned __int8*)v10;
                *(_DWORD*)v44_.v44 = 8;
                if (v40 != 0) {
                  v41 = *v10;
                }
                else {
                  v41 = 0;
                }
                *(_QWORD*)&v44_.v44[12] = v41;
                WORD1(v44_.v45[0]) = 0;
                HIDWORD(v44_.v45[0]) = 0;
                v44_.v47 = nullptr;
                v44_.v48 = 0;
                v44_.v46 = &v44_.v47;
                v44_.v49 = 0;
                v44_.v50 = 0;
                v44_.v51 = nullptr;
                GameRoutine_930b90((__int64)v44_.v45, (__int64)v27);
                v44_.v52 = 0x100000000LL;
                v44_.v53 = -1;
                ObeliskDestinyMenuItem_1a06060(v17 + 193, (int*)v44_.v44, 0);
                LODWORD(v44_.v45[1]) = 0;
                v44_.v45[0] = 0;
                if ((v44_.v49 & 1) != 0) {
                  *v44_.v51 = 0;
                  v44_.v50 = 0;
                }
                else {
                  LOWORD(v44_.v49) = 0;
                }
                GameRoutine_6e3b50_alt2((__int64)&v44_.v46, v44_.v47);
                v44_.v47 = nullptr;
                v44_.v48 = 0;
                v44_.v46 = &v44_.v47;
                if ((v44_.v49 & 1) != 0) {
                  v28 = v44_.v51;
                  if (v44_.v51 != nullptr) {
                    v42 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v42 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt2(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v42,
                        (__int64)v44_.v51);
                    v28 = v44_.v47;
                  }
                }
                else {
                  v28 = nullptr;
                }
                GameRoutine_6e3b50_alt2((__int64)&v44_.v46, v28);
                ++v25;
              } while (v25 != v26);
            }
          }
        }
      }
    }
  }
  return v17;
}

_QWORD* game_menu_16f69a0(__int64 a1, __int64 a2, int a3, __int64 a4,
                          __int64 a5)
{
  __int64 v9;
  __int64* v10;
  __int64* v11;
  __int64* v12;
  __int64* v13;
  const char* v14;
  _QWORD* v15;
  _QWORD* v16;
  unsigned int v17;
  __int64 v19;
  __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  unsigned __int64* v24;
  unsigned __int64* v25;
  __int64* v26;
  _QWORD* v27;
  unsigned __int64 v28;
  __int64 v29;
  unsigned __int64* v30;
  __int64* v31;
  __int64* v32;
  __int64* v33;
  int v34;
  unsigned int v35;
  unsigned int v36;
  int v37;
  __int16 v38;
  int v39;
  __int64 v40;
  __int64 v41;
  struct {
    _BYTE v43[20];
    _QWORD v44[2];
    _QWORD** v45;
    _QWORD* v46;
    __int64 v47;
    __int64 v48;
    __int64 v49;
    _BYTE* v50;
    __int64 v51;
    int v52;
  } v43_;

  v9 = *(_QWORD*)(*(_QWORD*)(*(_QWORD*)GameData_212cf80[0] + 8LL) + 48LL);
  v10 = GameData_212ceb0;
  *(_QWORD*)v43_.v43 = a2;
  v11 = (__int64*)(v9 + 8LL * (unsigned int)a3);
  if (a3 >= 0) {
    v12 = v11;
  }
  else {
    v12 = GameData_212ceb0;
  }
  if (*((_BYTE*)v12 + 1) != 0) {
    v13 = game_UnitPool_Get((_BYTE*)v12 + 1);
    if (*((_BYTE*)v13 + 2136) != 0) {
    LABEL_6:
      v14 = (const char*)game_97b2f0((__int64)(v13 + 263));
      goto LABEL_9;
    }
  }
  else {
    v13 = nullptr;
    if ((*(_BYTE*)0x858LL) != 0) {
      goto LABEL_6;
    }
  }
  v14 = GameHr_67ed20((_QWORD*)v13[49]);
LABEL_9:
  v15 = GameHr_16f6810(a1, (const char**)v43_.v43, v14, a4, a5, a5);
  *((_DWORD*)v15 + 393) = a3;
  v16 = v15;
  v17 = *((_DWORD*)v12 + 1);
  if (v17 != 0 && *GameData_212c780 != 0) {
    *(_QWORD*)v43_.v43 = v17;
    *(_QWORD*)&v43_.v43[8] = &GameData_1a9f09e;
    v19 = SpotMgr_132ffa0((unsigned int*)v43_.v43);
    if (v19 != 0) {
      v20 = v19;
      v21 = *(_QWORD*)(v19 + 280);
      if (v21 != 0 &&
          ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v21 + 24LL))(v21) != 1 ||
           ((*(__int64 (**)(_QWORD))(**(_QWORD**)(v20 + 280) + 112LL))(
                *(_QWORD*)(v20 + 280)) &
            1) == 0)) {
        v22 = *(_QWORD*)(v20 + 280);
        if (v22 != 0) {
          v23 = (*(__int64 (**)(__int64))(*(_QWORD*)v22 + 272LL))(v22);
          if (v23 != 0) {
            v24 = *(unsigned __int64**)v23;
            v25 = *(unsigned __int64**)(v23 + 8);
            if (*(unsigned __int64**)v23 != v25) {
              v26 = GameData_212c8b0[0];
              do {
                v28 = *v24;
                if (*v24 != 0) {
                  v29 = *(unsigned __int16*)(v28 + 16);
                  if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] +
                                                      64) +
                                           8 * v29) +
                                73LL) == 17) {
                    nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
                    v30 = v25;
                    v31 = v10;
                    v32 = v26;
                    v33 = game_map_MapRandom_instance__ptr[0];
                    v34 =
                        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                                   (unsigned __int64)((_UNKNOWN**)0x8LL));
                    v35 =
                        *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                                   (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
                    v36 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
                          (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
                    *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
                        *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
                    *((_DWORD*)v33 + 1) = v34;
                    v37 = (v36 >> 8) ^ (v35 >> 19) ^ v36 ^ v35;
                    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v33) = v35;
                    *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v33 + 4) =
                        v37;
                    nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
                    v38 = v37 - 1000 * ((v37 & 0x7FFFFFFFu) / 0x3E8);
                    v26 = v32;
                    v10 = v31;
                    v25 = v30;
                    v28 = (unsigned __int64)((16 * v38 + 16) & 0x3FF0 | 1u)
                          << 32;
                  }
                  else {
                    v28 = 0x100000000LL;
                  }
                }
                else {
                  v29 = 0;
                }
                *(_QWORD*)&v43_.v43[4] = v28 | v29;
                v39 = *(unsigned __int8*)v10;
                *(_DWORD*)v43_.v43 = 8;
                if (v39 != 0) {
                  v40 = *v10;
                }
                else {
                  v40 = 0;
                }
                *(_QWORD*)&v43_.v43[12] = v40;
                WORD1(v43_.v44[0]) = 0;
                HIDWORD(v43_.v44[0]) = 0;
                v43_.v46 = nullptr;
                v43_.v47 = 0;
                v43_.v45 = &v43_.v46;
                v43_.v48 = 0;
                v43_.v49 = 0;
                v43_.v50 = nullptr;
                GameRoutine_930b90((__int64)v43_.v44, (__int64)v26);
                v43_.v51 = 0x100000000LL;
                v43_.v52 = -1;
                ObeliskDestinyMenuItem_1a06060(v16 + 193, (int*)v43_.v43, 0);
                LODWORD(v43_.v44[1]) = 0;
                v43_.v44[0] = 0;
                if ((v43_.v48 & 1) != 0) {
                  *v43_.v50 = 0;
                  v43_.v49 = 0;
                }
                else {
                  LOWORD(v43_.v48) = 0;
                }
                GameRoutine_6e3b50_alt2((__int64)&v43_.v45, v43_.v46);
                v43_.v46 = nullptr;
                v43_.v47 = 0;
                v43_.v45 = &v43_.v46;
                if ((v43_.v48 & 1) != 0) {
                  v27 = v43_.v50;
                  if (v43_.v50 != nullptr) {
                    v41 = 128;
                    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr +
                                   200LL) == 0) {
                      v41 = 56;
                    }
                    nn_mem_StandardAllocator_Free_alt2(
                        *(_QWORD*)fw_memory_g_heap_manager_ptr + v41,
                        (__int64)v43_.v50);
                    v27 = v43_.v46;
                  }
                }
                else {
                  v27 = nullptr;
                }
                GameRoutine_6e3b50_alt2((__int64)&v43_.v45, v27);
                ++v24;
              } while (v24 != v25);
            }
          }
        }
      }
    }
  }
  return v16;
}

__int64 game_menu_178ce60(__int64 a1, int a2)
{
  __int64 v2;
  __int64 v3;
  __int64 result;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    __int64 v5;
    char gap8_[8];
  } v5_;
  struct {
    _BYTE v6[200];
    __int64 v7;
    __int64 v8;
  } v6_;

  if (a2 == 1) {
    v6_.v7 = v2;
    v6_.v8 = v3;
    snd_Fade_Fade_10c830(v6_.v6, 0.0f);
    snd_play_ff2d0((void*)(&v5_.v5), "SE_SYS_NG", "SE_SYS_NG", v6_.v6, 0, 65537,
                   0, 0.0f, 1.0f);
    return snd_Fade_Destroy_Fade(v6_.v6);
  }
  return result;
}

__int64 game_menu_178cf10(__int64 a1)
{
  int v1;
  __int64 result;
  __int64* v4;
  __int64 v5;
  __int64 v6;
  __int64 v7;
  _BOOL4 v8;
  __int64 v9;
  void (**v10)(__int64);
  __int64 v11;
  __int64 v12;
  int v13;
  __int64 v14;
  __int64* v15;
  char* v16;
  __int64 v17;
  __int64 v18;
  int v19;
  unsigned int v20;
  __int64 v21;

  game_menu_GameMenuItem_Draw_alt1(a1);
  result = *(_QWORD*)(a1 + 56);
  if (result != 0) {
    result = std___1___shared_weak_count_lock_alt1(result);
    if (result != 0) {
      v4 = *(__int64**)(a1 + 48);
      if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                           0xFFFFFFFFFFFFFFFFLL) != 0) {
        if (v4 != nullptr) {
          goto LABEL_5;
        }
      }
      else {
        v5 = result;
        (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
        result = std___1___shared_weak_count___release_weak_alt3(v5);
        if (v4 != nullptr) {
        LABEL_5:
          if (v4[2] == 0) {
            return result;
          }
          goto LABEL_9;
        }
      }
    }
  }
  v4 = &ui_LayoutAccessor_empty_;
  if (GameData_22587e8 == 0) {
    return result;
  }
LABEL_9:
  result = v4[1];
  if (result == 0) {
    return result;
  }
  result = std___1___shared_weak_count_lock_alt1(result);
  if (result == 0) {
    goto LABEL_18;
  }
  v6 = *v4;
  if (*v4 != 0) {
    v1 = *(unsigned __int8*)(v6 + 24);
    v7 = v6 + 152;
    if (v1 == 0) {
      v7 = 0;
    }
    v8 = v7 != v4[2];
  }
  else {
    v8 = true;
  }
  if (atomic_fetch_add((atomic_ullong* volatile)(result + 8),
                       0xFFFFFFFFFFFFFFFFLL) == 0) {
    v11 = result;
    (*(void (**)(__int64))(*(_QWORD*)result + 16LL))(result);
    result = std___1___shared_weak_count___release_weak_alt3(v11);
    if (v8) {
      goto LABEL_18;
    }
  LABEL_23:
    if ((v1 & 1) != 0) {
      goto LABEL_20;
    }
    return result;
  }
  if (!v8) {
    goto LABEL_23;
  }
LABEL_18:
  v9 = v4[1];
  if (v9 != 0 && *(_QWORD*)(v9 + 8) != -1) {
  LABEL_20:
    game_menu_UnitTroopMenuItem_OnUpdateContent(a1);
    if (*(_BYTE*)(a1 + 79) == 1) {
      v10 = (void (**)(__int64))(*(_QWORD*)a1 + 520LL);
    }
    else {
      v10 = (void (**)(__int64))(*(_QWORD*)a1 + 504LL);
      if (*(_QWORD*)(*(_QWORD*)(a1 + 8) + 336LL) == a1) {
        v10 = (void (**)(__int64))(*(_QWORD*)a1 + 512LL);
      }
    }
    (*v10)(a1);
    v12 = *(_QWORD*)(a1 + 56);
    v13 = *(_DWORD*)(*(_QWORD*)(a1 + 88) + 416LL);
    if (v12 != 0) {
      v14 = std___1___shared_weak_count_lock_alt1(v12);
      if (v14 != 0) {
        v15 = *(__int64**)(a1 + 48);
        if (atomic_fetch_add((atomic_ullong* volatile)(v14 + 8),
                             0xFFFFFFFFFFFFFFFFLL) != 0) {
          if (v15 != nullptr) {
            goto LABEL_31;
          }
        }
        else {
          v17 = v14;
          (*(void (**)(__int64))(*(_QWORD*)v14 + 16LL))(v14);
          std___1___shared_weak_count___release_weak_alt3(v17);
          if (v15 != nullptr) {
          LABEL_31:
            if ((v13 & 0x100000) == 0) {
            LABEL_32:
              v16 = "InfoOff";
              return LayoutAccessor_1562cf0_alt1((__int64)v15,
                                                 (unsigned int*)v16);
            }
          LABEL_35:
            v18 = *(_QWORD*)(a1 + 88);
            v19 = *(_DWORD*)(v18 + 416);
            v20 = *(unsigned __int8*)(v18 + 501);
            if ((v19 & 0x100000) != 0) {
              v21 = v20;
            }
            else {
              v21 = 0xFFFFFFFFLL;
            }
            v16 = game_util_Format_alt1("Info%02d", v21);
            return LayoutAccessor_1562cf0_alt1((__int64)v15,
                                               (unsigned int*)v16);
          }
        }
      }
    }
    v15 = &ui_LayoutAccessor_empty_;
    if ((v13 & 0x100000) == 0) {
      goto LABEL_32;
    }
    goto LABEL_35;
  }
  return result;
}

void game_menu_179fec0(char** a1)
{
  __int64 v1;
  __int64 v2;
  char* v3;
  __int64 v4;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  unsigned int v13;
  unsigned __int64 v14;
  char* v15;
  unsigned __int64 v16;
  __int64 v17;
  __int64 v18;
  struct {
    __int64 v19;
    unsigned __int64 v20;
    char* v21;
  } v19_;
  _QWORD v22[4];

  v3 = *a1;
  if ((int)((unsigned __int64)(a1[1] - *a1) >> 3) < 2) {
    return;
  }
  v22[2] = v1;
  v22[3] = v2;
  v4 = 1;
  do {
    *(_BYTE*)(**(_QWORD**)&v3[8 * v4] + 88LL) &= ~1u;
    *(_BYTE*)(*(_QWORD*)*a1 + 192LL) |=
        *(_BYTE*)(*(_QWORD*)&(*a1)[8 * v4] + 192LL);
    *(_BYTE*)(*(_QWORD*)*a1 + 193LL) |=
        *(_BYTE*)(*(_QWORD*)&(*a1)[8 * v4] + 193LL);
    v6 = *(_QWORD*)&(*a1)[8 * v4++];
    *(_BYTE*)(*(_QWORD*)*a1 + 194LL) |= *(_BYTE*)(v6 + 194);
    v3 = *a1;
  } while (v4 < (int)((unsigned __int64)(a1[1] - *a1) >> 3));
  v7 = *(_QWORD*)v3;
  v8 = *(_QWORD*)(*(_QWORD*)v3 + 24LL);
  if (v8 != 0 && (v9 = std___1___shared_weak_count_lock_alt1(v8)) != 0) {
    v10 = *(_QWORD*)(v7 + 16);
    LOBYTE(v22[1]) = 0;
    v22[0] = v10;
    if (atomic_fetch_add((atomic_ullong* volatile)(v9 + 8),
                         0xFFFFFFFFFFFFFFFFLL) == 0) {
      v11 = v9;
      (*(void (**)(__int64))(*(_QWORD*)v9 + 16LL))(v9);
      std___1___shared_weak_count___release_weak_alt3(v11);
    }
  }
  else {
    v22[0] = 0;
    LOBYTE(v22[1]) = 0;
  }
  v12 = *(_QWORD*)*a1;
  v13 = *(_DWORD*)(v12 + 152);
  if ((*(_BYTE*)(v12 + 160) & 1) != 0) {
    fw_text_String_CopyTerminated_alt1(&v19_.v19, *(_QWORD*)(v12 + 176),
                                       *(_QWORD*)(v12 + 168));
  }
  else {
    v14 = *(_QWORD*)(v12 + 168);
    v19_.v19 = *(_QWORD*)(v12 + 160);
    v19_.v20 = v14;
    v19_.v21 = *(char**)(v12 + 176);
  }
  if ((v19_.v19 & 1) != 0) {
    v15 = v19_.v21;
  }
  else {
    v15 = (char*)&v19_.v19 + 1;
  }
  if ((v19_.v19 & 1) != 0) {
    v16 = v19_.v20;
  }
  else {
    v16 = (unsigned __int64)(unsigned __int8)v19_.v19 >> 1;
  }
  GameRoutine_1597ab0_alt1((__int64)v22, v13, (__int64)v15, v16, 1);
  v17 = *(_QWORD*)*a1;
  if (*(_BYTE*)(v17 + 194) == 1) {
    ((void (*)(_QWORD*, __int64))GameRoutine_1597230)(v22, 1);
    if ((v19_.v19 & 1) == 0) {
      return;
    }
    goto LABEL_26;
  }
  if (*(_BYTE*)(v17 + 193) != 1) {
  LABEL_25:
    if ((v19_.v19 & 1) == 0) {
      return;
    }
    goto LABEL_26;
  }
  if (v13 <= 0x1C && ((1 << v13) & 0x19C00000) != 0) {
    ((void (*)(_QWORD*, __int64))GameRoutine_1597490)(v22, 1);
    goto LABEL_25;
  }
  ((void (*)(_QWORD*, __int64))GameRoutine_1597700)(v22, 1);
  if ((v19_.v19 & 1) == 0) {
    return;
  }
LABEL_26:
  if (v19_.v21 != nullptr) {
    v18 = 128;
    if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
      v18 = 56;
    }
    nn_mem_StandardAllocator_Free_alt2(
        *(_QWORD*)fw_memory_g_heap_manager_ptr + v18, (__int64)v19_.v21);
  }
}

__int64 game_menu_1820a00()
{

#pragma clang fp contract(off)
  __int64 v0;
  unsigned __int64 v1;
  unsigned __int64 v2;
  _QWORD* v3;
  int v4;
  __int64 v5;
  __int64** v6;
  __int64* v7;
  unsigned __int64 v8;
  __int64 v9;
  __int64 v10;
  _QWORD* v11;
  _QWORD* v12;
  float v13;
  float v14;
  float v15;
  _BOOL8 v16;
  unsigned __int64 v17;
  unsigned __int64 v18;
  unsigned __int64 primeEm;
  unsigned __int64 v20;
  __int64 v21;
  __int64 v22;
  __int64 v23;
  __int64 v24;
  __int64 v25;
  unsigned __int64 v26;
  __int64 v27;
  __int64 v28;
  unsigned __int64 v29;
  __int64 v30;
  _QWORD** v31;
  unsigned __int64 v32;
  unsigned __int64 v33;
  _QWORD* v34;
  unsigned __int64 v35;
  unsigned __int64 v36;
  _QWORD* v37;
  unsigned __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  __int64* v42;
  __int64 v43;
  unsigned __int64 v44;
  __int64 i;
  __int64 v46;
  _QWORD* v47;
  __int64 v48;
  _QWORD* v49;
  __int64 v50;
  __int64 v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  __int64 v57;
  __int64 v58;
  __int64 v59;
  __int64 v60;
  __int64 v61;
  __int64 v62;
  __int64 v63;
  __int64 v64;
  __int64 v65;
  __int64 v66;
  __int64 v67;
  __int64 v68;
  __int64 v69;
  __int64 v70;
  __int64 v71;
  __int64 v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  __int64 v77;
  __int64 v78;
  __int64 v79;
  __int64 v80;
  __int64 v81;
  __int64 v82;
  __int64 v83;
  __int64 v84;
  __int64 v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  __int64 v89;
  __int64 v90;
  __int64 v91;
  __int64 v92;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  __int64 v97;
  __int64 v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  __int64 v104;
  __int64 v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  __int64 v111;
  __int64 v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  __int64 v116;
  __int64 v117;
  __int64 v118;
  __int64 v119;
  __int64 v120;
  __int64 v121;
  __int64 v122;
  __int64 v123;
  __int64 v124;
  __int64 v125;
  __int64 v126;
  __int64 v127;
  // The original keeps every local below in one frame, and the code
  // walks some of them as one table, so each stays at its offset.
  _BYTE frame_[0x25e0] __attribute__((aligned(16)));

#define v129 ((_QWORD*)(frame_ + 0x140))
#define v130 (*(_QWORD**)(frame_ + 0x160))
#define v131 ((_QWORD*)(frame_ + 0x170))
#define v132 (*(_QWORD**)(frame_ + 0x190))
#define v133 (*(__int64*)(frame_ + 0x1a0))
#define v134 ((_QWORD*)(frame_ + 0x1b0))
#define v135 (*(_QWORD**)(frame_ + 0x1d0))
#define v136 ((_QWORD*)(frame_ + 0x1e0))
#define v137 (*(_QWORD**)(frame_ + 0x200))
#define v138 (*(__int64*)(frame_ + 0x210))
#define v139 ((_QWORD*)(frame_ + 0x220))
#define v140 (*(_QWORD**)(frame_ + 0x240))
#define v141 ((_QWORD*)(frame_ + 0x250))
#define v142 (*(_QWORD**)(frame_ + 0x270))
#define v143 (*(__int64*)(frame_ + 0x280))
#define v144 ((_QWORD*)(frame_ + 0x290))
#define v145 (*(_QWORD**)(frame_ + 0x2b0))
#define v146 ((_QWORD*)(frame_ + 0x2c0))
#define v147 (*(_QWORD**)(frame_ + 0x2e0))
#define v148 (*(__int64*)(frame_ + 0x2f0))
#define v149 ((_QWORD*)(frame_ + 0x300))
#define v150 (*(_QWORD**)(frame_ + 0x320))
#define v151 ((_QWORD*)(frame_ + 0x330))
#define v152 (*(_QWORD**)(frame_ + 0x350))
#define v153 (*(__int64*)(frame_ + 0x360))
#define v154 ((_QWORD*)(frame_ + 0x370))
#define v155 (*(_QWORD**)(frame_ + 0x390))
#define v156 ((_QWORD*)(frame_ + 0x3a0))
#define v157 (*(_QWORD**)(frame_ + 0x3c0))
#define v158 (*(__int64*)(frame_ + 0x3d0))
#define v159 ((_QWORD*)(frame_ + 0x3e0))
#define v160 (*(_QWORD**)(frame_ + 0x400))
#define v161 ((_QWORD*)(frame_ + 0x410))
#define v162 (*(_QWORD**)(frame_ + 0x430))
#define v163 (*(__int64*)(frame_ + 0x440))
#define v164 ((_QWORD*)(frame_ + 0x450))
#define v165 (*(_QWORD**)(frame_ + 0x470))
#define v166 ((_QWORD*)(frame_ + 0x480))
#define v167 (*(_QWORD**)(frame_ + 0x4a0))
#define v168 (*(__int64*)(frame_ + 0x4b0))
#define v169 ((_QWORD*)(frame_ + 0x4c0))
#define v170 (*(_QWORD**)(frame_ + 0x4e0))
#define v171 ((_QWORD*)(frame_ + 0x4f0))
#define v172 (*(_QWORD**)(frame_ + 0x510))
#define v173 (*(__int64*)(frame_ + 0x520))
#define v174 ((_QWORD*)(frame_ + 0x530))
#define v175 (*(_QWORD**)(frame_ + 0x550))
#define v176 ((_QWORD*)(frame_ + 0x560))
#define v177 (*(_QWORD**)(frame_ + 0x580))
#define v178 (*(__int64*)(frame_ + 0x590))
#define v179 ((_QWORD*)(frame_ + 0x5a0))
#define v180 (*(_QWORD**)(frame_ + 0x5c0))
#define v181 ((_QWORD*)(frame_ + 0x5d0))
#define v182 (*(_QWORD**)(frame_ + 0x5f0))
#define v183 (*(__int64*)(frame_ + 0x600))
#define v184 ((_QWORD*)(frame_ + 0x610))
#define v185 (*(_QWORD**)(frame_ + 0x630))
#define v186 ((_QWORD*)(frame_ + 0x640))
#define v187 (*(_QWORD**)(frame_ + 0x660))
#define v188 (*(__int64*)(frame_ + 0x670))
#define v189 ((_QWORD*)(frame_ + 0x680))
#define v190 (*(_QWORD**)(frame_ + 0x6a0))
#define v191 ((_QWORD*)(frame_ + 0x6b0))
#define v192 (*(_QWORD**)(frame_ + 0x6d0))
#define v193 (*(__int64*)(frame_ + 0x6e0))
#define v194 ((_QWORD*)(frame_ + 0x6f0))
#define v195 (*(_QWORD**)(frame_ + 0x710))
#define v196 ((_QWORD*)(frame_ + 0x720))
#define v197 (*(_QWORD**)(frame_ + 0x740))
#define v198 (*(__int64*)(frame_ + 0x750))
#define v199 ((_QWORD*)(frame_ + 0x760))
#define v200 (*(_QWORD**)(frame_ + 0x780))
#define v201 ((_QWORD*)(frame_ + 0x790))
#define v202 (*(_QWORD**)(frame_ + 0x7b0))
#define v203 (*(__int64*)(frame_ + 0x7c0))
#define v204 ((_QWORD*)(frame_ + 0x7d0))
#define v205 (*(_QWORD**)(frame_ + 0x7f0))
#define v206 ((_QWORD*)(frame_ + 0x800))
#define v207 (*(_QWORD**)(frame_ + 0x820))
#define v208 (*(__int64*)(frame_ + 0x830))
#define v209 ((_QWORD*)(frame_ + 0x840))
#define v210 (*(_QWORD**)(frame_ + 0x860))
#define v211 ((_QWORD*)(frame_ + 0x870))
#define v212 (*(_QWORD**)(frame_ + 0x890))
#define v213 (*(__int64*)(frame_ + 0x8a0))
#define v214 ((_QWORD*)(frame_ + 0x8b0))
#define v215 (*(_QWORD**)(frame_ + 0x8d0))
#define v216 ((_QWORD*)(frame_ + 0x8e0))
#define v217 (*(_QWORD**)(frame_ + 0x900))
#define v218 (*(__int64*)(frame_ + 0x910))
#define v219 ((_QWORD*)(frame_ + 0x920))
#define v220 (*(_QWORD**)(frame_ + 0x940))
#define v221 ((_QWORD*)(frame_ + 0x950))
#define v222 (*(_QWORD**)(frame_ + 0x970))
#define v223 (*(__int64*)(frame_ + 0x980))
#define v224 ((_QWORD*)(frame_ + 0x990))
#define v225 (*(_QWORD**)(frame_ + 0x9b0))
#define v226 ((_QWORD*)(frame_ + 0x9c0))
#define v227 (*(_QWORD**)(frame_ + 0x9e0))
#define v228 (*(__int64*)(frame_ + 0x9f0))
#define v229 ((_QWORD*)(frame_ + 0xa00))
#define v230 (*(_QWORD**)(frame_ + 0xa20))
#define v231 ((_QWORD*)(frame_ + 0xa30))
#define v232 (*(_QWORD**)(frame_ + 0xa50))
#define v233 (*(__int64*)(frame_ + 0xa60))
#define v234 ((_QWORD*)(frame_ + 0xa70))
#define v235 (*(_QWORD**)(frame_ + 0xa90))
#define v236 ((_QWORD*)(frame_ + 0xaa0))
#define v237 (*(_QWORD**)(frame_ + 0xac0))
#define v238 (*(__int64*)(frame_ + 0xad0))
#define v239 ((_QWORD*)(frame_ + 0xae0))
#define v240 (*(_QWORD**)(frame_ + 0xb00))
#define v241 ((_QWORD*)(frame_ + 0xb10))
#define v242 (*(_QWORD**)(frame_ + 0xb30))
#define v243 (*(__int64*)(frame_ + 0xb40))
#define v244 ((_QWORD*)(frame_ + 0xb50))
#define v245 (*(_QWORD**)(frame_ + 0xb70))
#define v246 ((_QWORD*)(frame_ + 0xb80))
#define v247 (*(_QWORD**)(frame_ + 0xba0))
#define v248 (*(__int64*)(frame_ + 0xbb0))
#define v249 ((_QWORD*)(frame_ + 0xbc0))
#define v250 (*(_QWORD**)(frame_ + 0xbe0))
#define v251 ((_QWORD*)(frame_ + 0xbf0))
#define v252 (*(_QWORD**)(frame_ + 0xc10))
#define v253 (*(__int64*)(frame_ + 0xc20))
#define v254 ((_QWORD*)(frame_ + 0xc30))
#define v255 (*(_QWORD**)(frame_ + 0xc50))
#define v256 ((_QWORD*)(frame_ + 0xc60))
#define v257 (*(_QWORD**)(frame_ + 0xc80))
#define v258 (*(__int64*)(frame_ + 0xc90))
#define v259 ((_QWORD*)(frame_ + 0xca0))
#define v260 (*(_QWORD**)(frame_ + 0xcc0))
#define v261 ((_QWORD*)(frame_ + 0xcd0))
#define v262 (*(_QWORD**)(frame_ + 0xcf0))
#define v263 (*(__int64*)(frame_ + 0xd00))
#define v264 ((_QWORD*)(frame_ + 0xd10))
#define v265 (*(_QWORD**)(frame_ + 0xd30))
#define v266 ((_QWORD*)(frame_ + 0xd40))
#define v267 (*(_QWORD**)(frame_ + 0xd60))
#define v268 (*(__int64*)(frame_ + 0xd70))
#define v269 ((_QWORD*)(frame_ + 0xd80))
#define v270 (*(_QWORD**)(frame_ + 0xda0))
#define v271 ((_QWORD*)(frame_ + 0xdb0))
#define v272 (*(_QWORD**)(frame_ + 0xdd0))
#define v273 (*(__int64*)(frame_ + 0xde0))
#define v274 ((_QWORD*)(frame_ + 0xdf0))
#define v275 (*(_QWORD**)(frame_ + 0xe10))
#define v276 ((_QWORD*)(frame_ + 0xe20))
#define v277 (*(_QWORD**)(frame_ + 0xe40))
#define v278 (*(__int64*)(frame_ + 0xe50))
#define v279 ((_QWORD*)(frame_ + 0xe60))
#define v280 (*(_QWORD**)(frame_ + 0xe80))
#define v281 ((_QWORD*)(frame_ + 0xe90))
#define v282 (*(_QWORD**)(frame_ + 0xeb0))
#define v283 (*(__int64*)(frame_ + 0xec0))
#define v284 ((_QWORD*)(frame_ + 0xed0))
#define v285 (*(_QWORD**)(frame_ + 0xef0))
#define v286 ((_QWORD*)(frame_ + 0xf00))
#define v287 (*(_QWORD**)(frame_ + 0xf20))
#define v288 (*(__int64*)(frame_ + 0xf30))
#define v289 ((_QWORD*)(frame_ + 0xf40))
#define v290 (*(_QWORD**)(frame_ + 0xf60))
#define v291 ((_QWORD*)(frame_ + 0xf70))
#define v292 (*(_QWORD**)(frame_ + 0xf90))
#define v293 (*(__int64*)(frame_ + 0xfa0))
#define v294 ((_QWORD*)(frame_ + 0xfb0))
#define v295 (*(_QWORD**)(frame_ + 0xfd0))
#define v296 ((_QWORD*)(frame_ + 0xfe0))
#define v297 (*(_QWORD**)(frame_ + 0x1000))
#define v298 (*(__int64*)(frame_ + 0x1010))
#define v299 ((_QWORD*)(frame_ + 0x1020))
#define v300 (*(_QWORD**)(frame_ + 0x1040))
#define v301 ((_QWORD*)(frame_ + 0x1050))
#define v302 (*(_QWORD**)(frame_ + 0x1070))
#define v303 (*(__int64*)(frame_ + 0x1080))
#define v304 ((_QWORD*)(frame_ + 0x1090))
#define v305 (*(_QWORD**)(frame_ + 0x10b0))
#define v306 ((_QWORD*)(frame_ + 0x10c0))
#define v307 (*(_QWORD**)(frame_ + 0x10e0))
#define v308 (*(__int64*)(frame_ + 0x10f0))
#define v309 ((_QWORD*)(frame_ + 0x1100))
#define v310 (*(_QWORD**)(frame_ + 0x1120))
#define v311 ((_QWORD*)(frame_ + 0x1130))
#define v312 (*(_QWORD**)(frame_ + 0x1150))
#define v313 (*(__int64*)(frame_ + 0x1160))
#define v314 ((_QWORD*)(frame_ + 0x1170))
#define v315 (*(_QWORD**)(frame_ + 0x1190))
#define v316 ((_QWORD*)(frame_ + 0x11a0))
#define v317 (*(_QWORD**)(frame_ + 0x11c0))
#define v318 (*(__int64*)(frame_ + 0x11d0))
#define v319 ((_QWORD*)(frame_ + 0x11e0))
#define v320 ((_QWORD*)(frame_ + 0x1200))
#define v321 ((_QWORD*)(frame_ + 0x1210))
#define v322 ((_QWORD*)(frame_ + 0x1230))
#define v323 ((_DWORD*)(frame_ + 0x1250))
#define v324 ((_QWORD*)(frame_ + 0x1260))
#define v325 ((_QWORD*)(frame_ + 0x1290))
#define v326 (*(int*)(frame_ + 0x12d0))
#define v327 ((_QWORD*)(frame_ + 0x12e0))
#define v328 ((_QWORD*)(frame_ + 0x1310))
#define v329 (*(int*)(frame_ + 0x1350))
#define v330 ((_QWORD*)(frame_ + 0x1360))
#define v331 ((_QWORD*)(frame_ + 0x1390))
#define v332 (*(int*)(frame_ + 0x13d0))
#define v333 ((_QWORD*)(frame_ + 0x13e0))
#define v334 ((_QWORD*)(frame_ + 0x1410))
#define v335 (*(int*)(frame_ + 0x1450))
#define v336 ((_QWORD*)(frame_ + 0x1460))
#define v337 ((_QWORD*)(frame_ + 0x1490))
#define v338 (*(int*)(frame_ + 0x14d0))
#define v339 ((_QWORD*)(frame_ + 0x14e0))
#define v340 ((_QWORD*)(frame_ + 0x1510))
#define v341 (*(int*)(frame_ + 0x1550))
#define v342 ((_QWORD*)(frame_ + 0x1560))
#define v343 ((_QWORD*)(frame_ + 0x1590))
#define v344 (*(int*)(frame_ + 0x15d0))
#define v345 ((_QWORD*)(frame_ + 0x15e0))
#define v346 ((_QWORD*)(frame_ + 0x1610))
#define v347 (*(int*)(frame_ + 0x1650))
#define v348 ((_QWORD*)(frame_ + 0x1660))
#define v349 ((_QWORD*)(frame_ + 0x1690))
#define v350 (*(int*)(frame_ + 0x16d0))
#define v351 ((_QWORD*)(frame_ + 0x16e0))
#define v352 ((_QWORD*)(frame_ + 0x1710))
#define v353 (*(int*)(frame_ + 0x1750))
#define v354 ((_QWORD*)(frame_ + 0x1760))
#define v355 ((_QWORD*)(frame_ + 0x1790))
#define v356 (*(int*)(frame_ + 0x17d0))
#define v357 ((_QWORD*)(frame_ + 0x17e0))
#define v358 ((_QWORD*)(frame_ + 0x1810))
#define v359 (*(int*)(frame_ + 0x1850))
#define v360 ((_QWORD*)(frame_ + 0x1860))
#define v361 ((_QWORD*)(frame_ + 0x1890))
#define v362 (*(int*)(frame_ + 0x18d0))
#define v363 ((_QWORD*)(frame_ + 0x18e0))
#define v364 ((_QWORD*)(frame_ + 0x1910))
#define v365 (*(int*)(frame_ + 0x1950))
#define v366 ((_QWORD*)(frame_ + 0x1960))
#define v367 ((_QWORD*)(frame_ + 0x1990))
#define v368 (*(int*)(frame_ + 0x19d0))
#define v369 ((_QWORD*)(frame_ + 0x19e0))
#define v370 ((_QWORD*)(frame_ + 0x1a10))
#define v371 (*(int*)(frame_ + 0x1a50))
#define v372 ((_QWORD*)(frame_ + 0x1a60))
#define v373 ((_QWORD*)(frame_ + 0x1a90))
#define v374 (*(int*)(frame_ + 0x1ad0))
#define v375 ((_QWORD*)(frame_ + 0x1ae0))
#define v376 ((_QWORD*)(frame_ + 0x1b10))
#define v377 (*(int*)(frame_ + 0x1b50))
#define v378 ((_QWORD*)(frame_ + 0x1b60))
#define v379 ((_QWORD*)(frame_ + 0x1b90))
#define v380 (*(int*)(frame_ + 0x1bd0))
#define v381 ((_QWORD*)(frame_ + 0x1be0))
#define v382 ((_QWORD*)(frame_ + 0x1c10))
#define v383 (*(int*)(frame_ + 0x1c50))
#define v384 ((_QWORD*)(frame_ + 0x1c60))
#define v385 ((_QWORD*)(frame_ + 0x1c90))
#define v386 (*(int*)(frame_ + 0x1cd0))
#define v387 ((_QWORD*)(frame_ + 0x1ce0))
#define v388 ((_QWORD*)(frame_ + 0x1d10))
#define v389 (*(int*)(frame_ + 0x1d50))
#define v390 ((_QWORD*)(frame_ + 0x1d60))
#define v391 ((_QWORD*)(frame_ + 0x1d90))
#define v392 (*(int*)(frame_ + 0x1dd0))
#define v393 ((_QWORD*)(frame_ + 0x1de0))
#define v394 ((_QWORD*)(frame_ + 0x1e10))
#define v395 (*(int*)(frame_ + 0x1e50))
#define v396 ((_QWORD*)(frame_ + 0x1e60))
#define v397 ((_QWORD*)(frame_ + 0x1e90))
#define v398 (*(int*)(frame_ + 0x1ed0))
#define v399 ((_QWORD*)(frame_ + 0x1ee0))
#define v400 ((_QWORD*)(frame_ + 0x1f10))
#define v401 (*(int*)(frame_ + 0x1f50))
#define v402 ((_QWORD*)(frame_ + 0x1f60))
#define v403 ((_QWORD*)(frame_ + 0x1f90))
#define v404 (*(int*)(frame_ + 0x1fd0))
#define v405 ((_QWORD*)(frame_ + 0x1fe0))
#define v406 ((_QWORD*)(frame_ + 0x2010))
#define v407 (*(int*)(frame_ + 0x2050))
#define v408 ((_QWORD*)(frame_ + 0x2060))
#define v409 ((_QWORD*)(frame_ + 0x2090))
#define v410 (*(int*)(frame_ + 0x20d0))
#define v411 ((_QWORD*)(frame_ + 0x20e0))
#define v412 ((_QWORD*)(frame_ + 0x2110))
#define v413 (*(int*)(frame_ + 0x2150))
#define v414 ((_QWORD*)(frame_ + 0x2160))
#define v415 ((_QWORD*)(frame_ + 0x2190))
#define v416 (*(int*)(frame_ + 0x21d0))
#define v417 ((_QWORD*)(frame_ + 0x21e0))
#define v418 ((_QWORD*)(frame_ + 0x2210))
#define v419 (*(int*)(frame_ + 0x2250))
#define v420 ((_QWORD*)(frame_ + 0x2260))
#define v421 ((_QWORD*)(frame_ + 0x2290))
#define v422 (*(int*)(frame_ + 0x22d0))
#define v423 ((_QWORD*)(frame_ + 0x22e0))
#define v424 ((_QWORD*)(frame_ + 0x2310))
#define v425 (*(int*)(frame_ + 0x2350))
#define v426 ((_QWORD*)(frame_ + 0x2360))
#define v427 ((_QWORD*)(frame_ + 0x2390))
#define v428 (*(int*)(frame_ + 0x23d0))
#define v429 ((_QWORD*)(frame_ + 0x23e0))
#define v430 ((_QWORD*)(frame_ + 0x2410))
#define v431 (*(int*)(frame_ + 0x2450))
#define v432 ((_QWORD*)(frame_ + 0x2460))
#define v433 ((_QWORD*)(frame_ + 0x2490))
#define v434 (*(int*)(frame_ + 0x24d0))
#define v435 ((_QWORD*)(frame_ + 0x24e0))
#define v436 ((_QWORD*)(frame_ + 0x2510))
#define v437 (*(int*)(frame_ + 0x2550))
#define v438 ((_QWORD*)(frame_ + 0x2560))
#define v439 ((_QWORD*)(frame_ + 0x2590))

  v0 = 0;
  v319[1] = GameRoutine_181b5b0;
  v324[1] = GameRoutine_181b5b0;
  v314[1] = GameRoutine_181b6b0;
  v327[1] = GameRoutine_181b6b0;
  v319[0] = game_ProcInst_Unknown04_1820750_ptr;
  v321[0] = GameData_20df5b8;
  v324[0] = game_ProcInst_Unknown04_1820750_ptr;
  v325[0] = GameData_20df5b8;
  v314[0] = game_ProcInst_Unknown04_1820750_ptr;
  v316[0] = GameData_20df5b8;
  v316[1] = GameRoutine_181b750;
  v327[0] = game_ProcInst_Unknown04_1820750_ptr;
  v328[0] = GameData_20df5b8;
  v328[1] = GameRoutine_181b750;
  v325[4] = v325;
  v327[4] = v327;
  v328[4] = v328;
  v324[4] = v324;
  v315 = v314;
  v326 = 2;
  v309[0] = game_ProcInst_Unknown04_1820750_ptr;
  v310 = v309;
  v311[0] = GameData_20df5b8;
  v309[1] = Signal_Shoot_Destructor_ptr[0];
  v329 = 3;
  v330[0] = game_ProcInst_Unknown04_1820750_ptr;
  v330[1] = Signal_Shoot_Destructor_ptr[0];
  v331[0] = GameData_20df5b8;
  v330[4] = v330;
  v311[1] = Signal_Shoot_Unknown5_ptr[0];
  v331[4] = v331;
  v331[1] = Signal_Shoot_Unknown5_ptr[0];
  v304[0] = game_ProcInst_Unknown04_1820750_ptr;
  v306[0] = GameData_20df5b8;
  v305 = v304;
  v304[1] = Signal_Shoot_DeletingDestructor_ptr[0];
  v333[1] = Signal_Shoot_DeletingDestructor_ptr[0];
  v332 = 4;
  v333[0] = game_ProcInst_Unknown04_1820750_ptr;
  v333[4] = v333;
  v334[0] = GameData_20df5b8;
  v334[4] = v334;
  v306[1] = Signal_Shoot_Unknown6_ptr[0];
  v334[1] = Signal_Shoot_Unknown6_ptr[0];
  v299[0] = game_ProcInst_Unknown04_1820750_ptr;
  v301[0] = GameData_20df5b8;
  v300 = v299;
  v299[1] = Signal_Shoot_Unknown2_ptr[0];
  v336[1] = Signal_Shoot_Unknown2_ptr[0];
  v335 = 5;
  v336[4] = v336;
  v336[0] = game_ProcInst_Unknown04_1820750_ptr;
  v337[0] = GameData_20df5b8;
  v337[4] = v337;
  v301[1] = Signal_Shoot_Unknown7_ptr[0];
  v337[1] = Signal_Shoot_Unknown7_ptr[0];
  v338 = 6;
  v347 = 9;
  v294[0] = game_ProcInst_Unknown04_1820750_ptr;
  v296[0] = GameData_20df5b8;
  v339[0] = game_ProcInst_Unknown04_1820750_ptr;
  v340[0] = GameData_20df5b8;
  v339[4] = v339;
  v348[4] = v348;
  v280 = v279;
  v281[0] = GameData_20df8d8;
  v349[0] = GameData_20df8d8;
  v294[1] = Signal_Shoot_Unknown3_ptr[0];
  v339[1] = Signal_Shoot_Unknown3_ptr[0];
  v340[4] = v340;
  v341 = 7;
  v342[4] = v342;
  v343[4] = v343;
  v344 = 8;
  v345[4] = v345;
  v346[4] = v346;
  v279[0] = game_ProcInst_Unknown04_1820750_ptr;
  v348[0] = game_ProcInst_Unknown04_1820750_ptr;
  v349[4] = v349;
  v274[0] = game_ProcInst_Unknown04_1820750_ptr;
  v351[0] = game_ProcInst_Unknown04_1820750_ptr;
  v264[0] = game_ProcInst_Unknown04_1820750_ptr;
  v357[0] = game_ProcInst_Unknown04_1820750_ptr;
  v351[4] = v351;
  v276[0] = GameData_20df5b8;
  v352[0] = GameData_20df5b8;
  v266[0] = GameData_20df5b8;
  v358[0] = GameData_20df5b8;
  v253 = 4;
  v367[6] = 4;
  v248 = 4;
  v370[6] = 4;
  v198 = 10;
  v188 = 2;
  v173 = 2;
  v168 = 2;
  v193 = 10;
  v178 = 5;
  v183 = 10;
  v163 = 1;
  v158 = 1;
  v263 = 1;
  v361[6] = 1;
  v258 = 10;
  v364[6] = 10;
  v358[6] = 1;
  v268 = 1;
  v355[6] = 1;
  v273 = 1;
  v358[4] = v358;
  v356 = 12;
  v260 = v259;
  v371 = 17;
  v416 = 32;
  v410 = 30;
  v259[0] = game_ProcInst_Unknown04_1820750_ptr;
  v360[0] = game_ProcInst_Unknown04_1820750_ptr;
  v357[4] = v357;
  v372[4] = v372;
  v417[4] = v417;
  v411[4] = v411;
  v361[4] = v361;
  v261[0] = GameData_20dfad8;
  v361[0] = GameData_20dfad8;
  v374 = 18;
  v166[0] = GameData_20e0dd8;
  v418[0] = GameData_20e0dd8;
  v412[4] = v412;
  v262 = v261;
  v254[0] = game_ProcInst_Unknown04_1820750_ptr;
  v363[0] = game_ProcInst_Unknown04_1820750_ptr;
  v274[1] = Signal_Shoot_Unknown4_ptr[0];
  v351[1] = Signal_Shoot_Unknown4_ptr[0];
  v255 = v254;
  v375[4] = v375;
  v364[4] = v364;
  v352[4] = v352;
  v377 = 19;
  v249[0] = game_ProcInst_Unknown04_1820750_ptr;
  v366[0] = game_ProcInst_Unknown04_1820750_ptr;
  v353 = 11;
  v378[4] = v378;
  v367[4] = v367;
  v354[4] = v354;
  v380 = 20;
  v418[6] = 2;
  v412[6] = 5;
  v244[0] = game_ProcInst_Unknown04_1820750_ptr;
  v369[0] = game_ProcInst_Unknown04_1820750_ptr;
  v355[4] = v355;
  v381[4] = v381;
  v419 = 33;
  v370[4] = v370;
  v264[1] = GameRoutine_181b7b0;
  v357[1] = GameRoutine_181b7b0;
  v383 = 21;
  v169[0] = game_ProcInst_Unknown04_1820750_ptr;
  v414[0] = game_ProcInst_Unknown04_1820750_ptr;
  v415[4] = v415;
  v239[0] = game_ProcInst_Unknown04_1820750_ptr;
  v372[0] = game_ProcInst_Unknown04_1820750_ptr;
  v359 = 13;
  v384[4] = v384;
  v420[4] = v420;
  v373[4] = v373;
  v360[4] = v360;
  v386 = 22;
  v159[0] = game_ProcInst_Unknown04_1820750_ptr;
  v420[0] = game_ProcInst_Unknown04_1820750_ptr;
  v234[0] = game_ProcInst_Unknown04_1820750_ptr;
  v375[0] = game_ProcInst_Unknown04_1820750_ptr;
  v257 = v256;
  v256[0] = GameData_20dfbd8;
  v364[0] = GameData_20dfbd8;
  v387[4] = v387;
  v376[4] = v376;
  v362 = 14;
  v250 = v249;
  v389 = 23;
  v421[4] = v421;
  v415[6] = 2;
  v229[0] = game_ProcInst_Unknown04_1820750_ptr;
  v378[0] = game_ProcInst_Unknown04_1820750_ptr;
  v363[4] = v363;
  v390[4] = v390;
  v161[0] = GameData_20e0ed8;
  v421[0] = GameData_20e0ed8;
  v164[0] = game_ProcInst_Unknown04_1820750_ptr;
  v417[0] = game_ProcInst_Unknown04_1820750_ptr;
  v379[4] = v379;
  v252 = v251;
  v251[0] = GameData_20dfcd8;
  v367[0] = GameData_20dfcd8;
  v392 = 24;
  v418[4] = v418;
  v224[0] = game_ProcInst_Unknown04_1820750_ptr;
  v381[0] = game_ProcInst_Unknown04_1820750_ptr;
  v365 = 15;
  v245 = v244;
  v393[4] = v393;
  v160 = v159;
  v382[4] = v382;
  v366[4] = v366;
  v395 = 25;
  v219[0] = game_ProcInst_Unknown04_1820750_ptr;
  v384[0] = game_ProcInst_Unknown04_1820750_ptr;
  v246[0] = GameData_20dfdd8;
  v370[0] = GameData_20dfdd8;
  v385[4] = v385;
  v240 = v239;
  v396[4] = v396;
  v398 = 26;
  v247 = v246;
  v421[6] = 1;
  v368 = 16;
  v422 = 34;
  v214[0] = game_ProcInst_Unknown04_1820750_ptr;
  v387[0] = game_ProcInst_Unknown04_1820750_ptr;
  v241[0] = GameData_20dfed8;
  v373[0] = GameData_20dfed8;
  v388[4] = v388;
  v235 = v234;
  v399[4] = v399;
  v401 = 27;
  v369[4] = v369;
  v423[4] = v423;
  v209[0] = game_ProcInst_Unknown04_1820750_ptr;
  v390[0] = game_ProcInst_Unknown04_1820750_ptr;
  v236[0] = GameData_20dffd8;
  v376[0] = GameData_20dffd8;
  v391[4] = v391;
  v230 = v229;
  v402[4] = v402;
  v404 = 28;
  v358[1] = GameRoutine_181b7d0;
  v266[1] = GameRoutine_181b7d0;
  v425 = 35;
  v204[0] = game_ProcInst_Unknown04_1820750_ptr;
  v393[0] = game_ProcInst_Unknown04_1820750_ptr;
  v231[0] = GameData_20e00d8;
  v379[0] = GameData_20e00d8;
  v394[4] = v394;
  v225 = v224;
  v405[4] = v405;
  v407 = 29;
  v426[4] = v426;
  v199[0] = game_ProcInst_Unknown04_1820750_ptr;
  v396[0] = game_ProcInst_Unknown04_1820750_ptr;
  v226[0] = GameData_20e01d8;
  v382[0] = GameData_20e01d8;
  v397[4] = v397;
  v220 = v219;
  v408[4] = v408;
  v354[0] = game_ProcInst_Unknown04_1820750_ptr;
  v269[0] = game_ProcInst_Unknown04_1820750_ptr;
  v194[0] = game_ProcInst_Unknown04_1820750_ptr;
  v399[0] = game_ProcInst_Unknown04_1820750_ptr;
  v221[0] = GameData_20e02d8;
  v385[0] = GameData_20e02d8;
  v400[4] = v400;
  v215 = v214;
  v424[4] = v424;
  v423[0] = game_ProcInst_Unknown04_1820750_ptr;
  v154[0] = game_ProcInst_Unknown04_1820750_ptr;
  v216[0] = GameData_20e03d8;
  v388[0] = GameData_20e03d8;
  v210 = v209;
  v156[0] = GameData_20e0fd8;
  v424[0] = GameData_20e0fd8;
  v211[0] = GameData_20e04d8;
  v391[0] = GameData_20e04d8;
  v400[6] = 10;
  v205 = v204;
  v189[0] = game_ProcInst_Unknown04_1820750_ptr;
  v402[0] = game_ProcInst_Unknown04_1820750_ptr;
  v206[0] = GameData_20e05d8;
  v394[0] = GameData_20e05d8;
  v403[4] = v403;
  v200 = v199;
  v424[6] = 1;
  v265 = v264;
  v201[0] = GameData_20e06d8;
  v397[0] = GameData_20e06d8;
  v195 = v194;
  v267 = v266;
  v355[0] = GameData_20df9d8;
  v271[0] = GameData_20df9d8;
  v196[0] = GameData_20e07d8;
  v400[0] = GameData_20e07d8;
  v403[6] = 10;
  v190 = v189;
  v184[0] = game_ProcInst_Unknown04_1820750_ptr;
  v405[0] = game_ProcInst_Unknown04_1820750_ptr;
  v191[0] = GameData_20e08d8;
  v403[0] = GameData_20e08d8;
  v1 = (unsigned __int64)v186;
  v406[4] = v406;
  v185 = v184;
  v186[0] = GameData_20e09d8;
  v406[0] = GameData_20e09d8;
  v180 = v179;
  v181[0] = GameData_20e0ad8;
  v409[0] = GameData_20e0ad8;
  v406[6] = 2;
  v175 = v174;
  v179[0] = game_ProcInst_Unknown04_1820750_ptr;
  v408[0] = game_ProcInst_Unknown04_1820750_ptr;
  v176[0] = GameData_20e0bd8;
  v412[0] = GameData_20e0bd8;
  v409[4] = v409;
  v409[6] = 10;
  v174[0] = game_ProcInst_Unknown04_1820750_ptr;
  v411[0] = game_ProcInst_Unknown04_1820750_ptr;
  v170 = v169;
  v413 = 31;
  v414[4] = v414;
  v171[0] = GameData_20e0cd8;
  v415[0] = GameData_20e0cd8;
  v165 = v164;
  v155 = v154;
  v270 = v269;
  v272 = v271;
  v150 = v149;
  v149[0] = game_ProcInst_Unknown04_1820750_ptr;
  v426[0] = game_ProcInst_Unknown04_1820750_ptr;
  v427[4] = v427;
  v153 = 1;
  v151[0] = GameData_20e10d8;
  v427[0] = GameData_20e10d8;
  v148 = 1;
  v143 = 10;
  v282 = v281;
  v345[0] = game_ProcInst_Unknown04_1820750_ptr;
  v284[0] = game_ProcInst_Unknown04_1820750_ptr;
  v352[6] = 10;
  v278 = 10;
  v350 = 10;
  v349[6] = 1;
  v283 = 1;
  v346[6] = 1;
  v288 = 1;
  v343[6] = 1;
  v342[0] = game_ProcInst_Unknown04_1820750_ptr;
  v289[0] = game_ProcInst_Unknown04_1820750_ptr;
  v293 = 1;
  v352[1] = Signal_Shoot_Unknown9_ptr;
  v276[1] = Signal_Shoot_Unknown9_ptr;
  v428 = 36;
  v427[6] = 1;
  v275 = v274;
  v429[4] = v429;
  v277 = v276;
  v145 = v144;
  v430[4] = v430;
  v429[0] = game_ProcInst_Unknown04_1820750_ptr;
  v144[0] = game_ProcInst_Unknown04_1820750_ptr;
  v432[4] = v432;
  v146[0] = GameData_20e11d8;
  v430[0] = GameData_20e11d8;
  v285 = v284;
  v287 = v286;
  v140 = v139;
  v430[6] = 1;
  v433[4] = v433;
  v431 = 37;
  v290 = v289;
  v346[0] = GameData_20df7d8;
  v286[0] = GameData_20df7d8;
  v292 = v291;
  v139[0] = game_ProcInst_Unknown04_1820750_ptr;
  v432[0] = game_ProcInst_Unknown04_1820750_ptr;
  v343[0] = GameData_20df6d8;
  v291[0] = GameData_20df6d8;
  v141[0] = GameData_20e12d8;
  v433[0] = GameData_20e12d8;
  v433[6] = 10;
  v434 = 38;
  v340[6] = 10;
  v298 = 10;
  v337[6] = 10;
  v138 = 10;
  v322[2] = 10;
  v325[6] = 10;
  v318 = 10;
  v328[6] = 10;
  v313 = 10;
  v331[6] = 10;
  v308 = 10;
  v303 = 10;
  v334[6] = 10;
  v133 = 10;
  v435[4] = v435;
  v302 = v301;
  v202 = v201;
  v192 = v191;
  v182 = v181;
  v323[0] = 1;
  v307 = v306;
  v242 = v241;
  v243 = 1;
  v373[6] = 1;
  v237 = v236;
  v238 = 1;
  v376[6] = 1;
  v232 = v231;
  v233 = 1;
  v379[6] = 1;
  v227 = v226;
  v228 = 1;
  v382[6] = 1;
  v222 = v221;
  v223 = 1;
  v385[6] = 1;
  v217 = v216;
  v218 = 1;
  v388[6] = 1;
  v212 = v211;
  v213 = 1;
  v391[6] = 1;
  v207 = v206;
  v208 = 1;
  v394[6] = 1;
  v203 = 1;
  v397[6] = 1;
  v197 = v196;
  v187 = v186;
  v177 = v176;
  v172 = v171;
  v167 = v166;
  v162 = v161;
  v157 = v156;
  v152 = v151;
  v147 = v146;
  v142 = v141;
  v437 = 39;
  v295 = v294;
  v297 = v296;
  GameData_226b228 = 0;
  GameData_226b230 = 0;
  GameData_226b218 = 0;
  GameData_226b220 = 0;
  v438[4] = v438;
  v340[1] = Signal_Shoot_Unknown8_ptr[0];
  v296[1] = Signal_Shoot_Unknown8_ptr[0];
  v439[4] = v439;
  v435[0] = game_ProcInst_Unknown04_1820750_ptr;
  v134[0] = game_ProcInst_Unknown04_1820750_ptr;
  v438[0] = game_ProcInst_Unknown04_1820750_ptr;
  v129[0] = game_ProcInst_Unknown04_1820750_ptr;
  v436[4] = v436;
  v131[0] = GameData_20e14d8;
  v439[0] = GameData_20e14d8;
  v135 = v134;
  v136[0] = GameData_20e13d8;
  v436[0] = GameData_20e13d8;
  v137 = v136;
  v439[6] = 10;
  GameData_226b238 = 1065353216;
  v436[6] = 10;
  v130 = v129;
  v320[0] = v319;
  v325[1] = GameRoutine_181b650;
  v321[1] = GameRoutine_181b650;
  v132 = v131;
  v322[0] = v321;
  v317 = v316;
  v312 = v311;
  do {
    v2 = GameData_226b220;
    v3 = &v323[v0];
    v4 = v323[v0];
    if (GameData_226b220 != 0) {
      v5 = GameData_226b220 - 1;
      if ((GameData_226b220 & (GameData_226b220 - 1)) != 0) {
        v1 = v4;
        if (GameData_226b220 <= (unsigned __int64)v4) {
          v1 = v4 % (unsigned __int64)GameData_226b220;
        }
      }
      else {
        v1 = v5 & v4;
      }
      v6 = *(__int64***)(GameData_226b218 + 8 * v1);
      if (v6 != nullptr) {
        v7 = *v6;
        if (v7 != nullptr) {
          if ((GameData_226b220 & v5) == 0) {
            while (1) {
              v9 = v7[1];
              if (v9 == v4) {
                if (*((_DWORD*)v7 + 4) == v4) {
                  goto LABEL_107;
                }
              }
              else if ((v9 & v5) != v1) {
                goto LABEL_22;
              }
              v7 = (__int64*)*v7;
              if (v7 == nullptr) {
                goto LABEL_22;
              }
            }
          }
          do {
            v8 = v7[1];
            if (v8 == v4) {
              if (*((_DWORD*)v7 + 4) == v4) {
                goto LABEL_107;
              }
            }
            else {
              if (v8 >= GameData_226b220) {
                v8 %= (unsigned __int64)GameData_226b220;
              }
              if (v8 != v1) {
                break;
              }
            }
            v7 = (__int64*)*v7;
          } while (v7 != nullptr);
        }
      }
    }
  LABEL_22:
    v10 = fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 144, 16, 0);
    *(_QWORD*)v10 = 0;
    *(_QWORD*)(v10 + 8) = v4;
    *(_DWORD*)(v10 + 16) = v4;
    v11 = (_QWORD*)v3[6];
    if (v11 != nullptr) {
      if (v11 == v3 + 2) {
        *(_QWORD*)(v10 + 64) = v10 + 32;
        (*(void (**)(_QWORD*, __int64))(*v11 + 24LL))(v11, (__int64)(v10 + 32));
        v12 = (_QWORD*)v3[12];
        if (v12 != nullptr) {
        LABEL_27:
          if (v12 == v3 + 8) {
            *(_QWORD*)(v10 + 112) = v10 + 80;
            (*(void (**)(_QWORD*, __int64))(*v12 + 24LL))(v12,
                                                          (__int64)(v10 + 80));
          }
          else {
            *(_QWORD*)(v10 + 112) =
                (*(__int64 (**)(_QWORD*))(*v12 + 16LL))(v12);
          }
          goto LABEL_32;
        }
      }
      else {
        *(_QWORD*)(v10 + 64) = (*(__int64 (**)(_QWORD*))(*v11 + 16LL))(v11);
        v12 = (_QWORD*)v3[12];
        if (v12 != nullptr) {
          goto LABEL_27;
        }
      }
    }
    else {
      *(_QWORD*)(v10 + 64) = 0;
      v12 = (_QWORD*)v3[12];
      if (v12 != nullptr) {
        goto LABEL_27;
      }
    }
    *(_QWORD*)(v10 + 112) = 0;
  LABEL_32:
    v13 = *(float*)&GameData_226b238;
    *(_QWORD*)(v10 + 128) = v3[14];
    v14 = (float)(unsigned __int64)(GameData_226b230 + 1);
    if (v2 != 0 && !((float)(v13 * (float)v2) < v14)) {
      goto LABEL_98;
    }
    v15 = v14 / v13;
    v16 = (v2 & (v2 - 1)) != 0;
    if (v2 < 3) {
      v16 = true;
    }
    v17 = v16 | (2 * v2);
    v18 = vcvtps_u64_f32(v15);
    if (v17 <= v18) {
      primeEm = v18;
    }
    else {
      primeEm = v17;
    }
    if (primeEm == 1) {
      primeEm = 2;
    }
    else if ((primeEm & (primeEm - 1)) != 0) {
      primeEm = std___1___next_prime_alt1(primeEm);
    }
    v20 = GameData_226b220;
    if (primeEm <= GameData_226b220) {
      if (primeEm >= GameData_226b220) {
        goto LABEL_93;
      }
      v26 = vcvtps_u64_f32((float)(unsigned __int64)GameData_226b230 /
                           *(float*)&GameData_226b238);
      if ((unsigned __int64)GameData_226b220 < 3 ||
          (GameData_226b220 & (GameData_226b220 - 1)) != 0) {
        v26 = std___1___next_prime_alt1(v26);
      }
      else {
        v27 = 1LL << (-(char)__clz(v26 - 1) & 63);
        if (v26 >= 2) {
          v26 = v27;
        }
      }
      if (primeEm <= v26) {
        primeEm = v26;
      }
      if (primeEm >= v20) {
        goto LABEL_93;
      }
      if (primeEm == 0) {
        v39 = GameData_226b218;
        GameData_226b218 = 0;
        if (v39 != 0) {
          v40 = 128;
          if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
            v40 = 56;
          }
          nn_mem_StandardAllocator_Free_alt2(
              *(_QWORD*)fw_memory_g_heap_manager_ptr + v40, v39);
        }
        GameData_226b220 = 0;
        goto LABEL_93;
      }
    }
    v21 = fw_memory_g_heap_manager_ptr;
    if (primeEm >> 61 != 0) {
      GameRoutine_60a210_alt1();
    }
    v22 = fw_memory_HeapManager_Allocate_alt1(
        *(_QWORD*)fw_memory_g_heap_manager_ptr, 8 * primeEm, 16, 0);
    v23 = GameData_226b218;
    GameData_226b218 = v22;
    if (v23 != 0) {
      v24 = 128;
      if (*(_QWORD*)(*(_QWORD*)v21 + 200LL) == 0) {
        v24 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(*(_QWORD*)v21 + v24, v23);
    }
    GameData_226b220 = primeEm;
    if (primeEm >= 8) {
      v25 = 0;
      do {
        *(_QWORD*)(GameData_226b218 + 8 * v25) = 0;
        *(_QWORD*)(GameData_226b218 + 8 * v25 + 8) = 0;
        *(_QWORD*)(GameData_226b218 + 8 * v25 + 16) = 0;
        *(_QWORD*)(GameData_226b218 + 8 * v25 + 24) = 0;
        *(_QWORD*)(GameData_226b218 + 8 * v25 + 32) = 0;
        *(_QWORD*)(GameData_226b218 + 8 * v25 + 40) = 0;
        *(_QWORD*)(GameData_226b218 + 8 * v25 + 48) = 0;
        v28 = GameData_226b218 + 8 * v25;
        v25 += 8;
        *(_QWORD*)(v28 + 56) = 0;
      } while ((primeEm & 0x1FFFFFFFFFFFFFF8LL) != v25);
    }
    else {
      v25 = 0;
    }
    v29 = primeEm & 7;
    if ((primeEm & 7) != 0) {
      v30 = 8 * v25;
      do {
        --v29;
        *(_QWORD*)(GameData_226b218 + v30) = 0;
        v30 += 8;
      } while (v29 != 0);
    }
    v31 = (_QWORD**)GameData_226b228;
    if (GameData_226b228 != 0) {
      v32 = *(_QWORD*)(GameData_226b228 + 8);
      v33 = primeEm - 1;
      if ((primeEm & (primeEm - 1)) != 0) {
        if (v32 >= primeEm) {
          v32 %= primeEm;
        }
        *(_QWORD*)(GameData_226b218 + 8 * v32) = &GameData_226b228;
        v34 = *v31;
        if (*v31 == nullptr) {
          goto LABEL_93;
        }
        while (1) {
          v35 = v34[1];
          if (v35 >= primeEm) {
            v35 %= primeEm;
          }
          if (v35 != v32) {
            if (*(_QWORD*)(GameData_226b218 + 8 * v35) == 0) {
              *(_QWORD*)(GameData_226b218 + 8 * v35) = v31;
              goto LABEL_70;
            }
            *v31 = (_QWORD*)*v34;
            *v34 = **(_QWORD**)(GameData_226b218 + 8 * v35);
            **(_QWORD**)(GameData_226b218 + 8 * v35) = v34;
            v34 = v31;
          }
          v35 = v32;
        LABEL_70:
          v31 = (_QWORD**)v34;
          v34 = (_QWORD*)*v34;
          v32 = v35;
          if (v34 == nullptr) {
            goto LABEL_93;
          }
        }
      }
      v36 = v32 & v33;
      *(_QWORD*)(GameData_226b218 + 8 * v36) = &GameData_226b228;
      while (1) {
        v37 = *v31;
        if (*v31 == nullptr) {
          break;
        }
        v38 = v37[1] & v33;
        if (v38 == v36) {
          v31 = (_QWORD**)*v31;
        }
        else if (*(_QWORD*)(GameData_226b218 + 8 * v38) != 0) {
          *v31 = (_QWORD*)*v37;
          *v37 = **(_QWORD**)(GameData_226b218 + 8 * v38);
          **(_QWORD**)(GameData_226b218 + 8 * v38) = v37;
        }
        else {
          *(_QWORD*)(GameData_226b218 + 8 * v38) = v31;
          v31 = (_QWORD**)v37;
          v36 = v38;
        }
      }
    }
  LABEL_93:
    v2 = GameData_226b220;
    if ((v2 & (v2 - 1)) != 0) {
      if (GameData_226b220 <= (unsigned __int64)v4) {
        v1 = v4 % (unsigned __int64)GameData_226b220;
      }
      else {
        v1 = v4;
      }
    }
    else {
      v1 = (GameData_226b220 - 1) & v4;
    }
  LABEL_98:
    v41 = GameData_226b218;
    v42 = *(__int64**)(GameData_226b218 + 8 * v1);
    if (v42 != nullptr) {
      *(_QWORD*)v10 = *v42;
      *v42 = v10;
    }
    else {
      v43 = GameData_226b228;
      GameData_226b228 = v10;
      *(_QWORD*)v10 = v43;
      *(_QWORD*)(v41 + 8 * v1) = &GameData_226b228;
      if (*(_QWORD*)v10 != 0) {
        v44 = *(_QWORD*)(*(_QWORD*)v10 + 8LL);
        if ((v2 & (v2 - 1)) != 0) {
          if (v44 >= v2) {
            v44 %= v2;
          }
        }
        else {
          v44 &= v2 - 1;
        }
        *(_QWORD*)(GameData_226b218 + 8 * v44) = v10;
      }
    }
    ++GameData_226b230;
  LABEL_107:
    v0 += 32;
  } while (v0 != 1248);
  for (i = 624; i != 0; i -= 16) {
    v47 = (_QWORD*)v322[i];
    if (&v321[i] == v47) {
      v48 = 32;
    }
    else {
      if (v47 == nullptr) {
        goto LABEL_117;
      }
      v48 = 40;
    }
    (*(void (**)(__int64))(*v47 + v48))((__int64)v47);
  LABEL_117:
    v49 = (_QWORD*)v320[i];
    if (&v319[i] == v49) {
      v46 = 32;
    LABEL_110:
      (*(void (**)(__int64))(*v49 + v46))((__int64)v49);
      continue;
    }
    if (v49 != nullptr) {
      v46 = 40;
      goto LABEL_110;
    }
  }
  if (v132 == v131) {
    v50 = 32;
  LABEL_124:
    (*(void (**)(__int64))(*v132 + v50))((__int64)v132);
  }
  else if (v132 != nullptr) {
    v50 = 40;
    goto LABEL_124;
  }
  if (v130 == v129) {
    v51 = 32;
  LABEL_129:
    (*(void (**)(__int64))(*v130 + v51))((__int64)v130);
  }
  else if (v130 != nullptr) {
    v51 = 40;
    goto LABEL_129;
  }
  if (v137 == v136) {
    v52 = 32;
  LABEL_134:
    (*(void (**)(__int64))(*v137 + v52))((__int64)v137);
  }
  else if (v137 != nullptr) {
    v52 = 40;
    goto LABEL_134;
  }
  if (v135 == v134) {
    v53 = 32;
  LABEL_139:
    (*(void (**)(__int64))(*v135 + v53))((__int64)v135);
  }
  else if (v135 != nullptr) {
    v53 = 40;
    goto LABEL_139;
  }
  if (v142 == v141) {
    v54 = 32;
  LABEL_144:
    (*(void (**)(__int64))(*v142 + v54))((__int64)v142);
  }
  else if (v142 != nullptr) {
    v54 = 40;
    goto LABEL_144;
  }
  if (v140 == v139) {
    v55 = 32;
  LABEL_149:
    (*(void (**)(__int64))(*v140 + v55))((__int64)v140);
  }
  else if (v140 != nullptr) {
    v55 = 40;
    goto LABEL_149;
  }
  if (v147 == v146) {
    v56 = 32;
  LABEL_154:
    (*(void (**)(__int64))(*v147 + v56))((__int64)v147);
  }
  else if (v147 != nullptr) {
    v56 = 40;
    goto LABEL_154;
  }
  if (v145 == v144) {
    v57 = 32;
  LABEL_159:
    (*(void (**)(__int64))(*v145 + v57))((__int64)v145);
  }
  else if (v145 != nullptr) {
    v57 = 40;
    goto LABEL_159;
  }
  if (v152 == v151) {
    v58 = 32;
  LABEL_164:
    (*(void (**)(__int64))(*v152 + v58))((__int64)v152);
  }
  else if (v152 != nullptr) {
    v58 = 40;
    goto LABEL_164;
  }
  if (v150 == v149) {
    v59 = 32;
  LABEL_169:
    (*(void (**)(__int64))(*v150 + v59))((__int64)v150);
  }
  else if (v150 != nullptr) {
    v59 = 40;
    goto LABEL_169;
  }
  if (v157 == v156) {
    v60 = 32;
  LABEL_174:
    (*(void (**)(__int64))(*v157 + v60))((__int64)v157);
  }
  else if (v157 != nullptr) {
    v60 = 40;
    goto LABEL_174;
  }
  if (v155 == v154) {
    v61 = 32;
  LABEL_179:
    (*(void (**)(__int64))(*v155 + v61))((__int64)v155);
  }
  else if (v155 != nullptr) {
    v61 = 40;
    goto LABEL_179;
  }
  if (v162 == v161) {
    v62 = 32;
  LABEL_184:
    (*(void (**)(__int64))(*v162 + v62))((__int64)v162);
  }
  else if (v162 != nullptr) {
    v62 = 40;
    goto LABEL_184;
  }
  if (v160 == v159) {
    v63 = 32;
  LABEL_189:
    (*(void (**)(__int64))(*v160 + v63))((__int64)v160);
  }
  else if (v160 != nullptr) {
    v63 = 40;
    goto LABEL_189;
  }
  if (v167 == v166) {
    v64 = 32;
  LABEL_194:
    (*(void (**)(__int64))(*v167 + v64))((__int64)v167);
  }
  else if (v167 != nullptr) {
    v64 = 40;
    goto LABEL_194;
  }
  if (v165 == v164) {
    v65 = 32;
  LABEL_199:
    (*(void (**)(__int64))(*v165 + v65))((__int64)v165);
  }
  else if (v165 != nullptr) {
    v65 = 40;
    goto LABEL_199;
  }
  if (v172 == v171) {
    v66 = 32;
  LABEL_204:
    (*(void (**)(__int64))(*v172 + v66))((__int64)v172);
  }
  else if (v172 != nullptr) {
    v66 = 40;
    goto LABEL_204;
  }
  if (v170 == v169) {
    v67 = 32;
  LABEL_209:
    (*(void (**)(__int64))(*v170 + v67))((__int64)v170);
  }
  else if (v170 != nullptr) {
    v67 = 40;
    goto LABEL_209;
  }
  if (v177 == v176) {
    v68 = 32;
  LABEL_214:
    (*(void (**)(__int64))(*v177 + v68))((__int64)v177);
  }
  else if (v177 != nullptr) {
    v68 = 40;
    goto LABEL_214;
  }
  if (v175 == v174) {
    v69 = 32;
  LABEL_219:
    (*(void (**)(__int64))(*v175 + v69))((__int64)v175);
  }
  else if (v175 != nullptr) {
    v69 = 40;
    goto LABEL_219;
  }
  if (v182 == v181) {
    v70 = 32;
  LABEL_224:
    (*(void (**)(__int64))(*v182 + v70))((__int64)v182);
  }
  else if (v182 != nullptr) {
    v70 = 40;
    goto LABEL_224;
  }
  if (v180 == v179) {
    v71 = 32;
  LABEL_229:
    (*(void (**)(__int64))(*v180 + v71))((__int64)v180);
  }
  else if (v180 != nullptr) {
    v71 = 40;
    goto LABEL_229;
  }
  if (v187 == v186) {
    v72 = 32;
  LABEL_234:
    (*(void (**)(__int64))(*v187 + v72))((__int64)v187);
  }
  else if (v187 != nullptr) {
    v72 = 40;
    goto LABEL_234;
  }
  if (v185 == v184) {
    v73 = 32;
  LABEL_239:
    (*(void (**)(__int64))(*v185 + v73))((__int64)v185);
  }
  else if (v185 != nullptr) {
    v73 = 40;
    goto LABEL_239;
  }
  if (v192 == v191) {
    v74 = 32;
  LABEL_244:
    (*(void (**)(__int64))(*v192 + v74))((__int64)v192);
  }
  else if (v192 != nullptr) {
    v74 = 40;
    goto LABEL_244;
  }
  if (v190 == v189) {
    v75 = 32;
  LABEL_249:
    (*(void (**)(__int64))(*v190 + v75))((__int64)v190);
  }
  else if (v190 != nullptr) {
    v75 = 40;
    goto LABEL_249;
  }
  if (v197 == v196) {
    v76 = 32;
  LABEL_254:
    (*(void (**)(__int64))(*v197 + v76))((__int64)v197);
  }
  else if (v197 != nullptr) {
    v76 = 40;
    goto LABEL_254;
  }
  if (v195 == v194) {
    v77 = 32;
  LABEL_259:
    (*(void (**)(__int64))(*v195 + v77))((__int64)v195);
  }
  else if (v195 != nullptr) {
    v77 = 40;
    goto LABEL_259;
  }
  if (v202 == v201) {
    v78 = 32;
  LABEL_264:
    (*(void (**)(__int64))(*v202 + v78))((__int64)v202);
  }
  else if (v202 != nullptr) {
    v78 = 40;
    goto LABEL_264;
  }
  if (v200 == v199) {
    v79 = 32;
  LABEL_269:
    (*(void (**)(__int64))(*v200 + v79))((__int64)v200);
  }
  else if (v200 != nullptr) {
    v79 = 40;
    goto LABEL_269;
  }
  if (v207 == v206) {
    v80 = 32;
  LABEL_274:
    (*(void (**)(__int64))(*v207 + v80))((__int64)v207);
  }
  else if (v207 != nullptr) {
    v80 = 40;
    goto LABEL_274;
  }
  if (v205 == v204) {
    v81 = 32;
  LABEL_279:
    (*(void (**)(__int64))(*v205 + v81))((__int64)v205);
  }
  else if (v205 != nullptr) {
    v81 = 40;
    goto LABEL_279;
  }
  if (v212 == v211) {
    v82 = 32;
  LABEL_284:
    (*(void (**)(__int64))(*v212 + v82))((__int64)v212);
  }
  else if (v212 != nullptr) {
    v82 = 40;
    goto LABEL_284;
  }
  if (v210 == v209) {
    v83 = 32;
  LABEL_289:
    (*(void (**)(__int64))(*v210 + v83))((__int64)v210);
  }
  else if (v210 != nullptr) {
    v83 = 40;
    goto LABEL_289;
  }
  if (v217 == v216) {
    v84 = 32;
  LABEL_294:
    (*(void (**)(__int64))(*v217 + v84))((__int64)v217);
  }
  else if (v217 != nullptr) {
    v84 = 40;
    goto LABEL_294;
  }
  if (v215 == v214) {
    v85 = 32;
  LABEL_299:
    (*(void (**)(__int64))(*v215 + v85))((__int64)v215);
  }
  else if (v215 != nullptr) {
    v85 = 40;
    goto LABEL_299;
  }
  if (v222 == v221) {
    v86 = 32;
  LABEL_304:
    (*(void (**)(__int64))(*v222 + v86))((__int64)v222);
  }
  else if (v222 != nullptr) {
    v86 = 40;
    goto LABEL_304;
  }
  if (v220 == v219) {
    v87 = 32;
  LABEL_309:
    (*(void (**)(__int64))(*v220 + v87))((__int64)v220);
  }
  else if (v220 != nullptr) {
    v87 = 40;
    goto LABEL_309;
  }
  if (v227 == v226) {
    v88 = 32;
  LABEL_314:
    (*(void (**)(__int64))(*v227 + v88))((__int64)v227);
  }
  else if (v227 != nullptr) {
    v88 = 40;
    goto LABEL_314;
  }
  if (v225 == v224) {
    v89 = 32;
  LABEL_319:
    (*(void (**)(__int64))(*v225 + v89))((__int64)v225);
  }
  else if (v225 != nullptr) {
    v89 = 40;
    goto LABEL_319;
  }
  if (v232 == v231) {
    v90 = 32;
  LABEL_324:
    (*(void (**)(__int64))(*v232 + v90))((__int64)v232);
  }
  else if (v232 != nullptr) {
    v90 = 40;
    goto LABEL_324;
  }
  if (v230 == v229) {
    v91 = 32;
  LABEL_329:
    (*(void (**)(__int64))(*v230 + v91))((__int64)v230);
  }
  else if (v230 != nullptr) {
    v91 = 40;
    goto LABEL_329;
  }
  if (v237 == v236) {
    v92 = 32;
  LABEL_334:
    (*(void (**)(__int64))(*v237 + v92))((__int64)v237);
  }
  else if (v237 != nullptr) {
    v92 = 40;
    goto LABEL_334;
  }
  if (v235 == v234) {
    v93 = 32;
  LABEL_339:
    (*(void (**)(__int64))(*v235 + v93))((__int64)v235);
  }
  else if (v235 != nullptr) {
    v93 = 40;
    goto LABEL_339;
  }
  if (v242 == v241) {
    v94 = 32;
  LABEL_344:
    (*(void (**)(__int64))(*v242 + v94))((__int64)v242);
  }
  else if (v242 != nullptr) {
    v94 = 40;
    goto LABEL_344;
  }
  if (v240 == v239) {
    v95 = 32;
  LABEL_349:
    (*(void (**)(__int64))(*v240 + v95))((__int64)v240);
  }
  else if (v240 != nullptr) {
    v95 = 40;
    goto LABEL_349;
  }
  if (v247 == v246) {
    v96 = 32;
  LABEL_354:
    (*(void (**)(__int64))(*v247 + v96))((__int64)v247);
  }
  else if (v247 != nullptr) {
    v96 = 40;
    goto LABEL_354;
  }
  if (v245 == v244) {
    v97 = 32;
  LABEL_359:
    (*(void (**)(__int64))(*v245 + v97))((__int64)v245);
  }
  else if (v245 != nullptr) {
    v97 = 40;
    goto LABEL_359;
  }
  if (v252 == v251) {
    v98 = 32;
  LABEL_364:
    (*(void (**)(__int64))(*v252 + v98))((__int64)v252);
  }
  else if (v252 != nullptr) {
    v98 = 40;
    goto LABEL_364;
  }
  if (v250 == v249) {
    v99 = 32;
  LABEL_369:
    (*(void (**)(__int64))(*v250 + v99))((__int64)v250);
  }
  else if (v250 != nullptr) {
    v99 = 40;
    goto LABEL_369;
  }
  if (v257 == v256) {
    v100 = 32;
  LABEL_374:
    (*(void (**)(__int64))(*v257 + v100))((__int64)v257);
  }
  else if (v257 != nullptr) {
    v100 = 40;
    goto LABEL_374;
  }
  if (v255 == v254) {
    v101 = 32;
  LABEL_379:
    (*(void (**)(__int64))(*v255 + v101))((__int64)v255);
  }
  else if (v255 != nullptr) {
    v101 = 40;
    goto LABEL_379;
  }
  if (v262 == v261) {
    v102 = 32;
  LABEL_384:
    (*(void (**)(__int64))(*v262 + v102))((__int64)v262);
  }
  else if (v262 != nullptr) {
    v102 = 40;
    goto LABEL_384;
  }
  if (v260 == v259) {
    v103 = 32;
  LABEL_389:
    (*(void (**)(__int64))(*v260 + v103))((__int64)v260);
  }
  else if (v260 != nullptr) {
    v103 = 40;
    goto LABEL_389;
  }
  if (v267 == v266) {
    v104 = 32;
  LABEL_394:
    (*(void (**)(__int64))(*v267 + v104))((__int64)v267);
  }
  else if (v267 != nullptr) {
    v104 = 40;
    goto LABEL_394;
  }
  if (v265 == v264) {
    v105 = 32;
  LABEL_399:
    (*(void (**)(__int64))(*v265 + v105))((__int64)v265);
  }
  else if (v265 != nullptr) {
    v105 = 40;
    goto LABEL_399;
  }
  if (v272 == v271) {
    v106 = 32;
  LABEL_404:
    (*(void (**)(__int64))(*v272 + v106))((__int64)v272);
  }
  else if (v272 != nullptr) {
    v106 = 40;
    goto LABEL_404;
  }
  if (v270 == v269) {
    v107 = 32;
  LABEL_409:
    (*(void (**)(__int64))(*v270 + v107))((__int64)v270);
  }
  else if (v270 != nullptr) {
    v107 = 40;
    goto LABEL_409;
  }
  if (v277 == v276) {
    v108 = 32;
  LABEL_414:
    (*(void (**)(__int64))(*v277 + v108))((__int64)v277);
  }
  else if (v277 != nullptr) {
    v108 = 40;
    goto LABEL_414;
  }
  if (v275 == v274) {
    v109 = 32;
  LABEL_419:
    (*(void (**)(__int64))(*v275 + v109))((__int64)v275);
  }
  else if (v275 != nullptr) {
    v109 = 40;
    goto LABEL_419;
  }
  if (v282 == v281) {
    v110 = 32;
  LABEL_424:
    (*(void (**)(__int64))(*v282 + v110))((__int64)v282);
  }
  else if (v282 != nullptr) {
    v110 = 40;
    goto LABEL_424;
  }
  if (v280 == v279) {
    v111 = 32;
  LABEL_429:
    (*(void (**)(__int64))(*v280 + v111))((__int64)v280);
  }
  else if (v280 != nullptr) {
    v111 = 40;
    goto LABEL_429;
  }
  if (v287 == v286) {
    v112 = 32;
  LABEL_434:
    (*(void (**)(__int64))(*v287 + v112))((__int64)v287);
  }
  else if (v287 != nullptr) {
    v112 = 40;
    goto LABEL_434;
  }
  if (v285 == v284) {
    v113 = 32;
  LABEL_439:
    (*(void (**)(__int64))(*v285 + v113))((__int64)v285);
  }
  else if (v285 != nullptr) {
    v113 = 40;
    goto LABEL_439;
  }
  if (v292 == v291) {
    v114 = 32;
  LABEL_444:
    (*(void (**)(__int64))(*v292 + v114))((__int64)v292);
  }
  else if (v292 != nullptr) {
    v114 = 40;
    goto LABEL_444;
  }
  if (v290 == v289) {
    v115 = 32;
  LABEL_449:
    (*(void (**)(__int64))(*v290 + v115))((__int64)v290);
  }
  else if (v290 != nullptr) {
    v115 = 40;
    goto LABEL_449;
  }
  if (v297 == v296) {
    v116 = 32;
  LABEL_454:
    (*(void (**)(__int64))(*v297 + v116))((__int64)v297);
  }
  else if (v297 != nullptr) {
    v116 = 40;
    goto LABEL_454;
  }
  if (v295 == v294) {
    v117 = 32;
  LABEL_459:
    (*(void (**)(__int64))(*v295 + v117))((__int64)v295);
  }
  else if (v295 != nullptr) {
    v117 = 40;
    goto LABEL_459;
  }
  if (v302 == v301) {
    v118 = 32;
  LABEL_464:
    (*(void (**)(__int64))(*v302 + v118))((__int64)v302);
  }
  else if (v302 != nullptr) {
    v118 = 40;
    goto LABEL_464;
  }
  if (v300 == v299) {
    v119 = 32;
  LABEL_469:
    (*(void (**)(__int64))(*v300 + v119))((__int64)v300);
  }
  else if (v300 != nullptr) {
    v119 = 40;
    goto LABEL_469;
  }
  if (v307 == v306) {
    v120 = 32;
  LABEL_474:
    (*(void (**)(__int64))(*v307 + v120))((__int64)v307);
  }
  else if (v307 != nullptr) {
    v120 = 40;
    goto LABEL_474;
  }
  if (v305 == v304) {
    v121 = 32;
  LABEL_479:
    (*(void (**)(__int64))(*v305 + v121))((__int64)v305);
  }
  else if (v305 != nullptr) {
    v121 = 40;
    goto LABEL_479;
  }
  if (v312 == v311) {
    v122 = 32;
  LABEL_484:
    (*(void (**)(__int64))(*v312 + v122))((__int64)v312);
  }
  else if (v312 != nullptr) {
    v122 = 40;
    goto LABEL_484;
  }
  if (v310 == v309) {
    v123 = 32;
  LABEL_489:
    (*(void (**)(__int64))(*v310 + v123))((__int64)v310);
  }
  else if (v310 != nullptr) {
    v123 = 40;
    goto LABEL_489;
  }
  if (v317 == v316) {
    v124 = 32;
  LABEL_494:
    (*(void (**)(__int64))(*v317 + v124))((__int64)v317);
  }
  else if (v317 != nullptr) {
    v124 = 40;
    goto LABEL_494;
  }
  if (v315 == v314) {
    v125 = 32;
  LABEL_499:
    (*(void (**)(__int64))(*v315 + v125))((__int64)v315);
  }
  else if (v315 != nullptr) {
    v125 = 40;
    goto LABEL_499;
  }
  if ((_QWORD*)v322[0] == v321) {
    v126 = 32;
  LABEL_504:
    (*(void (**)(__int64))(*(_QWORD*)v322[0] + v126))((__int64)v322[0]);
  }
  else if (v322[0] != 0) {
    v126 = 40;
    goto LABEL_504;
  }
  if ((_QWORD*)v320[0] == v319) {
    v127 = 32;
  LABEL_509:
    (*(void (**)(__int64))(*(_QWORD*)v320[0] + v127))((__int64)v320[0]);
  }
  else if (v320[0] != 0) {
    v127 = 40;
    goto LABEL_509;
  }
  return GameRoutine_2b0_alt1((__int64)GameRoutine_181b800,
                              (__int64)&GameData_226b218,
                              (__int64)&GameData_1f50948);
#undef v129
#undef v130
#undef v131
#undef v132
#undef v133
#undef v134
#undef v135
#undef v136
#undef v137
#undef v138
#undef v139
#undef v140
#undef v141
#undef v142
#undef v143
#undef v144
#undef v145
#undef v146
#undef v147
#undef v148
#undef v149
#undef v150
#undef v151
#undef v152
#undef v153
#undef v154
#undef v155
#undef v156
#undef v157
#undef v158
#undef v159
#undef v160
#undef v161
#undef v162
#undef v163
#undef v164
#undef v165
#undef v166
#undef v167
#undef v168
#undef v169
#undef v170
#undef v171
#undef v172
#undef v173
#undef v174
#undef v175
#undef v176
#undef v177
#undef v178
#undef v179
#undef v180
#undef v181
#undef v182
#undef v183
#undef v184
#undef v185
#undef v186
#undef v187
#undef v188
#undef v189
#undef v190
#undef v191
#undef v192
#undef v193
#undef v194
#undef v195
#undef v196
#undef v197
#undef v198
#undef v199
#undef v200
#undef v201
#undef v202
#undef v203
#undef v204
#undef v205
#undef v206
#undef v207
#undef v208
#undef v209
#undef v210
#undef v211
#undef v212
#undef v213
#undef v214
#undef v215
#undef v216
#undef v217
#undef v218
#undef v219
#undef v220
#undef v221
#undef v222
#undef v223
#undef v224
#undef v225
#undef v226
#undef v227
#undef v228
#undef v229
#undef v230
#undef v231
#undef v232
#undef v233
#undef v234
#undef v235
#undef v236
#undef v237
#undef v238
#undef v239
#undef v240
#undef v241
#undef v242
#undef v243
#undef v244
#undef v245
#undef v246
#undef v247
#undef v248
#undef v249
#undef v250
#undef v251
#undef v252
#undef v253
#undef v254
#undef v255
#undef v256
#undef v257
#undef v258
#undef v259
#undef v260
#undef v261
#undef v262
#undef v263
#undef v264
#undef v265
#undef v266
#undef v267
#undef v268
#undef v269
#undef v270
#undef v271
#undef v272
#undef v273
#undef v274
#undef v275
#undef v276
#undef v277
#undef v278
#undef v279
#undef v280
#undef v281
#undef v282
#undef v283
#undef v284
#undef v285
#undef v286
#undef v287
#undef v288
#undef v289
#undef v290
#undef v291
#undef v292
#undef v293
#undef v294
#undef v295
#undef v296
#undef v297
#undef v298
#undef v299
#undef v300
#undef v301
#undef v302
#undef v303
#undef v304
#undef v305
#undef v306
#undef v307
#undef v308
#undef v309
#undef v310
#undef v311
#undef v312
#undef v313
#undef v314
#undef v315
#undef v316
#undef v317
#undef v318
#undef v319
#undef v320
#undef v321
#undef v322
#undef v323
#undef v324
#undef v325
#undef v326
#undef v327
#undef v328
#undef v329
#undef v330
#undef v331
#undef v332
#undef v333
#undef v334
#undef v335
#undef v336
#undef v337
#undef v338
#undef v339
#undef v340
#undef v341
#undef v342
#undef v343
#undef v344
#undef v345
#undef v346
#undef v347
#undef v348
#undef v349
#undef v350
#undef v351
#undef v352
#undef v353
#undef v354
#undef v355
#undef v356
#undef v357
#undef v358
#undef v359
#undef v360
#undef v361
#undef v362
#undef v363
#undef v364
#undef v365
#undef v366
#undef v367
#undef v368
#undef v369
#undef v370
#undef v371
#undef v372
#undef v373
#undef v374
#undef v375
#undef v376
#undef v377
#undef v378
#undef v379
#undef v380
#undef v381
#undef v382
#undef v383
#undef v384
#undef v385
#undef v386
#undef v387
#undef v388
#undef v389
#undef v390
#undef v391
#undef v392
#undef v393
#undef v394
#undef v395
#undef v396
#undef v397
#undef v398
#undef v399
#undef v400
#undef v401
#undef v402
#undef v403
#undef v404
#undef v405
#undef v406
#undef v407
#undef v408
#undef v409
#undef v410
#undef v411
#undef v412
#undef v413
#undef v414
#undef v415
#undef v416
#undef v417
#undef v418
#undef v419
#undef v420
#undef v421
#undef v422
#undef v423
#undef v424
#undef v425
#undef v426
#undef v427
#undef v428
#undef v429
#undef v430
#undef v431
#undef v432
#undef v433
#undef v434
#undef v435
#undef v436
#undef v437
#undef v438
#undef v439
}

__int64 game_menu_1860c20(__int64 a1)
{
  const char* v1;
  struct {
    __int64 v3;
    char gap8_[4];
  } v3_;
  _BYTE v4[200];

  if (((*(__int64 (**)(__int64))(*(_QWORD*)a1 + 568LL))(a1) & 1) != 0) {
    v1 = "SE_SYS_Remove";
  }
  else {
    v1 = "SE_SYS_Equip";
  }
  snd_Fade_Fade_10c830(v4, 0.0f);
  snd_play_ff2d0((void*)(&v3_.v3), v1, v1, v4, 0, 65537, 0, 0.0f, 1.0f);
  return snd_Fade_Destroy_Fade(v4);
}

void game_menu_1a06650(_QWORD* a1, __int64 a2, int a3)
{
  __int64 v5;
  __int64* v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned __int64 v11;
  __int64 v12;
  _QWORD* v13;
  __int64 v14;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    int v15;
    unsigned __int64 v16;
    __int64 v17;
  } v15_;
  struct {
    __int64 v18;
    int v19;
  } v18_;
  _QWORD** v20;
  struct {
    _QWORD* v21;
    __int64 v22;
    __int64 v23;
    __int64 v24;
    _BYTE* v25;
    int v26;
    int v27;
    int v28;
  } v21_;

  if (a2 != 0) {
    v5 = *(unsigned __int16*)(a2 + 16);
    if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) + 8 * v5) +
                  73LL) == 17) {
      nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
      v6 = game_map_MapRandom_instance__ptr[0];
      v7 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                      (unsigned __int64)((_UNKNOWN**)0x8LL));
      v8 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                      (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
      v9 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
           (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
      *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
          *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
      *((_DWORD*)v6 + 1) = v7;
      v10 = (v9 >> 8) ^ (v8 >> 19) ^ v9 ^ v8;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v6) = v8;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v6 + 4) = v10;
      nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
      v11 = (unsigned __int64)((16 * ((_WORD)v10 -
                                      1000 * (unsigned __int16)((v10 &
                                                                 0x7FFFFFFFu) /
                                                                0x3E8)) +
                                16) &
                                   0x3FF0 |
                               1u)
            << 32;
    }
    else {
      v11 = 0x100000000LL;
    }
  }
  else {
    v11 = 0;
    LODWORD(v5) = 0;
  }
  v15_.v15 = 8;
  v15_.v16 = v11 | (unsigned int)v5;
  if ((_BYTE)GameData_21caa2c != 0) {
    v12 = GameData_21caa2c;
  }
  else {
    v12 = 0;
  }
  v15_.v17 = v12;
  WORD1(v18_.v18) = 0;
  HIDWORD(v18_.v18) = 0;
  v21_.v22 = 0;
  v21_.v23 = 0;
  v21_.v24 = 0;
  v21_.v25 = nullptr;
  v20 = &v21_.v21;
  v21_.v21 = nullptr;
  GameRoutine_930b90((__int64)&v18_.v18, (__int64)GameData_212c8b0[0]);
  v21_.v26 = 0;
  v21_.v27 = a3;
  v21_.v28 = -1;
  ObeliskDestinyMenuItem_1a06060(a1, &v15_.v15, 0);
  v18_.v19 = 0;
  v18_.v18 = 0;
  if ((v21_.v23 & 1) != 0) {
    *v21_.v25 = 0;
    v21_.v24 = 0;
  }
  else {
    LOWORD(v21_.v23) = 0;
  }
  GameRoutine_6e3b50_alt2((__int64)&v20, v21_.v21);
  v21_.v21 = nullptr;
  v21_.v22 = 0;
  v20 = &v21_.v21;
  if ((v21_.v23 & 1) != 0) {
    v13 = v21_.v25;
    if (v21_.v25 != nullptr) {
      v14 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v14 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v14, (__int64)v21_.v25);
      v13 = v21_.v21;
    }
  }
  else {
    v13 = nullptr;
  }
  GameRoutine_6e3b50_alt2((__int64)&v20, v13);
}

void game_menu_1a06840(_QWORD* a1, __int64 a2, int a3, int a4)
{
  __int64 v7;
  __int64* v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  unsigned __int64 v13;
  __int64 v14;
  _QWORD* v15;
  __int64 v16;
  // One record in the original frame.
  struct __attribute__((packed, aligned(8))) {
    int v17;
    unsigned __int64 v18;
    __int64 v19;
  } v17_;
  struct {
    __int64 v20;
    int v21;
  } v20_;
  _QWORD** v22;
  struct {
    _QWORD* v23;
    __int64 v24;
    __int64 v25;
    __int64 v26;
    _BYTE* v27;
    int v28;
    int v29;
    int v30;
  } v23_;

  if (a2 != 0) {
    v7 = *(unsigned __int16*)(a2 + 16);
    if (*(_BYTE*)(*(_QWORD*)(*(_QWORD*)(*GameData_212c878[0] + 64) + 8 * v7) +
                  73LL) == 17) {
      nn_os_LockMutex_alt1((__int64)&game_g_random_mutex);
      v8 = game_map_MapRandom_instance__ptr[0];
      v9 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                      (unsigned __int64)((_UNKNOWN**)0x8LL));
      v10 = *(_DWORD*)((char*)game_map_MapRandom_instance__ptr[0] +
                       (unsigned __int64)((_UNKNOWN**)0x8LL) + 4);
      v11 = *(_DWORD*)game_map_MapRandom_instance__ptr[0] ^
            (*(_DWORD*)game_map_MapRandom_instance__ptr[0] << 11);
      *(_DWORD*)game_map_MapRandom_instance__ptr[0] =
          *((_DWORD*)game_map_MapRandom_instance__ptr[0] + 1);
      *((_DWORD*)v8 + 1) = v9;
      v12 = (v11 >> 8) ^ (v10 >> 19) ^ v11 ^ v10;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v8) = v10;
      *(_DWORD*)((char*)((_UNKNOWN**)0x8LL) + (_QWORD)v8 + 4) = v12;
      nn_os_UnlockMutex_alt1((__int64)&game_g_random_mutex);
      v13 = (unsigned __int64)((16 * ((_WORD)v12 -
                                      1000 * (unsigned __int16)((v12 &
                                                                 0x7FFFFFFFu) /
                                                                0x3E8)) +
                                16) &
                                   0x3FF0 |
                               1u)
            << 32;
    }
    else {
      v13 = 0x100000000LL;
    }
  }
  else {
    v13 = 0;
    LODWORD(v7) = 0;
  }
  v17_.v17 = 8;
  v17_.v18 = v13 | (unsigned int)v7;
  if ((_BYTE)GameData_21caa2c != 0) {
    v14 = GameData_21caa2c;
  }
  else {
    v14 = 0;
  }
  v17_.v19 = v14;
  WORD1(v20_.v20) = 0;
  HIDWORD(v20_.v20) = 0;
  v23_.v24 = 0;
  v23_.v25 = 0;
  v23_.v26 = 0;
  v23_.v27 = nullptr;
  v22 = &v23_.v23;
  v23_.v23 = nullptr;
  GameRoutine_930b90((__int64)&v20_.v20, (__int64)GameData_212c8b0[0]);
  v23_.v28 = 0;
  v23_.v29 = a3;
  v23_.v30 = a4;
  ObeliskDestinyMenuItem_1a06060(a1, &v17_.v17, 1);
  v20_.v21 = 0;
  v20_.v20 = 0;
  if ((v23_.v25 & 1) != 0) {
    *v23_.v27 = 0;
    v23_.v26 = 0;
  }
  else {
    LOWORD(v23_.v25) = 0;
  }
  GameRoutine_6e3b50_alt2((__int64)&v22, v23_.v23);
  v23_.v23 = nullptr;
  v23_.v24 = 0;
  v22 = &v23_.v23;
  if ((v23_.v25 & 1) != 0) {
    v15 = v23_.v27;
    if (v23_.v27 != nullptr) {
      v16 = 128;
      if (*(_QWORD*)(*(_QWORD*)fw_memory_g_heap_manager_ptr + 200LL) == 0) {
        v16 = 56;
      }
      nn_mem_StandardAllocator_Free_alt2(
          *(_QWORD*)fw_memory_g_heap_manager_ptr + v16, (__int64)v23_.v27);
      v15 = v23_.v23;
    }
  }
  else {
    v15 = nullptr;
  }
  GameRoutine_6e3b50_alt2((__int64)&v22, v15);
}

#pragma GCC visibility pop
