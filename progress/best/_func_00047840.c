/* _func_00047840: the closest attempt so far, 90.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000471B0.cpp */

bool func_00047840(int *param_1, int *param_2)
{
  int func_00058890(...);
  int func_00058B80(int *, float, int *);
  extern float D_001E461C, D_001D27B0;
  int *piVar3;
  int iVar2;
  float *f = (float *)param_1;
  int l[9];
  float fVar1;
  double d;

  if (param_1[0x17] == -0x40800000) {
    iVar2 = param_1[0x14];
    if (iVar2 == param_1[0x15] + 1) {
      param_1[0x14] = -1;
      return true;
    }
    piVar3 = (int *)*param_1;
    if (iVar2 == *piVar3) {
      param_1[0x14] = 0;
    }
    l[1] = param_2[0xe];
    l[0] = param_2[0xc];
    d = *(float *)(param_1[0x14] * 0x10 + piVar3[1]);
    *(float *)&l[2] = (float)d;
    l[5] = param_2[8];
    d = *(float *)(param_1[0x14] * 0x10 + 8 + piVar3[1]);
    *(float *)&l[3] = (float)d;
    l[6] = param_2[10];
    l[4] = param_1[0x16];
    func_00058890(param_1 + 1, l);
    param_1[0x17] = 0;
    param_1[0x14] = param_1[0x14] + 1;
  }
  fVar1 = (float)((double)f[0x18] / (double)f[8] * D_001E461C + (double)f[0x17]);
  f[0x17] = fVar1;
  func_00058B80(param_1 + 1, fVar1, l);
  param_2[8] = l[3];
  param_2[0xc] = l[5];
  param_2[0xe] = l[6];
  param_2[2] = l[1];
  param_2[10] = l[4];
  *param_2 = l[0];
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  param_2[6] = 0;
  param_2[1] = 0;
  param_2[9] = 0;
  if (f[0x17] > D_001D27B0) {
    param_1[0x17] = -0x40800000;
    return false;
  }
  return true;
}
