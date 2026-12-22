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
    extern void _func_0011F270(unsigned int*, float, V3f*, int);
    extern float _func_0012E7B0(V3f*, V3f*);
    float nf, uf;
    V3f prev, cur;
    float total;
    unsigned int u, i;
    *(int*)&total = 0;
    _func_0011F270(t, (float)(double)a, &prev, 0);
    if (b < a) b += *t;
    for (; a != b; a++) {
        u = a;
        if (u >= *t) u -= *t;
        i = 0;
        if (n != 0) {
            nf = (float)(double)n;
            uf = (float)(double)u;
            do {
                _func_0011F270(t, (float)((double)(float)(double)i / (double)nf + (double)uf), &cur, 0);
                total = (float)((double)_func_0012E7B0(&prev, &cur) + (double)total);
                prev = cur;
                i++;
            } while (i != n);
        }
    }
    return total;
}

float func_0011F6C0(int *spline, unsigned int steps)
{
    struct Vec3 { float x, y, z; };
    struct Point { Vec3 v; float w; };
    void func_0011F270(int *, float, Point *, int);
    float func_0012E7B0(Point *, Point *);
    unsigned int count = spline[0];
    unsigned int i, j;
    float len;
    Point prev, cur;
    if (!*(char *)(spline + 2))
        count--;
    len = 0.0f;
    func_0011F270(spline, 0.0f, &prev, 0);
    for (i = 0; i != count; i++) {
        for (j = 0; j != steps; j++) {
            func_0011F270(spline, (float)j / (float)steps + (float)i, &cur, 0);
            len += func_0012E7B0(&prev, &cur);
            prev.v = cur.v;
        }
    }
    return len;
}

float func_0011F7C0(int *p, void *target, unsigned int steps)
{
  extern void func_0011F270(int *, float, float *, int);
  extern float func_0012E870(float *, void *);
  extern float D_001D290C, D_001D2D4C;
  unsigned int n, i;
  float best, bestT, t, fs;
  float pt[3];
  n = *p;
  if (!*(char *)(p + 2))
    n--;
  n *= steps;
  best = -1.0f;
  bestT = 0.0f;
  for (i = 1; i <= n; i++) {
    t = (float)i / (float)steps;
    func_0011F270(p, t, pt, 0);
    t = func_0012E870(pt, target);
    if (best == D_001D2D4C || t < best) {
      best = t;
      bestT = (float)i / (float)steps;
    }
  }
  return bestT;
}

