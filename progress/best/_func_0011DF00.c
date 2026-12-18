/* _func_0011DF00: the closest attempt so far, 81.6% match, by autopilot; it belongs in src/auto/text_0011DF00.cpp */

void func_0011DF00(int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x15c) != 0) {
    iVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x160) + 0x20 + iVar2) = 0;
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x58;
    } while (uVar1 < *(uint *)(param_1 + 0x15c));
  }
  return;
}
