#include "decomp/pseudo_helpers.h"

#include "decomp/pseudo_float.h"

#pragma GCC visibility push(hidden)

extern __int128 GameData_1a82a50;
extern __int128 GameData_1a82c60;
extern __int128 GameData_1a82ff0;
extern __int128 GameData_1a83530;
extern __int128 GameData_1a83620;
extern __int128 GameData_1a834b0;
extern __int128 GameData_1a82d20;
extern __int128 GameData_1a83000;
extern __int128 GameData_1a829e0;
float32x4_t task_649d50(__int64 a1, float32x4_t* a2);

static inline __attribute__((always_inline)) float
task_649d50_dot(float32x4_t a, __int128 b)
{
  float32x4_t m;

  m = vmulq_f32(a, COERCE_AS(float32x4_t, b));
  return vpadds_f32(vadd_f32(vget_high_f32(m), vget_low_f32(m)));
}

float32x4_t task_649d50(__int64 a1, float32x4_t* a2)
{
  int v2;
  float32x4_t v3;
  float32x4_t v4;
  float v5;
  float v6;
  float v7;

  v2 = *(_DWORD*)(a1 + 13240);
  if ((unsigned int)(v2 - 3) > 3) {
    return *a2;
  }
  v3 = *a2;
  if ((unsigned int)(v2 - 5) > 1) {
    return (float32x4_t){task_649d50_dot(v3, GameData_1a83620),
                         task_649d50_dot(v3, GameData_1a834b0),
                         task_649d50_dot(v3, GameData_1a82d20), 0.0f};
  }
  v5 = v3[0] < v3[1] ? v3[1] : v3[0];
  if (v5 < v3[2]) {
    v5 = v3[2];
  }
  v6 = v3[1] < v3[0] ? v3[1] : v3[0];
  if (v3[2] < v6) {
    v6 = v3[2];
  }
  v7 = (v5 - v6) / v5;
  if (v5 <= 0.0f) {
    v7 = 0.0f;
  }
  v4 = (float32x4_t){task_649d50_dot(v3, GameData_1a82ff0),
                     task_649d50_dot(v3, GameData_1a82c60),
                     task_649d50_dot(v3, GameData_1a83530), 0.0f};
  v3 = vaddq_f32(
      v4, vmulq_n_f32(vsubq_f32(v3, v4),
                      vfmas_lane_f32(1.0f, v7 * v7, vdup_n_f32(0.0f), 0)));
  return (float32x4_t){task_649d50_dot(v3, GameData_1a82a50),
                       task_649d50_dot(v3, GameData_1a83000),
                       task_649d50_dot(v3, GameData_1a829e0), 0.0f};
}

#pragma GCC visibility pop
