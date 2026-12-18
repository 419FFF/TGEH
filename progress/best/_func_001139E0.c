/* _func_001139E0: the closest attempt so far, 88.8% match, by autopilot; it belongs in src/auto/text_00113780.cpp */

void func_001139E0(uint *param_1)
{
  int func_00116A90(int,int,int);
  int func_00116FB0(...);
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = func_00116A90((int)(0x1c), (int)(1), (int)(1));
  *(undefined4 *)param_1[6] = uVar1;
  *(short *)(*(int *)param_1[6] + 2) = (short)*param_1;
  *(short *)(*(int *)param_1[6] + 4) = (short)param_1[2];
  *(short *)(*(int *)param_1[6] + 6) = (short)param_1[1];
  uVar1 = func_00116A90((int)(param_1[2] * *param_1 * 4), (int)(1), (int)(1));
  *(undefined4 *)(*(int *)param_1[6] + 0xc) = uVar1;
  uVar5 = 0;
  if (param_1[2] != 0) {
    do {
      uVar2 = *param_1;
      uVar4 = 0;
      if (uVar2 != 0) {
        iVar3 = uVar5 << 8;
        do {
          *(undefined4 *)(*(int *)(*(int *)param_1[6] + 0xc) + (uVar2 * uVar5 + uVar4) * 4) =
               *(undefined4 *)(iVar3 + param_1[5]);
          if (*(int *)(iVar3 + param_1[5]) == 0) {
            **(byte **)param_1[6] = **(byte **)param_1[6] | 2;
          }
          uVar2 = *param_1;
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 4;
        } while (uVar4 < uVar2);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1[2]);
  }
  func_00116FB0(param_1[5]);
  func_00116FB0(param_1[4]);
  func_00116FB0(param_1);
  return;
}
