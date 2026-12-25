/* _func_0002C770: the closest attempt so far, 52.3% match, by deep-permuter; it belongs in src/auto/text_0002BFE0.cpp */

void func_0002C770(int param_1)
{
  extern float D_001D27B8;
  extern float D_001E461C;
  int func_0013F2E9(...);
  extern undefined D_001D3AE8;
  extern undefined4 D_003128A4;
  int new_var3;
  int func_001031C0(...);
  extern undefined D_001D3AA8;
  int func_00103990(...);
  int func_001100A0(...);
  extern float D_001D27B0;
  int func_00047C90(...);
  extern float D_001D27F8;
  extern float D_001D3AE4;
  extern float D_00307DB0;
  extern float D_00307DB4;
  extern float D_001D27EC;
  extern float D_00307DF4;
  extern float D_001D3AE0;
  extern float D_001D3ADC;
  extern undefined D_001D3A9C;
  int func_00102E80(...);
  extern float D_001D28C0;
  extern float D_001D314C;
  int func_0012ED20(...);
  int func_00011CB0(...);
  int func_0012E590(...);
  int func_001105E0(...);
  int func_0012E6D0(...);
  int func_0012F7A0(...);
  extern undefined4 D_00307DF8;
  int func_00110060(...);
  int func_0012F420(...);
  int func_0012F250(...);
  int func_00112250(...);
  extern undefined D_0031151C;
  extern undefined4 D_00307DB8;
  float new_var2;
  int func_00011D20(...);
  extern undefined D_001D3A90;
  int *piVar1;
  double fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  longdouble lVar10;
  int *piVar11;
  undefined4 *new_var;
  undefined4 local_154;
  float local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_158;
  undefined4 local_150;
  int local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_138[12];
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120[48];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 local_dc[12];
  undefined1 local_d0[48];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_90[48];
  undefined1 local_60[16];
  int *new_var4;
  undefined1 local_50[76];
  bVar9 = 0;
  new_var = (undefined4 *) (D_00307DF8 + 0x2c);
  piVar1 = *((int **) (param_1 + 0x110));
  if (D_001D27B8 < ((float) piVar1[0x1d]))
  {
    piVar1[0x1d] = (int) (((float) piVar1[0x1d]) - D_001E461C);
    return;
  }
  piVar1[0x1c] = (int) (D_001E461C + ((float) piVar1[0x1c]));
  iVar4 = func_0013F2E9(*((undefined4 *) (param_1 + 0xc)), (undefined *) (&D_001D3AE8));
  fVar2 = D_001D27B8;
  if (iVar4 == 0)
  {
    D_003128A4 = *piVar1;
  }
  switch (*piVar1)
  {
    new_var4 = piVar1 + 4;
    case 0:
      if ((((float) piVar1[0x14]) - 1) < (((float) piVar1[0x1c]) - 1))
    {
      *piVar1 = 1;
      uVar5 = func_001031C0(param_1, (undefined *) (&D_001D3AA8), 1);
      func_00103990(uVar5);
      piVar1[0x1c] = 0;
      return;
    }
      break;

    case 1:
      D_001D314C = piVar1[0x19];

    case 3:
      func_001100A0(*((undefined4 *) (param_1 - (-0x2c))), &local_14c);
      local_12c = *((undefined4 *) (local_14c + 0x30));
      local_128 = *((undefined4 *) (local_14c + 0x34));
      local_124 = *((undefined4 *) (local_14c + 0x38));
      if ((*piVar1) == 1)
    {
      local_170 = D_001D27B0 - ((((float) piVar1[0x15]) - ((float) piVar1[0x1c])) / ((float) piVar1[0x15]));
      if (!(local_170 <= D_001D27B0))
      {
        local_170 = 1.0;
        if (((float) piVar1[0x16]) == D_001D27B8)
        {
          *piVar1 = 3;
        }
        else
        {
          *piVar1 = 2;
        }
        piVar1[0x1c] = 0;
        D_00307DB0 = 0.0;
        D_00307DF4 = 0.0;
      }
      else
      {
        lVar10 = (longdouble) func_00047C90(param_1, 0, 0);
        if ((lVar10 < ((longdouble) D_001D27F8)) == (lVar10 == ((longdouble) D_001D27F8)))
        {
          if (((float) lVar10) < D_001D3AE4)
          {
            D_00307DB0 = D_00307DB4 + D_001D27EC;
            D_00307DF4 = (D_001D27B0 - ((((float) lVar10) - D_001D27F8) * D_001D3AE0)) * D_001D3ADC;
          }
        }
        else
        {
          D_00307DF4 = 0.005;
          D_00307DB0 = D_00307DB4 + D_001D27EC;
        }
      }
      local_170 = local_170 * ((float) piVar1[0x1a]);
      if (((char) piVar1[0x1e]) == '\0')
      {
        if (D_001D314C)
        {
        }
        piVar11 = new_var4;
      }
      else
      {
        piVar11 = piVar1 - (-0xc);
      }
    }
    else
    {
      local_170 = D_001D27B0 - ((((float) piVar1[0x17]) - ((float) piVar1[0x1c])) / ((float) piVar1[0x17]));
      if (D_001D27B0 < local_170)
      {
        new_var3 = param_1;
        local_170 = 1.0;
        if (!(((float) piVar1[0x18]) == D_001D27B8))
        {
          *piVar1 = 4;
          uVar5 = func_001031C0(new_var3, (undefined *) (&D_001D3A9C), 0);
          func_00103990(uVar5);
          uVar5 = func_001031C0(new_var3, (undefined *) (&D_001D3AA8));
          func_00102E80(uVar5);
        }
        else
        {
          *piVar1 = 5;
          uVar5 = func_001031C0(param_1, (undefined *) (&D_001D3AA8), 1);
          func_00103990(uVar5);
        }
        piVar1[0x1c] = 0;
        lVar10 = (longdouble) func_00047C90(param_1, 0, 0);
        if ((lVar10 < ((longdouble) D_001D27F8)) == (lVar10 == ((longdouble) (new_var2 = D_001D27F8))))
        {
          if (((float) lVar10) < D_001D3AE4)
          {
            D_00307DB0 = D_00307DB4 + D_001D28C0;
            D_00307DF4 = (D_001D27B0 - ((((float) lVar10) - D_001D27F8) * D_001D3AE0)) * D_001D314C;
          }
        }
        else
        {
          D_00307DF4 = 0.01;
          D_00307DB0 = D_00307DB4 + D_001D28C0;
        }
      }
      local_170 = (local_170 * ((float) piVar1[0x1b])) + ((float) piVar1[0x1a]);
      if (((char) piVar1[0x1e]) == '\0')
      {
        piVar11 = new_var4;
      }
      else
      {
        ;
      }
    }
      func_0012ED20(local_138, piVar1 + 0xc, local_170);
      func_00011CB0(local_120, new_var4);
      func_0012E590(&local_f0, local_138);
      func_001105E0(*((undefined4 *) (param_1 + 0x2c)), local_120, 0);
      local_158 = local_f0;
      local_154 = local_ec;
      local_150 = local_e8;
      func_0012E6D0(local_dc, &local_158, &local_12c);
      puVar8 = *((undefined4 **) (param_1 + 0x2c));
      local_148 = *puVar8;
      local_144 = puVar8[1];
      local_140 = puVar8[2];
      func_0012F7A0(&local_148, local_120);
      local_ec = local_144;
      local_e8 = local_140;
      local_f0 = local_148;
      local_168 = *((undefined4 *) (D_00307DF8 + 0xe8));
      local_164 = *((undefined4 *) (D_00307DF8 + 0xec));
      local_160 = *((undefined4 *) (D_00307DF8 + 0xf0));
      func_00110060(*new_var, local_d0);
      func_0012F7A0(&local_168, local_d0);
      local_a0 = local_168;
      local_9c = local_164;
      local_98 = local_160;
      func_0012F420(local_d0);
      func_0012F250(local_50, local_120, local_d0);
      cVar3 = func_00112250(D_00307DF8 + 0xf4, local_50, (*((int *) (param_1 + 0x2c))) + 0x10);
      if (cVar3 != '\0')
    {
      func_00110060(*new_var, local_90);
      func_0012E590(local_60, local_dc);
      func_001105E0(*((undefined4 *) (D_00307DF8 + 0x2c)), local_90, 0);
      iVar4 = D_00307DF8;
      if (D_0031151C != '\0')
      {
        if (D_00307DB8 != 0)
        {
          puVar7 = (undefined4 *) (D_00307DF8 + 0x150);
          puVar8 = puVar7;
          for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + (-1))
          {
            *puVar8 = 0;
            puVar8 = (puVar8 + (((uint) bVar9) * (-2))) + 1;
          }

          *((undefined4 *) (iVar4 + 0x168)) = 0x437f0000;
          *((int *) (iVar4 + 0x160)) = param_1;
          *((undefined1 *) (iVar4 + 0x174)) = 1;
          *((undefined4 *) (iVar4 + 0x178)) = 1;
          *puVar7 = local_168;
          *((undefined4 *) (iVar4 + 0x154)) = local_164;
          *((undefined4 *) (iVar4 + 0x158)) = local_160;
          D_00307DB8 = 0;
          return;
        }
        D_00307DB8 = new_var3;
        cVar3 = func_00011D20(D_00307DF8);
        iVar4 = D_00307DF8;
        if (1)
        {
          if (cVar3 == '\0')
          {
            puVar7 = (undefined4 *) (D_00307DF8 + 0x150);
            puVar8 = puVar7;
            *((undefined1 *) (iVar4 + 0x174)) = 1;
            for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + (-1))
            {
              *puVar8 = 0;
              puVar8 = (puVar8 + (((uint) bVar9) * (-2))) + 1;
            }

            *((undefined4 *) (iVar4 + 0x168)) = 0x3f800000;
            *((int *) (iVar4 + 0x160)) = new_var3;
            *((undefined4 *) (iVar4 + 0x178)) = 1;
            *puVar7 = local_168;
            *((undefined4 *) (iVar4 + 0x154)) = local_164;
            *((undefined4 *) (iVar4 + 0x158)) = local_160;
            return;
          }
        }
      }
    }
      break;

    case 2:
      if (((float) piVar1[0x16]) < ((float) piVar1[0x1c]))
    {
      *piVar1 = 3;
      piVar1[0x1c] = 0;
      return;
    }
      break;

    case 4:
      if (((float) piVar1[0x18]) < ((float) piVar1[0x1c]))
    {
      piVar1[0x1c] = 0;
      *piVar1 = 5;
      uVar5 = func_001031C0(param_1, (undefined *) (&D_001D3AA8), 1);
      func_00103990(uVar5);
      return;
    }
      break;

    case 5:
      local_170 = (((float) D_001D314C) - ((float) piVar1[0x1c])) / ((float) D_001D314C);
      if (local_170 < D_001D27B8)
    {
      local_170 = 0.0;
      piVar1[0x1c] = 0;
      if (((float) piVar1[0x14]) == fVar2)
      {
        *piVar1 = 1;
        uVar5 = func_001031C0(param_1, (undefined *) (&D_001D3AA8), 1);
        func_00103990(uVar5);
      }
      else
      {
        *piVar1 = 0;
        goto dummy_label_261513;
        dummy_label_261513:
        ;

        ;
        uVar5 = func_001031C0(new_var3, (undefined *) (&D_001D3A90), 0);
        func_00103990(uVar5);
        uVar5 = func_001031C0(new_var3, (undefined *) (&D_001D3AA8));
        func_00102E80(uVar5);
      }
    }
      if (((char) piVar1[0x1e]) == '\0')
    {
      piVar11 = piVar1 + 4;
    }
    else
    {
      piVar11 = piVar1 + 0xc;
    }
      func_0012ED20(&local_158, piVar11, (((float) piVar1[0x1b]) + ((float) piVar1[0x1a])) * local_170);
      func_00011CB0(local_90, piVar1 + 4);
      func_0012E590(local_60, &local_158);
      func_001105E0(*((undefined4 *) (new_var3 + 0x2c)), local_90, 0);

  }

  return;
}
