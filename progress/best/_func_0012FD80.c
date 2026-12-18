/* _func_0012FD80: the closest attempt so far, 50.3% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012FD80(float *param_1, undefined4 param_2)
{
  int func_00131270(...);
  float fVar1;
  float local_8;
  float local_4;
  
  func_00131270(param_2,&local_4,&local_8);
  fVar1 = *param_1;
  *param_1 = fVar1 * local_8 + local_4 * param_1[4];
  param_1[4] = local_8 * param_1[4] - fVar1 * local_4;
  fVar1 = param_1[1];
  param_1[1] = fVar1 * local_8 + local_4 * param_1[5];
  param_1[5] = local_8 * param_1[5] - fVar1 * local_4;
  fVar1 = param_1[2];
  param_1[2] = local_4 * param_1[6] + local_8 * fVar1;
  param_1[6] = local_8 * param_1[6] - fVar1 * local_4;
  return;
}
