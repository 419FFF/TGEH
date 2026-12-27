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

extern float float_0_0,float_1_0;
extern void __cdecl vec3_world_to_local(float*,int,int);
#pragma optimize("y", on)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// Clips a triangle (already transformed by matrix) against the plane at axis
// and writes the crossing points as 2D segment endpoints. Returns true when
// exactly two crossings were found.
bool func_0005F8E0(float (*tri)[4], int matrix, float (*out)[2], int axis)
{
  extern float float_0_0;
  float *new_var2;
  int vec3_world_to_local(...);
  float v[3][4];
  float d;
  float (*new_var)[4];
  float t;
  int n;
  int other;
  vec3_world_to_local(v[0], tri[0], matrix);
  vec3_world_to_local(v[1], tri[1], matrix);
  vec3_world_to_local(v[2], tri[2], matrix);
  new_var = v;
  
  new_var2 = new_var[1];
  out = *(float (*volatile *)[2])&out;
  d = *(volatile float *)&new_var2[1 - axis];
  other = -axis * 4;
  float *p0 = (float *)((char *)&v[0][1] + other);
  d = d - *p0;
  n = 0;
  if (d != float_0_0)
  {
    t = new_var2[1 - axis] / d;
    if ((t >= float_0_0) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[1][axis]) + (t * *(new_var2 + axis - 4));
      out[n][1] = ((1.0f - t) * new_var2[2]) + (t * new_var[0][2]);
      n++;
    }
  }
  d = new_var[2][1 - axis] - *(float *)((char *)&v[1][1] + other);
  if (d != float_0_0)
  {
    t = new_var[2][1 - axis] / d;
    if ((t >= float_0_0) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[2][axis]) + (t * new_var[1][axis]);
      out[n][1] = ((1.0f - t) * new_var[2][2]) + (t * new_var2[2]);
      n++;
    }
  }
  d = *(volatile float *)p0 - *(float *)((char *)&v[2][1] + other);
  if (d != float_0_0)
  {
    t = *(volatile float *)p0 / d;
    if ((t >= float_0_0) && (t <= 1.0f))
    {
      out[n][0] = (*(volatile float *)&t * new_var[2][axis]) + ((1.0f - t) * *(new_var2 + axis - 4));
      out[n][1] = ((1.0f - t) * new_var[0][2]) + (t * new_var[2][2]);
      n++;
    }
  }
  return n == 2 ? true : false;
}
#pragma optimize("", on)
