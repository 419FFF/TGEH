/* _func_0003CDA0: the closest attempt so far, 46.6% match, by deep-permuter; it belongs in src/auto/text_0003CCC0.cpp */

void func_0003CDA0(int param_1, undefined4 *param_2)
{
  undefined4 new_var2;
  int func_0009C7A0(...);
  int func_000A1D10(...);
  extern undefined4 D_002EEAD8;
  extern undefined4 D_002EE850;
  extern undefined4 D_002EE848;
  extern undefined4 D_001D290C;
  int func_0002E000(...);
  int func_0012ED20(...);
  extern undefined4 D_001E461C;
  extern undefined4 D_001D4788;
  extern undefined4 D_001D35FC;
  extern undefined D_002EDDE8;
  int func_0006D7A0(...);
  int func_000A1F50(...);
  extern undefined D_001D476C;
  int func_00101970(...);
  extern undefined4 D_002EEAD0;
  extern undefined4 D_002EEAD4;
  int func_000A1EE0(...);
  extern undefined4 D_001D27B8;
  extern undefined4 D_001D2A2C;
  int new_var;
  int func_0012F670(...);
  int func_0012E940(...);
  extern undefined4 D_001D2BF4;
  int func_0012ECA0(...);
  extern undefined4 D_001D27B0;
  extern undefined4 D_001D288C;
  extern undefined D_001D4750;
  int func_00131210(...);
  extern undefined4 D_00307D08;
  extern undefined4 D_00313B34;
  extern undefined4 D_001D3330;
  extern undefined4 D_001D28E4;
  int func_000A2BE0(...);
  extern undefined4 D_001D29D8;
  extern undefined4 D_001D27EC;
  extern undefined4 D_002EE840;
  extern undefined D_001D471C;
  extern undefined D_001D4738;
  extern undefined4 D_00313AF4;
  int func_0002D720(...);
  int func_000A2990(...);
  extern undefined D_002EDCD0;
  int func_00131990(...);
  extern undefined D_001D29C7;
  extern undefined D_001D4700;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  longdouble lVar6;
  undefined4 local_18c;
  undefined4 local_188;
  float local_184;
  float local_180;
  undefined4 local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  byte local_130;
  undefined1 local_d4[176];
  undefined *local_24;
  bVar5 = 0;
  local_17c = 0;
  local_178 = 0.0;
  local_174 = 0;
  switch (param_2[0xc5])
  {
    case 0:
      piVar2 = (int *) func_0009C7A0(param_1, 0x3e00, 0);
      if (piVar2 != ((int *) 0x0))
    {
      param_2[0xc4] = param_2[0x91];
      func_000A1D10(param_2[0x91], 1, *piVar2, piVar2[1], piVar2[2], 0x3e4ccccd);
      D_002EEAD8 = (float) piVar2[2];
      param_2[0xc5] = 1;
      local_184 = D_002EE850;
      local_180 = (float) (piVar2[1] - (*piVar2));
      fVar1 = (float) ((int) ((unsigned long) local_180));
      local_18c = D_002EE848;
      local_188 = 0x41f80000;
      if (((int) local_180) < 0)
      {
        fVar1 = fVar1 + D_001D290C;
      }
      func_0002E000(param_2, param_1 + 0xf4, &local_18c, fVar1 / ((float) piVar2[2]), 1);
      return;
    }
      break;

    case 1:
      func_0012ED20(&local_17c, param_2 + 0xc, (D_001E461C * D_002EEAD8) * D_001D4788);
      local_168 = local_178 - (D_001E461C * D_001D35FC);
      puVar3 = &local_170;
      for (iVar4 = 0x58; iVar4 != 0; iVar4 = iVar4 + (-1))
    {
      *puVar3 = 0;
      new_var = -2;
      puVar3 = (puVar3 + (((uint) bVar5) * new_var)) + 1;
    }

      local_16c = local_17c;
      local_170 = 0x19;
      local_164 = local_174;
      local_160 = 0x41f00000;
      local_24 = (undefined *) (&D_002EDDE8);
      func_0006D7A0(param_1, param_2 + 4, &local_170);
      if ((local_130 & 2) != 0)
    {
      iVar4 = func_000A1F50(param_2[0x91]);
      if (iVar4 != 0)
      {
        return;
      }
      puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D476C), 0);
      if (puVar3 == ((undefined4 *) 0x0))
      {
        return;
      }
      param_2[0xc4] = param_2[0x94];
      func_000A1D10(param_2[0x94], 2, *puVar3, puVar3[1], puVar3[2], 0x3e4ccccd);
      func_00101970(2);
      D_001D4700 = (float) puVar3[2];
      D_002EEAD0 = (float) ((int) puVar3[1]);
      D_002EEAD4 = D_001D4700;
      if (((int) puVar3[1]) < 0)
      {
        D_002EEAD0 = D_002EEAD0 + D_001D290C;
      }
      param_2[0xc5] = 2;
      return;
    }
      goto LAB_00002734;

    case 2:
      lVar6 = (longdouble) func_000A1EE0(param_2[0xc4]);
      local_180 = (float) lVar6;
      iVar4 = 0;
      do
    {
      if ((D_001D27B8 <= local_180) && (local_180 <= (D_002EEAD0 - D_001D2A2C)))
      {
        func_0012ED20(&local_17c, param_2 + 0xc, (D_002EEAD4 * D_001E461C) * D_001D4788);
        break;
      }
      iVar4 = iVar4 + 1;
    }
    while (iVar4 != 7);
      puVar3 = &local_170;
      for (iVar4 = 0x58; iVar4 != 0; iVar4 = iVar4 + (-1))
    {
      *puVar3 = 0;
      puVar3 = (puVar3 + (((uint) bVar5) * (-2))) + 1;
    }

      local_170 = 0x19;
      local_16c = local_17c;
      local_164 = local_174;
      local_160 = 0x41f00000;
      local_168 = local_178 - (D_001E461C * D_001D35FC);
      local_24 = (undefined *) (&D_002EDDE8);
      func_0006D7A0(param_1, param_2 + 4, &local_170);
      if ((local_130 & 2) == 0)
    {
      goto LAB_00002734;
    }
      if ((local_130 & 0x40) != 0)
    {
      func_0012F670(&local_18c, local_d4, param_2 + 4);
      local_188 = 0;
      lVar6 = (longdouble) func_0012E940(&local_18c);
      if ((((longdouble) D_001D2BF4) < lVar6) && ((func_0012ECA0(&local_18c, (float) (((longdouble) D_001D27B0) / lVar6)), local_184 < D_001D288C)))
      {
        param_2[0xc4] = param_2[0x95];
        puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D4750), 0);
        func_000A1D10(param_2[0xc4], 1, *puVar3, puVar3[1], puVar3[2], 0x3e4ccccd);
        func_00101970(4);
        param_2[0xc5] = 4;
        return;
      }
    }
      lVar6 = (longdouble) func_00131210(*((undefined4 *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313B34 * 0x18))));
      param_2[199] = (fVar1 * D_001D28E4) + ((float) param_2[199]);
      fVar1 = D_001E461C;
      new_var2 = param_2[0xc4];
      if (((longdouble) D_001D3330) <= lVar6)
    {
      fVar1 = -(D_001E461C * (*((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313B34 * 0x18)))));
    }
      func_000A2BE0(param_2[199]);
      if (((float) param_2[199]) < D_001D27B0)
    {
      if (((float) param_2[199]) <= D_001D29D8)
      {
        if ((((float) param_2[199]) < D_001D27B8) == (((float) param_2[199]) == D_001D27B8))
        {
          if ((((float) param_2[199]) < D_001D27EC) == (((float) param_2[199]) == D_001D27EC))
          {
            if (D_002EE840 != 1)
            {
              param_2[0xc4] = param_2[0x94];
              puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D476C), 0);
              if (puVar3 != ((undefined4 *) 0x0))
              {
                func_000A1D10(new_var2, 2, *puVar3, puVar3[1], puVar3[2], 0x3e4ccccd);
                func_00101970(2);
              }
            }
            local_188 = 0x41f80000;
            D_002EE840 = 1;
          }
          else
          {
            if (D_002EE840 != 2)
            {
              param_2[0xc4] = param_2[0x93];
              puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D471C), 0);
              if (puVar3 != ((undefined4 *) 0x0))
              {
                func_000A1D10(param_2[0xc4], 2, *puVar3, puVar3[1], puVar3[2], 0x3e4ccccd);
                func_00101970(1);
              }
            }
            local_188 = 0x420c0000;
            D_002EE840 = 2;
          }
          goto LAB_0000270e;
        }
        param_2[0xc5] = 3;
      }
      else
        if (D_002EE840 != 0)
      {
        param_2[0xc4] = param_2[0x92];
        puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D4738), 0);
        if (puVar3 != ((undefined4 *) 0x0))
        {
          func_000A1D10(new_var2, 2, *puVar3, puVar3[1], puVar3[2], 0x3e4ccccd);
          func_00101970(3);
        }
        D_002EE840 = 0;
        local_188 = 0x41b00000;
        LAB_0000270e:
        local_18c = D_002EE848;

        local_184 = D_002EE850;
        func_0002E000(param_2, param_1 + 0xf4, &local_18c, 0x3e4ccccd, 1);
      }
    }
    else
    {
      param_2[0xc4] = param_2[0x95];
      puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D4750), 0);
      if (puVar3 != ((undefined4 *) 0x0))
      {
        func_000A1D10(new_var2, 1, *puVar3, puVar3[1], puVar3[2], 0x3e4ccccd);
        func_00101970(4);
      }
      param_2[0xc5] = 4;
    }
      if ((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313AF4 * 0x18)))) != 0)
    {
      LAB_00002734:
      func_00101970(0);

      func_0002D720(param_1);
      return;
    }
      break;

    case 3:
      *param_2 = 2;
      func_000A2990(0);
      D_002EDCD0 = 0;
      func_00101970(0);
      func_00131990((undefined *) (&D_001D29C7));
      return;

    case 4:
      iVar4 = func_000A1F50(new_var2);
      if (iVar4 == 0)
    {
      param_2[0xc4] = param_2[0x96];
      puVar3 = (undefined4 *) func_0009C7A0(param_1, (undefined *) (&D_001D4700), 0);
      if (puVar3 != ((undefined4 *) 0x0))
      {
        func_000A1D10(new_var2, 1, *puVar3, puVar3[1], puVar3[2], 0);
        param_2[0xc5] = 5;
        return;
      }
    }
      break;

    case 5:
      iVar4 = func_000A1F50(new_var2);
    {
      func_00101970(0);
      func_0002D720(param_1);
    }

  }

  return;
}
