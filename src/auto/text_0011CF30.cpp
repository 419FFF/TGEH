/* 18 functions from 0x0011CF30 to 0x0011DEFC, found by Ghidra. */
#include "common.h"
struct Blob108 { int d[0x42]; };
#include "ghidra.h"
struct V4u { unsigned int a, b, c, d; };

#pragma optimize("p", on)
void func_0011CF30(int p, float x, float y)
{
  *(unsigned int *)(p + 0x14) &= ~0x20;
  *(float *)(p + 0x28) = x;
  *(float *)(p + 0x2c) = y;
  if (!(0.0f == x && 0.0f == y)) {
    *(unsigned int *)(p + 0x14) |= 0x20;
  }
}
#pragma optimize("", on)
