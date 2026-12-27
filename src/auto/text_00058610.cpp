/* 9 functions from 0x00058610 to 0x00059610, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "actor_colour.h"
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct CurveVec2 { float x,y; };
static __forceinline CurveVec2 CurveScale(CurveVec2 v, float k) { CurveVec2 r; r.x=(double)k*v.x; r.y=(double)k*v.y; return r; }
static __forceinline CurveVec2 CurveAdd(CurveVec2 a, CurveVec2 b) { CurveVec2 r; r.x=(double)a.x+b.x; r.y=(double)a.y+b.y; return r; }

void func_00058610(int edi)
{
  extern char D_0000FFFF;
  extern char D_001D5218;
  extern char D_001D2CA0;
  extern float D_001D2F24;
  extern char D_001D3CC4;
  int func_000A1D10(int, int, int, int, float, float);
  void func_0006B5A0(int, int);
  int func_00115100(int, int);
  void func_0007C3F0(float, int, int, int);
  int func_000A1F50(int);
  void func_000A22B0(int, int, int, int, int, float);
  void func_00056C00(int, int);
  void func_0004F310(int, int);
  void func_0007C4C0(int);
  int *esi = *(int **)(edi + 0x110);
  unsigned short w;
  int *p;
  switch (*esi) {
  case 1:
    func_000A1D10(esi[0x96], 1, 0, (int)&D_0000FFFF, 24.0f, 0.0f);
    func_000204F0(edi);
    func_0006B5A0(edi, (int)&D_001D5218);
    if (esi[0x97] == -1) {
      esi[0x97] = func_00115100(*(int *)(*(int *)(esi[0x96] + 0x18) + 0x34), (int)&D_001D2CA0);
    }
    w = *(unsigned short *)(*(int *)(*(int *)(esi[0x96] + 0x10)) + 0x1a);
    func_0007C3F0(w * D_001D2F24, 0xff00ff00, edi, esi[0x97]);
    *esi = 2;
  case 2:
    if (func_000A1F50(esi[0x96]) == 0) {
      func_0001E500(edi);
      *esi = 0;
      func_0006B5A0(edi, (int)&D_001D3CC4);
      p = (int *)esi[0x15];
      func_000A22B0(edi + 0x64, 2, p[0], p[1], p[2], 0.0f);
    } else {
      if (*(char *)(edi + 0x174) != 0) {
        func_0004F310(edi, (int)(esi + 1));
        *esi = 0;
        func_0007C4C0(edi);
        func_0001E500(edi);
        func_0006B5A0(edi, (int)&D_001D3CC4);
      }
      return;
    }
  case 0:
    if (esi[0x27] != 0x6a) {
      func_00056C00(edi, (int)(esi + 1));
      return;
    }
    func_00056C00(edi, (int)(esi + 1));
    if (esi[0x27] != 0x6a) {
      *esi = 1;
    }
    return;
  default:
    return;
  }
}

void func_00058790(int param_1)
{
  int func_000487A0(...);
  extern undefined4 D_00307D10;
  int func_000A1C00(...);
  int heap_free(...);
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  func_000487A0(D_00307D10,*(undefined4 *)(iVar1 + 0x6c));
  func_000A1C00(*(undefined4 *)(iVar1 + 600));
  heap_free(iVar1);
  return;
}

float func_000587D0(float *a, float *b)
{
  extern float float_1_0, D_001D2D4C, D_001D5230, float_0_0, D_001D28AC;
  float func_00131260(float);
  void func_000139C0(float *, float);
  float v[2];
  float r;
  float d = a[0] * b[0] + b[1] * a[1];
  if (d > float_1_0)
    d = 1.0f;
  else if (d < D_001D2D4C)
    d = -1.0f;
  r = func_00131260(d);
  v[0] = b[0];
  v[1] = b[1];
  func_000139C0(v, r);
  if (v[0] * a[0] + v[1] * a[1] < D_001D5230)
    r = -r;
  if (r < float_0_0)
    r += D_001D28AC;
  return r;
}

/* Solves one two-bone curve segment: fits the joint between the endpoints `in[0..3]`
   (the start point and its offset), with the radius in `in[4]` and the axis in `in[5..]`,
   and writes the resulting frame (positions, axes, angles and arc length) to `out`.
   If the target is out of reach, it shrinks the radius and recurses. */
