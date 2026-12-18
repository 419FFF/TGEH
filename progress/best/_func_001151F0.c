/* _func_001151F0: the closest attempt so far, 76.1% match, by autopilot; it belongs in src/auto/text_001144B0.cpp */

void func_001151F0(int param_1, int param_2, undefined4 param_3)
{
  int func_0013E4F0(...);
  int func_0011BDD0(...);
  int func_00114E80(...);
  int func_00011CB0(...);
  int func_0012F120(...);
  short *psVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  func_0013E4F0();
  iVar2 = func_0011BDD0(*(undefined4 *)(param_1 + 0x1c),0);
  if (iVar2 != 0) {
    func_00114E80(param_1,iVar2,local_8,param_2);
    func_00011CB0(param_3,local_8 + param_2 * 0x40);
    psVar1 = (short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    *psVar1 = *psVar1 + -1;
    return;
  }
  func_0012F120(param_3);
  return;
}
