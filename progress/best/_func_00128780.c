/* _func_00128780: the closest attempt so far, 80.1% match, by autopilot; it belongs in src/auto/text_001280C0.cpp */

void func_00128780(int param_1, int param_2, undefined4 *param_3)
{
  int func_0011B820(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1 + param_2 * 0x14;
  uVar2 = func_0011B820(*param_3);
  *(undefined4 *)(iVar1 + 0xec) = uVar2;
  *(undefined4 *)(iVar1 + 0xf8) = param_3[2];
  *(undefined4 *)(iVar1 + 0xfc) = param_3[3];
  *(undefined4 *)(iVar1 + 0xf4) = param_3[1];
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 0x40;
  return;
}
