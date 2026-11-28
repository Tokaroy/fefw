#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64* GameRoutine_1a3540(__int64**, unsigned __int8*, __int64);
__int64 GameRoutine_1a3420(__int64, unsigned __int8*);
__int64 GameRoutine_25ec90(_QWORD, _QWORD);
unsigned __int64 GameRoutine_25eca0(__int64*, const char*);
__int64 angelscript_add_on_scriptbuilder_1a1460(__int64 a1, char* a2);

__int64 angelscript_add_on_scriptbuilder_1a1460(__int64 a1, char* a2)
{
  __int64 result;
  __int64 v4[3];

  GameRoutine_25eca0(v4, a2);
  result = GameRoutine_1a3420(a1 + 264, (unsigned __int8*)v4);
  if (a1 + 272 != result) {
    if ((v4[0] & 1) == 0) {
      return result;
    }
    return GameRoutine_25ec90(v4[2], v4[0] & 0xFFFFFFFFFFFFFFFELL);
  }
  result = (__int64)GameRoutine_1a3540((__int64**)(a1 + 264),
                                       (unsigned __int8*)v4, (__int64)v4);
  if ((v4[0] & 1) != 0) {
    return GameRoutine_25ec90(v4[2], v4[0] & 0xFFFFFFFFFFFFFFFELL);
  }
  return result;
}

#pragma GCC visibility pop
