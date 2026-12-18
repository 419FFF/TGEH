/* _func_00132B80: the closest attempt so far, 99.2% match, by autopilot; it belongs in src/auto/text_00131EB0.cpp */

undefined4 func_00132B80(undefined4 param_1, undefined4 param_2)
{
  int func_00117100(...);
  int func_00126180(...);
  int func_00117130(...);
  int func_001329E0(...);
  int func_00116FB0(...);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  int local_c0 [47];
  
  bVar6 = 0;
  func_00117100();
  iVar1 = func_00126180(param_1);
  func_00117130();
  *(undefined4 *)(iVar1 + 4) = param_2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  uVar2 = func_00126180(param_1);
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  uVar4 = 0;
  if (*(int *)(iVar1 + 0x44) != 0) {
    do {
      uVar2 = func_00126180(param_1);
      *(undefined4 *)(*(int *)(iVar1 + 0x48) + uVar4 * 4) = uVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar1 + 0x44));
  }
  piVar5 = local_c0;
  for (iVar3 = 0x2e; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = 0;
    piVar5 = piVar5 + (uint)bVar6 * -2 + 1;
  }
  local_c0[0] = iVar1;
  uVar2 = func_001329E0(local_c0);
  func_00116FB0(iVar1);
  return uVar2;
}
