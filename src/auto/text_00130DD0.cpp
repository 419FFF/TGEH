/* 10 functions from 0x0012FF40 to 0x00130EFE, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <xmmintrin.h>
struct Row4 { float v[4]; };
static inline void Cross_00130590(float *out, const float *a, const float *b)
{
  out[0] = a[1] * b[2] - a[2] * b[1];
  out[1] = a[2] * b[0] - a[0] * b[2];
  out[2] = a[0] * b[1] - a[1] * b[0];
}

extern float D_001D27B0;
extern double D_001DF1B0;
void func_00011CB0(float *dst, void *src);
#pragma intrinsic(fabs)

extern float D_001D27B0, D_001D3324;

void func_00130DD0(float *out, float *pa, float *b, float t)
{
  float func_0012EA60(float *);
  void func_00131270(float, float *, float *);
  float proj[3];
  float cross[3];
  float rej[3];
  float sn, cs;
  float d;
  int i;
  func_0012EA60(b);
  func_00131270(t, &sn, &cs);
  d = pa[0] * b[0] + pa[1] * b[1] + pa[2] * b[2];
  i = 0;
  do {
    float v = d * b[i];
    proj[i] = v;
    rej[i] = pa[i] - v;
    i++;
  } while (i != 3);
  cross[0] = rej[1] * b[2] - rej[2] * b[1];
  cross[1] = rej[2] * b[0] - rej[0] * b[2];
  cross[2] = rej[0] * b[1] - rej[1] * b[0];
  if (cross[0] == *(volatile double *)&D_001DF1B0 && cross[1] == *(volatile double *)&D_001DF1B0 && cross[2] == *(volatile double *)&D_001DF1B0) {
    out[0] = pa[0];
    out[1] = pa[1];
    out[2] = pa[2];
    return;
  }
  i = 0;
  do {
    out[i] = cs * rej[i] + sn * cross[i] + proj[i];
    i++;
  } while (i != 3);
}
