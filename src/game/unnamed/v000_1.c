#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

extern _QWORD GameData_1b330c8[9];
extern __int64 (*GameData_1f8c1d0[])();
extern _UNKNOWN** GameData_2136678[5];
extern _UNKNOWN** GameData_2136750[5];
extern _UNKNOWN** GameData_21369f0;
extern __int64 GameData_2137ba8;
extern __int64 GameData_2137bb0;
extern __int64 GameData_2137bb8;
extern __int64 GameData_2137bc0;
extern __int64 GameData_2137bc8;
extern __int64 GameData_2137bd0;
extern __int64 GameData_2137bd8;
extern __int64 GameData_2137be0;
extern __int64 GameData_21a39c8;
extern __int64 GameData_21a39d0;
extern __int64 GameData_21a39d8;
extern __int64 GameData_21a3cb0;
extern __int64 GameData_21ca308;
extern _UNALIGNED_INT64 GameData_21caa2c;
extern __int64 GameData_21ee260;
__int64 GameRoutine_14877f0(_QWORD, _QWORD);
__int64 GameRoutine_1562680(_QWORD, _QWORD, float);
__int64 GameRoutine_5877b0(_QWORD*, __int64, __int64);
__int64 GameRoutine_8b7e00(_QWORD, _QWORD, __int64);
__int64 GameRoutine_96de20(__int64);
__int64 GameRoutine_d23060(__int64);
__attribute__((swiftcall)) void game_map_79ca50(PSEUDO_X8, __int64);
__int64 EffectConst_962ce0(__int64, _QWORD*, __int128*, __int128*, char);
extern __int64 (*GameData_21a4418)(void);
extern __int64* GameData_212c878[6];
extern __int64 GameData_21ca2e8;
extern __int64 GameData_21cd158;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_g_empty_item;
float Height_7c4d10(__int64, float, float);
__int64 GameHr_6068b0(__int64 a1, unsigned int a2);
void GameHr_7afdf0(__int64 a1, __n128 a2);

__int64 GameHr_576bf0(__int64 result)
{
  *(_QWORD*)result = result;
  *(_QWORD*)(result + 8) = result;
  *(_QWORD*)(result + 144) = 0;
  *(_BYTE*)(result + 152) = 0;
  return result;
}

__int64 GameHr_577d40(__int64 a1, unsigned int a2)
{
  return a1 + 40LL * a2 + 624;
}

__int64 GameHr_578940(__int64 a1, int a2)
{
  return *(_QWORD*)(a1 + 608) + 8LL * a2;
}

__int64 GameHr_5825c0(__int64 result)
{
  int v1;

  v1 = *(_DWORD*)(result + 68);
  *(_DWORD*)(result + 60) = 0;
  *(_DWORD*)(result + 68) = v1 & 0xFFFFFFF0;
  return result;
}

__int64 GameHr_587a80(_QWORD* a1, __int64 a2, __int64 a3)
{
  *a1 = GameData_1f8c1d0;
  return GameRoutine_5877b0(a1, a2, a3);
}

__int64 GameHr_58dbb0(__int64 result, _QWORD* a2)
{
  *(_QWORD*)(result + 201) = *a2;
  return result;
}

__int64 GameHr_598120(__int64 result, int a2)
{
  *(_DWORD*)(result + 8) = *(_DWORD*)(result + 8) & 0xFFFFFF0F | (16 * a2);
  return result;
}

__int64 GameHr_598140(__int64 result, int a2)
{
  *(_DWORD*)(result + 8) = *(_DWORD*)(result + 8) & 0xFFFFFFF8 | a2;
  return result;
}

__int64 GameHr_5987a0(__int64 a1)
{
  return (unsigned __int8)*(_DWORD*)(a1 + 8) >> 4;
}

void GameHr_599b40(float a1, float a2, __int64 a3, __int64 a4)
{
  *(float*)(a4 + 36) = a1;
  *(float*)(a4 + 40) = a2;
  *(_DWORD*)(a4 + 48) = 0;
  *(_BYTE*)(a4 + 52) = 1;
}

