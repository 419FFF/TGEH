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
