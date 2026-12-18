/* _func_0012F310: the closest attempt so far, 69.4% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012F310(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_2[4];
  param_1[2] = param_2[8];
  param_1[3] = 0.0;
  param_1[4] = param_2[1];
  param_1[5] = param_2[5];
  param_1[6] = param_2[9];
  param_1[7] = 0.0;
  param_1[8] = param_2[2];
  param_1[9] = param_2[6];
  param_1[10] = param_2[10];
  param_1[0xb] = 0.0;
  param_1[0xc] = (-(param_2[0xc] * *param_2) - param_2[1] * param_2[0xd]) -
                 param_2[0xe] * param_2[2];
  param_1[0xd] = (-(param_2[4] * param_2[0xc]) - param_2[0xd] * param_2[5]) -
                 param_2[0xe] * param_2[6];
  fVar1 = param_2[0xc];
  fVar2 = param_2[8];
  fVar3 = param_2[0xd];
  fVar4 = param_2[9];
  fVar5 = param_2[0xe];
  fVar6 = param_2[10];
  param_1[0xf] = 1.0;
  param_1[0xe] = (-(fVar1 * fVar2) - fVar3 * fVar4) - fVar5 * fVar6;
  return;
}
