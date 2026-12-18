/* _func_000FC7A0: the closest attempt so far, 83.4% match, by autopilot; it belongs in src/auto/text_000FC660.cpp */

undefined4 func_000FC7A0(undefined4 param_1, int *param_2)
{
  int func_001060A0(...);
  int func_00012D60(...);
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  uVar2 = func_001060A0(*(undefined4 *)(param_2[3] + 0x40));
  *(undefined4 *)(iVar1 + 0x130) = uVar2;
  *(int *)(iVar1 + 0x134) = param_2[5] + 4;
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)param_2[7];
  func_00012D60(*param_2,0x1b);
  return 1;
}
