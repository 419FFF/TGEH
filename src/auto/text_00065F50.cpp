/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
struct E660C0 { int w[16]; };

#pragma optimize("f", on)
#pragma optimize("y", on)

extern float trail_min_life;
extern float D_001D27B0;
void func_0012E6B0(float *param_1, float *param_2, float *param_3);
bool func_00065F50(float *a0, float *a1, float *b0, float *b1, float *out)
{
  float d1[2];
  float d2[2];
  float nx, dx;
  float nn[1], dd[1];
  float &ny = nn[0], &dy = dd[0];
  float t, u;

  func_0012E6B0(d1, a1, a0);
  func_0012E6B0(d2, b1, b0);
  nx = -d2[0];
  dx = a0[0] - b0[0];
  ny = -d2[1];
  dy = a0[1] - b0[1];
  if (d1[0] != trail_min_life) {
    if (d1[1] * nx - ny * d1[0] == trail_min_life)
      return false;
    t = (dy * d1[0] - d1[1] * dx) / (d1[1] * nx - ny * d1[0]);
    u = -((nx * t + dx) / d1[0]);
  } else {
    if (nx == trail_min_life)
      return false;
    t = -(dx / nx);
    if (d1[1] == trail_min_life)
      return false;
    u = -((ny * t + dy) / d1[1]);
  }
  if (u < trail_min_life || u > D_001D27B0 || t < trail_min_life || t > D_001D27B0)
    return false;
  out[0] = u * d1[0] + a0[0];
  out[1] = u * d1[1] + a0[1];
  return true;
}
#pragma optimize("p", off)
