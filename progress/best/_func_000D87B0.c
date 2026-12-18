/* _func_000D87B0: the closest attempt so far, 99.3% match, by permuter; it belongs in src/auto/text_000D8500.cpp */

void func_000D87B0(char *param_1)
{
  extern int D_0031E508;
  extern int D_00307DB4;
  extern char D_0031E50C;
  extern undefined D_001DB248;
  extern undefined D_001DB23C;
  char *func_000D72B0(char *a, char *b, char c, char d);
  int func_000D85F0(char *a, int b);
  int func_000D88D0(void *a);
  int *new_var;
  int func_001031C0(int a, void *b, int c);
  char *new_var2;
  int func_00103990(int a);
  char *puVar1;
  int iVar2;
  int *piVar3;
  int uVar4;
  char cVar5;
  char cVar6;
  char local_4[4];
  iVar2 = D_0031E508;
  cVar5 = 0;
  do
  {
    if ((*((char *) ((iVar2 + 0xeecc) + (cVar5 * 0xc)))) == 0)
    {
      puVar1 = (char *) ((iVar2 + 0xeecc) + (cVar5 * 0xc));
      new_var2 = puVar1;
      if (new_var2 != 0)
      {
        *new_var2 = 1;
        *((int *) (new_var2 + 8)) = D_00307DB4;
        *((int *) (new_var2 + 1)) = *((int *) param_1);
        new_var = (int *) (iVar2 + 0xd804);
        uVar4 = *new_var;
        cVar5 = -1;
        do
        {
          cVar6 = -1;
          do
          {
            if ((cVar6 | cVar5) != 0)
            {
              piVar3 = (int *) func_000D72B0(param_1, local_4, cVar6, cVar5);
              if ((piVar3[1] == 0x14) && (D_0031E50C == 0))
              {
                piVar3[1] = 0;
                func_000D85F0(local_4, 1);
                *((int *) (iVar2 + 0xd804)) = uVar4;
              }
              else
                if ((*piVar3) == 3)
              {
                func_000D88D0(&D_001DB248);
              }
            }
            cVar6 = 1 + cVar6;
          }
          while (cVar6 < 2);
          cVar5 = cVar5 + 1;
        }
        while (cVar5 < 2);
        uVar4 = ((func_001031C0(*((int *) (iVar2 + 0xefec)), &D_001DB23C, 0) & 0xFFFF) & 0xFFFF) & 0xFFFF;
        func_00103990(uVar4);
      }
      return;
    }
    cVar5 = cVar5 + 1;
  }
  while (cVar5 < 10);
  return;
}
