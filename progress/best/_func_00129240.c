/* _func_00129240: the closest attempt so far, 45.7% match, by autopilot; it belongs in src/auto/text_00129090.cpp */

int func_00129240(undefined4 *param_1, undefined4 *param_2)
{
  int func_00116A90(...);
  int func_00129090(...);
  void func_00116FB0(int);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = (undefined4 *)func_00116A90(0xe0,1,0);
  puVar3 = param_1;
  puVar4 = puVar1;
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  puVar3 = param_2;
  puVar4 = puVar1 + 0x1c;
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  iVar2 = func_00116A90(0x70,1,0);
  *(undefined4 **)(iVar2 + 0x6c) = puVar1;
  *(undefined2 *)(iVar2 + 0x68) = 0;
  func_00129090(iVar2,puVar1,puVar1 + 0x1c);
  func_00116FB0((int)(param_1));
  func_00116FB0((int)(param_2));
  return iVar2;
}
