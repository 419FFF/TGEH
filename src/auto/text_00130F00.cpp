/* 36 functions from 0x00130F00 to 0x00131EB0, found by Ghidra. */
#include "common.h"

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
#include <string.h>
#pragma intrinsic(memcpy)
struct V3_00131060 { float x, y, z; };
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void func_00130F00(float *out, float *m)
{
  float func_00131220(float);
  int n[3] = {1, 2, 0};
  float q[3];
  int i, j, k;
  float s;

  s = m[5] + m[0] + m[10];
  if (s > 0.0f) {
    s = func_00131220(s + 1.0f);
    out[3] = s * 0.5f;
    s = 0.5f / s;
    out[0] = (m[9] - m[6]) * s;
    out[1] = (m[2] - m[8]) * s;
    out[2] = (m[4] - m[1]) * s;
    return;
  }
  i = 0;
  if (m[5] > m[0]) i = 1;
  if (m[10] > m[i * 5]) i = 2;
  j = n[i];
  k = n[j];
  s = func_00131220(m[i * 5] - (m[k * 5] + m[j * 5]) + 1.0f);
  q[i] = s * 0.5f;
  if (s != 0.0f) s = 0.5f / s;
  out[3] = (m[j + k * 4] - m[k + j * 4]) * s;
  q[j] = (m[i + j * 4] + m[j + i * 4]) * s;
  q[k] = (m[i + k * 4] + m[k + i * 4]) * s;
  out[0] = q[0];
  out[1] = q[1];
  out[2] = q[2];
}

#pragma optimize("t", on)
void func_00131060(float *p1, float *p2, float *out)
{
    float func_0012EA60(...); float func_00131210(...); float func_00131260(...); int func_00130DD0(...);
    extern float D_001D27B8, D_001D27B0, D_001D5230;
    float d[3], c[3];
    V3_00131060 b, a;
    float ang, dot;
    b = *(V3_00131060*)p2;
    a = *(V3_00131060*)p1;
    func_0012EA60(&b);
    func_0012EA60(&a);
    c[0] = (float)((double)a.y * b.z - (double)a.z * b.y);
    c[1] = (float)((double)a.z * b.x - (double)b.z * a.x);
    c[2] = (float)((double)b.y * a.x - (double)a.y * b.x);
    if (D_001D27B8 == (double)c[0] && D_001D27B8 == (double)c[1] && D_001D27B8 == (double)c[2]) {
        out[0] = 0; out[1] = 0; out[3] = 0; out[2] = 0;
        return;
    }
    func_0012EA60(c);
    dot = (float)((double)a.x * b.x + (double)a.y * b.y + (double)a.z * b.z);
    if ((double)func_00131210(dot) > D_001D27B0) {
        out[0] = 0; out[1] = 0; out[3] = 0; out[2] = 0;
        return;
    }
    ang = func_00131260(dot);
    func_00130DD0(d, &b, c, ang);
    if ((double)a.x * d[0] + (double)d[1] * a.y + (double)d[2] * a.z < D_001D5230)
        ang = -ang;
    out[0] = c[0]; out[3] = ang; out[1] = c[1]; out[2] = c[2];
}
#pragma optimize("", on)
