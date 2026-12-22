/* _func_000175B0: the closest attempt so far, 89.5% match, by deep-permuter; it belongs in src/auto/text_00016B70.cpp */

void func_000175B0(int param_1)
{
  int func_0006B5A0(...);
  extern char D_001D2B50;
  extern char D_001D2B28;
  extern int D_00314240;
  extern char D_002EB0B0;
  extern char D_002EB0B8;
  extern char D_002EB0BC;
  extern char D_002EB0C0;
  extern char D_002EB0B4;
  extern char D_002EB0E8;
  extern char D_002EB0D4;
  extern char D_002EB0ED;
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_000F8F40(...);
  int func_0005C500(...);
  double func_00131760(void);
  extern float D_00307DB4;
  extern float D_001D2808;
  int func_001031C0(...);
  int func_00103990(...);
  int func_001031A0(...);
  int func_00016970(...);
  int iVar1;
  int uVar2;
  int *piVar3;
  int *piVar4;
  long double lVar5;
  int local_60;
  int local_5c;
  int local_58;
  char local_50[76];
  func_0006B5A0(param_1, &D_001D2B50);
  iVar1 = 0;
  piVar4 = (int *) (D_00314240 + 0x1b30);
  piVar3 = piVar4;
  do
  {
    if ((*piVar3) == param_1)
    {
      break;
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x28;
  }
  while (iVar1 < 0x14);
  iVar1 = 0;
  do
  {
    if ((*piVar4) == param_1)
    {
      goto found;
    }
    if (1)
    {
      iVar1 = iVar1 + 1;
    }
    piVar4 = piVar4 + 0x28;
  }
  while (iVar1 < 0x14);
  iVar1 = -1;
  found:
  iVar1 = iVar1 * 0x40;

  *((int *) ((&D_002EB0B0) + iVar1)) = param_1;
  func_00110060(*((int *) (param_1 + 0x2c)), local_50);
  local_60 = *((int *) (param_1 + 0xe8));
  local_5c = *((int *) (param_1 + 0xec));
  local_58 = *((int *) (param_1 + 0xf0));
  func_0012F7A0(&local_60, local_50);
  ;
  func_0005C500((&D_002EB0B8) + iVar1, func_000F8F40(*((int *) (param_1 + 0x2c)), &local_60, 0x461c4000));
  *((int *) ((&D_002EB0B8) + iVar1)) = 0;
  *((int *) ((&D_002EB0BC) + iVar1)) = 0;
  *((int *) ((&D_002EB0C0) + iVar1)) = 0;
  lVar5 = func_00131760();
  *((float *) ((&D_002EB0B4) + iVar1)) = (float) (((lVar5 + lVar5) + ((long double) D_00307DB4)) + ((long double) D_001D2808));
  uVar2 = func_001031C0(param_1, &D_001D2B28);
  *((int *) ((&D_002EB0E8) + iVar1)) = uVar2;
  func_00103990(uVar2, 1);
  func_001031A0(*((int *) ((&D_002EB0E8) + iVar1)), 0);
  (&D_002EB0D4)[iVar1] = 0;
  (&D_002EB0ED)[iVar1] = 0;
  func_00016970((&D_002EB0B0) + iVar1);
}
