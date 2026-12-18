/* _func_000FC850: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_000FC660.cpp */

undefined4 func_000FC850(undefined4 param_1, int param_2)
{
  extern undefined4 D_00307DB0;
  extern undefined4 D_00307DB4;
  extern undefined4 D_00307DF4;
  extern undefined4 D_001D314C;
  D_00307DB0 = D_00307DB4 + **(float **)(param_2 + 4);
  D_00307DF4 = **(float **)(param_2 + 0xc) * D_001D314C;
  return 1;
}
