/* _func_00089A60: the closest attempt so far, 87.4% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00089220.cpp */

void func_00089A60(void)
{
  extern int D_002FDF68, D_002FDF58, D_002FDF50, D_002FDF54, D_002FDF5C, D_00307DF8, D_00313B00;
  extern char D_002FDF64;
  int func_00110760(...);
  int func_0011B990(...);
  int func_000F8F40(...);
  int func_00110420(...);
  int func_0009D3E0(...);
  int func_0013B380(...);
  int iVar1;
  int *p;

  func_00110760(D_002FDF68);
  D_002FDF68 = 0;
  func_0011B990(D_002FDF58);
  func_0011B990(D_002FDF50);
  func_0011B990(D_002FDF54);
  if (D_002FDF64 == 0) {
    D_002FDF5C = 0;
    return;
  }
  iVar1 = func_000F8F40(*(int *)(D_00307DF8 + 0x2c));
  iVar1 = *(int *)(iVar1 + 0xe0);
  p = *(int **)(iVar1 + 0x2c);
  if (p) {
    func_00110420(*p, D_002FDF68);
  } else {
    func_00110420(iVar1, D_002FDF68);
  }
  func_0009D3E0(*(int *)(*(int *)(D_00307DF8 + 0x110) + 0x1b4));
  D_002FDF64 = 0;
  func_0013B380(D_00313B00);
  D_002FDF5C = 0;
}
