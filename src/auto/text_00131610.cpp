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
float func_00131610(float a, float b)
{
  volatile int new_var2;
  extern float *D_00331B2C;
  int func_00131460(float);
  int i;
  volatile float x = a;
  float new_var;
  volatile float y = b;
  new_var = a * 4096.0f;
  x = (float) fabs(x);
  if (!y)
  {
  }
  y = (float) fabs(y);
  if (x > y)
  {
    new_var2 = func_00131460(new_var / b);
    i = new_var2;
    if (i >= 0)
    {
      if (b >= 0.0f)
      {
        return D_00331B2C[i];
      }
      return D_00331B2C[i] - 3.14159274f;
    }
    else
    {
      if (b >= 0.0f)
      {
        return -D_00331B2C[-i];
      }
      return 3.14159274f - D_00331B2C[-i];
    }
  }
  i = func_00131460((b * 4096.0) / a);
  if (i >= 0)
  {
    if (a >= 0.0f)
    {
      return 1.57079637f - D_00331B2C[i];
    }
    return (-1.57079637f) - D_00331B2C[i];
  }
  else
  {
    if (a >= 0.0f)
    {
      return D_00331B2C[-i] + 1.57079637f;
    }
    return D_00331B2C[-i] - 1.57079637f;
  }
}
