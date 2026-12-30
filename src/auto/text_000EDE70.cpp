/* 15 functions from 0x000ECF20 to 0x000EDF00, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

#pragma optimize("p", on)

#pragma optimize("", on)

#pragma optimize("p", on)

#pragma optimize("", on)

#pragma optimize("p", on)

#pragma optimize("p", off)

#pragma optimize("", on)
void _func_000EDBC0(float, float, float, float, char);

extern undefined4 float_half;
extern undefined4 D_003246D4;
extern undefined4 float_1_0;
extern undefined4 D_001D27AC;
longdouble Cos(float param_1, float param_2);
void func_000EDBC0(float param_1, float param_2, float param_3, float param_4, int param_5);
#pragma optimize("p", on)

#pragma optimize("", on)

void func_000EDE70(void)
{
  void func_0012F120(...), matrix_set_euler_rotation(...), node_set_matrix(...);
  extern int D_003246C0, D_003246C4, D_003246C8, D_003246F0;
  extern int D_0032460C, D_003246BC, D_00324600;
  __declspec(align(16)) char local[0x40];

  func_0012F120(local);
  matrix_set_euler_rotation(local, 0, 0x40490fd0, 0);
  *(int *)(local + 0x30) = D_003246C0;
  *(int *)(local + 0x34) = D_003246C4;
  *(int *)(local + 0x38) = D_003246C8;
  node_set_matrix(D_003246F0, local, 0);
  func_0012F120(local);
  matrix_set_euler_rotation(local, D_003246BC, D_0032460C, 0);
  node_set_matrix(D_00324600, local, 0);
}

