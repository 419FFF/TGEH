/* _func_00017FF0: the closest attempt so far, 92.3% match, by deep-permuter; it belongs in src/auto/text_00017A20.cpp */

void func_00017FF0(int param_1)
{
  int func_00116A90(...);
  int func_0009C7A0(...);
  extern char D_001D2C4C;
  int func_0009CD40(...);
  extern char D_001D2C3C;
  extern char D_001D2940;
  extern char D_001D2878;
  int func_00045A60(...);
  int func_000A1BB0(...);
  extern char D_001D2C2C;
  extern char D_001D2C1C;
  extern char D_001D2C10;
  int func_00131990(...);
  extern char D_001D29C7;
  extern int D_002EB5B0;
  extern int D_002EB5B4;
  extern int D_002EB5B8;
  extern unsigned int D_003104B4;
  extern int D_0030C630[];
  int func_0011B530(...);
  extern char D_001D2C08;
  int func_00116E50(...);
  extern char D_001D28FC;
  float func_00047510(float, float);
  int func_00110060(...);
  int iVar2;
  int iVar4;
  int *puVar5;
  int uVar6;
  __declspec(align(16)) float local_50[16];
  int *pf;
  iVar2 = func_00116A90(0x4c, 1, 1);
  uVar6 = 0;
  *((int *) (param_1 + 0x110)) = iVar2;
  *((int *) (iVar2 + 4)) = func_0009C7A0(param_1, &D_001D2C4C, uVar6);
  iVar4 = func_0009CD40(param_1, &D_001D2C3C);
  if (iVar4 != uVar6)
  {
    *((int *) (iVar2 + 0x18)) = *((int *) (iVar4 + 0x54));
    *((int *) (iVar2 + 0x1c)) = *((int *) (iVar4 + 0x58));
    *((int *) (iVar2 + 0x20)) = *((int *) (iVar4 + 0x5c));
  }
  else
  {
    *((int *) (iVar2 + 0x18)) = 0x44480000;
    *((int *) (iVar2 + 0x1c)) = 0x44160000;
    *((int *) (iVar2 + 0x20)) = 0x43480000;
  }
  puVar5 = (int *) func_0009C7A0(param_1, &D_001D2940, uVar6);
  if (((int) puVar5) != uVar6)
  {
    *((int *) (iVar2 + 0x18)) = *puVar5;
    *((int *) (iVar2 + 0x1c)) = puVar5[1];
    *((int *) (iVar2 + 0x20)) = puVar5[2];
  }
  pf = (int *) func_0009C7A0(param_1, &D_001D2878, uVar6);
  if (((int) pf) != uVar6)
  {
    *((char *) (iVar2 + 0x48)) = (char) ((int) ((long double) (*((float *) pf))));
  }
  else
  {
    *((char *) (iVar2 + 0x48)) = 1;
  }
  *((int *) (iVar2 + 0x28)) = uVar6;
  func_00110060(*((int *) (param_1 + 0x2c)), local_50);
  *((float *) (iVar2 + 0x2c)) = func_00047510(local_50[8], local_50[10]);
  func_00045A60(param_1);
  *((int *) (iVar2 + 8)) = func_000A1BB0(param_1, &D_001D2C2C);
  *((int *) (iVar2 + 0x10)) = func_000A1BB0(param_1, &D_001D2C1C);
  *((int *) (iVar2 + 0xc)) = func_000A1BB0(param_1, &D_001D2C10);
  func_00131990(&D_001D29C7);
  if ((D_002EB5B0 == 0) && (D_003104B4 != 0))
  {
    do
    {
      iVar4 = D_0030C630[uVar6];
      if ((iVar4 != 0) && (((*((char *) (iVar4 + 0x13))) == 'L') && (func_0011B530(*((int *) (iVar4 + 0xc)), &D_001D2C08, 5) == 0)))
      {
        D_002EB5B0 = func_00116E50(D_002EB5B0, (D_002EB5B4 * 4) + 4, 1, 1);
        *((int *) (D_002EB5B0 + (D_002EB5B4 * 4))) = D_0030C630[uVar6];
        D_002EB5B4 = 1;
        D_002EB5B4 = D_002EB5B4 + D_002EB5B4;
      }
      uVar6 = uVar6 + 1;
    }
    while (((unsigned int) uVar6) < D_003104B4);
  }
  D_002EB5B8 = D_002EB5B8 + 1;
  *((int *) (iVar2 + 0x14)) = func_0009C7A0(param_1, &D_001D28FC, 2);
}
