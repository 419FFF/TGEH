/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
struct E660C0 { int w[16]; };

#pragma optimize("f", on)
#pragma optimize("y", on)

bool func_000660C0(int a, int b, int c, int d, unsigned int mask)
{
  extern unsigned int D_0032F714, D_0032F72C;
  extern E660C0 *D_0032F710;
  extern float D_0032F734[3];
  extern float D_0032F740;
  bool func_0011AFD0(int, int, int, int);
  void func_0012E6D0(float *, float *, float *);
  void func_0012EE00(float *, float *, float *);
  float func_0012EA60(float *);
  float func_0012E8C0(float *, float *);
  E660C0 *arr = D_0032F710;
  unsigned int first = D_0032F714;
  bool r = func_0011AFD0(a, b, c, d);
  if (!r)
    return r;
  if (mask != 0 || (D_0032F72C & 2)) {
    unsigned int end = D_0032F714;
    unsigned int n = first;
    unsigned int i;
    for (i = first; i < end; i++) {
      if (D_0032F72C & 2) {
        float v1[3], v2[3], v3[3];
        float *p = (float *)&arr[i];
        func_0012E6D0(v1, p + 4, p);
        func_0012E6D0(v2, p + 8, p);
        func_0012EE00(v3, v1, v2);
        func_0012EA60(v3);
        if (func_0012E8C0(v3, D_0032F734) > D_0032F740)
          continue;
      }
      if (arr[i].w[15] & mask)
        continue;
      if (n != i)
        arr[n] = arr[i];
      n++;
    }
    D_0032F714 = n;
    r = n != first;
  }
  return r;
}

#pragma optimize("", on)
void func_00066200(void)
{
  extern int D_002F773C, D_002F7748, D_002F7754, D_002F7760;
  int func_00110300(...);
  extern int D_00308158;
  extern char D_001D55DC, D_001D55D4, D_001D55CC, D_001D55C4;
  extern char D_002F7744, D_002F7774;
  D_002F773C = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001D55DC, 0);
  D_002F7748 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001D55D4, 0);
  D_002F7754 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001D55CC, 0);
  D_002F7760 = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001D55C4, 0);
  int p = (int)&D_002F7744;
  do { *(int *)(p - 4) = 0x3f800000; *(char *)p = 0; p += 12; } while (p < (int)&D_002F7774);
}
