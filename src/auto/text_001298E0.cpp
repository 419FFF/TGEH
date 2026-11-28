/* 21 functions from 0x00129090 to 0x00129C95, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

void _func_00129090(float *, int);

void _func_00116FB0(int);
void _func_00129590(int);

void func_001295D0(int);
void func_00126180(int);
void func_00129620(int);
void func_00116FB0(int);

int _func_00129680(...);

int func_001298E0(int param_1, int param_2, uint param_3, uint param_4, undefined4 param_5)
{
  int func_00116A90(...),func_00116FB0(...),func_0011C3B0(...),func_0011C3E0(...),func_001292B0(...),func_00129750(...),func_001293C0(...);
 int func_00129000(...);
  int func_00128EE0(...);
  int func_00129820(...);
  int func_00129710(...);
  float uVar1;
 float z;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  int local_1c;
  int local_18 [6];
  
  piVar2 = (int *)func_00116A90(0xc,1,0);
  memset(piVar2,0,12);
  iVar3 = func_00116A90(param_3 * 0x68,1,0);
  piVar2[2] = iVar3;
  piVar2[1] = 0;
  if (param_3 > 0) {
    puVar9 = (undefined4 *)(param_1 + 4);
    uVar7 = param_3;
    do {
      func_00129000(piVar2,puVar9[-1],*puVar9,puVar9[1]);
      puVar9 = puVar9 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  iVar3 = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  if (param_4 > 0) {
    puVar10 = (undefined2 *)(param_2 + 4);
    local_1c = param_4;
    do {
      iVar4 = func_00116A90(0x70,1,1);
      puVar5 = (undefined2 *)func_00116A90(8,1,1);
      *puVar5 = puVar10[-2];
      puVar5[1] = puVar10[-1];
      puVar5[2] = *puVar10;
      puVar5[3] = puVar10[1];
      *(undefined2 **)(iVar4 + 0x6c) = puVar5;
      *(undefined2 *)(iVar4 + 0x68) = 1;
      func_00128EE0(piVar2,iVar4);
      uVar6 = func_00116A90(0xc,1,1);
      func_0011C3B0(local_18,uVar6,iVar4);
      puVar10 = puVar10 + 4;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  do {
    iVar4 = func_001292B0(local_18 + iVar3 * 3,local_18 + iVar3 * -3 + 3);
    iVar3 = 1 - iVar3;
  } while (iVar4 != 1);
  iVar3 = local_18[iVar3 * 3];
  *piVar2 = *(int *)(iVar3 + 8);
  func_0011C3E0(iVar3);
  func_00116FB0(iVar3);
  iVar4 = func_00129820(piVar2);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    if (*(short *)(iVar3 + 0x68) == 0) {
      func_00129750(*(undefined4 *)(iVar3 + 0x6c));
      func_00129750(*(int *)(iVar3 + 0x6c) + 0x70);
    }
    else {
      func_00116FB0(*(undefined4 *)(iVar3 + 0x6c));
    }
    iVar3 = *piVar2;
    if (*(short *)(iVar3 + 0x68) == 0) {
      func_00129710(*(undefined4 *)(iVar3 + 0x6c));
      func_00129710(*(int *)(iVar3 + 0x6c) + 0x70);
      func_00116FB0(*(undefined4 *)(iVar3 + 0x6c));
    }
    func_00116FB0(*piVar2);
  }
  func_00116FB0(piVar2[2]);
  func_00116FB0(piVar2);
  uVar6 = func_00116A90(param_3 * 0xc,1,0);
  uVar7 = 0;
  *(float *)(iVar4 + 0xc) = z;
  *(undefined4 *)(iVar4 + 8) = 0;
  if (3 < (int)param_3) {
    puVar9 = (undefined4 *)(param_1 + 4);
    iVar3 = (param_3 - 4 >> 2) + 1;
    uVar7 = iVar3 * 4;
    do {
      z = *(float *)&puVar9[1];
      uVar1 = *(float *)puVar9;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8) * 0xc) = puVar9[-1];
      *(float *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(float *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = z;
      iVar8 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 8) = iVar8;
      z = *(float *)&puVar9[5];
      uVar1 = *(float *)&puVar9[4];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar8 * 0xc) = puVar9[3];
      *(float *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(float *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = z;
      iVar8 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 8) = iVar8;
      z = *(float *)&puVar9[9];
      uVar1 = *(float *)&puVar9[8];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar8 * 0xc) = puVar9[7];
      *(float *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(float *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = z;
      iVar8 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 8) = iVar8;
      z = *(float *)&puVar9[0xd];
      uVar1 = *(float *)&puVar9[0xc];
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar8 * 0xc) = puVar9[0xb];
      *(float *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(float *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = z;
      puVar9 = puVar9 + 0x10;
      iVar3 = iVar3 + -1;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    } while (iVar3 != 0);
  }
  if (uVar7 < param_3) {
    iVar3 = param_3 - uVar7;
    puVar9 = (undefined4 *)(uVar7 * 0x10 + 4 + param_1);
    do {
      z = *(float *)&puVar9[1];
      uVar1 = *(float *)puVar9;
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8) * 0xc) = puVar9[-1];
      *(float *)(*(int *)(iVar4 + 0xc) + 4 + *(int *)(iVar4 + 8) * 0xc) = uVar1;
      *(float *)(*(int *)(iVar4 + 0xc) + 8 + *(int *)(iVar4 + 8) * 0xc) = z;
      puVar9 = puVar9 + 4;
      iVar3 = iVar3 + -1;
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    } while (iVar3 != 0);
  }
  func_001293C0(*(undefined4 *)(iVar4 + 4),param_5,param_2,param_4);
  return iVar4;
}

void func_00129C50(undefined4 param_1)
{
  int func_00116A90(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x18,1,1);
  *puVar1 = param_1;
  return;
}

void func_00129C70(int param_1, uint param_2, undefined4 param_3)
{
  *(undefined4 *)(param_1 + 8 + param_2 * 4) = param_3;
  if (*(uint *)(param_1 + 4) <= param_2) {
    *(uint *)(param_1 + 4) = param_2 + 1;
  }
  return;
}

void func_00129C90(void) {
    int func_00116FB0(...);
    func_00116FB0();
}
