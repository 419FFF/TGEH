/* _func_001308D0: the closest attempt so far, 40.9% match, by autopilot; it belongs in src/auto/text_0012FF40.cpp */

void func_001308D0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar8 = *param_1 + *param_1;
  fVar10 = param_1[1] + param_1[1];
  fVar11 = param_1[2] + param_1[2];
  fVar9 = fVar8 * *param_1;
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar8 = fVar8 * param_1[3];
  fVar6 = param_1[3];
  fVar7 = param_1[3];
  *param_2 = D_001D27B0 - (fVar11 * fVar5 + fVar10 * fVar3);
  param_2[1] = fVar10 * fVar1 - fVar11 * fVar7;
  param_2[2] = fVar10 * fVar6 + fVar11 * fVar2;
  param_2[4] = fVar11 * fVar7 + fVar10 * fVar1;
  param_2[5] = D_001D27B0 - (fVar11 * fVar5 + fVar9);
  param_2[6] = fVar11 * fVar4 - fVar8;
  param_2[8] = fVar11 * fVar2 - fVar10 * fVar6;
  param_2[9] = fVar8 + fVar11 * fVar4;
  param_2[10] = D_001D27B0 - (fVar10 * fVar3 + fVar9);
  return;
}