void func_00058890(float *out, float *in)
{
  float func_0012E840(float *, float *);
  float func_0012EA00(float *);
  float func_0012E910(float *);
  float func_00131260(float), Sin(float), Cos(float), func_00131210(float);
  struct V { float x, y; __forceinline void add(const V &a) { x += a.x; y += a.y; } };
  struct { CurveVec2 delta, radial, gap; } work;
  float distance = func_0012E840(in, in + 2);
  float radius = in[4];
  if (distance <= radius * radius * 4.0f)
  {
    if (distance < 0.01f)
    {
      in[0] += 0.1f; in[1] += 0.1f;
      in[2] -= 0.1f; in[3] -= 0.1f;
    }
    in[4] *= 0.75f;
    func_00058890(out, in); return;
  }
  out[2] = in[4];
  work.delta.x = in[0] - in[2]; work.delta.y = in[1] - in[3];
  out[0] = in[2]; out[1] = in[3];
  out[17] = in[0]; out[18] = in[1];
  func_0012EA00(&work.delta.x);
  float *axis = in + 5;
  float angle = func_000587D0(&work.delta.x, axis);
  float *dir;
  double inv; float s;
  if (angle >= 3.14159274f)
  {
    out[10] = -axis[1]; *(int *)(out + 11) = *(int *)axis;
    _ReadWriteBarrier();
    dir = out + 3;
    out[10] *= in[4]; out[11] *= in[4];
    ((V *)(out + 10))->add(*(V *)in);
    dir[0] = in[2] - out[10]; out[4] = in[3] - out[11];
    inv = 1.0f / func_0012E910(dir);
    s = inv; dir[0] *= s; out[4] *= s;
    *(int *)(out + 5) = *(int *)(dir + 1);
    out[6] = -dir[0];
    out[9] = func_00131260(inv * in[4]);
    work.radial.x = in[0] - out[10]; work.radial.y = in[1] - out[11];
    func_0012EA00(&work.radial.x);
    out[8] = func_000587D0(dir, &work.radial.x);
  }
  else
  {
    *(int *)(out + 10) = *(int *)(axis + 1); out[11] = -axis[0];
    dir = out + 3;
    out[10] *= in[4]; out[11] *= in[4];
    ((V *)(out + 10))->add(*(V *)in);
    dir[0] = in[2] - out[10]; out[4] = in[3] - out[11];
    inv = 1.0f / func_0012E910(dir);
    s = inv; dir[0] *= s; out[4] *= s;
    out[5] = -dir[1];
    *(int *)(out + 6) = *(int *)dir;
    out[9] = func_00131260(inv * in[4]);
    work.radial.x = in[0] - out[10]; work.radial.y = in[1] - out[11];
    func_0012EA00(&work.radial.x);
    out[8] = func_000587D0(&work.radial.x, dir);
  }
  float sine = Sin(out[9]);
  float cosine = Cos(out[9]);
  CurveVec2 p;
  p.x = sine * out[5]; p.x = (p.x + cosine * dir[0]) * out[2];
  p.y = (cosine * out[4] + sine * out[6]) * out[2];
  out[12] = p.x + out[10];
  out[13] = p.y + out[11];
  out[14] = cosine * out[5] - sine * dir[0];
  out[15] = cosine * out[6] - sine * out[4];
  float arc = func_00131210(out[9] - out[8]) * out[2];
  work.gap.x = out[0] - out[12]; work.gap.y = out[1] - out[13];
  float total = func_0012E910(&work.gap.x) + arc;
  out[7] = total; out[16] = arc / total;
}

void func_00058B80(float *p, float t, float *o)
{
  extern float float_1_0;
  void func_00131270(float, float *, float *);
  float s, f;
  if (t < p[0x10])
  {
    func_00131270((p[9] - p[8]) * (t / p[0x10]) + p[8], &s, &t);
    o[6] = (t * p[3] + s * p[5]) * p[2] + p[10];
    o[7] = (t * p[4] + s * p[6]) * p[2] + p[11];
    o[3] = t * p[5] - s * p[3];
    o[4] = t * p[6] - s * p[4];
  }
  else
  {
    f = (t - p[0x10]) / (float_1_0 - p[0x10]);
    o[6] = (p[0] - p[0xc]) * f + p[0xc];
    o[7] = (p[1] - p[0xd]) * f + p[0xd];
    o[3] = p[0xe];
    o[4] = p[0xf];
  }
  o[3] = -o[3];
  o[4] = -o[4];
  o[0] = o[4];
  o[1] = -o[3];
}

