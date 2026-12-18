/* _func_0011C540: the closest attempt so far, 86.0% match, by autopilot; it belongs in src/auto/text_0011BF40.cpp */

void func_0011C540(int param_1)
{
  int func_00116FB0(...);
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    iVar1 = 0;
    do {
      func_00116FB0(*(undefined4 *)(iVar1 + 0x14 + *(int *)(param_1 + 0xe4)));
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x18;
    } while (uVar2 < *(uint *)(param_1 + 0xe0));
  }
  func_00116FB0();
  return;
}
