/* _func_00015DA0: the closest attempt so far, 71.3% match, by deep-permuter; it belongs in src/auto/text_000156D0.cpp */

void _func_00015DA0(int param_1, int param_2)
{
  int func_000A22B0(...);
  int func_0009C7A0(...);
  int *new_var;
  extern void (*D_002EAF80)(void *);
  extern undefined D_001D2AF8;
  int *new_var2;
  unsigned char new_var4;
  extern undefined D_001D2AE0;
  extern undefined D_001D2910;
  extern float D_001D2AF4;
  extern float D_001D27B0;
  extern float D_001D290C;
  float *pfVar3;
  int *piVar4;
  float fVar2;
  int new_var3;
  int local_20[8];
  int func_000120B0(...);
  undefined4 *puVar1 = (undefined4 *) (param_1 + 0x150);
  new_var = (int *) (param_1 + 0x158);
  if (((*((int *) (param_2 + 0x20))) == 6) || ((*((int *) (param_2 + 0x20))) == 5))
  {
    if (D_002EAF80 != 0)
    {
      local_20[2] = *puVar1;
      new_var4 = 0x154;
      new_var4 = param_1 + new_var4;
      local_20[3] = *((int *) new_var4);
      local_20[4] = *new_var;
      local_20[0] = *((int *) (param_1 + 0x160));
      local_20[7] = 0;
      local_20[6] = 0;
      local_20[5] = 0;
      local_20[1] = param_1;
      D_002EAF80(local_20);
    }
    pfVar3 = (float *) func_0009C7A0(param_1, &D_001D2AF8, 2);
    if ((*pfVar3) > D_001D2AF4)
    {
      *pfVar3 = *pfVar3;
      *pfVar3 = (*pfVar3) - D_001D27B0;
      piVar4 = (int *) func_0009C7A0(param_1, &D_001D2AE0, 0);
      func_000A22B0(param_1 + 100, 1 ^ 0, *piVar4, piVar4[1], piVar4[2], 0x3dcccccd);
      fVar2 = (float) (piVar4[1] - (*piVar4));
      new_var3 = *piVar4;
      if ((piVar4[1] - new_var3) < 0)
      {
        fVar2 += D_001D290C;
      }
      func_000120B0(puVar1, fVar2 / ((double) ((float) piVar4[2])), 1, 1);
      new_var3 = param_2;
      *((int *) (new_var3 + 0x20)) = 9;
      *((char *) (param_1 + 0x174)) = 0;
      return;
    }
    piVar4 = (int *) func_0009C7A0(param_1, &D_001D2910, 0);
    func_000A22B0(param_1 + 100, 1, *piVar4, piVar4[1], piVar4[2], 0x3dcccccd);
    new_var2 = &piVar4[1];
    fVar2 = (float) ((*new_var2) - (*piVar4));
    if (((*new_var2) - (*piVar4)) < 0)
    {
      fVar2 = fVar2 + D_001D290C;
    }
    func_000120B0(puVar1, fVar2 / ((float) piVar4[2]), 0, 0);
    *((int *) (new_var3 + 0x20)) = 10;
    *pfVar3 = 0.0f;
    *((unsigned char *) (param_1 + 0x10)) |= 0x80;
  }
  *((char *) (param_1 + 0x174)) = 0;
}
