/* _func_00117C70: the closest attempt so far, 73.7% match, by deep-permuter; it belongs in src/auto/text_00117460.cpp */

unsigned int func_00117C70(unsigned int *param_1)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117A10(...);
  int func_00117130(...);
  int func_00116FB0(...);
  unsigned int func_001298E0(...);
  unsigned int *puVar1;
  unsigned short uVar2;
  unsigned int *puVar3;
  unsigned int uVar4;
  int *pfVar5;
  int *pfVar6;
  short *psVar7;
  unsigned short *puVar8;
  unsigned int uVar9;
  unsigned int *puVar11;
  int iVar12;
  int *pfVar13;
  int *pfVar14;
  int iVar15;
  int new_var;
  short sVar16;
  int iVar17;
  unsigned int uVar18;
  bool bVar19;
  int local_24;
  unsigned int local_1c;
  unsigned int local_14;
  unsigned int local_10;
  short *local_c;
  unsigned int local_8;
  puVar3 = param_1;
  local_14 = 0;
  local_1c = 0;
  local_24 = 0;
  for (uVar4 = 0; uVar4 < (*param_1); uVar4++)
  {
    if (((*((unsigned char *) ((param_1[4] + 0xb6) + (uVar4 * 0xb8)))) & 1) == 0)
    {
      break;
    }
  }

  if (uVar4 >= (*param_1))
  {
    param_1[5] = param_1[5] | 1;
  }
  for (uVar4 = 0; uVar4 < (*param_1); uVar4++)
  {
    if (((*((unsigned char *) ((param_1[4] + 0xb6) + (uVar4 * 0xb8)))) & 2) != 0)
    {
      param_1[5] = param_1[5] | 2;
      break;
    }
  }

  if ((*param_1) != 0)
  {
    puVar1 = param_1 + 5;
    iVar17 = 0;
    param_1 = (unsigned int *) (*param_1);
    do
    {
      if ((((*puVar1) & 1) == 0) || (((*puVar1) & 2) != 0))
      {
        uVar2 = *((unsigned short *) ((puVar3[4] + 0xb6) + iVar17));
        if (((uVar2 & 1) == 0) || ((uVar2 & 2) != 0))
        {
          iVar12 = *((int *) (puVar3[4] + iVar17));
          local_1c = local_1c + (*((int *) (iVar12 + 0xc)));
          local_24 = local_24 + ((*((unsigned int *) (iVar12 + 0x34))) / 3);
        }
      }
      iVar17 = iVar17 + 0xb8;
      param_1 = (unsigned int *) (((int) param_1) - 1);
    }
    while (param_1 != ((unsigned int *) 0x0));
    if (local_24 != 0)
    {
      uVar4 = 0;
      puVar11 = (unsigned int *) (puVar3[4] + 0xb0);
      do
      {
        if ((*((int *) (*puVar11))) == 0xe)
        {
          break;
        }
        uVar4 = uVar4 + 1;
        puVar11 = puVar11 + 0x2e;
      }
      while (uVar4 < (*puVar3));
      bVar19 = uVar4 != (*puVar3);
      func_00117100();
      iVar17 = func_00116A90(local_24 * 8, 1, 1);
      pfVar5 = (int *) func_00116A90(local_1c << 4, 1, 1);
      if (bVar19)
      {
        local_14 = func_00116A90(local_24 << 5, 1, 1);
        local_c = (short *) func_00116A90(local_1c * 8, 1, 1);
      }
      func_00117130();
      ;
      local_24 = 0;
      local_1c = 0;
      if ((*puVar3) != 0)
      {
        iVar12 = 0;
        do
        {
          if (((puVar3[5] & 1) == 0) || ((puVar3[5] & 2) != 0))
          {
            uVar2 = *((unsigned short *) ((puVar3[4] + 0xb6) + iVar12));
            if (((uVar2 & 1) == 0) || ((uVar2 & 2) != 0))
            {
              local_10 = 0;
              if (((*((unsigned int *) ((*((int *) (puVar3[4] + iVar12))) + 0x34))) / 3) != 0)
              {
                iVar15 = 0;
                psVar7 = (short *) ((iVar17 + 4) + (local_24 * 8));
                do
                {
                  sVar16 = (short) uVar4;
                  psVar7[-2] = (*((short *) ((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x38))) + iVar15))) + sVar16;
                  psVar7[-1] = (*((short *) (((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x38))) + 2) + iVar15))) + sVar16;
                  *psVar7 = (*((short *) (((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x38))) + 4) + iVar15))) + sVar16;
                  local_24 = local_24 + 1;
                  psVar7[1] = *((short *) ((puVar3[4] + 0xb4) + iVar12));
                  psVar7 = psVar7 + 4;
                  local_10 = local_10 + 1;
                  iVar15 = iVar15 + 6;
                }
                while (local_10 < ((*((unsigned int *) ((*((int *) (puVar3[4] + iVar12))) + 0x34))) / 3));
              }
              uVar18 = 0;
              if ((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0xc))) != 0)
              {
                local_10 = 0;
                pfVar14 = (pfVar5 + (uVar4 * 4)) + 2;
                do
                {
                  if (bVar19)
                  {
                    iVar15 = *((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x20));
                    if (iVar15 == 0)
                    {
                      *((unsigned int *) (((int) local_c) + (0 * 8))) = 0;
                      *((unsigned int *) ((((int) local_c) + 4) + (0 * 8))) = 0;
                    }
                    else
                    {
                      *((unsigned int *) (((int) local_c) + (0 * 8))) = *((unsigned int *) (iVar15 + (uVar18 * 8)));
                      *((unsigned int *) ((((int) local_c) + 4) + (0 * 8))) = *((unsigned int *) ((iVar15 + 4) + (uVar18 * 8)));
                    }
                  }
                  pfVar6 = (int *) ((*((int *) ((*((int *) (puVar3[4] + iVar12))) + 0x10))) + local_10);
                  pfVar14[-2] = *pfVar6;
                  pfVar14[-1] = pfVar6[1];
                  *pfVar14 = pfVar6[2];
                  local_10 = local_10 + 0xc;
                  uVar4 = uVar4 + 1;
                  pfVar14 = pfVar14 + 4;
                  uVar18 = uVar18 + 1;
                }
                while (uVar18 < (*((unsigned int *) ((*((int *) (puVar3[4] + iVar12))) + 0xc))));
              }
            }
          }
          local_1c = local_1c + 1;
          iVar12 = iVar12 + 0xb8;
        }
        while (local_1c < (*puVar3));
      }
      if (bVar19)
      {
        func_00117A10(local_24, pfVar5, iVar17, local_c, local_14);
        func_00116FB0(local_c);
      }
      if (!(uVar4 == 0))
      {
        func_00117100();
        psVar7 = (short *) func_00116A90(uVar4 * 2, 1, 1);
        func_00117130();
        sVar16 = 0;
        if (uVar4 != 0)
        {
          local_10 = 1;
          pfVar14 = pfVar5;
          local_c = psVar7;
          local_8 = uVar4;
          pfVar14[1] = pfVar6[5];
          do
          {
            if ((*pfVar14) != 0x7f7fffff)
            {
              *local_c = sVar16;
              pfVar6 = pfVar14;
              for (uVar18 = local_10; uVar18 < uVar4; uVar18 = uVar18 + 1)
              {
                pfVar13 = pfVar6 + 4;
                if (((((*pfVar13) != 0x7f7fffff) && ((*((float *) pfVar14)) == (*((float *) pfVar13)))) && ((*((float *) (pfVar14 + 1))) == (*((float *) (pfVar6 + 5))))) && ((*((float *) (pfVar14 + 2))) == (*((float *) (pfVar6 + 6)))))
                {
                  *pfVar13 = 0x7f7fffff;
                  psVar7[uVar18] = sVar16;
                }
                pfVar6 = pfVar13;
              }

              sVar16 = sVar16 + 1;
            }
            local_c = local_c + 1;
            local_10 = local_10 + 1;
            pfVar14 = pfVar14 + 4;
            local_8 = local_8 - 1;
          }
          while (local_8 != 0);
        }
        iVar12 = 0;
        local_1c = 0;
        if (3 < ((int) uVar4))
        {
          pfVar6 = pfVar5 + 4;
          iVar15 = ((uVar4 - 4) >> 2) + 1;
          local_1c = iVar15 * 4;
          iVar12 = 0;
          pfVar14 = pfVar5;
          do
          {
            if (pfVar6[-4] != 0x7f7fffff)
            {
              *pfVar14 = pfVar6[-4];
              pfVar14[1] = pfVar6[-3];
              pfVar14[2] = pfVar6[-2];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            if ((*pfVar6) != 0x7f7fffff)
            {
              *pfVar14 = *pfVar6;
              pfVar14[1] = pfVar6[1];
              pfVar14[2] = pfVar6[2];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            if (pfVar6[4] != 0x7f7fffff)
            {
              *pfVar14 = pfVar6[4];
              pfVar14[1] = pfVar6[5];
              pfVar14[2] = pfVar6[6];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            if (pfVar6[8] != 0x7f7fffff)
            {
              *pfVar14 = pfVar6[8];
              pfVar14[1] = pfVar6[9];
              pfVar14[2] = pfVar6[10];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            pfVar6 = pfVar6 + 0x10;
            iVar15 = iVar15 + (-1);
          }
          while (iVar15 != 0);
        }
        if (local_1c < uVar4)
        {
          pfVar6 = pfVar5 + (local_1c * 4);
          pfVar14 = (pfVar5 + (iVar12 * 4)) + 2;
          iVar15 = uVar4 - local_1c;
          do
          {
            if ((*pfVar6) != 0x7f7fffff)
            {
              pfVar14[-2] = *pfVar6;
              pfVar14[-1] = pfVar6[1];
              *pfVar14 = pfVar6[2];
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar14 + 4;
            }
            pfVar6 = pfVar6 + 4;
            iVar15 = iVar15 + (-1);
          }
          while (iVar15 != 0);
        }
        new_var = 0;
        if (local_24 != new_var)
        {
          puVar8 = (unsigned short *) (iVar17 + 4);
          ;
          do
          {
            puVar8[-2] = psVar7[puVar8[-2]];
            puVar8[-1] = psVar7[puVar8[-1]];
            *puVar8 = psVar7[*puVar8];
            puVar8 = puVar8 + 4;
            iVar15 = iVar15 + (-1);
          }
          while (local_24 != new_var);
        }
        func_00116FB0(psVar7);
        puVar3[0xd] = 1;
        uVar9 = func_001298E0(pfVar5, iVar17, iVar12, local_24, (-((unsigned int) bVar19)) & local_14);
      }
      else
      {
        uVar9 = new_var;
      }
      if (bVar19)
      {
        func_00116FB0(local_14);
      }
      func_00116FB0(pfVar5);
      func_00116FB0(iVar17);
      return uVar9;
    }
  }
  return new_var;
}
