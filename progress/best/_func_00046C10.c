/* _func_00046C10: the closest attempt so far, 65.5% match, by deep-permuter; it belongs in src/auto/text_000461D0.cpp */

int __cdecl func_00046C10(char *param_1, float *param_2, float *param_3)
{
  int func_00106AC0(...);
  float func_0012EA00(float *);
  extern float D_001D4DF4;
  void func_000139C0(float *, float);
  extern float D_001D3330;
  char func_00045A10(...);
  int func_00106210(...);
  int func_00026F50(...);
  int func_00026EA0(...);
  float fVar1;
  double dVar1;
  char cVar2;
  int iVar3;
  unsigned int uVar4;
  int uVar5;
  float *pfVar6;
  int local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  float local_9c[3];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78[29];
  if ((*param_1) == '\0')
  {
    return 3;
  }
  func_00106AC0(param_1 + 4, param_2, &local_90);
  if ((((local_90 >= 0) && (local_90 < (*((int *) (param_1 + 0xc))))) && (local_8c >= 0)) && (local_8c < (*((int *) (param_1 + 0xc)))))
  {
    local_80 = (float) (((double) (*param_3)) - ((double) (*param_2)));
    local_7c = (float) (((double) param_3[2]) - ((double) param_2[2]));
    func_0012EA00(&local_80);
    iVar3 = 0;
    pfVar6 = local_78;
    do
    {
      iVar3 = iVar3 + 1;
      *((int *) pfVar6) = *((int *) (&local_80));
      fVar1 = (float) (((double) iVar3) * D_001D4DF4);
      *((int *) (pfVar6 + 1)) = *((int *) (&local_7c));
      *((int *) (pfVar6 + 2)) = *((int *) (&local_80));
      *((int *) (pfVar6 + 3)) = *((int *) (&local_7c));
      func_000139C0(pfVar6, -fVar1);
      func_000139C0(pfVar6 + 2, fVar1);
      pfVar6 += 4;
    }
    while (iVar3 != 3);
    pfVar6 = &local_7c;
    local_b8 = 0;
    do
    {
      local_bc = 4;
      do
      {
        local_a0 = local_bc + 1;
        *((int *) (&local_9c[1])) = 0;
        dVar1 = (((double) local_a0) * (*((float *) ((*((int *) (param_1 + 8))) + 0x74)))) * D_001D3330;
        local_9c[0] = (float) ((dVar1 * pfVar6[-1]) + (*param_3));
        local_9c[2] = (float) ((dVar1 * (*pfVar6)) + param_3[2]);
        func_00106AC0(param_1 + 4, local_9c, &local_a8);
        if ((((local_a8 >= 0) && (local_a8 < (*((int *) (param_1 + 0xc))))) && (local_a4 >= 0)) && (local_a4 < (*((int *) (param_1 + 0xc)))))
        {
          iVar3 = *((int *) (param_1 + 0xc));
          uVar4 = (iVar3 * local_a4) + local_a8;
          if ((((*((unsigned char *) (((*((int *) ((*((int *) (param_1 + 0x28))) + 4))) + 2) + (uVar4 * 4)))) & 0x50) == 0x50) && (uVar4 != (*((unsigned short *) ((*((int *) (param_1 + 0x28))) + 0xc)))))
          {
            local_88 = (*((int *) (param_1 + 0x18))) + local_a8;
            local_84 = (*((int *) (param_1 + 0x1c))) + local_a4;
            cVar2 = func_00045A10(*((int *) (param_1 + 8)), &local_88);
            if (cVar2 == '\0')
            {
              *((int *) (&local_b0)) = *((int *) (param_3 + 1));
              *((int *) (&local_b4)) = *((int *) (&local_9c[0]));
              *((int *) (&local_ac)) = *((int *) (&local_9c[2]));
            }
            else
            {
              func_00106210(param_1 + 4, &local_a8, &local_b4);
              *((int *) (&local_ac)) = *((int *) (&local_b0));
              *((int *) (&local_b0)) = *((int *) (param_3 + 1));
            }
            if (uVar4 != 0xffffffff)
            {
              uVar5 = func_00026F50(*((int *) (param_1 + 0x28)), uVar4, param_1 + 0x118, 300);
              uVar5 = func_00026EA0(*((int *) (param_1 + 0x28)), param_1 + 0x118, uVar5);
              *((int *) (param_1 + 0x5c8)) = uVar5;
              *((int *) (param_1 + 0x5dc)) = *((int *) (&local_ac));
              *((int *) (param_1 + 0x5d4)) = *((int *) (&local_b4));
              return 0;
            }
          }
        }
        local_bc = local_bc + (-1);
      }
      while (local_bc != (-1));
      local_b8 = local_b8 + 1;
      pfVar6 = pfVar6 + 2;
      if (local_b8 == 0xf)
      {
        return 2;
      }
    }
    while (true);
  }
  return 1;
}