__int64 GameHr_599ef0(__int64 result, __int64 a2)
{
  if (a2 != 0) {
    *(_QWORD*)(result + 8) = a2;
    *(_BYTE*)result = -112;
  }
  return result;
}

__int64 GameHr_59e0c0(__int64 result, __int64 a2, char a3)
{
  *(_QWORD*)result = result;
  *(_QWORD*)(result + 8) = result;
  *(_QWORD*)(result + 144) = a2;
  *(_BYTE*)(result + 152) = a3;
  *(_BYTE*)(result + 16) = 0;
  return result;
}

_QWORD* GameHr_5a3c00(_QWORD* result)
{
  result[1] = 0;
  result[2] = 0;
  *result = 0;
  return result;
}

__int64 GameHr_5c01b0(__int64 result)
{
  GameData_21a39c8 = result;
  return result;
}

__int64 GameHr_5c01d0() { return GameData_21a39c8; }

__int64 GameHr_5c0250() { return GameData_21a39d0; }

__int64 GameHr_5c0260(__int64 result)
{
  GameData_21a39d8 = result;
  return result;
}

__int64 GameHr_5c0270() { return GameData_21a39d8; }

__int64 GameHr_5d2520(__int64 result, __int64 a2)
{
  *(_QWORD*)(a2 + 152) = *(_QWORD*)(result + 2240);
  return result;
}

__int64 GameHr_5de4d0(__int64 result)
{
  *(_DWORD*)result = 0;
  *(_BYTE*)(result + 48) = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  *(_QWORD*)(result + 24) = 0;
  *(_QWORD*)(result + 32) = 0;
  return result;
}

_QWORD* GameHr_5def40(_QWORD* result)
{
  result[10] = 0;
  result[11] = 0;
  result[8] = 0;
  result[9] = 0;
  result[6] = 0;
  result[7] = 0;
  result[4] = 0;
  result[5] = 0;
  return result;
}

__int64 GameHr_5df100(__int64 a1, unsigned int a2)
{
  return *(_QWORD*)(a1 + 8LL * a2 + 80);
}

__int64 GameHr_5df120(__int64 a1, unsigned int a2)
{
  return a1 + 16LL * a2 + 32;
}

__int64 GameHr_5dfd00() { return GameData_21a3cb0; }

__int64 GameHr_5dfe30(__int64 result, __int64 a2, __int16 a3)
{
  *(_QWORD*)result = a2;
  *(_WORD*)(result + 8) = 0;
  *(_WORD*)(result + 10) = a3;
  *(_DWORD*)(result + 12) = 0;
  return result;
}

__int64 GameHr_5dffd0(__int64 result, __int64 a2, int a3)
{
  int v3;

  *(_QWORD*)result = a2;
  if (a2 != 0) {
    v3 = a3;
  }
  else {
    v3 = 0;
  }
  *(_DWORD*)(result + 8) = v3;
  *(_DWORD*)(result + 12) = 0;
  return result;
}

__int64 GameHr_5e9950(__int64 result, char a2)
{
  if ((a2 & 1) == 0) {
    *(_QWORD*)(result + 40) = 0;
  }
  return result;
}

__int64 GameHr_5fc330(__int64 result)
{
  *(_BYTE*)(result + 4) = 0;
  *(_DWORD*)result = 117440512;
  return result;
}

_DWORD* GameHr_5fc380(_DWORD* result)
{
  *result = 0;
  return result;
}

__int64 GameHr_5fc390(__int64 result)
{
  *(_DWORD*)(result + 4) = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_BYTE*)result = 0;
  return result;
}

__int64 GameHr_5fc3a0(__int64 result)
{
  *(_BYTE*)result = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  *(_DWORD*)(result + 2) = 0xFFFF;
  return result;
}

__int64 GameHr_5fc3d0(__int64 result)
{
  *(_DWORD*)result = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  return result;
}

_QWORD* GameHr_5fc3e0(_QWORD* result)
{
  *result = 0;
  result[1] = 0;
  result[2] = 0x3F80000000000000LL;
  return result;
}

