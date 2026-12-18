/* _func_00057030: the closest attempt so far, 85.1% match, by autopilot; it belongs in src/auto/text_00056D50.cpp */

void func_00057030(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_0013E3F4(...);
  int func_00048720(...);
  extern undefined4 D_00307D10;
  int func_00056D50(...);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_00116A90(0x254,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  *puVar1 = 2;
  func_0004FA80(param_1,puVar1);
  puVar1[0x19] = *(undefined4 *)(param_1 + 0x134);
  iVar2 = func_0013E3F4();
  puVar1[0x20] = iVar2 << 1;
  uVar3 = func_00048720(D_00307D10,iVar2 << 1,puVar1[0x19],param_1);
  puVar1[0x1a] = uVar3;
  func_00056D50(param_1,puVar1);
  return;
}
