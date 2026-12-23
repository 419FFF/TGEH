/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
#include <string.h>
struct E660C0 { int w[16]; };

#pragma optimize("f", on)
#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00066480(unsigned int *tbl, int ctx, unsigned int scale)
{
    extern float _func_0012E870(int, int);
    extern void _func_0011F270(unsigned int*, float, float*, int);
    unsigned int i;
    int lo, hi;
    float bestIdx = -1.0f, bestDist = 1e8f;
    float tmp[4];
    for (i = 0; i < *tbl; i++) {
        float d = _func_0012E870(ctx, tbl[1] + i * 16);
        if (d < bestDist) {
            bestDist = d;
            bestIdx = (float)i;
        }
    }
    hi = ((int)bestIdx + 2) * scale;
    lo = ((int)bestIdx - 2) * scale;
    
    for (; lo < hi; lo++) {
        float t = (float)lo / (float)(unsigned int)scale;
        float d;
        _func_0011F270(tbl, t, tmp, 0);
        d = _func_0012E870((int)tmp, ctx);
        if (d < bestDist) {
            bestDist = d;
            bestIdx = t;
        }
    }
    return bestIdx;
}

void func_000667A0(int a0, int a1, int a2, int a3, int a4) {
    extern int D_002F776C;
    extern int D_002F7770;
    extern int D_002F7774;
    extern int D_002F7778;
    extern int D_002F777C;
    D_002F776C = a0;
    D_002F7770 = a1;
    D_002F7774 = a2;
    D_002F7778 = a3;
    D_002F777C = a4;
}

void func_000669E0(void)
{
  int func_0011B990(...), func_00116FB0(...);
  extern int D_002F77AC, D_002F7784, D_002F7798, D_002F77A0, D_002F779C;
  func_0011B990(D_002F77AC);
  int i = 0;
  D_002F77AC = 0;
  func_0011B990(D_002F7784);
  func_0011B990(D_002F7798);
  while (i < D_002F77A0) { func_00116FB0(*(int *)(D_002F779C + i * 8)); ++i; }
  func_00116FB0(D_002F779C);
}

void func_00066A50(float *color, float *rect, int *uv0, int *uv1)
{
  int func_00137870(int, int, int, int);
  void func_00137A20(void);
  void func_00137A60(int);
  void func_00137A90(int, int);
  extern float D_00332740, D_00332738, D_0033273C;
  int h;
  float a, b;

  h = func_00137870(((int *)color)[0], ((int *)color)[1], ((int *)color)[2], ((int *)color)[3]);
  b = rect[1]; a = rect[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv0[0], uv0[1]);
  b = rect[1]; a = rect[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv1[0], uv0[1]);
  b = rect[3]; a = rect[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv1[0], uv1[1]);
  b = rect[3]; a = rect[2];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv1[0], uv1[1]);
  b = rect[3]; a = rect[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv0[0], uv1[1]);
  b = rect[1]; a = rect[0];
  func_00137A20();
  D_00332738 = a; D_0033273C = b; D_00332740 = 1.0f;
  func_00137A60(h);
  func_00137A90(uv0[0], uv0[1]);
}

