/* _func_00138D90: the closest attempt so far, 88.5% match, by autopilot; it belongs in src/auto/text_00137EF0.cpp */

undefined4 func_00138D90(int param_1, undefined4 *param_2)
{
  if (param_1 == 0) {
    return 1;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1f8);
  param_2[1] = *(undefined4 *)(param_1 + 0x1fc);
  param_2[2] = *(undefined4 *)(param_1 + 0x200);
  return 0;
}
