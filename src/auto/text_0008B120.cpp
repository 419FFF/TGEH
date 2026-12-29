/* 20 functions from 0x0008A190 to 0x0008B15A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("p", on)

#pragma optimize("", on)

#pragma optimize("sy", on)

#pragma optimize("", on)
void func_0008B120(int param_1, int param_2)
{
  int func_00116A90(...);
  int particle_system_restart(...);
  undefined4 *puVar1;

  puVar1 = (undefined4 *)func_00116A90(0x10,1,0);
  *(undefined4 **)(param_1 + 0x17c) = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  particle_system_restart(param_1);
}
