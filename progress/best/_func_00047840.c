/* _func_00047840: the closest attempt so far, 99.3% match, by deep-permuter; it belongs in src/auto/text_000471B0.cpp */

bool func_00047840(int *param_1, int *param_2)
{
  int new_var;
  int func_00058890(...);
  int func_00058B80(int *, float, int *);
  extern float D_001E461C;
  extern float D_001D27B0;
  int *piVar3;
  int iVar2;
  float *f = (float *) param_1;
  int l[9];
  float fVar1;
  double d;
  if (param_1[0x17] == (-0x40800000))
  {
    iVar2 = param_1[0x14];
    if (iVar2 == (param_1[0x15] + 1))
    {
      param_1[0x14] = -1;
      return true;
    }
    piVar3 = (int *) (*param_1);
    if (iVar2 == (*piVar3))
    {
      param_1[0x14] = 0;
    }
    int endZ = param_2[0xe];
    int endX = param_2[0xc];
    l[1] = endZ;
    l[0] = endX;
    d = *((float *) ((param_1[0x14] * 0x10) + piVar3[1]));
    *((float *) (&l[2])) = (float) d;
    int startX = param_2[8];
    d = *((float *) (((param_1[0x14] * 0x10) + 8) + piVar3[1]));
    *((float *) (&l[3])) = (float) d;
    l[5] = startX;
    l[6] = param_2[10];
    l[4] = param_1[0x16];
    func_00058890(param_1 + 1, l);
    param_1[0x17] = 0;
    param_1[0x14] = param_1[0x14] + 1;
  }
  fVar1 = (float) (((((double) f[0x18]) / ((double) f[8])) * D_001E461C) + ((double) f[0x17]));
  f[0x17] = fVar1;
  func_00058B80(param_1 + 1, fVar1, l);
  int endX = l[6];
  int endZ = l[7];
  new_var = 0xc;
  param_2[new_var] = endX;
  param_2[0xe] = endZ;
  param_2[8] = l[3];
  param_2[2] = l[1];
  param_2[10] = l[4];
  *param_2 = l[0];
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  param_2[6] = 0;
  param_2[1] = 0;
  param_2[9] = 0;
  if (f[0x17] > 1.0f)
  {
    param_1[0x17] = -0x40800000;
  }
  return false;
}
