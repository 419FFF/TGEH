/* _func_001286C0: the closest attempt so far, 94.6% match, by deep-permuter; it belongs in src/auto/text_001280C0.cpp */

int func_001286C0(undefined4 param_1)
{
  int func_0010F750(...);
  extern undefined4 D_00331ADC;
  int func_0011C3B0(...);
  int iVar1;
  iVar1 = func_0010F750(param_1, D_00331ADC, 0x120);
  *((undefined4 *) ((iVar1 + 0xf0) & 0xFFFFFFFFu)) = 0;
  *((undefined4 *) (iVar1 + 0x104)) = 0xffffffff;
  func_0011C3B0(0x4000, iVar1 + 0xe0, iVar1);
  return iVar1;
  *((undefined4 *) (iVar1 + 0x100)) = 0x3f800000;
}
