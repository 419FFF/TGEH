/* _func_000FD330: the closest attempt so far, 48.5% match, by autopilot; it belongs in src/auto/text_000FC660.cpp */

undefined4 func_000FD330(undefined4 param_1, int param_2)
{
  int func_000F91D0(int);
  int func_0008EAD0(...);
  extern undefined4 D_001D27B8;
  undefined4 uVar1;
  
  uVar1 = func_000F91D0((int)(**(undefined4 **)(param_2 + 0xc)));
  func_0008EAD0(*(undefined4 *)(param_2 + 4),uVar1,**(float **)(param_2 + 0x14) != D_001D27B8,
                 **(undefined4 **)(param_2 + 0x1c));
  return 1;
}
