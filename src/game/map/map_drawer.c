#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)
extern __int64 (*GameData_1f91568[])();
extern __int64 GameData_21ca2e8;
__int64 GameRoutine_6c8a80(__int64 result, int, int, __int64);

struct PseudoSret {
  _QWORD words[3];
};
__int64 GameRoutine_1600a80(__int64);
__int64 GameRoutine_18c4dd0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_18c63a0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 GameRoutine_18c6550(_QWORD, _QWORD, _QWORD);
__int64 GameRoutine_1993840(_QWORD);
__int64 GameRoutine_1994460(_QWORD);
__int64 GameRoutine_6fb960(_QWORD, _QWORD);
__int64 GameRoutine_965080(_QWORD);
__int64 GameRoutine_965ec0(_QWORD);
__int64 GameRoutine_9acba0(_QWORD);
__int64 GameRoutine_9acc80(_QWORD);
__int64 MapDrawer_8084c0_alt1(_QWORD) __asm__("MapDrawer_8084c0");
__int64 MapOnMapInfo_16012a0(__int64);
__int64 PrimitiveDrawManager_19935e0(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 PrimitiveDrawManager_1994180(_QWORD);
__int64 game_UnitPool_GetFirst(_QWORD);
__int64 snd_Fade_Destroy_Fade(_QWORD);
__int64 std___1___shared_weak_count___release_weak(_QWORD);
__n128 snd_Fade_Fade_10c830(_QWORD, double);
extern _UNKNOWN* GameData_212c958;
extern __int128 GameData_1a82dd0;
extern __int128 GameData_1a83090;
extern __int128 GameData_1a83540;
extern __int128 GameData_1a83610;
extern __int64 (*GameData_1f9d508[])();
extern __int64 (*GameData_1f9d598[])();
extern __int64 (*GameData_1f9d618[])();
extern __int64 GameData_21c6978;
extern __int64 GameData_21c99b0;
extern __int64 GameData_21ca310;
extern __int64 GameData_21cd140;
extern __int64 GameData_21da4a0;
extern __int64 GameData_21ed080;
extern __int64 GameData_21ed098;
extern __int64 GameData_21f6068;
extern __int64 GameData_21f6070;
extern __int64 GameData_21f6078;
extern __int64 GameData_21f6088;
extern __int64 GameData_21f6090;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_map_MapColorPalette_g_texture_archives;
extern __int64* GameData_212d1e0[2];
extern __int64* GameData_212d570[7];
extern int GameData_21d92e0;
__attribute__((swiftcall)) void GameRoutine_81d430(PSEUDO_X8);
struct PseudoSret snd_playAt_ff5f0(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD,
                                   _QWORD, _QWORD, double, float);
void __attribute__((noreturn)) GameRoutine_60a310(_QWORD, _QWORD, _QWORD);
__int64 game_map_MapDrawer_DrawMap();
void MapDrawer_8084c0(__int64 a1);
__int64 MapDrawer_808650(__int64 a1, __int64 a2, int a3);
__int64 MapDrawer_808760(__int64 a1, __int64 a2, _DWORD* a3);
__int64 MapDrawer_8089c0(__int64 a1, __int64 a2, unsigned int a3);
__int64 GameRoutine_965220(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, float);
bool MapUtil_7536a0(_QWORD);
bool game_HasSkill(_QWORD, _QWORD);
__int64 game_HashString(_QWORD, _QWORD);
extern _QWORD GameData_1fb0250[9];
extern _QWORD GameData_1fb0298[3];
extern _QWORD game_g_shared_system_skills_ptr;
extern _UNKNOWN* GameData_21d21b8;
void game_map_MapDrawer_DrawMap_lambda1_Invoke_alt1(
    __int64 a1,
    _QWORD* a2) __asm__("game_map_MapDrawer_DrawMap_lambda1_Invoke");
_DWORD* GameRoutine_18c63a0_alt1(__int64, int*, __int64, __int64,
                                 char) __asm__("GameRoutine_18c63a0");
__attribute__((swiftcall)) void UnitActor_81d430(PSEUDO_X8, __int64);
__int64 game_HashString_alt1(__int64 result) __asm__("game_HashString");
__int64 game_UnitPool_GetFirst_alt1(int*) __asm__("game_UnitPool_GetFirst");
__int64 snd_Fade_Destroy_Fade_alt1(_QWORD*) __asm__("snd_Fade_Destroy_Fade");
__attribute__((swiftcall)) void
snd_playAt_ff5f0_alt1(PSEUDO_X8, __int64, __int64, __int64, __int64,
                      unsigned int, unsigned int, int, float,
                      float) __asm__("snd_playAt_ff5f0");
bool MapUtil_7536a0_alt1(_BOOL8 result) __asm__("MapUtil_7536a0");
bool game_HasSkill_alt1(_QWORD*, _DWORD*) __asm__("game_HasSkill");
char* GameHr_6fb960(__int64, __int64);
void GameRoutine_965220_alt1(__int64, unsigned int, unsigned int, unsigned int,
                             _QWORD*, float) __asm__("GameRoutine_965220");
void __attribute__((noreturn))
GameRoutine_60a310_alt1() __asm__("GameRoutine_60a310");
void snd_Fade_Fade_10c830_alt1(__int64, float) __asm__("snd_Fade_Fade_10c830");
void game_map_MapDrawer_DrawMap_lambda1_Invoke(__int64 a1, _BOOL8* a2);

__int64 game_map_MapDrawer_DrawMap()
{
  __int64 v0;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  __int64****** v5;
  __int64 v6;
  unsigned __int64 v7;
  __int64********** v8;
  __int64********* v9;
  __int64******** v10;
  __int64******* v11;
  __int64****** v12;
  __int64***** v13;
  __int64**** v14;
  __int64*** v15;
  __int64** v16;
  __int64* v17;
  __int64 v18;
  __int64** v19;
  __int64* v20;
  __int64 v21;
  __int64 v22;
  __int64**** v23;
  __int64*** v24;
  __int64** v25;
  __int64* v26;
  __int64 v27;
  _QWORD* v28;
  __int64 v29;
  __int64 v30;
  __int64 v31;
  __int64 result;
  struct {
    _QWORD v33[4];
    _QWORD* v34;
  } v33_;
  _QWORD v35[5];

  if (GameData_21cd140 != 0) {
    v0 = GameData_21cd140 + 16;
  }
  else if (GameData_21c6978 != 0 &&
           (v1 = *(_QWORD*)(GameData_21c6978 + 32),
            *(_QWORD*)(GameData_21c6978 + 24) != v1) &&
           (v2 = *(_QWORD*)(v1 - 8)) != 0) {
    v0 = *(_QWORD*)(v2 + 24);
    v3 = *(_QWORD*)(v2 + 32);
    if (v3 != 0) {
      atomic_fetch_add_explicit((atomic_ullong* volatile)(v3 + 8), 1u,
                                memory_order_relaxed);
      if (atomic_fetch_add((atomic_ullong* volatile)(v3 + 8),
                           0xFFFFFFFFFFFFFFFFLL) == 0) {
        (*(void (**)(__int64))(*(_QWORD*)v3 + 16LL))(v3);
        std___1___shared_weak_count___release_weak(v3);
      }
    }
  }
  else {
    v0 = 0;
  }
  v4 = GameData_21f6070;
  v5 = (__int64******)game_map_MapColorPalette_g_texture_archives;
  if (GameData_21f6078 == GameData_21f6070) {
    v6 = 0;
  }
  else {
    v6 = ((GameData_21f6078 - GameData_21f6070) << 6) - 1;
  }
  v7 = GameData_21f6090 + GameData_21f6088;
  if (v6 == GameData_21f6090 + GameData_21f6088) {
    GameRoutine_9acc80(&GameData_21f6068);
    v4 = GameData_21f6070;
    v7 = GameData_21f6090 + GameData_21f6088;
  }
  *(_QWORD*)(*(_QWORD*)(v4 + 8 * (v7 >> 9)) + 8 * (v7 & 0x1FF)) = v5;
  ++GameData_21f6090;
  GameRoutine_1993840(**v5);
  v8 = (__int64**********)**v5;
  *((_DWORD*)v8 + 4351) = 1;
  v9 = *v8;
  *((_DWORD*)v9 + 4332) = 0;
  v10 = *v9;
  *((_DWORD*)v10 + 4328) = 0;
  v11 = *v10;
  *((_DWORD*)v11 + 4327) = 1;
  v12 = *v11;
  *((_BYTE*)v12 + 17395) = 1;
  v13 = *v12;
  *((_DWORD*)v13 + 4324) = 0;
  v14 = *v13;
  *((_BYTE*)v14 + 17394) = 0;
  v15 = *v14;
  *((_BYTE*)v15 + 17393) = 1;
  v16 = *v15;
  *((_OWORD*)v16 + 1090) = GameData_1a82dd0;
  v17 = *v16;
  v18 = *v17;
  *((_OWORD*)v17 + 1084) = *(_OWORD*)GameData_212c958;
  v19 = *(__int64***)PrimitiveDrawManager_19935e0(v18, "DebugTexture", 12, 0);
  *((_DWORD*)v19 + 4330) = 1;
  v20 = *v19;
  *((_OWORD*)v20 + 1162) = GameData_1a82dd0;
  v21 = *v20;
  *((_OWORD*)v20 + 1163) = GameData_1a83610;
  *((_OWORD*)v20 + 1164) = GameData_1a83090;
  *((_OWORD*)v20 + 1165) = GameData_1a83540;
  v22 = GameRoutine_1994460(v21);
  if (GameData_21d92e0 == 1) {
    v35[0] = 0xBE800000BE800000LL;
    v35[1] = 0xBE8000003FA00000LL;
    v35[2] = 0x3FA000003FA00000LL;
    v35[3] = 0x3FA00000BE800000LL;
    v35[4] = 0x3F0000003F000000LL;
    GameRoutine_1993840(**v5);
    v23 = **v5;
    *((_DWORD*)v23 + 4327) = 1;
    v24 = *v23;
    *((_DWORD*)v24 + 4324) = 0;
    v25 = *v24;
    *((_DWORD*)v25 + 4330) = 0;
    v26 = *v25;
    v27 = *v26;
    *((_DWORD*)v26 + 4329) = 1;
    v28 = (_QWORD*)PrimitiveDrawManager_19935e0(v27, "Bmap_UnitShadow", 15, 0);
    GameRoutine_1994460(*v28);
    v33_.v33[0] = GameData_1f9d508;
    v33_.v33[1] = v5;
    v33_.v34 = v33_.v33;
    v33_.v33[2] = v35;
    MapDrawer_8084c0_alt1(v33_.v33);
    if (v33_.v34 == v33_.v33) {
      v29 = 32;
    }
    else {
      if (v33_.v34 == nullptr) {
        goto LABEL_21;
      }
      v29 = 40;
    }
    (*(void (**)(void*))(*v33_.v34 + v29))(v33_.v34);
  LABEL_21:
    PrimitiveDrawManager_1994180(**v5);
    GameRoutine_965080(&GameData_21da4a0);
    v33_.v33[0] = GameData_1f9d598;
    v33_.v34 = v33_.v33;
    MapDrawer_8084c0_alt1(v33_.v33);
    if (v33_.v34 == v33_.v33) {
      v30 = 32;
    }
    else {
      if (v33_.v34 == nullptr) {
      LABEL_26:
        v22 = GameRoutine_965ec0(&GameData_21da4a0);
        goto LABEL_27;
      }
      v30 = 40;
    }
    (*(void (**)(void*))(*v33_.v34 + v30))(v33_.v34);
    goto LABEL_26;
  }
LABEL_27:
  GameRoutine_9acba0(v22);
  if (GameData_21ed080 != 0) {
    GameRoutine_1600a80(GameData_21ed080);
  }
  if (GameData_21d92e0 == 1) {
    v33_.v33[0] = GameData_1f9d618;
    v33_.v33[1] = v0;
    v33_.v34 = v33_.v33;
    MapDrawer_8084c0_alt1(v33_.v33);
    if (v33_.v34 == v33_.v33) {
      v31 = 32;
    }
    else {
      if (v33_.v34 == nullptr) {
        goto LABEL_35;
      }
      v31 = 40;
    }
    (*(void (**)(void*))(*v33_.v34 + v31))(v33_.v34);
  }
LABEL_35:
  result = GameData_21ed080;
  if (GameData_21ed080 != 0) {
    return MapOnMapInfo_16012a0(GameData_21ed080);
  }
  return result;
}

void MapDrawer_8084c0(__int64 a1)
{

#pragma clang fp contract(off)
  __int64 v2;
  __int64 v3;
  __int64 v4;
  unsigned __int64 v5;
  __int64 v6;
  float v7;
  __int64 v8;
  __int64 v9;
  unsigned __int64 v10;
  __int64 v11;
  __int64 v12;
  float v13;
  __int64 v14;

  LODWORD(v14) = 15;
  v2 = game_UnitPool_GetFirst_alt1((int*)&v14);
  if (v2 != 0) {
    v3 = *(_QWORD*)(v2 + 432);
    v4 = v2;
    if (v3 == 0) {
      v3 = *(_QWORD*)(v2 + 440);
      if (v3 != 0) {
        v5 = *(unsigned __int8*)(v3 + 16);
        if (v5 <= 8) {
          v12 = 24LL * *(unsigned __int8*)(v3 + 16) + 556024;
          while (1) {
            if (v5 <= 2) {
              v3 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v12);
              if (v3 != 0) {
                break;
              }
            }
            ++v5;
            v12 += 24;
            if (v5 == 9) {
              goto LABEL_5;
            }
          }
        }
        else {
        LABEL_5:
          v3 = 0;
        }
      }
    }
    while (1) {
    LABEL_8:
      v6 = v3;
      if ((*(_BYTE*)(v4 + 417) & 0x1C) == 0) {
        v7 = (*(float (**)(__int64))(*(_QWORD*)(v4 + 152) + 16LL))(v4 + 152);
        if (v7 > 0x0.0p+0f) {
          v8 = *(_QWORD*)(a1 + 32);
          v14 = v4;
          v13 = v7;
          if (v8 == 0) {
            GameRoutine_60a310_alt1();
          }
          (*(void (**)(__int64, __int64*, float*))(*(_QWORD*)v8 + 48LL))(
              v8, &v14, &v13);
        }
      }
      if (v6 == 0) {
        break;
      }
      v3 = *(_QWORD*)(v6 + 432);
      v4 = v6;
      if (v3 == 0) {
        v9 = *(_QWORD*)(v6 + 440);
        v4 = v6;
        if (v9 != 0) {
          v10 = *(unsigned __int8*)(v9 + 16);
          v3 = 0;
          v4 = v6;
          if (v10 <= 8) {
            v11 = 24LL * (unsigned int)v10 + 556024;
            while (1) {
              if (v10 <= 2) {
                v3 = *(_QWORD*)(*(_QWORD*)(GameData_21ca310 + 56) + v11);
                if (v3 != 0) {
                  break;
                }
              }
              ++v10;
              v11 += 24;
              if (v10 == 9) {
                v3 = 0;
                v4 = v6;
                goto LABEL_8;
              }
            }
            v4 = v6;
          }
        }
      }
    }
  }
}

