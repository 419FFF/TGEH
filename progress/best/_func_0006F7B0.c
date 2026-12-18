/* _func_0006F7B0: the closest attempt so far, 73.9% match, by autopilot; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006F7B0(int param_1)
{
  int func_0011B990(...);
  int func_00116FB0(...);
  short *psVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x304) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x304) + 0x54);
    if (iVar2 != 0) {
      psVar1 = (short *)(iVar2 + 0x2a);
      *psVar1 = *psVar1 + -1;
      func_0011B990(*(undefined4 *)(*(int *)(param_1 + 0x304) + 0x54));
    }
    func_00116FB0();
    return;
  }
  return;
}
