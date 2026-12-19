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
bool _func_0012FF40(float *out, void *src)
{
  float m[16];
  float inv[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
  unsigned int i, j, k, p;
  func_00011CB0(m, src);
  for (i = 0; i < 4; i++) {
    p = i;
    for (j = i + 1; j < 4; j++) {
      if (fabs(m[p * 4 + i]) < fabs(m[j * 4 + i])) p = j;
    }
    for (k = 0; k < 4; k++) {
      float t = m[p * 4 + k]; m[p * 4 + k] = m[i * 4 + k]; m[i * 4 + k] = t;
    }
    for (k = 0; k < 4; k++) {
      float t = inv[p * 4 + k]; inv[p * 4 + k] = inv[i * 4 + k]; inv[i * 4 + k] = t;
    }
    if (m[i * 5] == D_001DF1B0) return false;
    float s = D_001D27B0 / m[i * 5];
    for (k = 0; k < 4; k++) { inv[i * 4 + k] *= s; m[i * 4 + k] *= s; }
    for (j = 0; j < 4; j++) {
      if (j != i) {
        float f = m[j * 4 + i];
        for (k = 0; k < 4; k++) {
          m[j * 4 + k] -= m[i * 4 + k] * f;
          inv[j * 4 + k] -= inv[i * 4 + k] * f;
        }
      }
    }
  }
  for (i = 0; i < 16; i++) out[i] = inv[i];
  return true;
}

void func_001304A0(float *a, float *m)
{
  float inv = D_001D27B0 /
          ((m[9] * m[4] - m[8] * m[5]) * m[2] +
          ((m[5] * m[10] - m[9] * m[6]) * m[0] - (m[4] * m[10] - m[8] * m[6]) * m[1]));
  a[0] = (m[5] * m[10] - m[9] * m[6]) * inv;
  a[4] = -((m[4] * m[10] - m[8] * m[6]) * inv);
  a[8] = (m[9] * m[4] - m[8] * m[5]) * inv;
  a[1] = -((m[1] * m[10] - m[9] * m[2]) * inv);
  a[5] = (m[0] * m[10] - m[8] * m[2]) * inv;
  a[9] = -((m[9] * m[0] - m[8] * m[1]) * inv);
  a[2] = (m[1] * m[6] - m[2] * m[5]) * inv;
  a[6] = -((m[0] * m[6] - m[4] * m[2]) * inv);
  a[10] = (m[5] * m[0] - m[4] * m[1]) * inv;
}

void func_00130590(float *p)
{
  float func_0012EA60(float *);
  float *u = p + 8;
  float *v;
  ((int *)p)[3] = 0;
  ((int *)p)[7] = 0;
  ((int *)p)[11] = 0;
  func_0012EA60(u);
  v = p + 4;
  v[0] = p[2] * u[1] - p[1] * u[2];
  v[1] = p[0] * u[2] - p[2] * u[0];
  v[2] = p[1] * u[0] - p[0] * u[1];
  func_0012EA60(v);
  p[0] = u[2] * v[1] - u[1] * v[2];
  p[1] = u[0] * v[2] - u[2] * v[0];
  p[2] = u[1] * v[0] - u[0] * v[1];
}

void func_00130700(float *out, float *m) { extern float _func_00131220(float); extern float _func_00131610(float, float); extern float D_001DF750; float len = _func_00131220(m[4] * m[4] + m[0] * m[0]); if (len > D_001DF750) { out[0] = _func_00131610(-m[9], m[10]); out[1] = _func_00131610(m[8], len); out[2] = _func_00131610(-m[4], m[0]); } else { out[0] = _func_00131610(m[6], m[5]); out[1] = _func_00131610(m[8], len); out[2] = 0.0f; } }

void func_001307B0(float *out, float *a, float *b, float t)
{
  extern float D_001D27B8, D_001DF754;
  float func_00131260(float);
  double func_00131230(float);
  float sign = 1.0f;
  float d = a[0] * b[0] + a[2] * b[2] + a[1] * b[1] + b[3] * a[3];
  float s0, ang, inv;
  float s1;
  if (d < D_001D27B8) {
    d = -d;
    sign = -1.0f;
  }
  if (d <= D_001DF754) {
    ang = func_00131260(d);
    double sn = func_00131230(ang);
    inv = D_001D27B0 / sn;
    s0 = func_00131230((D_001D27B0 - t) * ang) * inv;
    s1 = func_00131230(ang * t) * inv * sign;
  } else {
    s0 = D_001D27B0 - t;
    s1 = sign * t;
  }
  out[0] = s0 * a[0] + s1 * b[0];
  out[1] = s0 * a[1] + s1 * b[1];
  out[2] = s0 * a[2] + s1 * b[2];
  out[3] = s0 * a[3] + s1 * b[3];
}

void _func_001308D0(float *param_1, float *param_2)
{
  extern float D_001D27B0; // Declared globally previously

  // Structure definitions based on guess_struct output (assuming they are available in the header):
  // struct S_D_001308D0_arg0 { float f0; float f4; float f8; float fc; };
  // struct S_D_001308D0_arg1 { float f0; float f4; float f8; float f10; float f14; float f18; float f20; float f24; ... };

  // Variables derived from the best attempt:
  float fVar8, fVar10, fVar11;
  float fVar9, fVar1, fVar2, fVar3, fVar4, fVar5, fVar6, fVar7;

  // Calculate intermediate variables based on the structure/best attempt logic:
  fVar8 = *param_1 + *param_1; // temp_st0
  fVar10 = param_1[1] + param_1[1]; // temp_st1 (using array indexing for simplicity)
  fVar11 = param_1[2] + param_1[2]; // temp_st2

  // Variables needed for subsequent calculations:
  fVar9 = fVar8 * param_1[3]; 
  fVar1 = *param_1; 
  fVar2 = *param_1; 
  fVar3 = param_1[1]; 
  fVar4 = param_1[1]; 
  fVar5 = param_1[2]; 
  fVar6 = param_1[3]; 
  fVar7 = param_1[3]; // Reusing the value from param_1[3]

  // Store results into param_2:
  *param_2 = D_001D27B0 - (fVar11 * fVar5 + fVar10 * fVar3);
  param_2[1] = fVar10 * fVar1 - fVar11 * fVar7;
  param_2[2] = fVar10 * fVar6 + fVar11 * fVar2;
  param_2[4] = fVar11 * fVar7 + fVar10 * fVar1;
  param_2[5] = D_001D27B0 - (fVar11 * fVar5 + fVar9);
  param_2[6] = fVar11 * fVar4 - fVar8;
  param_2[8] = fVar11 * fVar2 - fVar10 * fVar6;
  param_2[9] = fVar8 + fVar11 * fVar4;
  param_2[10] = D_001D27B0 - (fVar10 * fVar3 + fVar9);
}

extern float D_001D27B0, D_001D3324;
void _func_001309B0(float *m, float *a, float *b)
{
  float t;
  t = a[0] * a[0];
  m[0] = D_001D27B0 - (t + t);
  m[4] = D_001D3324 * a[0] * a[1];
  m[8] = D_001D3324 * a[0] * a[2];
  t = (b[2] * a[2] + b[0] * a[0] + b[1] * a[1]) * a[0];
  m[12] = t + t;
  m[1] = D_001D3324 * a[0] * a[1];
  t = a[1] * a[1];
  m[5] = D_001D27B0 - (t + t);
  m[9] = D_001D3324 * a[2] * a[1];
  t = (b[2] * a[2] + b[0] * a[0] + b[1] * a[1]) * a[1];
  m[13] = t + t;
  m[2] = D_001D3324 * a[0] * a[2];
  m[6] = D_001D3324 * a[2] * a[1];
  t = a[2] * a[2];
  m[10] = D_001D27B0 - (t + t);
  t = (b[2] * a[2] + b[0] * a[0] + b[1] * a[1]) * a[2];
  m[3] = 0.0f;
  m[7] = 0.0f;
  m[11] = 0.0f;
  m[15] = 1.0f;
  m[14] = t + t;
}

void func_00130AC0(float *m, float *axis, float *pivot, float angle)
{
  float func_00131250(float);
  float func_00131230(float);
  void func_0012EB70(float *, float *);
  void func_00011CB0(float *, float *);
  void func_0012F970(float *, float);
  void func_0012EF70(float *, float *);
  void __stdcall func_0010F29B(float *, float *, float *);
  float c = func_00131250(angle);
  float s = func_00131230(angle);
  float a[16], r[16], t[16], u[16];
  float n[3];
  int i;
  for (i = 0; i < 16; i++) { a[i] = 0; r[i] = 0; t[i] = 0; u[i] = 0; }
  a[15] = 1.0f; t[15] = 1.0f;
  func_0012EB70(n, axis);
  a[0] = n[0] * n[0]; a[1] = n[1] * n[0]; a[2] = n[2] * n[0];
  a[4] = n[1] * n[0]; a[5] = n[1] * n[1]; a[6] = n[2] * n[1];
  a[8] = n[2] * n[0]; a[9] = n[2] * n[1]; a[10] = n[2] * n[2];
  func_00011CB0(r, a);
  func_0012F970(r, -1.0f);
  func_0012EF70(u, r);
  func_0012F970(u, c);
  func_0012EF70(r, u);
  func_0012F970(t, s);
  func_0012EF70(r, t);
  m[12] -= pivot[0]; m[13] -= pivot[1]; m[14] -= pivot[2];
  func_0010F29B(t, m, r);
  func_00011CB0(m, u);
  m[12] += pivot[0]; m[13] += pivot[1]; m[14] = pivot[2] + m[14];
}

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