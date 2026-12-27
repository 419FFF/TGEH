/* 18 functions from 0x0011CF30 to 0x0011DEFC, found by Ghidra. */
#include "common.h"
struct Blob108 { int d[0x42]; };
#include "ghidra.h"
struct V4u { unsigned int a, b, c, d; };

#pragma optimize("p", on)

#pragma optimize("", on)

void func_0011CF80(int param_1, float param_2)
{
  double value = param_2;
  *(float *)(param_1 + 0x30) = (float)value;
}

void func_0011CF90(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1 = param_1 + (param_2 * 0x30);
  *((int *) ((param_1 + (param_2 * 0x30)) + 0x38)) = param_3;
  *((int *) ((param_1 + (param_2 * 0x30)) + 0x34)) = 1;
  *((int *) (iVar1 + 0x3c)) = param_4;
  *((int *) (iVar1 + 0x40)) = param_5;
}

int func_0011D1E0(int);
extern float trail_min_life;
extern float D_001D27B0;
void func_0011CFC0(int param_1, float param_2)
{
  *(float *)(param_1 + 0xf4) = param_2;
  if (param_2 > trail_min_life)
    *(float *)(param_1 + 0xf8) = D_001D27B0 / param_2;
  else
    *(int *)(param_1 + 0xf8) = 0;
}
