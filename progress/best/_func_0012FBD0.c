/* _func_0012FBD0: the closest attempt so far, 50.7% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012FBD0(float *param_1, float param_2, float param_3, float param_4, float param_5)
{
  int func_00131300(...);
  extern undefined4 D_001D27EC;
  extern undefined4 D_001D27B0;
  longdouble lVar1;
  longdouble lVar2;
  
  lVar2 = (longdouble)func_00131300(param_2 * D_001D27EC);
  lVar1 = (longdouble)D_001D27B0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xb] = 1.0;
  *param_1 = (float)((lVar1 / lVar2) / (longdouble)param_3);
  param_1[5] = (float)(lVar1 / lVar2);
  param_1[10] = param_5 / (param_4 - param_5);
  param_1[0xe] = (param_4 * param_5) / (param_4 - param_5);
  return;
}
