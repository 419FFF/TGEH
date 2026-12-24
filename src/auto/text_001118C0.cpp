/* 2 functions from 0x001118C0 to 0x00112798, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

struct TriVec { float x, y, z; };

void _func_0012EE00(TriVec *, TriVec *, TriVec *);
float _func_0012E8C0(TriVec *, TriVec *);

/* World point into the box's space: row vectors of the matrix, translation in row 3. */
#define TRI_TO_BOX(out, m, p) \
  x = p[0] - m[12]; \
  y = p[1] - m[13]; \
  z = p[2] - m[14]; \
  out[0] = x * m[0] + y * m[1] + z * m[2]; \
  out[1] = x * m[4] + y * m[5] + z * m[6]; \
  out[2] = x * m[8] + y * m[9] + z * m[10]

/* The plane normal.p + d = 0 against a box centred on the origin. */
static __declspec(noinline) unsigned char plane_box_overlap(TriVec *normal, float d, TriVec *half)
{
  TriVec vmin, vmax;
  if (normal->x > 0.0f) { vmin.x = -half->x; vmax.x = half->x; }
  else { vmin.x = half->x; vmax.x = -half->x; }
  if (normal->y > 0.0f) { vmin.y = -half->y; vmax.y = half->y; }
  else { vmin.y = half->y; vmax.y = -half->y; }
  if (normal->z > 0.0f) { vmin.z = -half->z; vmax.z = half->z; }
  else { vmin.z = half->z; vmax.z = -half->z; }
  if (_func_0012E8C0(normal, &vmin) + d > 0.0f)
    return 0;
  if (_func_0012E8C0(normal, &vmax) + d >= 0.0f)
    return 1;
  return 0;
}

#define TRI_ABS(v) ((v) < 0.0f ? -(v) : (v))

/* One separating axis: the triangle's two extreme projections against the box's radius. */
#define TRI_AXIS(pa, ea, pb, eb, radius) \
  pa = ea; \
  pb = eb; \
  if (pa < pb) { min = pa; max = pb; } else { min = pb; max = pa; } \
  rad = radius; \
  if (min > rad || max < -rad) \
    return false

#define TRI_AXIS_REV(pa, ea, pb, eb, radius) \
  pa = ea; \
  pb = eb; \
  if (pb < pa) { min = pb; max = pa; } else { min = pa; max = pb; } \
  rad = radius; \
  if (min > rad || max < -rad) \
    return false

#define TRI_EXTENT(a, b, c, half) \
  min = max = a; \
  if (b < min) min = b; else if (b > max) max = b; \
  if (c < min) min = c; else if (c > max) max = c; \
  if (min > half || max < -half) \
    return false