_QWORD* GameHr_5fc3f0(_QWORD* result)
{
  *result = 0;
  result[1] = 0;
  return result;
}

__int64 GameHr_5fc4c0(__int64 result)
{
  *(_WORD*)result = 0;
  *(_DWORD*)(result + 4) = 0;
  return result;
}

__int64 GameHr_5fcb50(__int64 a1)
{
  return (*(__int64 (**)(_QWORD))GameData_2136678[0])(*(_QWORD*)(a1 + 8));
}

__int64 GameHr_5fcc40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (
      *(__int64 (**)(_QWORD, __int64, __int64, __int64))GameData_2136750[0])(
      *(_QWORD*)(a1 + 208), a2, a3, a4);
}

_QWORD* GameHr_5fe220(_QWORD* result)
{
  result[6] = 0;
  result[7] = 0;
  result[4] = 0;
  result[5] = 0;
  result[2] = 0;
  result[3] = 0;
  *result = 0;
  result[1] = 0;
  return result;
}

__int64 GameHr_5fe3f0(_QWORD* a1)
{
  return ((__int64 (*)(_QWORD))*GameData_21369f0)(*a1);
}

__int64 GameHr_604000(__int64 a1, int a2)
{
  return *(_QWORD*)(a1 + GameData_1b330c8[a2]);
}

_QWORD* GameHr_6054a0(_QWORD* result)
{
  result[4] = 0;
  result[5] = 0;
  result[2] = 0;
  result[3] = 0;
  *result = 0;
  result[1] = 0;
  return result;
}

__int64 GameHr_605680(__int64 result)
{
  *(_BYTE*)(result + 44) = 0;
  return result;
}

__int64 GameHr_605690(unsigned __int8* a1) { return 8LL * *a1; }

_QWORD* GameHr_6056a0(_QWORD* result)
{
  result[3] = 0;
  result[4] = 0;
  result[1] = 0;
  result[2] = 0;
  *result = 0;
  return result;
}

__int64 GameHr_6056c0(__int64 result, __int64 a2, int a3)
{
  *(_QWORD*)result = a2;
  *(_DWORD*)(result + 32) = a3;
  return result;
}

__int64 GameHr_6058e0(__int64 result)
{
  *(_BYTE*)(result + 36) = 0;
  return result;
}

__int64 GameHr_6058f0(__int64 result)
{
  *(_DWORD*)(result + 24) = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  *(_QWORD*)result = 0;
  return result;
}

__int64 GameHr_605ac0(__int64 result)
{
  *(_BYTE*)(result + 24) = 0;
  return result;
}

_QWORD* GameHr_605c70(_QWORD* result)
{
  result[2] = 0;
  result[3] = 0;
  *result = 0;
  result[1] = 0;
  return result;
}

__int64 GameHr_605c90(__int64 result, __int64 a2, int a3)
{
  *(_QWORD*)(result + 16) = a2;
  *(_DWORD*)(result + 12) = a3;
  return result;
}

_BYTE* GameHr_605fe0(_BYTE* result)
{
  *result = 0;
  return result;
}

__int64 GameHr_606650(__int64 result)
{
  *(_BYTE*)result = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  return result;
}

__int64 GameHr_606870(__int64 result)
{
  *(_BYTE*)result = 0;
  *(_QWORD*)(result + 8) = 0;
  *(_QWORD*)(result + 16) = 0;
  return result;
}

__int64 GameHr_6068b0(__int64 a1, unsigned int a2)
{

#pragma clang fp contract(on)

  // SetFormat forwarder, the format in w1 passes through.
  return ((__int64 (*)(__int64, unsigned int))GameData_21a4418)(a1, a2);
}

__int64 GameHr_606990() { return GameData_2137ba8; }

__int64 GameHr_6069a0() { return GameData_2137bb0; }

__int64 GameHr_6069b0() { return GameData_2137bb8; }

__int64 GameHr_6069c0() { return GameData_2137bc0; }

__int64 GameHr_6069d0() { return GameData_2137bc8; }

