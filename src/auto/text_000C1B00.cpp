/* 3 functions from 0x000C1B00 to 0x000C1E4B, found by Ghidra. */
#include "common.h"
struct Vec3_C1BD0 { float x, y, z; };

#pragma optimize("y", on)
void func_000C1B00(void)
{
  extern int D_00314E74;
  extern int D_00314EC4;
  extern int D_00314ECC;
  extern int D_00314ED0;
  extern int D_00314ED4;
  extern float D_001D35FC;
  extern float D_001D7FA0;
  extern float D_00314EC8;
  extern float D_00314EE0[];
  extern char D_001D9AAC;
  int func_0009C590(...);
  int func_00110060(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_0012ED20(...);
  int *new_var;
  int func_0012E590(...);
  __declspec(align(16)) float a[16];
  __declspec(align(16)) float b[16];
  D_00314E74 = func_0009C590(&D_001D9AAC);
  new_var = &(*((int *) (D_00314E74 + 0x2c)));
  func_00110060(*new_var, a);
  func_00115170(*((int *) (D_00314E74 + 0x98)), 0, b);
  func_0012F2E0(b, a);
  D_00314EC4 = *((int *) (&b[12]));
  D_00314EC8 = ((double) b[13]) + D_001D35FC;
  D_00314ECC = *((int *) (&b[14]));
  D_00314ED0 = *((int *) (&b[15]));
  func_0012ED20(D_00314EE0, &a[8], 0xc4480000);
  func_0012E590(D_00314EE0, &b[12]);
  D_00314ED4 = 0;
  D_00314EE0[1] = ((double) D_00314EE0[1]) + D_001D7FA0;
}

void func_000C1BD0(void)
{
  extern int D_00314ED4, D_00308158, D_00307DF8, D_00313B60, D_00314E74;
  extern float D_001D27FC, D_001D541C, D_001D35FC, D_001D7FA0, D_00314EC8;
  extern Vec3_C1BD0 D_00314EE0;
  extern char D_001D9AD4, D_001D9AAC, D_00314EC4;
  int func_0009CBF0(...);
  int func_00110060(...);
  int func_0012F120(...);
  int func_00130620(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_0009C590(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_0012ECA0(...);
  int func_0012E590(...);
  int func_0012ED20(...);
  int iVar2;
  __declspec(align(16)) float local_20[4];
  float local_50[12];
  Vec3_C1BD0 local_60;
  float local_70[4];
  float local_90[8];
  Vec3_C1BD0 local_9c;

  if (D_00314ED4 != 0) {
    iVar2 = func_0009CBF0(D_00308158, &D_001D9AD4);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), local_50);
    local_20[1] = (double)local_20[1] + D_001D27FC;
    func_0012F120(local_90);
    local_60 = **(Vec3_C1BD0 **)(iVar2 + 8);
    local_60.y = (double)local_60.y + D_001D541C;
    local_60.x = (double)local_60.x + D_001D35FC;
    func_00130620(local_90, &local_60, local_20, 0);
    func_001105E0(D_00313B60, local_90, 0);
    if (D_00314ED4 == 1) {
      func_00110000(D_00313B60);
    }
    D_00314ED4 = 2;
    return;
  }
  D_00314E74 = func_0009C590(&D_001D9AAC);
  func_00110060(*(int *)(D_00314E74 + 0x2c), local_90);
  func_00115170(*(int *)(D_00314E74 + 0x98), 0, local_50);
  func_0012F2E0(local_50, local_90);
  func_0012ECA0(&D_00314EC4, 0x40800000);
  func_0012E590(&D_00314EC4, local_20);
  D_00314EC8 = (double)D_00314EC8 + D_001D35FC;
  func_0012ECA0(&D_00314EC4, 0x3e4ccccd);
  func_0012ED20(&local_9c, local_70, 0xc4480000);
  func_0012E590(&local_9c, local_20);
  local_9c.y = (double)local_9c.y + D_001D7FA0;
  func_0012ECA0(&D_00314EE0, 0x40800000);
  func_0012E590(&D_00314EE0, &local_9c);
  func_0012ECA0(&D_00314EE0, 0x3e4ccccd);
  func_0012F120(local_90);
  func_00130620(local_90, &D_00314EE0, &D_00314EC4, 0);
  local_60 = D_00314EE0;
  func_001105E0(D_00313B60, local_90, 0);
}

void _func_000C1E00(int param_1) { extern int func_00131310(void); unsigned int v; unsigned int same; do { v = func_00131310() & 3; same = 0; if (*(unsigned int*)(param_1 + 0x2ec) == v) same = 1; if (*(unsigned int*)(param_1 + 0x2f0) == v) same++; } while (same >= 2U); *(unsigned int*)(param_1 + 0x2ec + *(int*)(param_1 + 0x2f4) * 4) = v; *(int*)(param_1 + 0x2f4) = (*(int*)(param_1 + 0x2f4) - 1) & 1; }
#pragma optimize("", on)
