/* 10 functions from 0x0012FF40 to 0x00130EFE, found by Ghidra. */
#include "common.h"
#include <math.h>
#include <xmmintrin.h>
struct Row4 { float v[4]; };
struct Row3 { float x, y, z; };
struct Vec4W
{
  float x, y, z, w;
  __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
  __forceinline void SetCrossSet(const Vec4W &a, const Vec4W &b)
  {
    Set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
  }
  __forceinline void SetCrossP(const Vec4W *a, const Vec4W *b)
  {
    x = a->y * b->z - a->z * b->y;
    y = a->z * b->x - a->x * b->z;
    z = a->x * b->y - a->y * b->x;
  }
  __forceinline void Cross(const Vec4W &b, Vec4W &out) const
  {
    out.x = y * b.z - z * b.y;
    out.y = z * b.x - x * b.z;
    out.z = x * b.y - y * b.x;
  }
  __forceinline void SetCross(const Vec4W &a, const Vec4W &b)
  {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
  }
};
static __forceinline void CrossPtr(float *o, float *a, float *b)
{
  o[0] = a[1] * b[2] - a[2] * b[1];
  o[1] = a[2] * b[0] - a[0] * b[2];
  o[2] = a[0] * b[1] - a[1] * b[0];
}
static __forceinline void CrossRef(Row3 &o, const Row3 &a, const Row3 &b)
{
  o.x = a.y * b.z - a.z * b.y;
  o.y = a.z * b.x - a.x * b.z;
  o.z = a.x * b.y - a.y * b.x;
}
static __forceinline void CrossRow(Row3 *out, const Row3 *a, const Row3 *b)
{
  out->x = a->y * b->z - a->z * b->y;
  out->y = a->z * b->x - a->x * b->z;
  out->z = a->x * b->y - a->y * b->x;
}
struct Axis
{
  float v[3];
  int w;
  __forceinline float &operator[](int i) { return v[i]; }
};
static __forceinline void CrossAxis(Axis &out, Axis &a, Axis &b)
{
  out[0] = a[1] * b[2] - a[2] * b[1];
  out[1] = a[2] * b[0] - a[0] * b[2];
  out[2] = a[0] * b[1] - a[1] * b[0];
}

extern float D_001D27B0;
extern double D_001DF1B0;
void func_00011CB0(float *dst, void *src);
#pragma intrinsic(fabs)
bool _func_0012FF40(float *out, void *src)
{
  __declspec(align(16)) float m[4][4];
  __declspec(align(16)) float inv[4][4];
  Row4 t;
  int i, j, k, p;
  func_00011CB0((float *)m, src);
  inv[0][0] = 1.0f; inv[0][1] = 0.0f; inv[0][2] = 0.0f; inv[0][3] = 0.0f;
  inv[1][0] = 0.0f; inv[1][1] = 1.0f; inv[1][2] = 0.0f; inv[1][3] = 0.0f;
  inv[2][0] = 0.0f; inv[2][1] = 0.0f; inv[2][2] = 1.0f; inv[2][3] = 0.0f;
  inv[3][0] = 0.0f; inv[3][1] = 0.0f; inv[3][2] = 0.0f; inv[3][3] = 1.0f;
  for (i = 0; i < 4; i++) {
    p = i;
    for (j = i + 1; j < 4; j++) {
      if (fabs(m[p][i]) < fabs(m[j][i])) p = j;
    }
    t = *(Row4 *)m[p]; *(Row4 *)m[p] = *(Row4 *)m[i]; *(Row4 *)m[i] = t;
    t = *(Row4 *)inv[p]; *(Row4 *)inv[p] = *(Row4 *)inv[i]; *(Row4 *)inv[i] = t;
    if (m[i][i] == D_001DF1B0) return false;
    float s = D_001D27B0 / m[i][i];
    for (k = 0; k < 4; k++) { inv[i][k] *= s; m[i][k] *= s; }
    for (j = 0; j < 4; j++) {
      if (j != i) {
        float a[4], b[4];
        for (k = 0; k < 4; k++) {
          a[k] = m[i][k] * m[j][i];
          b[k] = inv[i][k] * m[j][i];
        }
        for (k = 0; k < 4; k++) {
          m[j][k] -= a[k];
          inv[j][k] -= b[k];
        }
      }
    }
  }
  for (i = 0; i < 16; i++) out[i] = ((float *)inv)[i];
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
  int new_var3[2];
  float func_0012EA60(float *);
  float *u = p + 8;
  float *v;
  float *new_var2;
  float new_var;
  ((int *) p)[3] = 0;
  if (((!new_var3) && (!new_var3)) && (!new_var3))
  {
  }
  ((int *) p)[7] = 0;
  ((int *) p)[11] = 0;
  new_var3[1] = 0;
  func_0012EA60(u);
  new_var3[0] = 0 ^ 0;
  v = p + 4;
  v[0] = (p[2] * u[1]) - (p[1] * u[2]);
  new_var = p[new_var3[1]];
  new_var2 = u;
  v[1] = (new_var * u[2]) - (u[new_var3[0]] * p[2]);
  v[2] = (new_var2[new_var3[0]] * p[1]) - (p[0] * u[1]);
  func_0012EA60(v);
  p[new_var3[0]] = (u[new_var3[0] + 2] * v[1]) - (u[new_var3[0] + 1] * v[2]);
  p[1] = (u[new_var3[0]] * v[2]) - (v[new_var3[0]] * new_var2[2]);
  p[2] = (v[new_var3[0]] * u[1]) - (new_var2[new_var3[0]] * v[1]);
}

