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
  extern float D_001D27B8, D_001D27B0, D_001D27EC;
  float func_00131220(float);
  int n[3];
  int i = 0, j, k;
  double tr;
  double s;
  float *q = (float*)n;
  n[0] = 1;
  n[1] = 2;
  n[2] = i;
  tr = (double)m[5] + m[0] + m[10];
  if (tr > D_001D27B8) {
    s = func_00131220((float)(tr + D_001D27B0));
    out[3] = (float)(D_001D27EC * s);
    s = D_001D27EC / s;
    out[0] = (float)((m[9] - m[6]) * s);
    out[1] = (float)((m[2] - m[8]) * s);
    out[2] = (float)((m[4] - m[1]) * s);
    return;
  }
  if ((double)m[5] > m[0]) i = 1;
  if ((double)m[10] > m[i * 5]) i = 2;
  j = n[i];
  k = n[j];
  s = func_00131220((float)(m[i * 5] - (m[k * 5] + (double)m[j * 5]) + D_001D27B0));
  q[i] = (float)(D_001D27EC * s);
  if (s != D_001D27B8) s = D_001D27EC / s;
  out[3] = (float)((m[j + k * 4] - (double)m[k + j * 4]) * s);
  q[j] = (float)((m[i + j * 4] + (double)m[j + i * 4]) * s);
  q[k] = (float)((m[i + k * 4] + (double)m[k + i * 4]) * s);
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
float func_00131230(volatile float x) {
    x = (float)sin((double)x);
    return x;
}
extern "C" double __cdecl atan(double);
extern "C" double __cdecl acos(double);
float func_00131240(float a0) {
    float r = (float)acos(a0);
    return r;
}

extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)
float func_00131250(volatile float x) {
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
void func_00131270(float x, float *s, float *c)
{
  double new_var2;
  double new_var;
  new_var2 = sin(x);
  new_var2 = cos(x);
  new_var = new_var2;
  *s = (float) new_var;
  *c = (float) new_var2;
}

float func_00131290(volatile float x, volatile float lo, volatile float hi) {
    if (x < lo) return lo;
    if (x > hi) return hi;
    return x;
}

float func_001312C0(volatile float param_1, volatile float param_2)
{
  if (param_1 < (param_2 + 1))
  {
    return param_1;
  }
  return param_2;
}

#pragma optimize("t", off)
float func_001312E0(float a, float b) {
    if (a > b) return a;
    return b;
}
#pragma optimize("", on)
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)
float _func_00131300(float x) {
    return (float)tan((double)x);
}
