/* _func_00059390: the closest attempt so far, 79.1% match, by deep-permuter; it belongs in src/auto/text_00058610.cpp */

void func_00059390(char *param_1, float *param_2)
{
  extern double func_0012E780(float *, float *);
  extern float D_001D2B64;
  extern float D_001D37FC;
  extern float D_001D2D4C;
  extern float D_001D28E0;
  void func_00059260(char *, float *);
  int func_00058C80(char *, float *);
  float *pfVar1;
  double fVar3;
  float fVar5;
  float fVar7;
  float fm;
  int iVar4;
  int iVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  char *new_var;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20[4];
  int aiStack_10[4];
  pfVar1 = param_2 + 2;
  if (func_0012E780(param_2, pfVar1) < D_001D2B64)
  {
    func_00059260(param_1, param_2);
    return;
  }
  *param_1 = 0;
  fVar3 = param_2[8];
  new_var = param_1 + 0x24;
  *((float *) new_var) = fVar3;
  local_28 = fVar3 * param_2[5];
  local_24 = fVar3 * (-param_2[4]);
  local_38 = -local_28;
  local_34 = -local_24;
  local_40 = fVar3 * param_2[7];
  local_3c = fVar3 * (-param_2[6]);
  local_30 = -local_40;
  local_2c = -local_3c;
  local_28 = ((double) local_28) + (*param_2);
  local_24 = ((double) local_24) + param_2[1];
  local_38 = ((double) local_38) + (*param_2);
  local_34 = ((double) local_34) + param_2[1];
  local_40 = ((double) local_40) + (*pfVar1);
  local_3c = ((double) local_3c) + param_2[3];
  local_30 = ((double) local_30) + (*pfVar1);
  local_2c = ((double) local_2c) + param_2[3];
  local_20[0] = func_0012E780(&local_28, &local_40);
  local_20[1] = func_0012E780(&local_28, &local_30);
  local_20[2] = func_0012E780(&local_38, &local_40);
  local_20[3] = func_0012E780(&local_38, &local_30);
  iVar6 = 0;
  do
  {
    double best;
    iVar4 = 0;
    best = D_001D37FC;
    do
    {
      if ((local_20[iVar4] < best) && (D_001D2D4C < local_20[iVar4]))
      {
        aiStack_10[iVar6] = iVar4;
        best = local_20[iVar4];
      }
      iVar4 = iVar4 + 1;
    }
    while (iVar4 != 4);
    local_20[aiStack_10[iVar6]] = -1.0f;
    iVar6 = iVar6 + 1;
  }
  while (iVar6 != 4);
  iVar6 = 0;
  do
  {
    switch (aiStack_10[iVar6])
    {
      case 0:
        *((float *) (param_1 + 0x14)) = local_28;
        fm = local_40;
        fVar5 = local_3c;
        fVar7 = local_24;
        goto L2;

      case 1:
        *((float *) (param_1 + 0x14)) = local_28;
        *((float *) (param_1 + 0x18)) = local_24;
        *((float *) (param_1 + 0x1c)) = local_30;
        *((float *) (param_1 + 0x20)) = local_2c;
        break;

      case 2:
        *((float *) (param_1 + 0x14)) = local_38;
        *((float *) (param_1 + 0x18)) = local_34;
        *((float *) (param_1 + 0x1c)) = local_40;
        *((float *) (param_1 + 0x20)) = local_3c;
        break;

      case 3:
        *((float *) (param_1 + 0x14)) = local_38;
        fm = local_30;
        fVar5 = local_2c;
        fVar7 = local_34;
        L2:
      *((float *) (param_1 + 0x18)) = fVar7;

        *((float *) (param_1 + 0x1c)) = fm;
        *((float *) (param_1 + 0x20)) = fVar5;

    }

    iVar4 = func_00058C80(param_1, param_2);
    if (iVar4 == 0)
    {
      return;
    }
    if (iVar4 == 2)
    {
      param_2[8] = ((double) param_2[8]) * D_001D28E0;
      func_00059390(param_1, param_2);
      return;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 4)
    {
      param_1[0x4c] = 1;
      func_00059390(param_1, param_2);
      return;
    }
  }
  while (1);
}
