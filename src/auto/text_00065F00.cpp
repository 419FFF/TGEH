/* 11 functions from 0x00065F00 to 0x00066C11, found by Ghidra. */
#include "common.h"
struct E660C0 { int w[16]; };

#pragma optimize("f", on)
#pragma optimize("y", on)
void func_00065F00(void)
{
  extern int D_002F7738;
  extern int D_002F7734;
  void func_000688D0(void *, void *, int);
  void func_000688D0(void *);
  unsigned int func_00110370(unsigned int *);
  if (D_002F7738 == 0) {
    unsigned int local[7];
    local[4] = 0;
    local[2] = 0;
    local[1] = (unsigned int)(void (*)(void *, void *, int))func_000688D0;
    local[3] = (unsigned int)(void (*)(void *))func_000688D0;
    D_002F7734 = func_00110370(local);
  }
  ++D_002F7738;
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
