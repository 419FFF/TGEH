/* _func_0012FE20: the closest attempt so far, 44.9% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012FE20(float *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int func_00131270(...);
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  func_00131270(param_2,&local_18,&local_14);
  func_00131270(param_3,&local_4,&local_8);
  func_00131270(param_4,&local_10,&local_c);
  param_1[8] = local_4;
  *param_1 = local_c * local_8;
  param_1[4] = -(local_10 * local_8);
  param_1[1] = local_10 * local_14 + local_18 * local_c * local_4;
  param_1[5] = local_c * local_14 - local_10 * local_4 * local_18;
  param_1[9] = -(local_8 * local_18);
  param_1[2] = local_10 * local_18 - local_c * local_4 * local_14;
  param_1[6] = local_10 * local_4 * local_14 + local_c * local_18;
  param_1[10] = local_8 * local_14;
  return;
}
