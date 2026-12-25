/* _func_000B6640: the closest attempt so far, 49.9% match, by deep-permuter; it belongs in src/auto/text_000B6640.cpp */

void func_000B6640(void)
{
  extern int D_00313EE8;
  extern unsigned char D_001E4740;
  int func_000B5430(...);
  extern undefined4 D_00313EF8;
  extern undefined4 D_001E461C;
  extern int D_00313EF4;
  int func_000B58C0(int, int);
  extern int D_00313ED8;
  int func_000B54D0(...);
  extern undefined4 D_001D2B64;
  int func_000A0690(...);
  int func_00100A70(...);
  int func_00103210(...);
  extern undefined D_001D8E84;
  int func_00100A80(...);
  extern undefined D_001D8E74;
  int func_00103990(...);
  extern undefined4 D_00313F08;
  extern undefined4 D_001D6E94;
  extern undefined4 D_001D2BF8;
  extern undefined D_001D8E08;
  extern undefined D_001D8E18;
  extern undefined D_001D8E3C;
  extern undefined D_001D8E2C;
  extern undefined D_001D8E50;
  extern undefined D_001D8E60;
  extern undefined4 D_001D27B0;
  extern undefined4 D_001D2808;
  extern undefined D_00308150;
  int func_000B6600(...);
  int func_000E70F0(...);
  extern undefined D_00313F0D;
  int func_000B65E0(...);
  int new_var2;
  extern undefined D_00313F14;
  extern undefined4 D_001D27EC;
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AD0;
  extern undefined D_00313F0C;
  extern undefined D_001D52B0;
  extern undefined4 D_001D288C;
  extern undefined4 D_001D27B8;
  extern undefined4 D_00313AF8;
  extern undefined D_001D5280;
  long new_var;
  int func_000B6510(...);
  extern undefined4 D_00313EE0;
  extern undefined4 D_00313EEC;
  int func_0009C590(...);
  int func_00044C90(...);
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  D_00313EE8 = D_00313EE8;
  D_00313EE8 = D_00313EE8 + 1;
  if (D_001E4740 != '\0')
  {
    func_000B5430();
    D_001E4740 = '\0';
  }
  D_00313EF8 = D_001E461C;
  D_00313EF8 = D_00313EF8 + D_00313EF8;
  new_var2 = D_001D27EC < (*((float *) ((*((int *) (D_00307D08 + 0x10))) + 0xf0)));
  switch (D_00313EF4)
  {
    case 0:

    D_001D8E50 = (int) 2;
    case 5:
      func_000B58C0((int) D_00313ED8, (int) 2);
      break;

    case 2:
      func_000B58C0((int) D_00313ED8, D_001D8E50);
      D_00313EF4 = 3;
      func_000B54D0(1);
      break;

    case 3:
    {
      new_var = func_00100A80((undefined *) (&D_001D8E74), 0);
      D_00313EF4 = 4;
      func_000A0690(1);
      iVar1 = func_00100A70();
      if (iVar1 == 1)
      {
        uVar2 = func_00103210((undefined *) (&D_001D8E84));
      }
      else
      {
        uVar2 = new_var;
        uVar2 = func_00103210(uVar2);
      }
      func_00103990(uVar2);
      D_00313EF8 = 0.0;
      func_000B54D0(0);
      uVar2 = func_00103210(uVar2);
      break;
    }
      if (D_00313EF8 <= D_00313F08)
    {
      break;
    }
      if (D_00313F08 <= D_001D6E94)
    {
      if (D_00313F08 <= D_001D2BF8)
      {
        D_00313F08 = 3.0;
        iVar1 = func_00100A70();
        if (iVar1 != 1)
        {
          puVar3 = (undefined *) (&D_001D8E08);
          goto LAB_0000214d;
        }
        uVar2 = func_00103210((undefined *) ((0, &D_001D8E18)), 0);
      }
      else
      {
        D_00313F08 = 4.0;
        iVar1 = func_00100A70();
        if (iVar1 == 1)
        {
          uVar2 = func_00103210((undefined *) (&D_001D8E3C), 0);
          new_var = (D_001D27EC < (*((float *) (D_001D8E2C + (D_00313AD0 * 0x18))))) || new_var2;
        }
        else
        {
          puVar3 = (undefined *) (&D_001D8E2C);
          LAB_0000214d:
          uVar2 = func_00100A80(puVar3, 0);

          uVar2 = func_00103210(uVar2);
        }
      }
    }
    else
    {
      if (((!D_001E461C) && (!D_001E461C)) && (!D_001E461C))
      {
      }
      D_00313F08 = 5.0;
      iVar1 = func_00100A70();
      if (iVar1 != 1)
      {
        puVar3 = (undefined *) (&D_001D8E50);
        goto LAB_0000214d;
      }
      uVar2 = func_00103210((undefined *) (&D_001D8E60));
    }
      func_00103990(uVar2);
      break;

    case 4:
      func_000B58C0((int) D_00313ED8, (int) 2);
      if (D_001D27B0 < D_00313EF8)
    {
      D_00313EF4 = 5;
      D_00313EF8 = 0.0;
    }
      break;
      D_001D8E2C = *((int *) (D_00307D08 + 0x10));

    case 6:
      if (D_001D2808 < D_00313EF8)
    {
      D_00313EF4 = 1;
      func_000B54D0(0);
      if (D_00313ED8 == 2)
      {
        D_00308150 = 1;
        func_000B6600(2);
        return;
      }
      if (D_00313ED8 == 5)
      {
        func_000E70F0();
      }
      func_000B6600(D_00313ED8);
      return;
    }
      break;

    case 7:
      if (D_001D2808 <= (D_00313EF8 - 1))
    {
      if (D_00313F0D == '\0')
      {
        D_00313EF4 = 1;
        func_000B54D0(0);
        func_000B65E0(D_00313ED8);
        D_00313F14 = 0;
        func_000B6600(D_00313ED8);
        return;
      }
      D_00313EF4 = 8;
    }
      break;
      new_var = (D_001D27EC < (*((float *) (D_001D8E2C + (D_00313AD0 * 0x18))))) || new_var2;
      D_001D2BF8 = *((float *) ((*((int *) (D_00307D08 + 0x10))) + 0x108));

    case 8:
      if (new_var)
    {
      if (D_00313F0C == '\0')
      {
        uVar2 = func_00103210((undefined *) (&D_001D52B0), 0);
        func_00103990(uVar2);
      }
      D_00313F0C = '\x01';
    }
      if (((*((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313AD0 * 0x18)))) < D_001D288C) || (D_001D27EC < D_001D2BF8))
    {
      if (D_00313F0C != '\0')
      {
        uVar2 = func_00103210((undefined *) (&D_001D52B0), 0);
        func_00103990(uVar2);
      }
      D_00313F0C = '\0';
    }
      D_00313EF8 = D_001D27B8 < (*((float *) ((*((int *) (D_00307D08 + 0x10))) + (D_00313AF8 * 0x18))));
    {
      uVar2 = func_00103210((undefined *) (&D_001D5280), 0);
      func_00103990(uVar2);
      iVar1 = D_00313ED8;
      D_00313EF4 = 1;
      if (D_00313F0C != '\0')
      {
        func_000B6600(D_00313ED8);
        func_000B6510(iVar1, D_00313EE0);
        return;
      }
      func_000B54D0(0);
      func_000B65E0(D_00313ED8);
      D_00313F14 = 0;
      func_000B6600(D_00313ED8);
      return;
    }

  }

  if ((D_00313EEC != 0) && (0x19 < D_00313EE8))
  {
    uVar2 = func_0009C590(D_00313EEC);
    local_c = 0;
    local_8 = 0;
    local_4 = 0x42c80000;
    func_00044C90(uVar2, &local_c);
    D_00313EEC = 0;
  }
  return;
}
