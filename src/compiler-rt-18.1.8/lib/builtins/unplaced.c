#include "decomp/pseudo_helpers.h"

#pragma GCC visibility push(hidden)

int __netf2(long double, long double);
long double SdkRoutine_854fd0(long double, long double);
long double __addtf3(long double, long double);
long double __subtf3(long double, long double);
_Complex long double compilerrt1818_lib_builtins_8549e0(long double a,
                                                        long double b,
                                                        long double c,
                                                        long double d);

// __multc3 from compiler-rt multc3.c. The soft float calls are spelled out
// so they keep the order and operand order of the original, our clang swaps
// the addends otherwise.
_Complex long double compilerrt1818_lib_builtins_8549e0(long double a,
                                                        long double b,
                                                        long double c,
                                                        long double d)
{
  long double ac;
  long double bd;
  long double ad;
  long double bc;
  _Complex long double z;
  int recalc;
  bool inf_ac;
  bool inf_bd;
  bool inf_ad;
  bool inf_bc;

  ac = SdkRoutine_854fd0(a, c);
  bd = SdkRoutine_854fd0(b, d);
  ad = SdkRoutine_854fd0(a, d);
  bc = SdkRoutine_854fd0(b, c);
  __real__ z = __subtf3(ac, bd);
  __imag__ z = __addtf3(bc, ad);
  if (__builtin_isnan(__real__ z) && __builtin_isnan(__imag__ z)) {
    recalc = 0;
    if (__builtin_isinf(a) || __builtin_isinf(b)) {
      a = __builtin_copysignl(__builtin_isinf(a) ? 1 : 0, a);
      b = __builtin_copysignl(__builtin_isinf(b) ? 1 : 0, b);
      if (__builtin_isnan(c)) {
        c = __builtin_copysignl(0, c);
      }
      if (__builtin_isnan(d)) {
        d = __builtin_copysignl(0, d);
      }
      recalc = 1;
    }
    if (__builtin_isinf(c) || __builtin_isinf(d)) {
      c = __builtin_copysignl(__builtin_isinf(c) ? 1 : 0, c);
      d = __builtin_copysignl(__builtin_isinf(d) ? 1 : 0, d);
      if (__builtin_isnan(a)) {
        a = __builtin_copysignl(0, a);
      }
      if (__builtin_isnan(b)) {
        b = __builtin_copysignl(0, b);
      }
      recalc = 1;
    }
    if (!recalc) {
      // The original tests the four products against infinity with __netf2,
      // all of them and in this order.
      inf_bc = __netf2(__builtin_fabsl(bc), __builtin_huge_vall()) == 0;
      inf_ad = __netf2(__builtin_fabsl(ad), __builtin_huge_vall()) == 0;
      inf_bd = __netf2(__builtin_fabsl(bd), __builtin_huge_vall()) == 0;
      inf_ac = __netf2(__builtin_fabsl(ac), __builtin_huge_vall()) == 0;
      if (inf_ac || inf_bd || inf_ad || inf_bc) {
        if (__builtin_isnan(a)) {
          a = __builtin_copysignl(0, a);
        }
        if (__builtin_isnan(b)) {
          b = __builtin_copysignl(0, b);
        }
        if (__builtin_isnan(c)) {
          c = __builtin_copysignl(0, c);
        }
        if (__builtin_isnan(d)) {
          d = __builtin_copysignl(0, d);
        }
        recalc = 1;
      }
    }
    if (recalc) {
      bd = SdkRoutine_854fd0(b, d);
      ac = SdkRoutine_854fd0(a, c);
      __real__ z = SdkRoutine_854fd0(__subtf3(ac, bd), __builtin_huge_vall());
      bc = SdkRoutine_854fd0(c, b);
      ad = SdkRoutine_854fd0(a, d);
      __imag__ z = SdkRoutine_854fd0(__addtf3(ad, bc), __builtin_huge_vall());
    }
  }
  return z;
}

#pragma GCC visibility pop
