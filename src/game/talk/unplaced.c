#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 GameRoutine_1130770(_QWORD, _QWORD, _QWORD);
__int64 ProcInst_657850(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD);
__int64 fw_memory_HeapManager_Allocate(_QWORD, _QWORD, _QWORD, _QWORD);
__int64 game_HashString32(_QWORD);
__int64 game_ProcInst_Register(__int64);
extern _UNKNOWN GameData_216de68;
extern _UNKNOWN GameData_216f568;
extern __int64 (*game_talk_ProcSkipFadeWait_vtable[])();
extern __int64 GameData_212c608[2];
extern __int64 fw_memory_g_heap_manager_ptr;
__int64 game_talk_1136ea0(__int64 a1);
__int64 game_talk_1138170(__int64 a1, __int64 a2);
void game_talk_1135ee0(__int64);
void game_talk_1136e90(__int64 a1);
bool Hub_119a3a0(__int64, __int64, __int64*);
extern __int64 GameData_21f3d10;
extern __int64 game_ProcGameSkipView_instance_;
extern __int64 game_hub_ProcHubSeqView_instance_;
void game_talk_1137140(_BOOL8 result);

void game_talk_1136e90(__int64 a1)
{

#pragma clang fp contract(on)

  game_talk_1135ee0(a1);
}

__int64 game_talk_1136ea0(__int64 a1)
{
  __int64 v2;
  __int64 v3;
  _QWORD* v4;
  __int64 v5;
  __int64 result;
  _BYTE* v7;
  char v8;

  v2 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      152, 16, 0);
  v3 = GameData_212c608[0];
  *(_QWORD*)(v2 + 88) = 0;
  *(_QWORD*)(v2 + 96) = 0;
  *(_QWORD*)(v2 + 104) = 0;
  *(_QWORD*)(v2 + 112) = 0;
  *(_QWORD*)(v2 + 120) = 0;
  *(_QWORD*)(v2 + 128) = 0;
  *(_WORD*)(v2 + 136) = 0;
  *(_QWORD*)(v2 + 16) = 0;
  *(_QWORD*)(v2 + 24) = "NULL";
  *(_QWORD*)(v2 + 32) = 0;
  v4 = (_QWORD*)(v2 + 32);
  *(_QWORD*)(v2 + 138) = 0;
  *(_QWORD*)(v2 + 144) = 0;
  *(_QWORD*)(v2 + 40) = 0;
  *(_QWORD*)(v2 + 48) = 0;
  *(_QWORD*)(v2 + 56) = 0;
  *(_QWORD*)(v2 + 64) = 0;
  *(_QWORD*)(v2 + 72) = 0;
  *(_QWORD*)(v2 + 80) = 0;
  *(_QWORD*)v2 = v3 + 16;
  *(_QWORD*)(v2 + 8) = 0;
  game_ProcInst_Register(v2);
  *(_QWORD*)v2 = game_talk_ProcSkipFadeWait_vtable;
  v5 = *(_QWORD*)(a1 + 40);
  if (v5 != 0) {
    *(_QWORD*)(v5 + 48) = v2;
    *(_QWORD*)(v2 + 56) = *(_QWORD*)(a1 + 40);
  }
  *(_QWORD*)(a1 + 40) = v2;
  *(_QWORD*)(v2 + 24) = "talk::ProcSkipFadeWait";
  *(_QWORD*)(v2 + 32) = a1;
  *(_DWORD*)(v2 + 140) = game_HashString32("talk::ProcSkipFadeWait");
  *(_QWORD*)(v2 + 64) = 0;
  *(_QWORD*)(v2 + 72) = 24;
  *(_QWORD*)(v2 + 80) = 1;
  *(_QWORD*)(v2 + 8) = &GameData_216f568;
  *(_QWORD*)(v2 + 16) = &GameData_216f568;
  (*(void (**)(__int64))(*(_QWORD*)v2 + 32LL))(v2);
  result = (*(__int64 (**)(__int64))(*(_QWORD*)v2 + 136LL))(v2);
  if ((result & 1) != 0 && (*(_WORD*)(v2 + 136) & 0x100) == 0) {
    *(_WORD*)(v2 + 136) |= 0x100u;
  }
  v7 = (_BYTE*)*v4;
  v8 = *(_BYTE*)(*v4 + 138LL);
  if (v8 == 0) {
    result = (*(__int64 (**)(_QWORD))(*(_QWORD*)v7 + 64LL))(*v4);
    v8 = v7[138];
  }
  v7[138] = v8 + 1;
  *(_WORD*)(v2 + 136) |= 2u;
  return result;
}

void game_talk_1137140(_BOOL8 result)
{

#pragma clang fp contract(on)

  __int64 v1;
  bool v2;
  bool v3;
  int v4;
  int v5;
  int v6;
  bool v7;
  unsigned __int8* v8;
  unsigned int v9;
  int v10;

  v1 = result;
  if (game_hub_ProcHubSeqView_instance_ == 0 ||
      (GameData_21f3d10 != 0
           ? (v2 = *(_BYTE*)(game_hub_ProcHubSeqView_instance_ + 218) == 0)
           : (v2 = true),
       !v2 ? (v3 = (signed __int32)*(
                       _DWORD*)(game_hub_ProcHubSeqView_instance_ + 232) <= 0)
           : (v3 = false),
       !v3 || (*(_BYTE*)(game_hub_ProcHubSeqView_instance_ + 240) & 1) != 0) ||
      (game_ProcGameSkipView_instance_ == 0 ||
       (unsigned int)*(unsigned __int8*)(game_ProcGameSkipView_instance_ +
                                         152) -
               1 >
           2 ||
       (((v4 = *(_DWORD*)(game_ProcGameSkipView_instance_ + 156)) & 8) != 0
            ? (v5 = 2)
            : (v5 = 3),
        (v6 = v5 & v4,
         (unsigned __int8)(*(_BYTE*)(game_ProcGameSkipView_instance_ + 152) -
                           1) != 2)
            ? (v7 = v6 == 0)
            : (v7 = false),
        !v7)) &&
          (result =
               Hub_119a3a0(result + 536, result, (__int64*)(result + 584)))) {
    v8 = *(unsigned __int8**)(v1 + 16);
    if (v8 != nullptr) {
      v9 = *v8;
      v3 = v9 > 0x10;
      v10 = (1 << v9) & 0x1CE00;
      if (!v3 & v10 != 0) {
        *(_WORD*)(v1 + 136) |= 0x80u;
      }
    }
    *(_WORD*)(v1 + 136) |= 8u;
  }
  return;
}

__int64 game_talk_1138170(__int64 a1, __int64 a2)
{
  __int64 v4;

  if (a2 == 0) {
    return 0;
  }
  v4 = fw_memory_HeapManager_Allocate(*(_QWORD*)fw_memory_g_heap_manager_ptr,
                                      1376, 16, 0);
  GameRoutine_1130770(v4, a2, 0);
  ProcInst_657850(v4, &GameData_216de68, "talk::Seq", 1, a1);
  return v4;
}

#pragma GCC visibility pop
