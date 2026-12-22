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

float func_00131610(float a, float b)
{
  extern float D_001DF760, D_001D27B8, D_001D286C, D_001D342C, D_001DF764;
  extern float *D_00331B2C;
  int func_00131460(float);
  int i;
  volatile float x = a;
  volatile float y = b;
  x = (float)fabs((double)x);
  y = (float)fabs((double)y);
  if (x > y) {
    i = func_00131460((float)((double)a * D_001DF760 / b));
    if (i < 0) {
      if ((double)b < D_001D27B8) return D_001D286C - D_00331B2C[-i];
      return -D_00331B2C[-i];
    }
    if ((double)b < D_001D27B8) return D_00331B2C[i] - D_001D286C;
    return D_00331B2C[i];
  }
  i = func_00131460((float)((double)b * D_001DF760 / a));
  if (i < 0) {
    if ((double)a < D_001D27B8) return D_00331B2C[-i] - D_001D342C;
    return D_00331B2C[-i] + D_001D342C;
  }
  if ((double)a < D_001D27B8) return D_001DF764 - D_00331B2C[i];
  return D_001D342C - D_00331B2C[i];
}
