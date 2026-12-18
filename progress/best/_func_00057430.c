/* _func_00057430: the closest attempt so far, 86.1% match, by autopilot; it belongs in src/auto/text_00056D50.cpp */

void func_00057430(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_00056D50(...);
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_00116A90(0x254,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  puVar1[0x18] = *(undefined4 *)(param_1 + 0x130);
  func_0004FA80(param_1,puVar1);
  *puVar1 = 4;
  func_00056D50(param_1,puVar1);
  puVar1[0x26] = 0xb;
  return;
}
