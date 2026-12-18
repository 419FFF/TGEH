/* _func_0011CFC0: the closest attempt so far, 95.7% match, by autopilot; it belongs in src/auto/text_0011CF30.cpp */

void func_0011CFC0(int param_1, float param_2)
{
  extern float D_001D27B8;
  extern float D_001D27B0;
  *(float *)(param_1 + 0xf4) = param_2;
  if (D_001D27B8 < param_2) {
    *(float *)(param_1 + 0xf8) = D_001D27B0 / param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}
