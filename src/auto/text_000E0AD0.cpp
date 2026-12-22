/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

void func_000E0AD0(int param_1)
{
  int func_0013F2E9(...);
  int func_0009C7A0(...);
  extern int D_00313B54, D_00308158;
  extern char D_001DB8D4, D_001DB8B0, D_001DB8C8, D_001DB898, D_001DB8A4, D_001DB8BC, D_001DB88C;
  extern int D_0031FDE8[13], D_0031FD00[6];

  if (D_00313B54 == 8 && param_1 != 0) {
    int index = -1;
    int i;
    if (func_0013F2E9(*(int *)(param_1 + 0x38), &D_001DB8D4) == 0) index = 0;
    if (func_0013F2E9(*(int *)(param_1 + 0x38), &D_001DB8B0) == 0) index = 3;
    if (func_0013F2E9(*(int *)(param_1 + 0x38), &D_001DB8C8) == 0) index = 1;
    if (func_0013F2E9(*(int *)(param_1 + 0x38), &D_001DB898) == 0) index = 5;
    if (func_0013F2E9(*(int *)(param_1 + 0x38), &D_001DB8A4) == 0) index = 4;
    if (func_0013F2E9(*(int *)(param_1 + 0x38), &D_001DB8BC) == 0) index = 2;
    if (index == -1) return;
    func_0009C7A0(D_00308158, &D_001DB88C, 0);
    for (i = 0; i < 13; i++) {
      if (D_0031FDE8[i] == 1 || D_0031FDE8[i] == 3) return;
    }
    for (i = 0; i < 6; i++) {
      if (D_0031FD00[i] != 0 && D_0031FD00[i] != 1) return;
    }
    if (D_0031FD00[index] == 0) D_0031FD00[index] = 3;
    if (D_0031FD00[index] == 1) D_0031FD00[index] = 2;
  }
}