void func_00130620(float *m, float *a, float *b, int p)
{
  float func_0012EA60(float *);
  int func_0012FD80(float *, int);
  Axis *rows = (Axis *)m;
  float *dir = m + 8;
  float *up = m + 4;
  Row3 d;
  d.x = b[0] - a[0];
  d.y = b[1] - a[1];
  d.z = b[2] - a[2];
  up[0] = 0.0f;
  up[1] = 1.0f;
  up[2] = 0.0f;
  ((int *)dir)[2] = *(int *)&d.z;
  dir[0] = d.x;
  dir[1] = d.y;
  Vec4W *v = (Vec4W *)m;
  v[0].SetCross(v[1], v[2]);
  v[1].SetCross(v[2], v[0]);
  func_0012EA60(m);
  func_0012EA60(up);
  func_0012EA60(dir);
  func_0012FD80(m, p);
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

void func_001308D0(float *q, float *m)
{
  extern float D_001D27B0;
  float t[15];
  float x2, y2, wy, wz;
  x2 = q[0] + q[0];
  y2 = q[1] + q[1];
  t[8] = q[2] + q[2];
  *t = x2 * q[0];
  t[1] = y2 * q[0];
  t[2] = t[8] * q[0];
  t[4] = y2 * q[1];
  t[5] = t[8] * q[1];
  t[11] = t[8] * q[2];
  t[12] = x2 * q[3];
  wy = y2 * q[3];
  wz = t[8] * q[3];
  m[0] = D_001D27B0 - (t[11] + t[4]);
  m[1] = t[1] - wz;
  m[2] = wy + t[2];
  m[4] = wz + t[1];
  m[5] = D_001D27B0 - (t[11] + *t);
  m[6] = t[5] - t[12];
  m[8] = t[2] - wy;
  m[9] = t[12] + t[5];
  m[10] = D_001D27B0 - (t[4] + *t);
}

extern float D_001D27B0, D_001D3324;
void _func_001309B0(float *m, float *a, float *b)
{
  extern float D_001D3324;
  m[0] = 1.0f - a[0] * a[0] * 2.0f;
  m[4] = a[1] * a[0] * D_001D3324;
  m[8] = a[2] * a[0] * D_001D3324;
  m[12] = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[0] * 2.0f;
  m[1] = a[1] * a[0] * D_001D3324;
  m[5] = 1.0f - a[1] * a[1] * 2.0f;
  m[9] = a[1] * a[2] * D_001D3324;
  m[13] = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[1] * 2.0f;
  m[2] = a[2] * a[0] * D_001D3324;
  m[6] = a[1] * a[2] * D_001D3324;
  m[10] = 1.0f - a[2] * a[2] * 2.0f;
  m[14] = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[2] * 2.0f;
  ((int *)m)[3] = 0;
  ((int *)m)[7] = 0;
  ((int *)m)[11] = 0;
  m[15] = 1.0f;
}

void func_00130AC0(float *m, float *axis, float *pivot, float angle)
{
  float func_00131250(float);
  float func_00131230(float);
  float func_0012EB70(float *, float *);
  void func_00011CB0(float *, float *);
  void func_0012F970(float *, float);
  void func_0012EF70(float *, float *);
  void __stdcall func_0010F29B(float *, float *, float *);
  float c = func_00131250(angle);
  float s = func_00131230(angle);
  __declspec(align(16)) float r[4][4];
  __declspec(align(16)) float a[4][4];
  __declspec(align(16)) float u[4][4];
  __declspec(align(16)) float t[4][4];
  float n[3];
  a[3][2] = 0.0f; a[3][1] = 0.0f; a[3][0] = 0.0f; a[2][3] = 0.0f; a[1][3] = 0.0f; a[0][3] = 0.0f; a[3][3] = 1.0f;
  r[3][2] = 0.0f; r[3][1] = 0.0f; r[3][0] = 0.0f; r[2][3] = 0.0f; r[1][3] = 0.0f; r[0][3] = 0.0f; r[3][3] = 1.0f;
  func_0012EB70(n, axis);
  a[0][0] = n[0] * n[0]; a[1][0] = n[1] * n[0]; a[2][0] = n[2] * n[0];
  a[0][1] = n[1] * n[0]; a[1][1] = n[1] * n[1]; a[2][1] = n[2] * n[1];
  a[0][2] = n[2] * n[0]; a[1][2] = n[2] * n[1]; a[2][2] = n[2] * n[2];
  r[0][0] = 0.0f; r[1][0] = n[2]; r[2][0] = -n[1];
  r[0][1] = -n[2]; r[1][1] = 0.0f; r[2][1] = n[0];
  r[0][2] = n[1]; r[1][2] = -n[0]; r[2][2] = 0.0f;
  func_00011CB0((float *)t, (float *)a);
  u[3][2] = 0.0f; u[3][1] = 0.0f; u[3][0] = 0.0f; u[2][3] = 0.0f; u[2][1] = 0.0f; u[2][0] = 0.0f;
  u[1][3] = 0.0f; u[1][2] = 0.0f; u[1][0] = 0.0f; u[0][3] = 0.0f; u[0][2] = 0.0f; u[0][1] = 0.0f;
  u[3][3] = 1.0f; u[2][2] = 1.0f; u[1][1] = 1.0f; u[0][0] = 1.0f;
  func_0012F970((float *)a, -1.0f);
  func_0012EF70((float *)u, (float *)a);
  func_0012F970((float *)u, c);
  func_0012EF70((float *)t, (float *)u);
  func_0012F970((float *)r, s);
  func_0012EF70((float *)t, (float *)r);
  m[12] -= pivot[0]; m[13] -= pivot[1]; m[14] -= pivot[2];
  func_0010F29B((float *)r, m, (float *)t);
  func_00011CB0(m, (float *)r);
  m[12] += pivot[0]; m[13] += pivot[1]; m[14] += pivot[2];
}