#pragma optimize("y", on)
bool _func_001118C0(float *matrix, float *half, int unused, float *p0, float *p1, float *p2)
{
  float v0[3], v1[3], v2[3];
  float min, max, d, a0, a1, a2, rad, fex, fey, fez;
  float normal[3], e0[3], e1[3], e2[3];

  v0[0] = (p0[0] - matrix[12]) * matrix[0] + (p0[1] - matrix[13]) * matrix[1] + (p0[2] - matrix[14]) * matrix[2];
  v0[1] = (p0[2] - matrix[14]) * matrix[6] + (p0[0] - matrix[12]) * matrix[4] + (p0[1] - matrix[13]) * matrix[5];
  v0[2] = (p0[2] - matrix[14]) * matrix[10] + (p0[0] - matrix[12]) * matrix[8] + (p0[1] - matrix[13]) * matrix[9];
  v1[0] = (p1[1] - matrix[13]) * matrix[1] + (p1[2] - matrix[14]) * matrix[2] + (p1[0] - matrix[12]) * matrix[0];
  v1[1] = (p1[1] - matrix[13]) * matrix[5] + (p1[2] - matrix[14]) * matrix[6] + (p1[0] - matrix[12]) * matrix[4];
  v1[2] = (p1[1] - matrix[13]) * matrix[9] + (p1[2] - matrix[14]) * matrix[10] + (p1[0] - matrix[12]) * matrix[8];
  v2[0] = (p2[2] - matrix[14]) * matrix[2] + (p2[1] - matrix[13]) * matrix[1] + (p2[0] - matrix[12]) * matrix[0];
  v2[1] = (p2[2] - matrix[14]) * matrix[6] + (p2[1] - matrix[13]) * matrix[5] + (p2[0] - matrix[12]) * matrix[4];
  v2[2] = (p2[2] - matrix[14]) * matrix[10] + (p2[1] - matrix[13]) * matrix[9] + (p2[0] - matrix[12]) * matrix[8];

  e0[0] = v1[0] - v0[0];
  e0[1] = v1[1] - v0[1];
  e0[2] = v1[2] - v0[2];
  e1[0] = v2[0] - v1[0];
  e1[1] = v2[1] - v1[1];
  e1[2] = v2[2] - v1[2];
  e2[0] = v0[0] - v2[0];
  e2[1] = v0[1] - v2[1];
  e2[2] = v0[2] - v2[2];

  fex = TRI_ABS(e0[0]);
  fey = TRI_ABS(e0[1]);
  fez = TRI_ABS(e0[2]);
  TRI_AXIS(a0, e0[2] * v0[1] - e0[1] * v0[2], a2, e0[2] * v2[1] - e0[1] * v2[2], fez * half[1] + fey * half[2]);
  TRI_AXIS(a0, -e0[2] * v0[0] + e0[0] * v0[2], a2, -e0[2] * v2[0] + e0[0] * v2[2], fez * half[0] + fex * half[2]);
  TRI_AXIS_REV(a1, e0[1] * v1[0] - e0[0] * v1[1], a2, e0[1] * v2[0] - e0[0] * v2[1], fey * half[0] + fex * half[1]);

  fex = TRI_ABS(e1[0]);
  fey = TRI_ABS(e1[1]);
  fez = TRI_ABS(e1[2]);
  TRI_AXIS(a0, e1[2] * v0[1] - e1[1] * v0[2], a2, e1[2] * v2[1] - e1[1] * v2[2], fez * half[1] + fey * half[2]);
  TRI_AXIS(a0, -e1[2] * v0[0] + e1[0] * v0[2], a2, -e1[2] * v2[0] + e1[0] * v2[2], fez * half[0] + fex * half[2]);
  TRI_AXIS(a0, e1[1] * v0[0] - e1[0] * v0[1], a1, e1[1] * v1[0] - e1[0] * v1[1], fey * half[0] + fex * half[1]);

  fex = TRI_ABS(e2[0]);
  fey = TRI_ABS(e2[1]);
  fez = TRI_ABS(e2[2]);
  TRI_AXIS(a0, e2[2] * v0[1] - e2[1] * v0[2], a1, e2[2] * v1[1] - e2[1] * v1[2], fez * half[1] + fey * half[2]);
  TRI_AXIS(a0, -e2[2] * v0[0] + e2[0] * v0[2], a1, -e2[2] * v1[0] + e2[0] * v1[2], fez * half[0] + fex * half[2]);
  TRI_AXIS_REV(a1, e2[1] * v1[0] - e2[0] * v1[1], a2, e2[1] * v2[0] - e2[0] * v2[1], fey * half[0] + fex * half[1]);

  TRI_EXTENT(v0[0], v1[0], v2[0], half[0]);
  TRI_EXTENT(v0[1], v1[1], v2[1], half[1]);
  TRI_EXTENT(v0[2], v1[2], v2[2], half[2]);

  _func_0012EE00((TriVec *)normal, (TriVec *)e0, (TriVec *)e1);
  d = -_func_0012E8C0((TriVec *)normal, (TriVec *)v0);
  if (!plane_box_overlap((TriVec *)normal, d, (TriVec *)half))
    return false;
  return true;
}

