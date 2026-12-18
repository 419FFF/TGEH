/* _func_00130620: the closest attempt so far, 60.5% match, by autopilot; it belongs in src/auto/text_0012FF40.cpp */

void func_00130620(float *param_1, float *param_2, float *param_3, undefined4 param_4)
{
  float func_0012EA60(float *);
  int func_0012FD80(...);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = *param_3;
  fVar4 = *param_2;
  fVar5 = param_3[1];
  fVar6 = param_2[1];
  fVar7 = param_3[2];
  pfVar1 = param_1 + 8;
  fVar8 = param_2[2];
  param_1[4] = 0.0;
  param_1[5] = 1.0;
  param_1[6] = 0.0;
  param_1[10] = fVar7 - fVar8;
  *pfVar1 = fVar3 - fVar4;
  pfVar2 = param_1 + 4;
  param_1[9] = fVar5 - fVar6;
  *param_1 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  param_1[1] = param_1[6] * *pfVar1 - param_1[10] * *pfVar2;
  fVar3 = param_1[9] * *pfVar2 - param_1[5] * *pfVar1;
  param_1[2] = fVar3;
  *pfVar2 = fVar3 * param_1[9] - param_1[1] * param_1[10];
  param_1[5] = *param_1 * param_1[10] - *pfVar1 * param_1[2];
  param_1[6] = param_1[1] * *pfVar1 - param_1[9] * *param_1;
  func_0012EA60((float *)(param_1));
  func_0012EA60((float *)(pfVar2));
  func_0012EA60((float *)(pfVar1));
  func_0012FD80(param_1,param_4);
  return;
}