#pragma intrinsic(memcpy)
int __cdecl _func_0011F890(int a, unsigned int *b)
{
    extern int _D_00328200;
    int _func_0010F750(...), _func_00137CF0(...);
    struct S9 { int v[9]; };
    char *p = (char *)_func_0010F750(a, _D_00328200, 0x110);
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

int __cdecl _func_0011F920(int a)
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

void func_0011F960(int param_1)
{
  extern int _D_003291B8;
  _D_003291B8 -= param_1;
}

unsigned func_0011F980(int param_1, int param_2, unsigned mask, int *out)
{
  extern int D_00328208[];
  extern unsigned D_003291B8;
  extern unsigned D_003268B0;
  extern unsigned D_00329230;
  extern float D_001D27B0;
  extern float D_001DF64C;
  int func_001100A0(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F730(...);
  float func_0012E7B0(...);
  __m128 dummy = _mm_setzero_ps();
  int d4;
  char vec[16];
  char mat[64];
  Slot80 slots[9];
  float w;
  unsigned pri;
  unsigned count = 0;
  unsigned ncls = 0;
  unsigned i;
  unsigned j;
  int e;
  int type;
  unsigned n;
  unsigned sel;
  int need;
  double dist;

  for (i = 0; i < D_003291B8; i++) {
    e = D_00328208[i];
    if ((*(unsigned *)(e + 0x108) & mask) != 0)
      continue;
    if (*(unsigned char *)(e + 0x20) & 1)
      continue;
    if (*(int *)(e + 0xe4) == 5 || *(int *)(e + 0xe4) == 6)
      continue;
    func_001100A0(e, &d4);
    *(unsigned *)&w = *(unsigned *)(e + 0xfc);
    switch (*(int *)(e + 0xe4)) {
    case 0:
    case 4:
      pri = 3;
      break;
    case 1:
      pri = 2;
      break;
    case 2:
    case 3:
      pri = 1;
      n = *(unsigned *)(e + 0xf8);
      if (n > 0 && n <= 2) {
        if (*(unsigned char *)(param_1 + 0x22) == D_003268B0 && (*(unsigned char *)(param_1 + 0x21) & 8) && *(int *)(param_1 + 0xe4) != 0) {
          func_001151F0(*(int *)(param_1 + 0xe4), 0, mat);
          func_0012F2E0(mat, param_2);
          func_0012F730(vec, param_1, mat);
        } else {
          func_0012F730(vec, param_1, param_2);
        }
        dist = (double)func_0012E7B0(vec, d4 + 0x30) - (double)*(float *)(param_1 + 0xd8);
        if (dist > D_001D27B0) {
          if (*(int *)(e + 0xf8) == 1)
            w = (float)((double)w / dist);
          else
            w = (float)((double)w / (dist * dist));
        }
      }
      break;
    }
    type = *(int *)(e + 0xe4);
    if ((type == 1 || type == 2 || type == 3) && (double)w < D_001DF64C)
      continue;
    sel = 0xffffffff;
    need = 0;
    if (pri > 2) {
      if (count < 9)
        sel = count++;
      else
        need = 1;
    } else {
      if (count < 9 && ncls < D_00329230) {
        sel = count++;
        ncls++;
      } else
        need = 1;
    }
    if (need) {
      for (j = 0; j < count; j++) {
        if (slots[j].pri < pri || (slots[j].pri == pri && (double)slots[j].w < (double)w))
          sel = j;
      }
      if (sel == 0xffffffff)
        continue;
      if (slots[sel].pri < 3)
        ncls--;
      if (pri < 3)
        ncls++;
    }
    if (sel != 0xffffffff) {
      slots[sel].ent = e;
      slots[sel].w = w;
      slots[sel].pri = pri;
      out[sel] = e;
    }
  }
  return count;
}

void func_0011FCC0(int *param_1, unsigned int param_2)
{
  int func_001383B0(...);
  void func_0011FED0(int, __m128 *);
  void func_00137EF0(int, __m128 *, int);
  unsigned int i;
  __m128 local[4];

  func_001383B0();
  for (i = 0; i < param_2; i++) {
    func_0011FED0(param_1[i], local);
    func_00137EF0(*(int *)(param_1[i] + 0xe0), local, 1);
  }
}

void func_0011FD20(void) {
    extern int D_003291B8;
    D_003291B8 = 0;
}

void func_0011FD30(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x108) = param_2;
  return;
}

extern int _D_003291B8;
extern int _D_003291BC;
extern int _D_00328200;
extern int __cdecl _func_00110370(void*);
extern void _func_0011F900(void);
void __cdecl _func_0011FD40(void)
{
    if (_D_003291BC == 0) {
        int local[7];
        local[4] = 0;
        local[1] = 0;
        local[2] = 0;
        local[3] = (int)_func_0011F900;
        _D_00328200 = _func_00110370(local);
    }
    ++_D_003291BC;
}

char func_0011FD80(struct S6C_0011FD80 *p)
{
  extern struct S6C_0011FD80 D_003291C8;
  int func_0013AEC0(...);
  int func_00117370(...);
  int func_00137690(...);
  extern int D_003291C0;
  int func_00128D90(...);
  extern int D_003291F4;
  extern int D_003291F0;
  int func_0011FEA0(...);
  extern char D_00329278;
  D_003291C8 = *p;
  func_0013AEC0();
  func_00117370(&D_003291C8);
  func_00137690(&D_003291C8);
  D_003291C0 = 1;
  func_00128D90(D_003291F4);
  if (D_003291F0 == 0) {
    D_003291F0 = 0x400;
  }
  func_0011FEA0(D_003291F0);
  D_00329278 = 1;
  return 1;
}

void func_0011FDF0(float p)
{
    extern unsigned int D_00329238;
    extern float D_00329234, D_0032923C;
    extern int D_001E7D28;
    D_001E7D28 = *(int *)&p;
    D_0032923C = ((float)D_00329238 + D_00329234) / p;
}
extern unsigned short D_001D290C;
extern unsigned short D_001D2D4C;
