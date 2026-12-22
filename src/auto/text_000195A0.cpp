/* 2 functions from 0x000195A0 to 0x00019FF2, found by Ghidra. */
#include "common.h"

#pragma optimize("y", on)
void _func_00019E20(int param_1)
{
  int func_00116A90(...);
  int func_00048720(...);
  extern int D_00307D10;
  int object_get_property(...);
  extern char D_001D2DC0, D_001D2DB4, D_001D2DA8, D_001D2D98, D_001D2940, D_001D2D80, D_001D2D68, D_001D2D5C;
  int func_0009CC90(...);
  int func_00110060(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float func_00047510(int, int);
  int *p;
  int *q;
  int *r;
  int v;
  __declspec(align(16)) struct {
    int pa, l6c, l68, l64;
    int l60, l5c, l58, p58;
    char l50[32];
    int l30, l2c, l28, t28;
    int tail[4];
  } L;
  p = (int *)func_00116A90(0x154, 1, 1);
  *(int **)(param_1 + 0x110) = p;
  v = *(int *)(param_1 + 0x130);
  p[2] = v;
  p[1] = *(int *)(param_1 + 0x138);
  p[0xd] = *(int *)(param_1 + 0x134);
  p[3] = func_00048720(D_00307D10, 0x33, v, param_1);
  p[4] = object_get_property(param_1, &D_001D2DC0, 0);
  p[6] = object_get_property(param_1, &D_001D2DB4, 0);
  p[5] = object_get_property(param_1, &D_001D2DA8, 0);
  q = (int *)object_get_property(param_1, &D_001D2D98, 0);
  p[0x28] = *q;
  r = (int *)func_0009CC90(param_1, &D_001D2940) + 0x15;
  p[10] = r[0];
  p[0xb] = r[1];
  p[0xc] = r[2];
  q = (int *)object_get_property(param_1, &D_001D2940, 0);
  if (q != 0) {
    p[10] = q[0];
    p[0xb] = q[1];
    p[0xc] = q[2];
  }
  p[7] = object_get_property(param_1, &D_001D2D80, 0);
  p[8] = object_get_property(param_1, &D_001D2D68, 0);
  p[9] = object_get_property(param_1, &D_001D2D5C, 0);
  p[0] = 0;
  func_00110060(*(int *)(param_1 + 0x2c), L.l50);
  L.l60 = *(int *)(param_1 + 0xe8);
  L.l58 = *(int *)(param_1 + 0xf0);
  L.l5c = 0;
  func_0012F7A0(&L.l60, L.l50);
  p[0x29] = L.l60;
  p[0x2a] = L.l5c;
  p[0x2b] = L.l58;
  L.l6c = L.l30;
  L.l68 = 0;
  L.l64 = L.l28;
  func_0012EA60(&L.l6c);
  *(float *)&p[0x2c] = func_00047510(L.l6c, L.l64);
  p[0x51] = L.l60;
  p[0x52] = L.l5c;
  p[0x53] = L.l58;
}
#pragma optimize("", on)