__int64 MapDrawer_808650(__int64 a1, __int64 a2, int a3)
{
  char v5;
  int v6;
  int v7;
  __int64 result;
  int v9;
  int v10;
  float v11;
  _QWORD v12[2];

  v5 = game_ProcGameSkipView_instance_;
  if (game_ProcGameSkipView_instance_ == 0) {
    goto LABEL_7;
  }
  if (*(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
    v6 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    if ((v6 & 8) != 0) {
      v7 = 2;
    }
    else {
      v7 = 3;
    }
    v5 = (v7 & v6) == 0;
  LABEL_7:
    result = 0;
    if (a2 == 0) {
      return result;
    }
    goto LABEL_10;
  }
  v5 = 0;
  result = 0;
  if (a2 == 0) {
    return result;
  }
LABEL_10:
  if ((v5 & 1) == 0) {
    GameRoutine_81d430((void*)(v12));
    if (GameData_21ed098 != 0) {
      GameRoutine_18c4dd0(GameData_21ed098, v12, (unsigned int)-a3, 0);
    }
    if (a1 != 0) {
      if (game_ProcGameSkipView_instance_ == 0 ||
          *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3 ||
          (((v9 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
               ? (v10 = 2)
               : (v10 = 3),
           (v10 & v9) != 0)) {
        v11 = *(float*)(a1 + 144);
        *(_WORD*)(a1 + 136) = *(_WORD*)(a1 + 136) & 0xFF97 | 0x60;
        if (v11 < 30.0f) {
          v11 = 30.0f;
        }
        *(float*)(a1 + 144) = v11;
      }
      return a1;
    }
    else {
      return 0;
    }
  }
  return result;
}

__int64 MapDrawer_808760(__int64 a1, __int64 a2, _DWORD* a3)
{

#pragma clang fp contract(off)
  _QWORD handle[2];
  char v3;
  int v4;
  int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  __int64 v11;
  __int64 v14;
  char* v15;
  const char* v16;
  int v17;
  int v18;
  float v19;
  float32x4_t v21;
  struct __attribute__((packed, aligned(8))) {
    __int64* v22;
    unsigned __int64 v23;
    unsigned __int32 v24;
    char gap20_[4];
    float32x4_t v25[13];
  } v22_;

  v3 = game_ProcGameSkipView_instance_;
  if (game_ProcGameSkipView_instance_ != 0) {
    if (*(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3) {
      v3 = 0;
      v6 = 0;
      if (a2 == 0) {
        return v6;
      }
      goto LABEL_10;
    }
    v4 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    if ((v4 & 8) != 0) {
      v5 = 2;
    }
    else {
      v5 = 3;
    }
    v3 = (v5 & v4) == 0;
  }
  v6 = 0;
  if (a2 == 0) {
    return v6;
  }
LABEL_10:
  if ((v3 & 1) == 0) {
    v7 = *a3 & 0xFFF;
    if ((*a3 & 0xFFF) == 0) {
      return 0;
    }
    v8 = *(_QWORD*)(GameData_21c99b0 + 64);
    v9 = *(_QWORD*)(v8 + 8 * v7);
    if ((*(_WORD*)(v9 + 754) & 1) == 0) {
      return 0;
    }
    v11 = *GameData_212d570[0];
    if (*GameData_212d570[0] != 0) {
      UnitActor_81d430((void*)(v22_.v25), a2);
      v14 = a2;
      v15 = GameHr_6fb960(v9, a2);
      GameRoutine_18c63a0_alt1(v11, (int*)v22_.v25, v9, (__int64)v15, 0);
      v8 = *(_QWORD*)(GameData_21c99b0 + 64);
      v7 = *a3 & 0xFFF;
    }
    else {
      v14 = a2;
    }
    if (*(_BYTE*)(*(_QWORD*)(v8 + 8 * v7) + 104LL) == 7) {
      UnitActor_81d430((void*)(&v21), v14);
      v22_.v23 = LANES128(v21).n128_u64[0];
      v22_.v24 = LANES128(v21).n128_u32[2];
      v22_.v22 = GameData_212d1e0[0] + 2;
      snd_Fade_Fade_10c830_alt1((__int64)v22_.v25, 0x0.0p+0f);
      v16 = "SE_SYS_Telop_SkillActive_BadStatus";
    }
    else {
      UnitActor_81d430((void*)(&v21), v14);
      v22_.v23 = LANES128(v21).n128_u64[0];
      v22_.v24 = LANES128(v21).n128_u32[2];
      v22_.v22 = GameData_212d1e0[0] + 2;
      snd_Fade_Fade_10c830_alt1((__int64)v22_.v25, 0x0.0p+0f);
      v16 = "SE_SYS_Telop_SkillActive_Popup";
    }
    snd_playAt_ff5f0_alt1((void*)(handle), (__int64)v16, (__int64)v16,
                          (__int64)&v22_.v22, (__int64)v22_.v25, 0, 0x10001u, 0,
                          0x0.0p+0f, 0x1.0000000000000p+0f);
    snd_Fade_Destroy_Fade_alt1(v22_.v25);
    if (a1 != 0) {
      if (game_ProcGameSkipView_instance_ == 0 ||
          *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3 ||
          (((v17 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
               ? (v18 = 2)
               : (v18 = 3),
           (v18 & v17) != 0)) {
        v19 = *(float*)(a1 + 144);
        if (v19 < 0x1.6800000000000p+5f) {
          v19 = 0x1.6800000000000p+5f;
        }
        *(_WORD*)(a1 + 136) = *(_WORD*)(a1 + 136) & 0xFF97 | 0x60;
        *(float*)(a1 + 144) = v19;
      }
      return a1;
    }
    else {
      return 0;
    }
  }
  return v6;
}

__int64 MapDrawer_8089c0(__int64 a1, __int64 a2, unsigned int a3)
{
  char v4;
  int v5;
  int v6;
  __int64 result;
  int v9;
  int v10;
  float v11;
  _QWORD v12[2];

  v4 = game_ProcGameSkipView_instance_;
  if (game_ProcGameSkipView_instance_ == 0) {
    goto LABEL_7;
  }
  if (*(_BYTE*)(game_ProcGameSkipView_instance_ + 152) == 3) {
    v5 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156);
    if ((v5 & 8) != 0) {
      v6 = 2;
    }
    else {
      v6 = 3;
    }
    v4 = (v6 & v5) == 0;
  LABEL_7:
    result = 0;
    if (a2 == 0) {
      return result;
    }
    goto LABEL_10;
  }
  v4 = 0;
  result = 0;
  if (a2 == 0) {
    return result;
  }
LABEL_10:
  if ((v4 & 1) == 0) {
    GameRoutine_81d430((void*)(v12));
    if (GameData_21ed098 != 0) {
      GameRoutine_18c6550(GameData_21ed098, v12, a3);
    }
    if (a1 != 0) {
      if (game_ProcGameSkipView_instance_ == 0 ||
          *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3 ||
          (((v9 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
               ? (v10 = 2)
               : (v10 = 3),
           (v10 & v9) != 0)) {
        v11 = *(float*)(a1 + 144);
        if (v11 < 45.0f) {
          v11 = 45.0f;
        }
        *(_WORD*)(a1 + 136) = *(_WORD*)(a1 + 136) & 0xFF97 | 0x60;
        *(float*)(a1 + 144) = v11;
      }
      return a1;
    }
    else {
      return 0;
    }
  }
  return result;
}

void game_map_MapDrawer_DrawMap_lambda1_Invoke(__int64 a1, _BOOL8* a2)
{

#pragma clang fp contract(off)
  __int64 v2;
  unsigned __int8* v3;
  unsigned int v4;
  _UNKNOWN** v5;
  unsigned int v6;
  bool v7;
  __int64 v8;
  float v9;
  bool v10;
  int v11;
  int v12;
  const char* v13;
  char* v14;
  char* v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  unsigned int v23;
  const char* v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  struct {
    __int64 v30;
    const char* v31;
  } v30_;

  v2 = *a2;
  if ((*(_WORD*)(*a2 + 1872) & 0xFFF) == 0) {
    return;
  }
  v3 = (unsigned __int8*)GameData_21d21b8;
  if (GameData_21d21b8 != nullptr) {
    v4 = *(unsigned __int8*)(v2 + 2088);
    v5 = &GameData_21d21b8;
    do {
      v6 = v3[25];
      v7 = v6 >= v4;
      if (v6 >= v4) {
        v8 = 0;
      }
      else {
        v8 = 8;
      }
      if (v7) {
        v5 = (_UNKNOWN**)v3;
      }
      v3 = *(unsigned __int8**)&v3[v8];
    } while (v3 != nullptr);
    if (v5 != &GameData_21d21b8 && v4 >= *((unsigned __int8*)v5 + 25)) {
      return;
    }
  }
  if (!MapUtil_7536a0_alt1(*a2)) {
    return;
  }
  v9 = (*(float (**)(__int64))(*(_QWORD*)(v2 + 152) + 16LL))(v2 + 152);
  v10 = (*(_DWORD*)(v2 + 1872) & 0xFFF) == 0 ||
        *(_BYTE*)(*(_QWORD*)(*(_QWORD*)(GameData_21c99b0 + 64) +
                             8LL * (*(_DWORD*)(v2 + 1872) & 0xFFF)) +
                  273LL) == 0;
  LODWORD(v30_.v30) = *(_DWORD*)((_BYTE*)((_UNKNOWN*)0x1A4LL) +
                                 game_g_shared_system_skills_ptr) &
                      0xFFF;
  if (!game_HasSkill_alt1((_QWORD*)(v2 + 1744), &v30_.v30)) {
    v14 = *(char**)(v2 + 600);
    v15 = *(char**)(v2 + 608);
    if (v14 == v15) {
      return;
    }
    while (1) {
      v18 = *v14;
      v19 = v14[1];
      v20 = 0;
      if ((v19 | v18) < 0 || (*(_DWORD*)(v2 + 1872) & 0xFFF) == 0) {
        goto LABEL_37;
      }
      v21 = *(_DWORD*)(v2 + 592);
      if (v21 > v18 && v21 > v19) {
        v23 = v18 + v21 * v19;
        if ((v23 & 0x80000000) == 0) {
          break;
        }
      }
      v20 = 0;
      v24 = "UI_Bmap_Wall_Monster_NoDamage_Loop";
      if (!v10) {
      LABEL_40:
        v25 = v20 & ~(v20 >> 31);
        if (v25 >= 2) {
          v25 = 2;
        }
        if (v20 < 1) {
          goto LABEL_28;
        }
        v24 = (const char*)GameData_1fb0298[v25];
      }
    LABEL_27:
      v16 = *(char*)(v2 + 584);
      v17 = *(char*)(v2 + 585);
      v30_.v31 = v24;
      v30_.v30 = game_HashString_alt1((__int64)v24);
      GameRoutine_965220_alt1((__int64)&GameData_21da4a0, 0, v16 + v18,
                              v17 + v19, &v30_.v30, v9);
    LABEL_28:
      v14 += 4;
      if (v14 == v15) {
        return;
      }
    }
    v20 = *(char*)(*(_QWORD*)(v2 + 600) + 4LL * v23 + 2);
  LABEL_37:
    v24 = "UI_Bmap_Wall_Monster_NoDamage_Loop";
    if (v10) {
      goto LABEL_27;
    }
    goto LABEL_40;
  }
  if ((*(_WORD*)(v2 + 1872) & 0xFFF) != 0 && *(int*)(v2 + 592) >= 1) {
    v11 = *(char*)(*(_QWORD*)(v2 + 600) + 2LL);
    if (!v10) {
      goto LABEL_21;
    }
  LABEL_45:
    v13 = "UI_Bmap_Wall_Monster_NoDamage_Loop";
    goto LABEL_46;
  }
  v11 = 0;
  if (v10) {
    goto LABEL_45;
  }
LABEL_21:
  v12 = v11 & ~(v11 >> 31);
  if (v12 >= 8) {
    v12 = 8;
  }
  if (v11 >= 1) {
    v13 = (const char*)GameData_1fb0250[v12];
  LABEL_46:
    v26 = *(_DWORD*)(v2 + 592);
    v27 = *(char*)(v2 + 584);
    v28 = *(char*)(v2 + 585);
    v29 = v26 >> 1;
    v30_.v31 = v13;
    v30_.v30 = game_HashString_alt1((__int64)v13);
    GameRoutine_965220_alt1((__int64)&GameData_21da4a0, 0, v29 + v27, v29 + v28,
                            &v30_.v30, v9);
  }
}

__int64 (***game_map_MapDrawer_DrawMap_lambda0_Invoke(__int64 a1, __int64* a2,
                                                      int* a3))()
{
  __int64 v3;
  int v4;
  __int64 (***result)();
  __int64 v7;
  __int64* v8;
  float v9;
  __int64* v10;
  __int128 v11;
  float v12;
  int v13;
  int v14;
  int v15;
  int v16;
  float v17;
  float v18;
  int v19;
  __int64 v20;
  float v21;
  float v22;
  unsigned int v23;
  float v24;
  __int64 v25;
  float v26;
  unsigned int* v27;
  __int64 v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  __int64 v33;
  int v34;
  int v35;
  __int64 v36;
  __int64 v37;
  __int64 v38;
  __int64 v39;
  __int64 v40;
  __int64 v41;
  int v42;
  int v43;
  __int64 v44;
  __int64 v45;
  __int64 v46;
  __int64 v47;
  float v48;
  __int64 v49;
  int v50;
  int v51;
  __int64 v52;
  __int64 v53;
  __int64 v54;
  __int64 v55;
  __int64 v56;
  int v57;
  int v58;
  __int64 v59;
  __int64 v60;
  int v61;
  int v62;
  bool v63;
  int v64;
  int v65;
  float v66;
  float v67;
  float v68;
  int v69;
  float v70;
  float v71;
  float v72;
  __int64 v73;
  __int64 v74;
  __int64 v75;
  __int64 v76;
  float v77;
  float v78;
  unsigned int v79;
  unsigned int* v80;
  float v81;
  unsigned int v82;
  unsigned int v83;
  unsigned int v84;
  unsigned int v85;
  __int64 v86;
  __int64 v87;
  __int64 v88;
  int v89;
  int v90;
  __int64 v91;
  __int64 v92;
  __int64 v93;
  __int64 v94;
  __int64 v95;
  __int64 v96;
  int v97;
  int v98;
  __int64 v99;
  __int64 v100;
  __int64 v101;
  __int64 v102;
  __int64 v103;
  int v104;
  int v105;
  __int64 v106;
  __int64 v107;
  __int64 v108;
  __int64 v109;
  __int64 v110;
  int v111;
  int v112;
  __int64 v113;
  __int64 v114;
  __int64 v115;
  int v116;
  struct {
    __int64 (**v117)();
    char* v118;
    char gap32_[16];
    __int64 (***v119)();
    char gap56_[20];
    char v120;
  } v117_;

  v3 = *a2;
  v4 = *a3;
  v117_.v120 = 1;
  v117_.v119 = &v117_.v117;
  v117_.v117 = GameData_1f91568;
  v117_.v118 = &v117_.v120;
  v116 = v4;
  GameRoutine_6c8a80(v3, *(char*)(v3 + 584), *(char*)(v3 + 585),
                     (__int64)&v117_.v117);
  result = v117_.v119;
  if (v117_.v119 == &v117_.v117) {
    v7 = 4;
  }
  else {
    if (v117_.v119 == nullptr) {
      goto LABEL_6;
    }
    v7 = 5;
  }
  result = (__int64 (***)(void))((__int64 (*)(__int64))(*v117_.v119)[v7])(
      (__int64)v117_.v119);
LABEL_6:
  if (v117_.v120 == 1) {
    v8 = *(__int64**)(a1 + 8);
    result = (__int64 (***)(void))X8CALL_X0(
        _QWORD*, (*(__attribute__((swiftcall)) void (**)(PSEUDO_X8, __int64))(
                     *(_QWORD*)(v3 + 48) + 16LL))((void*)&v117_.v117, v3 + 48));
    v9 = *(float*)&v117_.v117;
    *(_QWORD*)&v11 = 0;
    DWORD2(v11) = 0;
    v10 = *(__int64**)(a1 + 16);
    DWORDn(v11, sizeof(v11) / 4 - 1) = v116;
    v12 = *(float*)&v117_.v118;
    v13 = (int)(float)((float)(*(float*)&v117_.v117 + 0x1.4000000000000p+10f) *
                       0x1.99999a0000000p-3f);
    v14 = v13 - 256;
    v15 = (int)(float)((float)(*(float*)&v117_.v118 + 0x1.4000000000000p+10f) *
                       0x1.99999a0000000p-3f);
    v16 = v15 - 256;
    v17 = *(float*)&v117_.v117 -
          (float)((float)((float)((float)v13 * 0x1.4000000000000p+2f) +
                          0x1.4000000000000p+1f) +
                  -0x1.4000000000000p+10f);
    v18 = *(float*)&v117_.v118 -
          (float)((float)((float)((float)v15 * 0x1.4000000000000p+2f) +
                          0x1.4000000000000p+1f) +
                  -0x1.4000000000000p+10f);
    if (!((float)((float)(PSEUDO_UNFUSED(v18 * v18)) + (float)(v17 * v17)) <
          0x1.4000000000000p-6f)) {
      v61 = (v14 - (v17 < -0x1.4000000000000p-6f)) &
            ~((v14 - (v17 < -0x1.4000000000000p-6f)) >> 31);
      v62 = (v16 - (v18 < -0x1.4000000000000p-6f)) &
            ~((v16 - (v18 < -0x1.4000000000000p-6f)) >> 31);
      if (v17 > 0x1.4000000000000p-6f) {
        ++v14;
      }
      if (v14 >= 31) {
        v14 = 31;
      }
      if (v18 > 0x1.4000000000000p-6f) {
        ++v16;
      }
      if (v16 >= 31) {
        v16 = 31;
      }
      v63 = v62 <= v16 & v61 <= v14;
      if (v63) {
        v64 = v61 - 1;
        v65 = 32 * v62;
        v66 = COERCE_FLOAT(v10[1]) - COERCE_FLOAT(*v10);
        result = (__int64 (***)(void))(*(__int64 (*)[2])0x28LL);
        v67 = *((float*)v10 + 7) -
              COERCE_FLOAT(DWORDn(*v10, sizeof(*v10) / 4 - 1));
        do {
          v68 = (float)(unsigned int)v62 * 0x1.4000000000000p+2f;
          v69 = v64;
          v70 = v68 + 0x0.0p+0f;
          v71 = v68 + 0x1.4000000000000p+2f;
          v72 =
              v67 *
              (float)((float)((float)((float)((float)((float)(unsigned int)(v62 +
                                                                            256) *
                                                      0x1.4000000000000p+2f) +
                                              0x1.4000000000000p+1f) +
                                      -0x1.4000000000000p+10f) -
                              v12) *
                      0x1.99999a0000000p-3f);
          do {
            v74 = *v10;
            v73 = v10[1];
            v76 = v10[2];
            v75 = v10[3];
            v77 =
                v66 *
                (float)((float)((float)((float)((float)((float)(unsigned int)(v69 +
                                                                              257) *
                                                        0x1.4000000000000p+2f) +
                                                0x1.4000000000000p+1f) +
                                        -0x1.4000000000000p+10f) -
                                v9) *
                        0x1.99999a0000000p-3f);
            v78 = (float)(unsigned int)(v69 + 1);
            v79 = v69 + 1 + v65;
            if (v79 >= 0x400) {
              v79 = 0;
            }
            v80 = (unsigned int*)(*(_QWORD*)(GameData_21ca2e8 + 61448) +
                                  20LL * v79);
            v81 = v78 * 0x1.4000000000000p+2f;
            v83 = *v80;
            v82 = v80[1];
            v85 = v80[2];
            v84 = v80[3];
            v86 = *v8;
            *(float*)&v87 =
                (float)(PSEUDO_UNFUSED(v78 * 0x1.4000000000000p+2f)) +
                0x0.0p+0f;
            v88 = *(_QWORD*)(*v8 + 18736);
            v89 = *(_DWORD*)(*v8 + 19200);
            v90 = *(_DWORD*)(*v8 + 17280);
            *(_DWORD*)(*v8 + 19200) = v89 + 1;
            if (v89 <= 262142) {
              *(float*)&v91 = *(float*)&v74 + v77;
              v92 = *(_QWORD*)(v86 + 19136) + 40LL * (v89 + 1);
              *((float*)&v91 + 1) = v72 + *((float*)&v74 + 1);
              *(float*)(v92 + 8) = v70;
              *(_DWORD*)(v92 + 20) = 0;
              *(_OWORD*)(v92 + 24) = v11;
              *(_QWORD*)(v92 + 12) = v91;
              *(_QWORD*)v92 = __PAIR64__(v83, v87);
              v93 =
                  v88 + 1440LL * v90 + 4LL * *(int*)(v88 + 1440LL * v90 + 256);
              ++*(_DWORD*)(v93 + 260);
            }
            v94 = *v8;
            *(float*)&v95 = v81 + 0x1.4000000000000p+2f;
            v96 = *(_QWORD*)(*v8 + 18736);
            v97 = *(_DWORD*)(*v8 + 19200);
            v98 = *(_DWORD*)(*v8 + 17280);
            *(_DWORD*)(*v8 + 19200) = v97 + 1;
            if (v97 <= 262142) {
              *(float*)&v99 = *(float*)&v73 + v77;
              v100 = *(_QWORD*)(v94 + 19136) + 40LL * (v97 + 1);
              *((float*)&v99 + 1) = v72 + *((float*)&v73 + 1);
              *(float*)(v100 + 8) = v70;
              *(_DWORD*)(v100 + 20) = 0;
              *(_OWORD*)(v100 + 24) = v11;
              *(_QWORD*)(v100 + 12) = v99;
              *(_QWORD*)v100 = __PAIR64__(v82, v95);
              v101 =
                  v96 + 1440LL * v98 + 4LL * *(int*)(v96 + 1440LL * v98 + 256);
              ++*(_DWORD*)(v101 + 260);
            }
            v102 = *v8;
            v103 = *(_QWORD*)(*v8 + 18736);
            v104 = *(_DWORD*)(*v8 + 19200);
            v105 = *(_DWORD*)(*v8 + 17280);
            *(_DWORD*)(*v8 + 19200) = v104 + 1;
            if (v104 <= 262142) {
              *(float*)&v106 = *(float*)&v76 + v77;
              v107 = *(_QWORD*)(v102 + 19136) + 40LL * (v104 + 1);
              DWORDn(v95, sizeof(v95) / 4 - 1) = v85;
              *((float*)&v106 + 1) = v72 + *((float*)&v76 + 1);
              *(_QWORD*)v107 = v95;
              *(float*)(v107 + 8) = v71;
              *(_DWORD*)(v107 + 20) = 0;
              *(_OWORD*)(v107 + 24) = v11;
              *(_QWORD*)(v107 + 12) = v106;
              v108 = v103 + 1440LL * v105 +
                     4LL * *(int*)(v103 + 1440LL * v105 + 256);
              ++*(_DWORD*)(v108 + 260);
            }
            v109 = *v8;
            v110 = *(_QWORD*)(*v8 + 18736);
            v111 = *(_DWORD*)(*v8 + 19200);
            v112 = *(_DWORD*)(*v8 + 17280);
            *(_DWORD*)(*v8 + 19200) = v111 + 1;
            if (v111 <= 262142) {
              *(float*)&v113 = *(float*)&v75 + v77;
              v114 = *(_QWORD*)(v109 + 19136) + 40LL * (v111 + 1);
              DWORDn(v87, sizeof(v87) / 4 - 1) = v84;
              *((float*)&v113 + 1) = v72 + *((float*)&v75 + 1);
              *(_QWORD*)v114 = v87;
              *(float*)(v114 + 8) = v71;
              *(_DWORD*)(v114 + 20) = 0;
              *(_OWORD*)(v114 + 24) = v11;
              *(_QWORD*)(v114 + 12) = v113;
              v115 = v110 + 1440LL * v112 +
                     4LL * *(int*)(v110 + 1440LL * v112 + 256);
              ++*(_DWORD*)(v115 + 260);
            }
            ++v69;
          } while (v69 < v14);
          v65 += 32;
          v63 = v62++ < v16;
        } while (v63);
      }
    }
    else {
      if (v14 >= 31) {
        v14 = 31;
      }
      if (v13 < 256) {
        v14 = 0;
      }
      if (v16 >= 31) {
        v16 = 31;
      }
      if (v15 >= 256) {
        v19 = v16;
      }
      else {
        v19 = 0;
      }
      v20 = *v10;
      v21 = (float)v14 * 0x1.4000000000000p+2f;
      v22 = (float)v19;
      v23 = v14 + 32 * v19;
      if (v23 >= 0x400) {
        v23 = 0;
      }
      v24 = v22 * 0x1.4000000000000p+2f;
      *(float*)&v25 = v21 + 0x0.0p+0f;
      v26 = (float)(PSEUDO_UNFUSED(v22 * 0x1.4000000000000p+2f)) + 0x0.0p+0f;
      v27 = (unsigned int*)(*(_QWORD*)(GameData_21ca2e8 + 61448) + 20LL * v23);
      v28 = *v8;
      v30 = *v27;
      v29 = v27[1];
      v32 = v27[2];
      v31 = v27[3];
      v33 = *(_QWORD*)(*v8 + 18736);
      v34 = *(_DWORD*)(*v8 + 19200);
      v35 = *(_DWORD*)(*v8 + 17280);
      *(_DWORD*)(*v8 + 19200) = v34 + 1;
      if (v34 <= 262142) {
        v36 = *(_QWORD*)(v28 + 19136) + 40LL * (v34 + 1);
        *(float*)(v36 + 8) = v26;
        *(_QWORD*)(v36 + 12) = v20;
        *(_DWORD*)(v36 + 20) = 0;
        *(_OWORD*)(v36 + 24) = v11;
        *(_QWORD*)v36 = __PAIR64__(v30, v25);
        v37 = v33 + 1440LL * v35 + 4LL * *(int*)(v33 + 1440LL * v35 + 256);
        ++*(_DWORD*)(v37 + 260);
      }
      v38 = *v8;
      v39 = v10[1];
      *(float*)&v40 = v21 + 0x1.4000000000000p+2f;
      v41 = *(_QWORD*)(*v8 + 18736);
      v42 = *(_DWORD*)(*v8 + 19200);
      v43 = *(_DWORD*)(*v8 + 17280);
      *(_DWORD*)(*v8 + 19200) = v42 + 1;
      if (v42 <= 262142) {
        v44 = *(_QWORD*)(v38 + 19136) + 40LL * (v42 + 1);
        *(float*)(v44 + 8) = v26;
        *(_QWORD*)(v44 + 12) = v39;
        *(_DWORD*)(v44 + 20) = 0;
        *(_OWORD*)(v44 + 24) = v11;
        *(_QWORD*)v44 = __PAIR64__(v29, v40);
        v45 = v41 + 1440LL * v43 + 4LL * *(int*)(v41 + 1440LL * v43 + 256);
        ++*(_DWORD*)(v45 + 260);
      }
      v46 = *v8;
      v47 = v10[2];
      v48 = v24 + 0x1.4000000000000p+2f;
      v49 = *(_QWORD*)(*v8 + 18736);
      v50 = *(_DWORD*)(*v8 + 19200);
      v51 = *(_DWORD*)(*v8 + 17280);
      *(_DWORD*)(*v8 + 19200) = v50 + 1;
      if (v50 <= 262142) {
        DWORDn(v40, sizeof(v40) / 4 - 1) = v32;
        v52 = *(_QWORD*)(v46 + 19136) + 40LL * (v50 + 1);
        *(_QWORD*)v52 = v40;
        *(float*)(v52 + 8) = v48;
        *(_QWORD*)(v52 + 12) = v47;
        *(_DWORD*)(v52 + 20) = 0;
        *(_OWORD*)(v52 + 24) = v11;
        v53 = v49 + 1440LL * v51 + 4LL * *(int*)(v49 + 1440LL * v51 + 256);
        ++*(_DWORD*)(v53 + 260);
      }
      v54 = *v8;
      v55 = v10[3];
      v56 = *(_QWORD*)(*v8 + 18736);
      v57 = *(_DWORD*)(*v8 + 19200);
      v58 = *(_DWORD*)(*v8 + 17280);
      *(_DWORD*)(*v8 + 19200) = v57 + 1;
      if (v57 <= 262142) {
        DWORDn(v25, sizeof(v25) / 4 - 1) = v31;
        v59 = *(_QWORD*)(v54 + 19136) + 40LL * (v57 + 1);
        *(_QWORD*)v59 = v25;
        *(float*)(v59 + 8) = v48;
        *(_QWORD*)(v59 + 12) = v55;
        *(_DWORD*)(v59 + 20) = 0;
        *(_OWORD*)(v59 + 24) = v11;
        v60 = v56 + 1440LL * v58 + 4LL * *(int*)(v56 + 1440LL * v58 + 256);
        ++*(_DWORD*)(v60 + 260);
      }
    }
  }
  return result;
}

#pragma GCC visibility pop