extern void _func_00011CB0(float *, int);
extern void _func_0012F3C0(float *);
extern float _func_00131210(float);
bool _func_00112250(float *p, int src, float *b)
{
  __declspec(align(16)) float m[16];
  float a[16];
  float f, t;
  _func_00011CB0(m, src);
  _func_0012F3C0(m);
  a[0] = _func_00131210(m[0]);
  a[1] = _func_00131210(m[1]);
  a[2] = _func_00131210(m[2]);
  f = _func_00131210(m[12]);
  if (f > a[0]*b[0] + (a[1]*b[1] + a[2]*b[2]) + p[0]) return false;
  a[4] = _func_00131210(m[4]);
  a[5] = _func_00131210(m[5]);
  a[6] = _func_00131210(m[6]);
  f = _func_00131210(m[13]);
  if (f > a[4]*b[0] + (a[5]*b[1] + a[6]*b[2]) + p[1]) return false;
  a[8] = _func_00131210(m[8]);
  a[9] = _func_00131210(m[9]);
  a[10] = _func_00131210(m[10]);
  f = _func_00131210(m[14]);
  if (f > a[8]*b[0] + (a[9]*b[1] + a[10]*b[2]) + p[2]) return false;
  t = m[13]*m[4] + m[14]*m[8] + m[12]*m[0]; f = _func_00131210(t);
  if (f > a[8]*p[2] + a[0]*p[0] + a[4]*p[1] + b[0]) return false;
  t = m[13]*m[5] + m[14]*m[9] + m[12]*m[1]; f = _func_00131210(t);
  if (f > a[9]*p[2] + a[1]*p[0] + a[5]*p[1] + b[1]) return false;
  t = m[13]*m[6] + m[14]*m[10] + m[12]*m[2]; f = _func_00131210(t);
  if (f > a[10]*p[2] + a[2]*p[0] + a[6]*p[1] + b[2]) return false;
  t = m[14]*m[4] - m[8]*m[13]; f = _func_00131210(t);
  if (f > a[2]*b[1] + a[1]*b[2] + a[8]*p[1] + a[4]*p[2]) return false;
  t = m[14]*m[5] - m[9]*m[13]; f = _func_00131210(t);
  if (f > a[0]*b[2] + a[9]*p[1] + a[5]*p[2] + a[2]*b[0]) return false;
  t = m[14]*m[6] - m[10]*m[13]; f = _func_00131210(t);
  if (f > a[0]*b[1] + a[10]*p[1] + a[6]*p[2] + a[1]*b[0]) return false;
  t = m[8]*m[12] - m[14]*m[0]; f = _func_00131210(t);
  if (f > a[6]*b[1] + a[5]*b[2] + a[8]*p[0] + a[0]*p[2]) return false;
  t = m[9]*m[12] - m[14]*m[1]; f = _func_00131210(t);
  if (f > a[4]*b[2] + a[9]*p[0] + a[1]*p[2] + a[6]*b[0]) return false;
  t = m[10]*m[12] - m[14]*m[2]; f = _func_00131210(t);
  if (f > a[4]*b[1] + a[10]*p[0] + a[2]*p[2] + a[5]*b[0]) return false;
  t = m[13]*m[0] - m[4]*m[12]; f = _func_00131210(t);
  if (f > a[10]*b[1] + a[9]*b[2] + a[0]*p[1] + a[4]*p[0]) return false;
  t = m[13]*m[1] - m[5]*m[12]; f = _func_00131210(t);
  if (f > a[8]*b[2] + a[1]*p[1] + a[5]*p[0] + a[10]*b[0]) return false;
  t = m[13]*m[2] - m[6]*m[12]; f = _func_00131210(t);
  if (f > a[8]*b[1] + a[2]*p[1] + a[6]*p[0] + a[9]*b[0]) return false;
  return true;
}

#pragma optimize("", on)
