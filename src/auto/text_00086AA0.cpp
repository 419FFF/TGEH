/* 11 functions from 0x000863E0 to 0x000872FC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

static int D_002FDDBC;
static float D_002FDDD8;
static float D_002FDDDC;

void _func_00086AA0(float height)
{
  D_002FDDDC = D_002FDDD8;
  D_002FDDD8 = height;
  for (int i = 0; i < *(int *)(*(int *)(D_002FDDBC + 0xf8) + 0xc); i++) {
    *(float *)(*(int *)(*(int *)(D_002FDDBC + 0xf8) + 0x14) + i * 0xc + 4) += height - D_002FDDDC;
  }
}
