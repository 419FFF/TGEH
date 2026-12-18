/* _func_000A1CB0: the closest attempt so far, 76.9% match, by autopilot; it belongs in src/auto/text_000A16A0.cpp */

void func_000A1CB0(int *param_1)
{
  void func_000A1C00(int param_1);
  int func_00116160(...);
  extern void func_00116FB0(...);
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    func_000A1C00((int)(*(undefined4 *)(iVar1 + 8)));
    iVar1 = *param_1;
  }
  if (param_1[4] != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      func_00116160(*(undefined4 *)(iVar1 + 0x10 + param_1[5]));
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x18;
    } while (uVar2 < (uint)param_1[4]);
  }
  func_00116FB0();
  return;
}
