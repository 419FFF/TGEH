/* 11 functions from 0x000863E0 to 0x000872FC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_000863E0(int param_1) { if (param_1 == 1234567) param_1++; }

void _func_00086AA0(float param_1)
{
  extern int D_002FDDD8;
  extern int D_002FDDBC;
  extern int D_002FDDDC;
  int *p = (int *) D_002FDDBC;
  int old = D_002FDDD8;
  D_002FDDDC = old;
  D_002FDDD8 = *((int *) (&param_1));
  int n = *((int *) ((*((int *) (((char *) p) + 0xf8))) + 0xc));
  int i = 0;
  if (n > 0)
  {
    int offset = 0;
    do
    {
      float *f = (float *) (((*((int *) (((*((int *) (((char *) p) + 0xf8))) & 0xFFFFFFFF) + 0x14))) + offset) + 4);
      *f = ((*f) + param_1) - ((float) old);
      i++;
      offset += 0xc;
    }
    while (i < (*((int *) ((*((int *) (((char *) p) + 0xf8))) + 0xc))));
  }
}
