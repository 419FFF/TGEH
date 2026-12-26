/* 7 functions from 0x0005EB20 to 0x0005FAD0, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)
// Per-frame camera: picks the point to look at from the player's state, smooths it, sets the camera matrix and resets idle states.

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

extern float D_001D27B8,D_001D27B0;
extern void __cdecl func_0012F810(float*,int,int);
#pragma optimize("y", on)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

bool func_0005F8E0(float (*tri)[4], int matrix, float (*out)[2], int axis)
{
  extern float D_001D27B8;
  float *new_var2;
  int func_0012F810(...);
  float v[3][4];
  float d;
  float (*new_var)[4];
  float t;
  int n;
  int other;
  func_0012F810(v[0], tri[0], matrix);
  func_0012F810(v[1], tri[1], matrix);
  func_0012F810(v[2], tri[2], matrix);
  n = 0;
  new_var = v;
  other = -axis; float *p0 = &v[0][1] + other;
  new_var2 = new_var[1];
  d = new_var2[1 - axis] - *p0;
  if (d != D_001D27B8)
  {
    t = new_var2[1 - axis] / d;
    if ((t >= D_001D27B8) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[1][axis]) + (t * new_var[0][axis]);
      out[n][1] = ((1.0f - t) * new_var2[2]) + (t * new_var[0][2]);
      n++;
    }
  }
  d = new_var[2][1 - axis] - (&v[1][1])[other];
  if (d != D_001D27B8)
  {
    t = new_var[2][1 - axis] / d;
    if ((t >= D_001D27B8) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[2][axis]) + (t * new_var[1][axis]);
      out[n][1] = ((1.0f - t) * new_var[2][2]) + (t * new_var2[2]);
      n++;
    }
  }
  d = *(volatile float *)p0 - (&v[2][1])[other];
  if (d != D_001D27B8)
  {
    t = *(volatile float *)p0 / d;
    if ((t >= D_001D27B8) && (t <= 1.0f))
    {
      out[n][0] = (t * new_var[2][axis]) + ((1.0f - t) * new_var[0][axis]);
      out[n][1] = ((1.0f - t) * new_var[0][2]) + (t * new_var[2][2]);
      n++;
    }
  }
  return n == 2 ? true : false;
}
#pragma optimize("", on)
