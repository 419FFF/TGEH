/* _func_00128DC0: the closest attempt so far, 90.5% match, by autopilot; it belongs in src/auto/text_001280C0.cpp */

void func_00128DC0(int param_1)
{
  int func_0013ADF0(...);
  int func_0011C3E0(...);
  int func_0011C3B0(...);
  int func_0011B990(...);
  int func_0011BAE0(...);
  int iVar1;
  
  if (*(int *)(param_1 + 0xf0) != 0) {
    func_0013ADF0(*(int *)(param_1 + 0xf0));
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  iVar1 = param_1 + 0xe0;
  func_0011C3E0(iVar1);
  func_0011C3B0(0x4000,iVar1,param_1);
  if (*(int *)(param_1 + 0xf0) != 0) {
    func_0013ADF0(*(int *)(param_1 + 0xf0));
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    if ((*(byte *)(param_1 + 0x21) & 0x40) == 0) {
      func_0011B990(*(int *)(param_1 + 0xec));
    }
    else {
      func_0011BAE0();
    }
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  func_0011C3E0(iVar1);
  return;
}
