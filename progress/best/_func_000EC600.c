/* _func_000EC600: the closest attempt so far, 84.5% match, by autopilot; it belongs in src/auto/text_000EC2C0.cpp */

void func_000EC600(int param_1)
{
  int func_00116E50(...);
  int iVar1;
  
  iVar1 = func_00116E50(*(undefined4 *)(param_1 + 0xc),(*(int *)(param_1 + 8) + 1) * 0x80,1,1);
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined1 *)(*(int *)(param_1 + 8) * 0x80 + iVar1 + 0x50) = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}
