/* _func_000FB1D0: the closest attempt so far, 18.1% match, by autopilot; it belongs in src/auto/text_000FA6A0.cpp */

void func_000FB1D0(undefined4 param_1, int param_2)
{
  extern undefined4 D_001D27B8;
  if (D_001D27B8 < **(float **)(param_2 + 0xc)) {
    *(undefined1 *)(*(int *)(param_2 + 4) + 0x60) = 1;
    return;
  }
  *(undefined1 *)(*(int *)(param_2 + 4) + 0x60) = 0;
  return;
}
