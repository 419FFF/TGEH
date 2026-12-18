/* _func_000AD0E0: the closest attempt so far, 98.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000AD0E0.cpp */

char _func_000AD0E0(void)
{
  extern int D_00307D08, D_00313B38, D_00313B10, D_00313AC0, D_00313910, D_00313ABC, D_00313A94, D_00313B58, D_00313918, D_00313A70;
  extern unsigned int D_00313914;
  extern float D_0031391C, D_001E461C;
  extern char D_001D52B0, D_001D5280, D_001D5298;
  int func_00103210(...);
  int func_00103990(...);
  int func_0009A160(...);
  int func_000B57F0(...);
  int func_000AD000(...);
  int func_0005A770(...);
  int func_00065550(...);
  int func_00064F40(...);
  int func_00064F30(...);
  int iVar4;
  int bVar1, bVar2;

  iVar4 = *(int *)(D_00307D08 + 0x10);
  bVar1 = 0;
  bVar2 = 0;
  if ((*(short *)(iVar4 + 0x10 + D_00313B38 * 0x18) != 0) ||
      (*(short *)(iVar4 + 0x10 + D_00313B10 * 0x18) == -1)) {
    bVar1 = 1;
  }
  if ((*(short *)(iVar4 + 0x10 + D_00313AC0 * 0x18) != 0) ||
      (*(short *)(iVar4 + 0x10 + D_00313B10 * 0x18) == 1)) {
    bVar2 = 1;
  }
  switch (D_00313910) {
  case 0:
    D_00313910 = 1;
    D_00313914 = 1;
    break;
  case 1:
    if (bVar1 && D_00313914 > 0) {
      func_00103990(func_00103210(&D_001D52B0), 0);
      D_00313914 = D_00313914 - 1;
    }
    if (bVar2 && D_00313914 < 1) {
      func_00103990(func_00103210(&D_001D52B0), 0);
      D_00313914 = D_00313914 + 1;
    }
    iVar4 = *(int *)(D_00307D08 + 0x10);
    if (*(short *)(iVar4 + 0x10 + D_00313ABC * 0x18) == 0 &&
        *(short *)(iVar4 + 0x10 + D_00313A94 * 0x18) == 0) {
      if (*(short *)(iVar4 + 0x10 + D_00313B58 * 0x18) == 0)
        return 0;
    } else if (D_00313914 == 0) {
      func_00103990(func_00103210(&D_001D5280), 0);
      D_00313910 = 2;
      return 0;
    }
    func_00103990(func_00103210(&D_001D5298), 0);
    func_0009A160();
    return 0;
  case 2:
    if (D_00313918 == 10) {
      func_000AD000(func_000B57F0());
      return 0;
    }
    func_0005A770();
    D_00313910 = 3;
    return 0;
  case 3:
    func_00065550();
    D_00313910 = 4;
    *(int *)&D_0031391C = 0;
    return 0;
  case 4:
    D_0031391C = (float)((double)D_001E461C + (double)D_0031391C);
    func_00064F40();
    if (func_00064F30() != 0) {
      D_00313A70 = D_00313918;
      return 1;
    }
  }
  return 0;
}