__int64 GameHr_6069e0() { return GameData_2137bd0; }

__int64 GameHr_6069f0() { return GameData_2137bd8; }

__int64 GameHr_606a00() { return GameData_2137be0; }

__int64 GameHr_6503b0(__int64 a1, _QWORD* a2, _QWORD* a3)
{
  return (*(__int64 (**)(_QWORD, _QWORD))(a1 + 8))(*a2, *a3);
}

bool GameHr_656d70(__int64 a1, __int64 a2) { return a1 == a2; }

__int64 GameHr_67f450(__int64 a1)
{
  __int64 result;

  result = *(_QWORD*)(a1 + 336);
  if (result != 0) {
    return GameRoutine_96de20(result);
  }
  return result;
}

void GameHr_6e9a20() { GameData_21ca308 = 0; }

__int64 GameHr_6ed540(__int64 a1, unsigned int a2)
{
  unsigned int v2;

  v2 = *(unsigned __int8*)(a1 + 74) - 12;
  if (v2 >= 0xD) {
    return a2;
  }
  else {
    return v2;
  }
}

__int64 GameHr_6ed560(__int64 a1, unsigned int a2)
{
  unsigned int v2;

  v2 = *(unsigned __int8*)(a1 + 74) - 1;
  if (v2 >= 0xB) {
    return a2;
  }
  else {
    return v2;
  }
}

void GameHr_70f540() { GameData_21caa2c = 0; }

void GameHr_726f80()
{
  if (GameData_21ee260 != 0) {
    *(_DWORD*)(GameData_21ee260 + 48) = 0;
  }
}

bool GameHr_734f70(__int64 a1, float* a2, float* a3) { return *a2 != *a3; }

__int64 GameHr_767c00(__int64 result, float a2, float a3)
{
  *(float*)(result + 28) = a2;
  *(float*)(result + 32) = a3;
  return result;
}