static __forceinline void CurvePerpRight(CurveVec2 *out, CurveVec2 *in) { out->x = in->y; out->y = -in->x; }
static __forceinline void CurvePerpLeft(CurveVec2 *out, CurveVec2 *in) { out->x = -in->y; out->y = in->x; }
static __forceinline void CurveNegate(CurveVec2 *out, CurveVec2 *in) { out->x = -in->x; out->y = -in->y; }

/* Sets up one segment of a rounded curve (its ends at x0,y0 and x1,y1 with
   radius r): picks the side and the tangent points from the two neighbouring
   segments in p, stores them in the segment and works out its length terms.
   Returns 0 on success, 1 or 2 when the segment can't be laid out. */
int _func_00058C80(int param_1, float *p)
{
  struct S {
    int pad0;
    CurveVec2 d;
    CurveVec2 n;
    float x0, y0, x1, y1;
    float r;
    float f28, f2c, f30, f34;
    float f38, f3c;
    float f40, f44, f48;
    char flag;
    char pad4d[3];
    CurveVec2 p50, p58, p60, p68;
    float f70, f74;
  };
  float func_0012EA00(float *);
  float func_000587D0(float *, float *);
  float func_0012E780(float *, float *);
  float func_00131210(float);
  float func_00131260(float);
  float Cos(float);
  float Sin(float);
  extern float float_0_0, D_001D286C, D_001D5234, D_001D27EC, float_1_0;
  S *s = (S *)param_1;
  CurveVec2 v[3];
  CurveVec2 &v1 = v[0];
  CurveVec2 &v3 = v[1];
  CurveVec2 &v2 = v[2];

  CurveVec2 *d = &s->d;
  d->x = s->x1 - s->x0;
  s->d.y = s->y1 - s->y0;
  func_0012EA00(&d->x);
  CurveVec2 *n = &s->n;
  CurvePerpRight(n, d);
  int flags = 0;
  v1.x = p[0] - s->x0;
  v1.y = p[1] - s->y0;
  func_0012EA00(&v1.x);
  if (v1.y * p[4] - v1.x * p[5] > float_0_0)
    flags = 1;
  v2.x = p[2] - s->x1;
  v2.y = p[3] - s->y1;
  func_0012EA00(&v2.x);
  if (v2.y * p[6] - v2.x * p[7] > float_0_0)
    flags |= 2;
  switch (flags) {
  case 0: {
    float f = func_000587D0(&n->x, &v1.x);
    if (!(f <= D_001D286C) && (!(f < D_001D5234) || !s->flag))
      return 1;
    s->p50 = v1;
    CurvePerpLeft(&s->p58, &s->p50);
    s->f70 = f;
    float t = s->r * n->x;
    s->f28 = t + s->x0;
    float t2 = s->n.y * s->r;
    s->f2c = t2 + s->y0;
    s->f30 = t + s->x1;
    s->f34 = t2 + s->y1;
    float f2 = func_000587D0(&v2.x, &n->x);
    if (!(f2 < D_001D286C) && !s->flag)
      return 1;
    s->p60.x = n->x;
    s->p60.y = s->n.y;
    s->p68.x = s->d.x;
    s->p68.y = s->d.y;
    s->f74 = f2;
    break;
  }
  case 3: {
    v3.x = -n->x;
    v3.y = -s->n.y;
    float f = func_000587D0(&v1.x, &v3.x);
    if (!(f <= D_001D286C) && (!(f < D_001D5234) || !s->flag))
      return 1;
    s->p50 = v1;
    CurvePerpRight(&s->p58, &s->p50);
    s->f70 = f;
    float t = s->r * n->x;
    s->f28 = s->x0 - t;
    float t2 = s->n.y * s->r;
    s->f2c = s->y0 - t2;
    s->f30 = s->x1 - t;
    s->f34 = s->y1 - t2;
    float f2 = func_000587D0(&v3.x, &v2.x);
    if (!(f2 <= D_001D286C) && !s->flag)
      return 1;
    s->p60.x = -n->x;
    s->p60.y = -s->n.y;
    s->p68.x = s->d.x;
    s->p68.y = s->d.y;
    s->f74 = f2;
    break;
  }
  case 1: {
    float h = func_0012E780(&s->x0, &s->x1) * D_001D27EC;
    if (func_00131210(h) < s->r)
      return 2;
    float a = func_00131260(s->r / h);
    float c = Cos(a);
    float sn = Sin(a);
    v3.x = c * s->d.x - sn * n->x;
    v3.y = c * s->d.y - sn * s->n.y;
    float f = func_000587D0(&v1.x, &v3.x);
    if (!(f <= D_001D286C) && (!(f < D_001D5234) || !s->flag))
      return 1;
    s->p50 = v1;
    CurvePerpRight(&s->p58, &s->p50);
    s->f70 = f;
    float t = v3.x * s->r;
    s->f28 = t + s->x0;
    float t2 = v3.y * s->r;
    s->f2c = t2 + s->y0;
    s->f30 = s->x1 - t;
    s->f34 = s->y1 - t2;
    v3.y = -v3.y;
    v3.x = -v3.x;
    float f2 = func_000587D0(&v2.x, &v3.x);
    if (!(f2 <= D_001D286C) && !s->flag)
      return 1;
    s->p60 = v3;
    CurvePerpLeft(&s->p68, &s->p60);
    s->f74 = f2;
    break;
  }
  case 2: {
    float h = func_0012E780(&s->x0, &s->x1) * D_001D27EC;
    if (func_00131210(h) < s->r)
      return 2;
    float a = func_00131260(s->r / h);
    float c = Cos(a);
    float sn = Sin(a);
    v3.x = c * s->d.x + n->x * sn;
    v3.y = sn * s->n.y + c * s->d.y;
    float f = func_000587D0(&v3.x, &v1.x);
    if (!(f <= D_001D286C) && (!(f < D_001D286C) || !s->flag))
      return 1;
    s->p50 = v1;
    CurvePerpLeft(&s->p58, &s->p50);
    s->f70 = f;
    float t = v3.x * s->r;
    s->f28 = t + s->x0;
    float t2 = v3.y * s->r;
    s->f2c = t2 + s->y0;
    s->f30 = s->x1 - t;
    s->f34 = s->y1 - t2;
    v3.x = -v3.x;
    v3.y = -v3.y;
    float f2 = func_000587D0(&v3.x, &v2.x);
    if (!(f2 <= D_001D286C) && !s->flag)
      return 1;
    s->p60 = v3;
    CurvePerpRight(&s->p68, &s->p60);
    s->f74 = f2;
    break;
  }
  }
  float k = s->f70 * s->r;
  float len = func_0012E780(&s->f28, &s->f30);
  float inv = float_1_0 / len;
  s->f38 = (s->f30 - s->f28) * inv;
  s->f3c = (s->f34 - s->f2c) * inv;
  float inv2 = float_1_0 / (s->f40 = s->f74 * s->r + len + k);
  s->f44 = k * inv2;
  s->f48 = (float)(1.0 * len) * inv2 + s->f44;
  return 0;
}

