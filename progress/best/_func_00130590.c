/* _func_00130590: the closest attempt so far, 87.9% match, by autopilot; it belongs in src/auto/text_0012FF40.cpp */

void func_00130590(float *param_1)
{
  float func_0012EA60(float *);
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_1 + 8;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  func_0012EA60((float *)(pfVar1));
  pfVar2 = param_1 + 4;
  *pfVar2 = param_1[2] * param_1[9] - param_1[1] * param_1[10];
  param_1[5] = *param_1 * param_1[10] - *pfVar1 * param_1[2];
  param_1[6] = *pfVar1 * param_1[1] - *param_1 * param_1[9];
  func_0012EA60((float *)(pfVar2));
  *param_1 = param_1[10] * param_1[5] - param_1[9] * param_1[6];
  param_1[1] = *pfVar1 * param_1[6] - *pfVar2 * param_1[10];
  param_1[2] = *pfVar2 * param_1[9] - *pfVar1 * param_1[5];
  return;
}