void GameHr_7afdf0(__int64 a1, __n128 a2)
{

#pragma clang fp contract(on)

  __int64 v2;
  __int64 v4;
  __int64 (***v5)(_QWORD);
  __int64 v6;
  __int64 (***v7)(_QWORD);
  __int64 v8;
  unsigned int v9;
  __int64 v10;
  __int64 v11;
  __int64 v12;
  __int64* v13;
  __int64 v14;
  float v15;
  float v16;
  __int128 v17;
  float32x4_t v18;
  unsigned int v19;
  __int64 v20;
  __int128 v21;
  unsigned int v22;
  int v23;
  int v24;
  float v25;
  float v26;
  float v27;
  float v28;
  __int128 v29;
  __int128 v30;
  __int128 v31;

  v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v0", "=w"));
  if (*(_BYTE*)(*(_QWORD*)(a1 + 168) + 24LL) == 27) {
    v2 = a1 + 20480;
    if (*(_BYTE*)(a1 + 23032) != 0 &&
        ((v4 = *(_QWORD*)(a1 + 216)) != 0 && *(_QWORD*)(v4 + 392) != 0 ||
         (*(_BYTE*)(*(_QWORD*)(a1 + 200) + 11277LL) & 0x80) == 0 &&
             (v5 = *(__int64 (****)(_QWORD))(a1 + 224)) != nullptr &&
             ((**v5)(v5) & 1) != 0) &&
        ((v6 = *(_QWORD*)(a1 + 976)) != 0 && *(_QWORD*)(v6 + 392) != 0 ||
         (*(_BYTE*)(*(_QWORD*)(a1 + 960) + 11277LL) & 0x80) == 0 &&
             (v7 = *(__int64 (****)(_QWORD))(a1 + 984)) != nullptr &&
             ((**v7)(v7) & 1) != 0)) {
      if (*(_BYTE*)(*(_QWORD*)(a1 + 168) + 24LL) == 27) {
        v8 = *(_QWORD*)(GameData_21cd158 + 16);
        v9 = *(int*)(a1 + 264) + 32 * *(int*)(a1 + 268);
        if (v9 >= 0x400) {
          v9 = 0;
        }
        v10 = *(__int16*)(v8 + 2LL * v9 + 4200);
        if ((v10 & 0x8000000000000000LL) == 0) {
          v11 = *(_QWORD*)(v8 + 8);
          if (v11 != 0) {
            v12 = v11 + 144LL * (int)v10;
            if ((*(unsigned __int8 (**)(__int64))(*(_QWORD*)v12 + 40LL))(v12) ==
                6) {
              (*(void (**)(__int64))(*(_QWORD*)v12 + 656LL))(v12),
                  v18 = COERCE_AS(__typeof__(v18),
                                  PSEUDO_REGISTER(__n128, "v0", "=w"));
            }
          }
        }
      }
      v13 = (__int64*)(a1 + 236);
      if (*(_WORD*)(a1 + 236) != 0 ||
          ((int)(v14 = *(unsigned int*)(a1 + 232)) <= -1
               ? (v13 = &game_g_empty_item)
               : (v13 = (__int64*)(*(_QWORD*)(a1 + 216) + 8 * v14 + 828)),
           *(_WORD*)v13 != 0)) {
        v15 = (float)((float)((float)(*(int*)(a1 + 264) + 256) *
                              0x1.4000000000000p+2f) +
                      0x1.4000000000000p+1f) +
              -0x1.4000000000000p+10f;
        v16 = (float)((float)((float)(*(int*)(a1 + 268) + 256) *
                              0x1.4000000000000p+2f) +
                      0x1.4000000000000p+1f) +
              -0x1.4000000000000p+10f;
        if (GameData_21ca2e8 != 0) {
          v27 = (float)((float)((float)(*(int*)(a1 + 264) + 256) *
                                0x1.4000000000000p+2f) +
                        0x1.4000000000000p+1f) +
                -0x1.4000000000000p+10f;
          v28 = (float)((float)((float)(*(int*)(a1 + 268) + 256) *
                                0x1.4000000000000p+2f) +
                        0x1.4000000000000p+1f) +
                -0x1.4000000000000p+10f;
          *(float*)&a2 =
              Height_7c4d10(*(_QWORD*)(GameData_21ca2e8 + 61456), v27, v16),
          v18 = COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v0", "=w"));
          v15 = v27;
          v16 = v28;
        }
        else {
          *(_QWORD*)&a2 = 0;
        }
        *(_QWORD*)&v17 = __PAIR64__(LODWORD(a2), LODWORD(v15));
        *((_QWORD*)&v17 + 1) = LODWORD(v16);
        v31 = v17;
        game_map_79ca50((void*)(&v30), a1 + 952),
            v18 =
                COERCE_AS(__typeof__(v18), PSEUDO_REGISTER(__n128, "v0", "=w"));
        if (({
              __auto_type t_ = EffectConst_962ce0(
                  a1,
                  *(_QWORD**)(*(_QWORD*)(*GameData_212c878[0] + 64) +
                              8LL * *(unsigned __int16*)v13),
                  &v31, &v30, 1);
              v18 = COERCE_AS(__typeof__(v18),
                              PSEUDO_REGISTER(__n128, "v0", "=w"));
              t_;
            }) != 0) {
          game_map_79ca50((void*)(&v29), a1 + 952),
              v18 = COERCE_AS(__typeof__(v18),
                              PSEUDO_REGISTER(__n128, "v0", "=w"));
          v19 = DWORD2(v29);
          v20 = *(_QWORD*)(a1 + 168);
          *(_QWORD*)(v2 + 2640) = v29;
          v21 = *(_OWORD*)(a1 + 23120);
          *((_QWORD*)&v21 + 1) = v19;
          *(_OWORD*)(a1 + 23120) = v21;
          v22 = *(int*)(v20 + 12356) <= 0 ? 18 : 6;
          if (game_ProcGameSkipView_instance_ == 0 ||
              *(_BYTE*)(game_ProcGameSkipView_instance_ + 152) != 3 ||
              (((v23 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) &
                8) != 0
                   ? (v24 = 2)
                   : (v24 = 3),
               (v24 & v23) != 0)) {
            v25 = *(float*)(a1 + 144);
            v26 = (float)v22;
            *(_WORD*)(a1 + 136) = *(_WORD*)(a1 + 136) & 0xFF97 | 0x60;
            if (v25 >= (float)v22) {
              v26 = v25;
            }
            *(float*)(a1 + 144) = v26;
          }
        }
      }
    }
  }
}

