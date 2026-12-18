/* _func_0012F5B0: the closest attempt so far, 38.7% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012F5B0(float *param_1, float *param_2, float *param_3)
{
  *param_1 = *param_2 * *param_3 + param_3[4] * param_2[1] + param_3[8] * param_2[2];
  param_1[1] = param_3[1] * *param_2 + param_3[5] * param_2[1] + param_3[9] * param_2[2];
  param_1[2] = param_3[2] * *param_2 + param_3[6] * param_2[1] + param_3[10] * param_2[2];
  return;
}
