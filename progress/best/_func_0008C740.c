/* _func_0008C740: the closest attempt so far, 36.2% match, by deep-permuter; it belongs in src/auto/text_0008C120.cpp */

int func_0008C740(unsigned char *param_1)
{
  extern float D_001D2BB4;
  extern float D_001D27B0;
  extern float D_001D27B8;
  extern float D_001D3E00;
  extern float D_001D3330;
  int func_00137870(...);
  extern float D_001D6008;
  short sVar1;
  unsigned char *puVar2;
  int iVar3;
  float fVar4;
  unsigned char *puVar5;
  int uVar6;
  unsigned char *puVar8;
  unsigned char *puVar9;
  unsigned char *puVar10;
  int iVar11;
  int local_14;
  int local_10;
  int local_c;
  float local_scale;
  puVar5 = param_1;
  iVar11 = *((int *) (param_1 + 0xc));
  *((float *) (param_1 + 0xc)) = (*((float *) (param_1 + 0xc))) - D_001D2BB4;
  *((int *) (param_1 + 0x10)) = iVar11;
  local_c = 0;
  puVar8 = param_1;
  if (0 < (*((short *) (param_1 + 2))))
  {
    local_10 = 0;
    do
    {
      sVar1 = *((short *) (((*((int *) (puVar5 + 0x1c))) + 2) + local_10));
      iVar11 = (*((int *) (puVar5 + 0x1c))) + local_10;
      puVar2 = *((0, (unsigned char **) (iVar11 + 0x1c)));
      puVar8 = 0;
      local_14 = 0;
      *((unsigned char **) (iVar11 + 0x20)) = puVar2;
      puVar9 = puVar8;
      puVar10 = puVar2;
      if (puVar2 != 0)
      {
        do
        {
          fVar4 = (*((float *) (puVar10 + 0x14))) - (*((float *) (puVar10 + 0x18)));
          *((float *) (puVar10 + 0x14)) = fVar4;
          if (((puVar5[0x26] != 0) && (fVar4 < D_001D27B0)) && (D_001D27B8 < fVar4))
          {
            *((float *) (puVar10 + 0x14)) = fVar4 * fVar4;
          }
          puVar8 = puVar10;
          if ((*((float *) (puVar10 + 0x14))) < D_001D27B8)
          {
            *((int *) (puVar10 + 0x14)) = 0;
            *puVar10 = 0;
            *((short *) (iVar11 + 2)) = (*((short *) (iVar11 + 2))) + (-1);
            puVar8 = puVar9;
            if (puVar9 == 0)
            {
              iVar3 = *((int *) (puVar10 + 0x20));
              *((int *) (iVar11 + 0x1c)) = iVar3;
              if (iVar3 != 0)
              {
                *((int *) (iVar3 + 0x24)) = 0;
              }
            }
            else
            {
              *((int *) (puVar9 + 0x20)) = *((int *) (puVar10 + 0x20));
              if ((*((int *) (puVar10 + 0x20))) != 0)
              {
                *((unsigned char **) ((*((int *) (puVar10 + 0x20))) + 0x24)) = puVar9;
              }
            }
          }
          if (puVar5[0x20] == 0)
          {
            if (puVar5[0x25] == 0)
            {
              local_scale = *((float *) (puVar10 + 0x14));
            }
            else
            {
              local_scale = *((float *) (puVar10 + 0x14));
            }
            if (D_001D27B0 < local_scale)
            {
              local_scale = 1.0f;
            }
          }
          else
          {
            local_scale = ((*((float *) (puVar10 + 0x14))) * D_001D3E00) + D_001D3330;
          }
          uVar6 = func_00137870((((float) (*((unsigned char *) (iVar11 + 0x14)))) * local_scale) * D_001D6008, (((float) (*((unsigned char *) (iVar11 + 0x15)))) * local_scale) * D_001D6008, (((float) (*((unsigned char *) (iVar11 + 0x16)))) * local_scale) * D_001D6008, local_scale);
          *((int *) (puVar10 + 4)) = uVar6;
          if (puVar10 == (*((unsigned char **) (puVar10 + 0x20))))
          {
            *((int *) (puVar10 + 0x20)) = 0;
          }
          if ((((int) sVar1) / 2) == local_14)
          {
            *((unsigned char **) (iVar11 + 0x24)) = puVar10;
          }
          puVar10 = *((unsigned char **) (puVar10 + 0x20));
          local_14 = local_14 + 1;
          if (puVar10 == puVar2)
          {
            *((int *) (puVar2 + 0x20)) = 0;
            break;
          }
          puVar9 = puVar8;
        }
        while (puVar10 != 0);
        if (puVar8 != 0)
        {
          *((unsigned char **) (iVar11 + 0x20)) = puVar8;
        }
      }
      iVar11 = local_c + 1;
      local_10 = local_10 + 0x28;
      local_c = iVar11;
    }
    while (iVar11 < (*((short *) (puVar5 + 2))));
  }
  if (((puVar5[0x23] == 0) && (puVar5[0x21] != 0)) && (puVar8 == 0))
  {
    puVar5[0x23] = 1;
    puVar5[0x22] = 1;
    return 0;
  }
  return 1;
}
