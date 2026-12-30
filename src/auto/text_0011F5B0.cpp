/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
struct S6C_0011FD80 { int d[27]; };
#include "ghidra.h"
#include <xmmintrin.h>
struct Slot80 { int ent; float w; unsigned pri; };
struct Blk9 { int v[9]; };

float _func_0011F5B0(unsigned int *t, unsigned int n, unsigned int a, unsigned int b)
{
    struct Vec3 { float x, y, z; };
    struct Point { Vec3 v; float w; };
    extern void spline_eval(unsigned int*, float, Point*, int);
    extern float vec3_point_distance(Point*, Point*);
    unsigned int *spline = t;
    Point prev, cur;
    float total;
    unsigned int u, i;
    total = 0.0f;
    spline_eval(spline, (float)a, &prev, 0);
    if (b < a) b += *spline;
    for (; a != b; a++) {
        u = a;
        if (u >= *spline) u -= *spline;
        for (i = 0; i != n; i++) {
            spline_eval(spline, (float)i / (float)n + (float)u, &cur, 0);
            total += vec3_point_distance(&prev, &cur);
            prev.v = cur.v;
        }
    }
    return total;
}

float func_0011F6C0(int *spline, unsigned int steps)
{
    struct Vec3 { float x, y, z; };
    struct Point { Vec3 v; float w; };
    void spline_eval(int *, float, Point *, int);
    float vec3_point_distance(Point *, Point *);
    unsigned int count = spline[0];
    unsigned int i, j;
    float len;
    Point prev, cur;
    if (!*(char *)(spline + 2))
        count--;
    len = 0.0f;
    spline_eval(spline, 0.0f, &prev, 0);
    for (i = 0; i != count; i++) {
        for (j = 0; j != steps; j++) {
            spline_eval(spline, (float)j / (float)steps + (float)i, &cur, 0);
            len += vec3_point_distance(&prev, &cur);
            prev.v = cur.v;
        }
    }
    return len;
}

float func_0011F7C0(int *p, void *target, unsigned int steps)
{
  extern void spline_eval(int *, float, float *, int);
  extern float func_0012E870(float *, void *);
  unsigned int n;
  unsigned int i;
  float pt[4];
  float best;
  struct { float t; } r;
  float t;
  float d;
  n = *p;
  if (!(*((char *) (p + 2))))
  {
    n--;
  }
  best = -1.0f;
  r.t = 0.0f;
  i = 1;
  n *= steps;
  for (; i <= n; i++)
  {
    t = ((float) i) / ((float) steps);
    spline_eval(p, t, pt, 0);
    d = func_0012E870(pt, target);
    if (best == -1.0f || d < best)
    {
      best = d;
      r.t = t;
    }
  }

  return r.t;
}

#pragma intrinsic(memcpy)
int __cdecl light_create(int a, unsigned int *b)
{
    extern int _D_00328200;
    int object_create(...), _func_00137CF0(...);
    struct S9 { int v[9]; };
    char *p = (char *)object_create(a, _D_00328200, 0x110);
    *(int *)(p + 0xe0) = _func_00137CF0(b);
    *(S9 *)(p + 0xe4) = *(S9 *)b;
    return (int)p;
}
void __cdecl _func_0011F8D0(int *a, unsigned int *b)
{
    int _func_00137D20(...);
    _func_00137D20(a[0x38], b);
    *(Blk9 *)((char *)a + 0xe4) = *(Blk9 *)b;
}

int func_0011F900(int *param_1)
{
  int func_001384D0(...);
  return func_001384D0(param_1[0x38]);
}

int __cdecl node_push_render_attachments(int a)
{
  extern int _D_003291B8;
  extern int _D_00328208;
  int n = 0;
  int *p = *((int **) (a + 0x34));
  while (p)
  {
    if (((*((unsigned char *) (((char *) p) + 6))) & 0x10) == 0)
    {
      int obj = *p;
      if (((*((unsigned char *) (obj + 0x20))) & 1) == 0)
      {
        ((int *) (&_D_00328208))[_D_003291B8] = obj;
        ++_D_003291B8;
        ++n;
      }
    }
    p = (int *) p[3];
  }

  return n;
}

void node_pop_render_attachments(int param_1)
{
  extern int _D_003291B8;
  _D_003291B8 -= param_1;
}
