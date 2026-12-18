/* _func_0013F048: the closest attempt so far, 99.5% match, by autopilot; it belongs in src/auto/text_0013F028.cpp */

undefined4 func_0013F048(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}