void func_00059260(char *a, int *b)
{
  float func_00131220(float);
  float func_000587D0(float *a, float *b);
  float func_00012070(float, float);
  float dx, dy, d, r;
  a[0] = 1;
  *(int *)(a + 0x28) = b[0];
  *(int *)(a + 0x2c) = b[1];
  *(int *)(a + 0x30) = b[2];
  *(int *)(a + 0x34) = b[3];
  *(int *)(a + 0x24) = b[8];
  dx = *(float *)(a + 0x30) - *(float *)(a + 0x28);
  *(float *)(a + 4) = dx;
  dy = *(float *)(a + 0x34) - *(float *)(a + 0x2c);
  *(float *)(a + 8) = dy;
  d = dx * dx + dy * dy;
  *(float *)(a + 0x40) = d;
  func_00131220(d);
  *(float *)(a + 0x40) = 100.0f;
  *(float *)(a + 4) = 1.0f;
  *(float *)(a + 8) = 0.0f;
  *(float *)(a + 0x70) = func_000587D0((float *)(b + 4), (float *)(a + 4));
  r = func_000587D0((float *)(b + 6), (float *)(a + 4));
  *(float *)(a + 0x74) = r;
  *(float *)(a + 0x44) = func_00012070(r, *(float *)(a + 0x70));
  *(int *)(a + 0x38) = b[4];
  *(int *)(a + 0x3c) = b[5];
}

