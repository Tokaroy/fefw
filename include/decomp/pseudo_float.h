#pragma once

#include "decomp/pseudo_helpers.h"

// A product kept apart from the sum it feeds, so the two never fuse.
#define PSEUDO_UNFUSED(x) \
  ({ \
    __typeof__(x) unfused_ = (x); \
    unfused_; \
  })

// The same, held in a register clang cannot see through, since contraction
// fuses across the statement expression above.
#define PSEUDO_ROUNDED(x) \
  ({ \
    __typeof__(x) rounded_ = (x); \
    __asm__("" : "+w"(rounded_)); \
    rounded_; \
  })

// A vector multiply that keeps a as Vn. Clang commutes fmul, and when both
// lanes are NaN the Vn payload is the one that survives.
#define PSEUDO_FMULQ(a, b) \
  ({ \
    float32x4_t fmul_; \
    __asm__("fmul %0.4s, %1.4s, %2.4s" : "=w"(fmul_) : "w"(a), "w"(b)); \
    fmul_; \
  })

// A vector multiply subtract that negates n, as fmls Vd, Vn, Vm does. Clang
// picks its own Vn for vmlsq_f32, and the sign of a NaN product follows Vn.
#define PSEUDO_FMLSQ(d, n, m) \
  ({ \
    float32x4_t fmls_ = (d); \
    __asm__("fmls %0.4s, %1.4s, %2.4s" : "+w"(fmls_) : "w"(n), "w"(m)); \
    fmls_; \
  })

// A scalar multiply that keeps a as Sn. Clang commutes vmuls_lane_f32 too.
#define PSEUDO_FMULS(a, b) \
  ({ \
    float fmuls_; \
    __asm__("fmul %s0, %s1, %s2" : "=w"(fmuls_) : "w"(a), "w"(b)); \
    fmuls_; \
  })

// A scalar add that keeps a as Sn, for the same NaN payload reason.
#define PSEUDO_FADDS(a, b) \
  ({ \
    float fadd_; \
    __asm__("fadd %s0, %s1, %s2" : "=w"(fadd_) : "w"(a), "w"(b)); \
    fadd_; \
  })

// The double form.
#define PSEUDO_FADDD(a, b) \
  ({ \
    double faddd_; \
    __asm__("fadd %d0, %d1, %d2" : "=w"(faddd_) : "w"(a), "w"(b)); \
    faddd_; \
  })

// The two lane form, as in the high plus low step of a horizontal sum.
#define PSEUDO_FADD2(a, b) \
  ({ \
    float32x2_t fadd2_; \
    __asm__("fadd %0.2s, %1.2s, %2.2s" : "=w"(fadd2_) : "w"(a), "w"(b)); \
    fadd2_; \
  })

// The four lane form.
#define PSEUDO_FADDQ(a, b) \
  ({ \
    float32x4_t faddq_; \
    __asm__("fadd %0.4s, %1.4s, %2.4s" : "=w"(faddq_) : "w"(a), "w"(b)); \
    faddq_; \
  })

// The sine and cosine polynomial over a 5 coefficient table, as the fused
// chain the original evaluates.
#define PSEUDO_SINCOS_POLY(t, x) \
  ({ \
    const float* poly_t_ = (const float*)(t); \
    float poly_x_ = (x); \
    float poly_ = \
        __builtin_elementwise_fma(-poly_t_[0], poly_x_, poly_t_[1]); \
    poly_ = __builtin_elementwise_fma(poly_, poly_x_, -poly_t_[2]); \
    poly_ = __builtin_elementwise_fma(poly_, poly_x_, poly_t_[3]); \
    poly_ = __builtin_elementwise_fma(poly_, poly_x_, -poly_t_[4]); \
    __builtin_elementwise_fma(poly_, poly_x_, 1.0f); \
  })

// A scalar written to the low lane of a vector register clears the others.
#define PSEUDO_LOW_LANE128(v, member, x) \
  ({ \
    union PseudoLanes128 low_ = {0}; \
    low_.member[0] = (x); \
    (v) = COERCE_AS(__typeof__(v), low_); \
  })
#define PSEUDO_LOW_LANE64(v, member, x) \
  ({ \
    union PseudoLanes64 low_ = {0}; \
    low_.member[0] = (x); \
    (v) = COERCE_AS(__typeof__(v), low_); \
  })
