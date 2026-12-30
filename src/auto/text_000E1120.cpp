/* 9 functions from 0x000E08C0 to 0x000E132D, found by Ghidra. */
#include "common.h"

#pragma optimize("g", on)
#pragma optimize("a", on)

void func_000E1120(void)
{
  extern int D_0031FE80, D_00308158, D_0031FE84, D_0031FE8C, D_0031FECC;
  extern float D_0031FEA4, D_0031FEA8;
  extern int D_0031FEE4, D_0031FEDC, D_0031FEE0, D_0031FEE8, D_0031FEEC;
  extern int D_0031FE94, D_0031FE98, D_0031FE9C, D_0031FEA0;
  extern char D_001DBB54, D_0031FE40, D_001DBB44, D_001DBB34, D_001DBB24, D_001DBB14, D_001DBB04;
  extern char D_001D6B24, D_001D6B1C, D_001D6B14, D_001D6B0C;
  extern unsigned short D_0031151E;
  int func_00110300(...), node_copy_front_matrix(...), sound_find_by_path(...), func_0009CBE0(...), node_set_enabled(...);
  int h, s;
  h = func_00110300(*(int *)(D_00308158 + 0x2c), &D_001DBB54, 0);
  D_0031FE80 = h;
  if (h == 0) return;
  node_copy_front_matrix(h, &D_0031FE40);
  D_0031FE84 = 0;
  D_0031FEA4 = 0.0f;
  D_0031FEA8 = 0.0f;
  D_0031FE8C = 0;
  D_0031FECC = 0;
  D_0031FEE4 = sound_find_by_path(&D_001DBB44);
  D_0031FEDC = sound_find_by_path(&D_001DBB34);
  D_0031FEE0 = sound_find_by_path(&D_001DBB24);
  D_0031FEE8 = sound_find_by_path(&D_001DBB14);
  D_0031FEEC = func_0009CBE0(&D_001DBB04);
  D_0031151E |= 0x100;
  s = *(int *)(D_00308158 + 0x2c);
  D_0031FE94 = func_00110300(s, &D_001D6B24, 0);
  D_0031FE98 = func_00110300(s, &D_001D6B1C, 0);
  D_0031FE9C = func_00110300(s, &D_001D6B14, 0);
  D_0031FEA0 = func_00110300(s, &D_001D6B0C, 0);
  node_set_enabled(D_0031FE94, 1);
  node_set_enabled(D_0031FE98, 1);
  node_set_enabled(D_0031FE9C, 1);
  node_set_enabled(D_0031FEA0, 1);
}
#pragma optimize("", on)