#pragma optimize("t", on)
void func_00059320(float *p, float t, float *q)
{
    void func_000139C0(float *, int);
    if (t >= 1.0f)
        t = 1.0f;
    float *r = q + 3;
    q[6] = (p[12] - p[10]) * t + p[10];
    q[7] = (p[13] - p[11]) * t + p[11];
    t = t * p[17] + p[28];
    r[0] = p[1];
    q[4] = p[2];
    func_000139C0(r, *(int *)&t);
}
#pragma optimize("", on)
void func_00059390(char *param_1, float *param_2)
{
  extern float func_0012E780(float *, float *);
  void func_00059260(char *, float *);
  int func_00058C80(char *, float *);
  struct Vec2 {
    float x, y;
    __forceinline void scale(float s, float s2, Vec2 v) { x = s * v.x; y = s2 * v.y; }
  };
  Vec2 a, b, c, e;
  float dist[4];
  int order[4];
  int i, j;
  Vec2 t, u;

  if (func_0012E780(param_2, param_2 + 2) < 5.0f) {
    func_00059260(param_1, param_2);
    return;
  }
  *param_1 = 0;
  float f = param_2[8];
  *(float *)(param_1 + 0x24) = f;
  t.x = param_2[5];
  t.y = -param_2[4];
  a.scale(*(float *)(param_1 + 0x24), *(float *)(param_1 + 0x24), t);
  b.x = -a.x;
  b.y = -a.y;
  u.x = param_2[7];
  u.y = -param_2[6];
  c.scale(*(float *)(param_1 + 0x24), *(float *)(param_1 + 0x24), u);
  e.x = -c.x;
  e.y = -c.y;
  a.x += param_2[0];
  a.y += param_2[1];
  b.x += param_2[0];
  b.y += param_2[1];
  c.x += param_2[2];
  c.y += param_2[3];
  e.x += param_2[2];
  e.y += param_2[3];
  dist[0] = func_0012E780(&a.x, &c.x);
  dist[1] = func_0012E780(&a.x, &e.x);
  dist[2] = func_0012E780(&b.x, &c.x);
  dist[3] = func_0012E780(&b.x, &e.x);
  for (i = 0; i != 4; i++) {
    float best = 3.402823466e+38f;
    for (j = 0; j != 4; j++) {
      if (best > dist[j] && dist[j] > -1.0f) {
        order[i] = j;
        best = dist[j];
      }
    }
    dist[order[i]] = -1.0f;
  }
  for (i = 0; i != 4; i++) {
    switch (order[i]) {
    case 0:
      *(float *)(param_1 + 0x14) = a.x;
      *(float *)(param_1 + 0x18) = a.y;
      *(float *)(param_1 + 0x1c) = c.x;
      *(float *)(param_1 + 0x20) = c.y;
      break;
    case 1:
      *(float *)(param_1 + 0x14) = a.x;
      *(float *)(param_1 + 0x18) = a.y;
      *(float *)(param_1 + 0x1c) = e.x;
      *(float *)(param_1 + 0x20) = e.y;
      break;
    case 2:
      *(float *)(param_1 + 0x14) = b.x;
      *(float *)(param_1 + 0x18) = b.y;
      *(float *)(param_1 + 0x1c) = c.x;
      *(float *)(param_1 + 0x20) = c.y;
      break;
    case 3:
      *(float *)(param_1 + 0x14) = b.x;
      *(float *)(param_1 + 0x18) = b.y;
      *(float *)(param_1 + 0x1c) = e.x;
      *(float *)(param_1 + 0x20) = e.y;
      break;
    }
    switch (func_00058C80(param_1, param_2)) {
    case 0:
      return;
    case 2:
      param_2[8] *= 0.75f;
      func_00059390(param_1, param_2);
      return;
    }
  }
  param_1[0x4c] = 1;
  func_00059390(param_1, param_2);
}

extern float float_1_0;

// Struct for param_1 (arg0)
struct S_D_00058B80_arg0 {
    float f32[24]; // Covers offsets 0x0 to 0x23, based on the largest offset used in the draft.
};

// Struct for param_3 (arg2) - assuming it's a pointer to this struct
struct S_D_00058B80_arg2 {
    float f32[16]; // Covers offsets 0x0 to 0xF, based on the largest offset used in the draft.
};
