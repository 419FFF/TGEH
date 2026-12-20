/* 91 functions from 0x000FD600 to 0x000FE408, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

extern "C" float *func_0009C7A0(int, void *, int);
extern int D_00308158;
extern char D_001D3770;
extern unsigned int D_003114FC, D_00311248, D_00310F94, D_00310CE0, D_00310A2C;

char func_000FD6D0(int unused, int *args)
{
  int func_00131460(int);
  int func_00116E50(void *, int, int, int);
  extern int D_00307DC4;
  extern int *D_00307DC0;
  int key = args[1];
  int n = func_00131460(*(int *)args[3]);
  float value = (float)(long double)n;
  int i;
  for (i = 0; i != D_00307DC4; i++) {
    if (key == D_00307DC0[i * 2]) {
      *(float *)&D_00307DC0[i * 2 + 1] = value;
      return 1;
    }
  }
  D_00307DC0 = (int *)func_00116E50(D_00307DC0, D_00307DC4 * 8 + 8, 1, 1);
  D_00307DC0[D_00307DC4 * 2] = key;
  *(float *)&D_00307DC0[D_00307DC4 * 2 + 1] = value;
  D_00307DC4++;
  return 1;
}
