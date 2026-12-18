/* _func_00056FA0: the closest attempt so far, 89.5% match, by autopilot; it belongs in src/auto/text_00056D50.cpp */

void func_00056FA0(int param_1)
{
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_0009C7A0(...);
  extern undefined D_001D387C;
  int func_00056D50(...);
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_00116A90(0x254,1,1);
  *(undefined4 **)(param_1 + 0x110) = puVar1;
  *puVar1 = 1;
  func_0004FA80(param_1,puVar1);
  uVar2 = func_0009C7A0(param_1,((undefined *)&D_001D387C),0);
  puVar1[10] = uVar2;
  func_00056D50(param_1,puVar1);
  return;
}
