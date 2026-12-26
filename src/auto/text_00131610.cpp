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

#pragma optimize("t", off)

#pragma optimize("", on)
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)

extern void _D_0014001C(float, float);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
extern "C" double __cdecl fmod(double, double);

#pragma optimize("p", on)

#pragma optimize("", on)

static __inline float Absf(float f) { return (float)fabs((double)f); }
static __inline void AbsInPlace(float &f) { f = (float)fabs(f); }
static __inline float AbsParam(float f) { f = (float)fabs(f); return f; }
extern "C" void _ReadWriteBarrier(void);
#pragma optimize("p", on)
float func_00131610(float a, float b)
{
  extern float *D_00331B2C;
  int func_00131460(float);
  float y = b;
  y = (float) fabs(*(volatile float *)&y);
  _ReadWriteBarrier();
  float x = a;
  x = (float) fabs(*(volatile float *)&x);
  _ReadWriteBarrier();
  if (y > (_ReadWriteBarrier(), x))
  {
    int i = func_00131460(a * 4096.0f / b);
    if (i >= 0)
    {
      if (b >= 0.0f)
        return D_00331B2C[i];
      return D_00331B2C[i] - 3.14159274f;
    }
    else
    {
      if (b >= 0.0f)
        return -D_00331B2C[-i];
      return 3.14159274f - D_00331B2C[-i];
    }
  }
  else
  {
    int i = func_00131460(b * 4096.0f / a);
    if (i >= 0)
    {
      if (a >= 0.0f)
        return 1.57079637f - D_00331B2C[i];
      return -1.57079637f - D_00331B2C[i];
    }
    else
    {
      if (a >= 0.0f)
        return D_00331B2C[-i] + 1.57079637f;
      return D_00331B2C[-i] - 1.57079637f;
    }
  }
}
