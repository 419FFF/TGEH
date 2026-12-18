/* _func_00115260: the closest attempt so far, 94.2% match, by autopilot; it belongs in src/auto/text_001144B0.cpp */

void func_00115260(int param_1, int param_2, undefined4 param_3)
{
  int func_0011BDD0(...);
  int func_00011CB0(...);
  int func_0012F120(...);
  short *psVar1;
  int iVar2;
  
  iVar2 = func_0011BDD0(*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar2 != 0) {
    func_00011CB0(param_3,param_2 * 0xf0 + 0x30 + *(int *)(iVar2 + 8));
    psVar1 = (short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    *psVar1 = *psVar1 + -1;
    return;
  }
  func_0012F120(param_3);
  return;
}
