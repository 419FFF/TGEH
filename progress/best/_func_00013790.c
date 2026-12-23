/* _func_00013790: the closest attempt so far, 91.9% match, by deep-permuter; it belongs in src/auto/text_00013140.cpp */

void func_00013790(int param_1)
{
  int func_0009C8B0(...);
  int func_0009D110(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00088A50(...);
  int func_0009D280(...);
  int func_000F8FA0(...);
  extern int D_00307DF8;
  extern int D_00308158;
  extern int D_003251D4;
  extern char D_001E3628;
  extern char D_001E3620;
  unsigned int uVar7;
  unsigned int local_54;
  int iVar3;
  int iVar5;
  int iVar6;
  int *new_var;
  int *puVar8;
  unsigned short *puVar4;
  __declspec(align(16)) char local_50[64];
  int new_var2;
  unsigned int bVar9;
  iVar3 = 0;
  new_var = (int *) (param_1 + 0x24);
  new_var2 = param_1 + 0x24;
  iVar5 = 0;
  for (uVar7 = 0; uVar7 < (*((unsigned short *) ((*((int *) (param_1 + 0x1c))) + 4))); uVar7++, iVar5 += 0x18)
  {
    if (1)
    {
      iVar6 = (*((int *) ((*((int *) (param_1 + 0x1c))) + 8))) + iVar5;
      if ((*((short *) (iVar6 + 4))) == 2)
      {
        switch (*((unsigned short *) (iVar6 + 6)))
        {
          case 0:
            *((int *) (iVar3 + (*((int *) (param_1 + 0x24))))) = *((int *) (iVar6 + 8));
            break;

          case 2:
            *((int *) (iVar3 + (*((int *) (param_1 + 0x24))))) = *((int *) (iVar6 + 8));
            *((int *) ((iVar3 + 4) + (*((int *) (param_1 + 0x24))))) = *((int *) (((*((int *) ((*((int *) (param_1 + 0x1c))) + 8))) + 0xc) + iVar5));
            *((int *) ((iVar3 + 8) + (*((int *) new_var2)))) = *((int *) (((*((int *) ((*((int *) (param_1 + 0x1c))) + 8))) + 0x10) + iVar5));
            *((int *) ((iVar3 + 0xc) + (*((int *) (param_1 + 0x24))))) = *((int *) (((*((int *) ((*((int *) (param_1 + 0x1c))) + 8))) + 0x14) + iVar5));
            break;

          case 3:
            *((int *) (iVar3 + (*((int *) (param_1 + 0x24))))) = *((int *) (iVar6 + 8));
            *((int *) ((iVar3 + 4) + (*((int *) (param_1 + 0x24))))) = *((int *) (((*((int *) ((*((int *) (param_1 + 0x1c))) + 8))) + 0xc) + iVar5));
            *((int *) ((iVar3 + 8) + (*((int *) (param_1 + 0x24))))) = *((int *) (((*((int *) ((*((int *) (param_1 + 0x1c))) + 8))) + 0x10) + iVar5));
            break;

        }

        iVar3 += 0x10;
      }
    }
  }

  iVar3 = 0;
  if (((*((int *) (param_1 + 0x20))) != 0) && ((local_54 = 0, (*((unsigned short *) ((*((int *) (param_1 + 0x20))) + 0xe))) > 0)))
  {
    do
    {
      iVar5 = *((int *) ((*((int *) (param_1 + 0x20))) + 0x10));
      puVar8 = (int *) (iVar5 + iVar3);
      if ((*((short *) ((iVar5 + 6) + iVar3))) != 1)
      {
        func_0009C8B0(param_1, *puVar8, *((V4_13790 *) (puVar8 + 2)));
      }
      local_54++;
      iVar3 += 0x18;
    }
    while (local_54 < (*((unsigned short *) ((*((int *) (param_1 + 0x20))) + 0xe))));
  }
  if (func_0009D110(param_1, local_50) != 0)
  {
    func_001105E0(*((int *) (param_1 + 0x2c)), local_50, 1);
    func_00110000(*((int *) (param_1 + 0x2c)));
  }
  memset((void *) (param_1 + 0x150), 0, 0x2c);
  func_00088A50(*((int *) (param_1 + 0x2c)), 0x3f800000, 1);
  bVar9 = *((unsigned char *) (param_1 + 0x15));
  func_0009D280(param_1);
  uVar7 = bVar9;
  if (((param_1 != D_00307DF8) || (uVar7 == 0x15)) || (uVar7 == 0))
  {
    int f = *((int *) ((&D_001E3628) + ((*((unsigned char *) (param_1 + 0x15))) * 0xc)));
    if (f)
    {
      ((void (*)(int)) f)(param_1);
    }
    *((unsigned char *) (param_1 + 0x15)) = (unsigned char) bVar9;
    f = *((int *) ((&D_001E3620) + (uVar7 * 0xc)));
    if (f != 0)
    {
      ((void (*)(int)) f)(param_1);
    }
    func_000F8FA0(param_1);
  }
  *((unsigned char *) (param_1 + 0x11)) &= 0xfe;
  uVar7 = 0;
  if ((*((int *) ((*((int *) (D_00308158 + 0x1c))) + 0x14))) != 0)
  {
    iVar5 = 0;
    iVar3 = D_00308158;
    do
    {
      puVar4 = (unsigned short *) ((*((int *) (iVar3 + 0x28))) + iVar5);
      if (((*((unsigned short *) (((*((int *) (iVar3 + 0x28))) + 2) + iVar5))) == D_003251D4) && ((*((int *) (puVar4 + 2))) == param_1))
      {
        *puVar4 = 1;
        iVar3 = D_00308158;
      }
      uVar7++;
      iVar5 += 0x40;
    }
    while (uVar7 < (*((unsigned int *) ((*((int *) (iVar3 + 0x1c))) + 0x14))));
  }
}
