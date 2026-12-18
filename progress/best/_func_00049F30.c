/* _func_00049F30: the closest attempt so far, 96.0% match, by autopilot; it belongs in src/auto/text_000498E0.cpp */

void func_00049F30(int param_1, float *param_2, undefined4 param_3, float param_4)
{
  int func_0012ED20(int *, int *, float);
  int func_0012E590(...);
  extern float D_001E461C;
  extern undefined4 D_001D27B8;
  float fVar1;
  
  func_0012ED20((int *)(param_3), (int *)(param_1 + 0xc), *param_2 * *(float *)(param_1 + 0x20));
  func_0012E590(param_3,param_1);
  fVar1 = *param_2 - (D_001E461C / *(float *)(param_1 + 0x20)) * param_4;
  *param_2 = fVar1;
  if (fVar1 < D_001D27B8) {
    *param_2 = 0.0;
  }
  return;
}
