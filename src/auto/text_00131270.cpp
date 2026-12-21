/* 36 functions from 0x00130F00 to 0x00131EB0, found by Ghidra. */
#include "common.h"

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
#include <string.h>
#pragma intrinsic(memcpy)
struct V3_00131060 { float x, y, z; };
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

#pragma optimize("t", on)

#pragma optimize("", on)

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)

extern "C" double __cdecl atan(double);
extern "C" double __cdecl acos(double);

extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)

#pragma intrinsic(sin)
#pragma intrinsic(cos)
extern void sincos(double, double *, double *);

void func_00131270(float x, float *s, float *c)
{
  double new_var2;
  double new_var;
  new_var2 = sin(x);
  new_var2 = cos(x);
  new_var = new_var2;
  *s = (float) new_var;
  *c = (float) new_var2;
}

float func_00131290(volatile float x, volatile float lo, volatile float hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

float func_001312C0(volatile float param_1, volatile float param_2)
{
  if (param_1 < (param_2 + 1))
  {
    return param_1;
  }
  return param_2;
}

#pragma optimize("t", off)
float func_001312E0(float a, float b) {
    if (a > b) return a;
    return b;
}
#pragma optimize("", on)
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)
float _func_00131300(float x) {
    return (float)tan((double)x);
}
