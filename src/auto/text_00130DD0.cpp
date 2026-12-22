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
  extern double D_001DF1B0;
  float func_0012EA60(float *);
  void func_00131270(float, float *, float *);
  float s;
  float l[9];
  float *pb;
  float a0, a1, a2, b0, b1, b2;
  float d;
  int i;
  pb = b;
  func_0012EA60(b);
  func_00131270(t, (float *)&b, &s);
  a0 = *pa; b0 = *pb; a1 = pa[1]; b1 = pb[1]; b2 = pb[2]; a2 = pa[2];
  d = b2 * a2 + a1 * b1 + a0 * b0;
  i = 0;
  do {
    float *p = (float *)((char *)l + i + 0x18);
    float v = d * *(float *)((char *)p + ((char *)pb - (char *)(l + 6)));
    *p = v;
    *(float *)((char *)l + i) = *(float *)((char *)p + ((char *)pa - (char *)(l + 6))) - v;
    i += 4;
  } while (i != 0xc);
  l[3] = l[1] * pb[2] - l[2] * pb[1];
  l[4] = l[2] * pb[0] - l[0] * pb[2];
  l[5] = l[0] * pb[1] - l[1] * pb[0];
  if (D_001DF1B0 == l[3] && D_001DF1B0 == l[4] && D_001DF1B0 == l[5]) {
    out[0] = pa[0];
    out[1] = pa[1];
    out[2] = pa[2];
    return;
  }
  i = 0;
  do {
    *(float *)((char *)out + i) = s * *(float *)((char *)l + i) + *(float *)&b * *(float *)((char *)l + i + 0xc) + *(float *)((char *)l + i + 0x18);
    i += 4;
  } while (i != 0xc);
}