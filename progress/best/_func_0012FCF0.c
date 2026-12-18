/* _func_0012FCF0: the closest attempt so far, 51.4% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012FCF0(float *param_1, undefined4 param_2)
{
  int func_00131270(...);
  float fVar1;
  float local_8;
  float local_4;
  
  func_00131270(param_2,&local_8,&local_4);
  fVar1 = *param_1;
  *param_1 = local_4 * fVar1 - local_8 * param_1[8];
  param_1[8] = fVar1 * local_8 + local_4 * param_1[8];
  fVar1 = param_1[1];
  param_1[1] = local_4 * fVar1 - local_8 * param_1[9];
  param_1[9] = fVar1 * local_8 + local_4 * param_1[9];
  fVar1 = param_1[2];
  param_1[2] = local_4 * fVar1 - local_8 * param_1[10];
  param_1[10] = local_4 * param_1[10] + fVar1 * local_8;
  return;
}
