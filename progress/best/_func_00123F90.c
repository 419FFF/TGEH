/* _func_00123F90: the closest attempt so far, 84.9% match, by deep-permuter; it belongs in src/auto/text_001238E0.cpp */

void _func_00123F90(int param_1)
{
  int func_0012EA60(...);
  int func_00123E40(...);
  extern int D_001E7D5C;
  int func_0011CCD0(...);
  int func_00123760(int, int *, unsigned, int *, float *, float);
  extern int D_0032F710;
  extern int D_0032F718;
  extern int D_0032F724;
  extern int D_0032F72C;
  extern int D_0032F71C;
  extern int D_0032F714;
  extern int D_0032F73C;
  extern int D_0032F738;
  extern int D_0032F734;
  extern int D_0032F740;
  extern char D_0032F720;
  extern volatile int D_0032F728;
  extern char D_0032F730;
  extern int D_00331514;
  extern int D_00331174;
  extern int (*D_0033116C)(int, int *, unsigned, int *, unsigned, int, int *, float *, float);
  int func_0011FED0(...);
  int func_0011BDD0(...);
  int func_00110930(...);
  int func_001238E0(...);
  struct B64
  {
    int d[16];
  };
  __m128 dummy = _mm_setzero_ps();
  int iVar2;
  int iVar6;
  int iVar7;
  unsigned uVar8;
  unsigned uVar9;
  unsigned uVar11;
  int *piVar3;
  int *puVar10;
  float fVar5;
  int local_560[3];
  int *local_554;
  int local_550[3];
  int local_544[3];
  float local_538[3];
  char local_52c[8];
  float local_524;
  int local_520[16];
  int local_4f0;
  int local_4ec;
  int local_4e8;
  int local_4e0[32];
  char local_460[72];
  int local_418[261];
  if (((*((int *) ((*((int *) (param_1 + 4))) + 0x2c))) != 0) && ((*((char *) (param_1 + 0x6c))) == 0))
  {
    local_560[0] = *((int *) (param_1 + 0x30));
    iVar2 = *((int *) (param_1 + 0x54));
    local_560[1] = *((int *) (param_1 + 0x34));
    local_560[2] = *((int *) (param_1 + 0x38));
    func_0012EA60(local_560);
    if ((((*((unsigned char *) (iVar2 + 0x13))) & 4) == 0) || ((*((int *) (param_1 + 0x70))) == 0))
    {
      local_554 = (int *) (param_1 + 0x10);
      func_00123E40(param_1, local_554, local_544, local_52c);
      local_550[0] = *((int *) (param_1 + 0x58));
      local_538[0] = (float) (((double) local_524) * (*((float *) (&local_560[2]))));
      local_550[1] = *((int *) (param_1 + 0x5c));
      local_550[2] = *((int *) (param_1 + 0x60));
      local_4e0[0] = *((int *) (param_1 + 4));
      piVar3 = *((int **) ((*((int *) (param_1 + 4))) + 0x2c));
      while (piVar3 != 0)
      {
        local_4e0[0] = *piVar3;
        if (((*((unsigned char *) (local_4e0[0] + 0x20))) & 8) != 0)
        {
          break;
        }
        piVar3 = *((int **) (local_4e0[0] + 0x2c));
      }

      uVar11 = 1;
      if (D_001E7D5C != 0)
      {
        for (puVar10 = *((int **) (local_4e0[0] + 0x30)); puVar10 != 0; puVar10 = (int *) puVar10[3])
        {
          int bVar4 = 0;
          iVar6 = func_0011CCD0(*puVar10);
          for (uVar8 = 0; uVar8 < uVar11; uVar8++)
          {
            if (local_4e0[uVar8] == iVar6)
            {
              bVar4 = !bVar4;
            }
          }

          if (!bVar4)
          {
            local_4e0[uVar11] = iVar6;
            uVar11 = uVar11 + 1;
          }
        }

      }
      uVar8 = 0;
      fVar5 = (float) ((((double) D_001E7D68) + D_001E7D68) + (*((float *) (iVar2 + 0x34))));
      if (uVar11 > 0)
      {
        for (uVar9 = 0; uVar9 < uVar11; uVar9++)
        {
          uVar8 = func_00123760(local_4e0[uVar9], local_418, uVar8, local_550, local_538, fVar5);
        }

      }
      if (D_0033116C != 0)
      {
        uVar8 = D_0033116C(iVar2, local_4e0, uVar11, local_418, uVar8, 0x100, local_550, local_538, fVar5);
      }
      D_0032F710 = D_00331514;
      D_0032F718 = D_00331174;
      D_0032F720 = 1;
      D_0032F724 = 0;
      D_0032F728 = 0;
      D_0032F72C = 0;
      D_0032F730 = 0;
      D_0032F71C = 0x40;
      D_0032F714 = 0;
      D_0032F73C = 0;
      D_0032F738 = 0;
      D_0032F734 = 0;
      D_0032F740 = 0;
      *((B64 *) local_520) = *((B64 *) local_554);
      local_4f0 = local_544[0];
      uVar11 = 0;
      local_418[uVar8] = 0;
      local_4ec = local_544[1];
      local_4e8 = local_544[2];
      if (uVar8 > 0)
      {
        do
        {
          if (local_418[uVar11] != 0)
          {
            func_0011FED0(local_418[uVar11], local_460);
            iVar6 = local_418[uVar11];
            iVar7 = func_0011BDD0(*((int *) (iVar6 + 0xe0)), 0);
            if (iVar7 != 0)
            {
              if ((*((int *) (iVar7 + 0xc))) != 0)
              {
                func_00110930(local_520, local_52c, *((int *) (iVar7 + 0xc)), local_460);
              }
              *((short *) ((*((int *) (iVar6 + 0xe0))) + 0x2a)) = (*((short *) ((*((int *) (iVar6 + 0xe0))) + 0x2a))) - 1;
            }
          }
          uVar11 = uVar11 + 1;
        }
        while (uVar11 < uVar8);
      }
      if (D_0032F714 > 0)
      {
        func_001238E0(D_0032F710, D_0032F714, local_560, 0);
      }
      D_0032F720 = 0;
    }
    else
    {
      func_001238E0(0, 0, local_560, 1);
    }
    if ((*((int *) (param_1 + 0x70))) != 0)
    {
      if ((*((char *) (iVar2 + 0x12))) != 0)
      {
        func_00116FB0(*((int *) (param_1 + 0x70)));
        *((int *) (param_1 + 0x70)) = 0;
        *((char *) (iVar2 + 0x12)) = 0;
        return;
      }
      if (!(((func_00131210((float) (((double) (*((float *) (param_1 + 0x40)))) - (*((float *) (param_1 + 0x74))))) <= D_001E7D68) && (func_00131210((float) (((double) (*((float *) (param_1 + 0x44)))) - (*((float *) (param_1 + 0x78))))) <= D_001E7D68)) && (func_00131210((float) (((double) (*((float *) (param_1 + 0x48)))) - (*((float *) (param_1 + 0x7c))))) <= D_001E7D68)))
      {
        func_00116FB0(*((int *) (param_1 + 0x70)));
        *((int *) (param_1 + 0x70)) = 0;
      }
    }
  }
}
