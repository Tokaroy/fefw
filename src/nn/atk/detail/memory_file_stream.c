#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

__int64 memcpy(_QWORD, _QWORD, _QWORD);
_QWORD* MemoryFileStream_Unknown2(_QWORD* result);
unsigned __int64 MemoryFileStream_Unknown4(_QWORD* a1, __int64 a2,
                                           unsigned __int64 a3);
__int64 MemoryFileStream_Unknown6(__int64 a1, __int64 a2, int a3);
extern _UNKNOWN* GameData_1f7fe58;
extern _UNKNOWN* GameData_1f7fe70;
float nn_atk_detail_2a51c0(_BYTE* a1, int a2, float a3);

_QWORD* MemoryFileStream_Unknown2(_QWORD* result)
{
  result[2] = 0;
  result[3] = 0;
  result[1] = 0;
  return result;
}

unsigned __int64 MemoryFileStream_Unknown4(_QWORD* a1, __int64 a2,
                                           unsigned __int64 a3)
{
  __int64 v3;
  unsigned __int64 v5;

  v3 = a1[3];
  if (a1[2] - v3 >= a3) {
    v5 = a3;
  }
  else {
    v5 = a1[2] - v3;
  }
  memcpy(a2, a1[1] + v3, v5);
  a1[3] += v5;
  return v5;
}

__int64 MemoryFileStream_Unknown6(__int64 a1, __int64 a2, int a3)
{
  if (a3 == 2) {
    *(_QWORD*)(a1 + 24) += a2;
    return 0;
  }
  else if (a3 == 1) {
    *(_QWORD*)(a1 + 24) = *(_QWORD*)(a1 + 16) - a2;
    return 0;
  }
  else if (a3 != 0) {
    return 0x80000000LL;
  }
  else {
    *(_QWORD*)(a1 + 24) = a2;
    return 0;
  }
}

float nn_atk_detail_2a51c0(_BYTE* a1, int a2, float a3)
{

#pragma clang fp contract(on)

  float v3;
  _UNKNOWN** v4;
  float* v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;

  v3 = (float)(fminf(a3, 0x1.0000000000000p+0f) + 0x1.0000000000000p+0f) *
       0x1.0000000000000p-1f;
  if ((a1[6] & 1) == 0 && a2 == 2 && (a1[7] & 1) != 0) {
    v4 = &GameData_1f7fe58;
  }
  else {
    v4 = &GameData_1f7fe70;
  }
  v5 = (float*)v4[*(unsigned int*)a1];
  v6 = (float)(v3 * 0x1.0000000000000p+8f) + 0x1.0000000000000p-1f;
  if (a3 >= -0x1.0000000000000p+0f) {
    v7 = v6;
  }
  else {
    v7 = 0x1.0000000000000p-1f;
  }
  v8 = v5[(int)v7];
  if (a1[4] == 1) {
    v8 = v8 / v5[128];
  }
  v9 = 0x0.0p+0f;
  v10 = 0x1.0000000000000p+1f;
  if (v8 >= 0x0.0p+0f) {
    v9 = v8;
  }
  if (a1[5] != 0) {
    v10 = 0x1.0000000000000p+0f;
  }
  if (v8 <= v10) {
    return v9;
  }
  else {
    return v10;
  }
}

#pragma GCC visibility pop
