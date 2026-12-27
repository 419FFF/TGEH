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

float func_00131210(volatile float param_1) {
    param_1 = (float)fabs((double)param_1);
    return param_1;
}
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
float _func_00131220(volatile float param_1)
{
  param_1 = (float)sqrt((double)param_1);
  return param_1;
}

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
float Sin(volatile float x) {
    x = (float)sin((double)x);
    return x;
}
extern "C" double __cdecl atan(double);
extern "C" double __cdecl acos(double);
extern "C" double __cdecl asin(double);
float func_00131240(float a0) {
    float r = (float)asin(a0);
    return r;
}

extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)
float Cos(volatile float x) {
    x = (float)cos((double)x);
    return x;
}

float func_00131260(float a0) {
    float r = (float)acos(a0);
    return r;
}

#pragma intrinsic(sin)
#pragma intrinsic(cos)
extern void sincos(double, double *, double *);