__int64 GameHr_7b11a0(__int64 result)
{
  *(_DWORD*)(result + 22980) = 0;
  return result;
}

__int64 GameHr_7b1f30(__int64 a1)
{
  return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a1 + 184LL))(a1, a1);
}

__int64 GameHr_7b2860(__int64 a1)
{
  return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a1 + 200LL))(a1, a1);
}

__int64 GameHr_7b4390(__int64 result)
{
  ++*(_DWORD*)(result + 22920);
  return result;
}

__int64 GameHr_7b4a20(__int64 a1)
{
  return (*(__int64 (**)(__int64, __int64))(*(_QWORD*)a1 + 192LL))(a1, a1);
}

__int64 GameHr_7b5e20(__int64 result)
{
  *(_DWORD*)(result + 22976) = 0;
  return result;
}

bool GameHr_8b76b0(__int64 a1) { return (*(_BYTE*)(a1 + 256) & 1) == 0; }

__int64 GameHr_8b9540(__int64 result)
{
  if (*(_QWORD*)(result + 168) != 0) {
    return GameRoutine_8b7e00(result, *(_QWORD*)(result + 152),
                              *(_QWORD*)(result + 168));
  }
  return result;
}

__int64 GameHr_97be30(__int64 result)
{
  *(_BYTE*)(result + 184) = 1;
  *(_BYTE*)(result + 224) = 2;
  return result;
}

__int64 GameHr_9abd80(__int64 a1)
{
  return GameRoutine_1562680(a1 + 224, "In", 1.0);
}

__int64 GameHr_a0d8e0(__int64 result)
{
  ++*(_DWORD*)(result + 200);
  return result;
}

__int64 GameHr_a0f5c0() { return GameRoutine_14877f0(0, 0x13F000000LL); }

__int64 GameHr_a0f7c0() { return GameRoutine_14877f0(0, 0x13F000000LL); }

__int64 GameHr_a49f20(__int64 a1, _QWORD* a2, unsigned int* a3, __int64 a4)
{
  return (*(__int64 (**)(_QWORD, _QWORD, __int64))(a1 + 8))(*a2, *a3, a4);
}

bool GameHr_a73c70(__int64 a1, __int64 a2)
{
  return *(float*)(a1 + 52) < *(float*)(a2 + 52);
}

bool GameHr_a73c90(__int64 a1, __int64 a2)
{
  return *(float*)(a1 + 52) > *(float*)(a2 + 52);
}

__int64 GameHr_bd7520(__int64 result)
{
  *(_DWORD*)(result + 176) = 0;
  *(_BYTE*)(result + 136) = 0;
  return result;
}

float GameHr_c8c210(_DWORD** a1, float* a2)
{
  float result;

  result = *a2;
  **a1 = *(_DWORD*)a2;
  return result;
}

_QWORD** GameHr_cb2ed0(_QWORD** result, _QWORD* a2)
{
  **result = *a2;
  return result;
}

float GameHr_cb2ef0(_DWORD** a1, float* a2)
{
  float result;

  result = *a2;
  **a1 = *(_DWORD*)a2;
  return result;
}

_BYTE** GameHr_cb2f60(_BYTE** result, _BYTE* a2)
{
  **result = *a2;
  return result;
}

__int64 GameHr_d0b9f0(__int64 a1, unsigned int* a2)
{
  return (*(__int64 (**)(_QWORD))(a1 + 8))(*a2);
}

__int64 GameHr_d23050(__int64 a1)
{
  *(_BYTE*)(a1 + 876) = 0;
  return GameRoutine_d23060(a1);
}

#pragma GCC visibility pop
