/* _func_000AECE0: the closest attempt so far, 64.4% match, by autopilot; it belongs in src/auto/text_000AE080.cpp */

void func_000AECE0(int param_1, undefined4 *param_2)
{
  int func_00117100(...);
  int func_0013E9DB(...);
  int func_00116A90(...);
  int func_00117130(...);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  func_00117100();
  iVar3 = func_0013E9DB(*param_2,1,1);
  uVar4 = func_00116A90(iVar3 * 0x18);
  *(undefined4 *)(iVar2 + iVar1 * 0x14 + 0x10) = uVar4;
  func_00117130();
  return;
}
