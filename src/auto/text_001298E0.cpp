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
  double uVar1;
 double z;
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
  *(int *)(iVar4+0xc)=uVar6;
 *(int *)(iVar4+8)=0;
 for(uint k=0;k<param_3;k++){
 int *v=(int*)(param_1+k*16);
 double vz=*(float*)(v+2),vy=*(float*)(v+1);
 int vx=v[0];
 *(int*)(*(int*)(iVar4+12)+*(int*)(iVar4+8)*12)=vx;
 *(float*)(*(int*)(iVar4+12)+*(int*)(iVar4+8)*12+4)=vy;
 *(float*)(*(int*)(iVar4+12)+*(int*)(iVar4+8)*12+8)=vz;
 ++*(int*)(iVar4+8);
 }
  func_001293C0(*(undefined4 *)(iVar4 + 4),param_5,param_2,param_4);
  return iVar4;
}
