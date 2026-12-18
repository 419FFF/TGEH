/* _func_00130700: the closest attempt so far, 6.8% match, by autopilot; it belongs in src/auto/text_0012FF40.cpp */

void func_00130700(float *param_1, float *param_2)
{
  int func_00131220(...);
  extern undefined4 D_001DF750;
  int func_00131610(...);
  longdouble lVar1;
  longdouble lVar2;
  
  lVar1 = (longdouble)func_00131220(param_2[4] * param_2[4] + *param_2 * *param_2);
  if ((longdouble)D_001DF750 < lVar1) {
    lVar2 = (longdouble)func_00131610(-param_2[9],param_2[10]);
    *param_1 = (float)lVar2;
    lVar1 = (longdouble)func_00131610(param_2[8],(float)lVar1);
    param_1[1] = (float)lVar1;
    lVar1 = (longdouble)func_00131610(-param_2[4],*param_2);
    param_1[2] = (float)lVar1;
    return;
  }
  lVar2 = (longdouble)func_00131610(param_2[6],param_2[5]);
  *param_1 = (float)lVar2;
  lVar1 = (longdouble)func_00131610(param_2[8],(float)lVar1);
  param_1[1] = (float)lVar1;
  param_1[2] = 0.0;
  return;
}
