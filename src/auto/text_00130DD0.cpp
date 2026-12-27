#include "common.h"
#include <math.h>
#include <xmmintrin.h>
#include <string.h>

/* 10 functions from 0x0012FF40 to 0x00130EFE, found by Ghidra. */
struct Row4 { float v[4]; };
static inline void Cross_00130590(float *out, const float *a, const float *b)
{
  out[0] = a[1] * b[2] - a[2] * b[1];
  out[1] = a[2] * b[0] - a[0] * b[2];
  out[2] = a[0] * b[1] - a[1] * b[0];
}

extern float float_1_0;
extern double D_001DF1B0;
void MatrixStore(float *dst, void *src);
#pragma intrinsic(fabs)

extern float float_1_0, D_001D3324;

void vec3_rotate_axis(float *out, float *pa, float *b, float t)
{
  float func_0012EA60(float *);
  void sincos_f(float, float *, float *);
  float proj[3];
  float cross[3];
  float rej[3];
  float sn, cs;
  float d;
  int i;
  func_0012EA60(b);
  sincos_f(t, &sn, &cs);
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

/* 36 functions from 0x00130F00 to 0x00131EB0, found by Ghidra. */

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
#pragma intrinsic(memcpy)
struct V3_00131060 { float x, y, z; };
static __forceinline void cross_00131060(float *out, const float *a, const float *b)
{
    // the order of the operands is the original's load order (the * 1.0f is part of it)
    out[0] = b[2] * a[1] - (b[1] * 1.0f) * a[2];
  out[1] = a[2] * b[0] - a[0] * b[2];
  out[2] = a[0] * b[1] - b[0] * a[1];
}
static __forceinline float dot_00131060(const float *a, const float *b)
{
  return a[1] * b[1] + b[2] * a[2] + a[0] * b[0];
}
static __forceinline void crossV_00131060(V3_00131060 &out, const V3_00131060 &a, const V3_00131060 &b)
{
  out.x = a.y * b.z - a.z * b.y;
  out.y = a.z * b.x - a.x * b.z;
  out.z = (&a.x)[0] * (&b.x)[1] - (&a.x)[1] * (&b.x)[0];
}
static __forceinline float dotV_00131060(const V3_00131060 &a, const V3_00131060 &b)
{
  return a.x * b.x + a.y * b.y + a.z * b.z;
}
static __forceinline void setV_00131060(V3_00131060 &out, const V3_00131060 &a)
{
  out.x = a.x;
  out.y = a.y;
  out.z = a.z;
}
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void func_00130F00(float *out, float *m)
{
  float sqrt_f(float);
  int n[3] = {1, 2, 0};
  float q[3];
  int i, j, k;
  float s;

  s = m[5] + m[0] + m[10];
  if (s > 0.0f) {
    s = sqrt_f(s + 1.0f);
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
  s = sqrt_f(m[i * 5] - (m[k * 5] + m[j * 5]) + 1.0f);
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
extern float func_0012EA60(float *);
extern float fabs_f(float);
extern float acos_f(float);
#pragma optimize("a", off)
/* Axis and angle that turn the direction from_dir onto to_dir: out[0..2] is the unit
   axis and out[3] the angle in radians, negative when the turn goes the other way.
   All zeros when the two directions are parallel or can't be compared. */
void axis_angle_from_vectors(float *from_dir, float *to_dir, float *out)
{
    float rotated[3], axis[3];
    float to_unit[3], from_unit[3];
    float angle, cosine;
    ((int *)to_unit)[0] = ((int *)to_dir)[0]; ((int *)to_unit)[1] = ((int *)to_dir)[1]; ((int *)to_unit)[2] = ((int *)to_dir)[2];
    ((int *)from_unit)[0] = ((int *)from_dir)[0]; ((int *)from_unit)[1] = ((int *)from_dir)[1]; ((int *)from_unit)[2] = ((int *)from_dir)[2];
    func_0012EA60(to_unit);
    func_0012EA60(from_unit);
    cross_00131060(axis, from_unit, to_unit);
    if (axis[0] == 0.0f && axis[1] == 0.0f && axis[2] == 0.0f) {
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        return;
    }
    func_0012EA60(axis);
    cosine = dot_00131060(from_unit, to_unit);
    if (fabs_f(cosine) > 1.0f) {
        out[0] = 0; out[1] = 0; out[2] = 0; out[3] = 0;
        return;
    }
    angle = acos_f(cosine);
    vec3_rotate_axis(rotated, to_unit, axis, angle);
    if (dot_00131060(from_unit, rotated) < 0.9995f)
        angle = -angle;
    out[0] = axis[0]; out[1] = axis[1]; out[2] = axis[2]; out[3] = angle;
}
