/* _func_0005DBE0: the closest attempt so far, 78.5% match, by autopilot; it belongs in src/auto/text_0005CFA0.cpp */

void func_0005DBE0(float *param_1)
{
  int func_0005DA90(...);
  void func_0012E6D0(void *out, int a, int b);
  extern int D_002EEF08;
  int func_00131220(...);
  int func_0012E750(...);
  longdouble lVar1;
  float local_c;
  float local_8;
  float local_4;
  
  func_0005DA90(&local_c);
  func_0012E6D0((void *)(param_1), (int)(((undefined *)&D_002EEF08)), (int)(0x4000));
  lVar1 = (longdouble)
          func_00131220((local_c * local_c - local_4 * local_4) /
                         (param_1[2] * param_1[2] + *param_1 * *param_1));
  param_1[1] = local_8;
  *param_1 = (float)(lVar1 * (longdouble)*param_1);
  param_1[2] = (float)(lVar1 * (longdouble)param_1[2]);
  func_0012E750(param_1);
  return;
}
