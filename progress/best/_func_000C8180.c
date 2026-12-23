/* _func_000C8180: the closest attempt so far, 89.0% match, by deep-permuter; it belongs in src/auto/text_000C7D70.cpp */

void _func_000C8180(float param_1)
{
  extern int D_00316930;
  extern int D_003161CC;
  extern int D_00316210;
  extern int D_00316214;
  extern int D_00316220;
  extern int D_0031621C;
  extern int D_00316218;
  extern int D_00316258;
  extern int D_003161C8;
  extern int D_0031691C;
  extern int D_00316920;
  extern int D_00316928;
  extern int D_0031692C;
  extern int D_003161C0;
  extern int D_003161C4;
  extern float D_0031625C[];
  extern char D_00316924;
  extern char D_001D8D40[];
  extern char D_003161D0[];
  extern char D_001DA848[];
  extern char D_001DA83C[];
  extern char D_001DA828[];
  extern char D_001DA814[];
  extern char D_001DA800[];
  extern char D_001DA7E8[];
  extern char D_001DA7D0[];
  extern char D_001DA7B8[];
  extern char D_001DA7A4[];
  char (*new_var)[16];
  extern char D_001DA794[];
  extern char D_001DA774[];
  extern char D_001DA768[];
  extern int D_00307DF8;
  extern Ent_C8180 D_003163F0[];
  extern char D_0031683C[];
  extern char D_00316854[];
  extern char D_00316934[];
  int func_0009C590(...);
  int func_00110060(...);
  int func_0009CBF0(...);
  int func_0009D3E0(...);
  int func_0005CCC0(...);
  int func_0005CCE0(...);
  int func_0011F270(int, float, void *, int);
  float func_0012E7B0(...);
  int func_0013E469(...);
  int func_0009C6A0(...);
  int func_0013F2E9(...);
  int func_00088990(...);
  int func_000A29C0(...);
  int func_000A2810(...);
  int func_001031C0(...);
  int func_00103990(...);
  int func_000B5520(...);
  int iVar1;
  Ent_C8180 *e;
  char *puVar2;
  int i;
  int next;
  int rem;
  float f1;
  float f2;
  char local_60[16];
  char local_50[16];
  char local_40[64];
  D_00316930 = *((int *) (&param_1));
  D_003161CC = func_0009C590(D_001D8D40);
  func_00110060(*((int *) (D_003161CC + 0x2c)), D_003161D0);
  D_00316210 = func_0009CBF0(D_003161CC, D_001DA848);
  D_00316214 = *((int *) (D_00316210 + 4));
  func_0009D3E0(D_00307DF8);
  func_0005CCC0(4);
  func_0005CCE0(1);
  D_00316220 = 0;
  D_0031621C = 0;
  *((int *) (&param_1)) = 0;
  i = 0;
  if (0 < D_00316214)
  {
    do
    {
      f1 = (float) (i + ((long double) 0));
      func_0011F270(D_00316210 + 4, f1, local_50, 0);
      next = i + 1;
      rem = next % D_00316214;
      f2 = (float) (rem + ((long double) 0));
      func_0011F270(D_00316210 + 4, f2, local_60, 0);
      D_0031625C[i] = (float) (param_1 + ((long double) 0));
      param_1 = (float) (((long double) func_0012E7B0(*(new_var = &local_50), local_60)) + ((long double) param_1));
      i = next;
    }
    while (i < D_00316214);
  }
  D_0031625C[i] = (float) (param_1 + ((long double) 0));
  D_00316218 = *((int *) (&param_1));
  D_00316258 = 0;
  D_003161C8 = 0x42960000;
  i = 0;
  e = D_003163F0;
  do
  {
    next = i + 1;
    func_0013E469(local_40, D_001DA83C, next);
    iVar1 = func_0009C6A0(D_003161CC, local_40);
    e->obj = iVar1;
    e->c = 0;
    func_0009D3E0(iVar1);
    e->a = 0;
    iVar1 = func_0013F2E9(*(*((int **) (e->obj + 0x1c))), D_001DA828);
    if (iVar1 == 0)
    {
      e->b = 0;
      e->a = 5;
      e->d = 0xc2480000;
    }
    iVar1 = func_0013F2E9(*(*((int **) (e->obj + 0x1c))), D_001DA814);
    if (iVar1 == 0)
    {
      e->b = 1;
      e->a = 10;
      e->d = 0xc1f00000;
    }
    iVar1 = func_0013F2E9(*(*((int **) (e->obj + 0x1c))), D_001DA800);
    if (iVar1 == 0)
    {
      e->b = 2;
      e->a = 0x19;
      e->d = 0;
    }
    if (((func_0013F2E9(*(*((int **) (e->obj + 0x1c))), D_001DA7E8) == 0) || (func_0013F2E9(*(*((int **) (e->obj + 0x1c))), D_001DA7D0) == 0)) || (func_0013F2E9(*(*((int **) (e->obj + 0x1c))), D_001DA7B8) == 0))
    {
      e->b = 3;
      e->a = -0x14;
      e->d = 0x41700000;
    }
    e++;
    i = next;
  }
  while (((char *) e) < D_0031683C);
  puVar2 = D_00316854;
  do
  {
    *puVar2 = 0;
    puVar2 = puVar2 + 0x1c;
  }
  while (puVar2 < D_00316934);
  D_0031691C = func_0009C590(D_001DA7A4);
  func_0009D3E0(D_0031691C);
  D_00316920 = 0;
  D_00316924 = 0;
  D_00316928 = func_0009C590(D_001DA794);
  *((char *) (D_00316928 + 0x14)) = 0;
  D_0031692C = func_0009C590(D_001DA774);
  *((char *) (D_0031692C + 0x14)) = 0;
  func_00088990(*((int *) (D_0031692C + 0x2c)), 0, 0, 1);
  func_0009D3E0(D_0031692C);
  D_003161C0 = 0;
  D_003161C4 = 0;
  func_000A29C0(1);
  func_000A2810();
  func_00103990(func_001031C0(D_00316928, D_001DA768, 1));
  func_000B5520(0);
}
