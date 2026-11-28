#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

// Two vectors come back in v0 and v1.
typedef struct {
  float32x4_t a, b;
} game_map_vec4_pair;

game_map_vec4_pair game_map_f0ea60(float32x4_t a1, float32x4_t a2, float a3);

game_map_vec4_pair game_map_f0ea60(float32x4_t a1, float32x4_t a2, float a3)
{
  game_map_vec4_pair result;

  result.a = a1;
  result.b = a2;
  result.a[3] = a3 * a1[3];
  result.b[3] = a3 * a2[3];
  return result;
}

#pragma GCC visibility pop
