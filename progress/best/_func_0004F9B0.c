/* _func_0004F9B0: the closest attempt so far, 58.5% match, by autopilot; it belongs in src/auto/text_0004F9B0.cpp */

undefined4 func_0004F9B0(int param_1, int param_2, byte param_3)
{
  int func_00131310(...);
  int func_000A22B0(...);
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  bVar2 = false;
  if ((param_3 & 0x10) == 0) {
LAB_00002050:
    bVar1 = bVar2;
    if (*(int *)(param_2 + 8) == 0) {
      return 0;
    }
    uVar6 = 1;
    if (*(int *)(param_2 + 0xc) != 0) {
      iVar3 = *(int *)(param_2 + 0x10);
LAB_0000202e:
      uVar6 = 2;
      if (iVar3 != 0) {
        uVar6 = 3;
      }
    }
  }
  else {
    bVar1 = true;
    bVar2 = true;
    if (*(int *)(param_2 + 0x38) == 0) goto LAB_00002050;
    uVar6 = 1;
    if (*(int *)(param_2 + 0x3c) != 0) {
      iVar3 = *(int *)(param_2 + 0x40);
      bVar1 = true;
      goto LAB_0000202e;
    }
  }
  puVar5 = (undefined4 *)0x0;
  uVar4 = func_00131310();
  uVar4 = uVar4 % uVar6;
  if (bVar1) {
    if (uVar4 == 0) {
      puVar5 = *(undefined4 **)(param_2 + 0x38);
    }
    else if (uVar4 == 1) {
      puVar5 = *(undefined4 **)(param_2 + 0x3c);
    }
    else {
      if (uVar4 != 2) goto LAB_00002089;
      puVar5 = *(undefined4 **)(param_2 + 0x40);
    }
    if (puVar5 != (undefined4 *)0x0) goto LAB_000020a4;
  }
LAB_00002089:
  if (uVar4 == 0) {
    puVar5 = *(undefined4 **)(param_2 + 8);
  }
  else if (uVar4 == 1) {
    puVar5 = *(undefined4 **)(param_2 + 0xc);
  }
  else if (uVar4 == 2) {
    puVar5 = *(undefined4 **)(param_2 + 0x10);
  }
LAB_000020a4:
  func_000A22B0(param_1 + 100,1,*puVar5,puVar5[1],puVar5[2],0x3e4ccccd);
  return 1;
}
