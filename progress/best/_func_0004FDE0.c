/* _func_0004FDE0: the closest attempt so far, 69.4% match, by autopilot; it belongs in src/auto/text_0004F9B0.cpp */

void func_0004FDE0(undefined4 *param_1)
{
  extern undefined4 D_00307DF8;
  int func_001100A0(...);
  int func_0012F7A0(...);
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  iVar1 = D_00307DF8;
  *param_1 = *(undefined4 *)(D_00307DF8 + 0xe8);
  param_1[1] = *(undefined4 *)(iVar1 + 0xec);
  param_1[2] = *(undefined4 *)(iVar1 + 0xf0);
  param_1[1] = 0;
  func_001100A0(*(undefined4 *)(D_00307DF8 + 0x2c),&param_1);
  func_0012F7A0(puVar2,param_1);
  return;
}
