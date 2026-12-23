/* _func_000FA350: the closest attempt so far, 86.6% match, by deep-permuter; it belongs in src/auto/text_000F96A0.cpp */

void func_000FA350(int param_1, char *param_2, undefined4 param_3, undefined4 *param_4)
{
  int func_0011B530(...);
  extern char D_001DD160;
  int func_0013E9E0(...);
  void func_000F9E50(int *a, void *b, int *out);
  int new_var;
  void func_000FA0C0(int *param_1, void *param_2, int *param_3);
  void func_000FA000(int *param_1, void *param_2, int *param_3);
  void func_000F9F10(int *param_1, void *param_2, int *param_3);
  void func_000FA180(int *param_1, void *param_2, int *param_3);
  void func_000FA270(int param_1, undefined4 param_2, undefined4 *param_3);
  void func_000FA2E0(int param_1, undefined4 param_2, undefined4 *param_3);
  char cVar1;
  int iVar2;
  int *new_var2;
  char *pcVar3;
  char *pcVar4;
  longdouble lVar5;
  char local_80[128];
  iVar2 = -((int) param_2);
  do
  {
    cVar1 = *param_2;
    param_2[(int) (local_80 + iVar2)] = cVar1;
    param_2 = param_2 + 1;
  }
  while (cVar1 != '\0');
  iVar2 = func_0011B530(local_80, (undefined *) (&D_001DD160), 3);
  new_var = param_1;
  if ((((iVar2 == 0) && ((iVar2 = local_80[3] + (-0x31), (-1) <= (iVar2 - 1)))) && (iVar2 < 8)) && ((*((int *) (((*((int *) (new_var + 0x10))) + 8) + (iVar2 * 4)))) != 8))
  {
    *param_4 = *((undefined4 *) ((new_var + 0x1c) + (iVar2 * 8)));
    param_4[1] = *((undefined4 *) ((param_1 + 0x20) + (iVar2 * 8)));
    return;
  }
  switch (param_3)
  {
    case 0:
      *param_4 = *((undefined4 *) (param_1 + 0xc));
      if ((('/' < local_80[0]) && (local_80[0] < ':')) || (local_80[0] == '-'))
    {
      lVar5 = (longdouble) func_0013E9E0(local_80);
      *((float *) param_4[1]) = (float) lVar5;
      return;
    }
      break;

    case 1:
      *param_4 = *((undefined4 *) (new_var + 0xc));
      pcVar3 = local_80;
      do
    {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    }
    while (cVar1 != '\0');
      if (pcVar3 == (local_80 + 1))
    {
      return;
    }
      if (local_80[0] == '\"')
    {
      pcVar3 = *((char **) param_4[1]);
      pcVar4 = local_80;
      do
      {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      }
      while (cVar1 != '\0');
      pcVar3 = *((char **) param_4[1]);
      do
      {
        pcVar4 = pcVar3;
        pcVar3 = pcVar4 + 1;
      }
      while ((*pcVar4) != '\0');
      pcVar4[-1] = '\0';
      return;
    }
      break;

    case 2:

    case 3:
      func_000F9E50((int *) new_var, (void *) local_80, (int *) param_4);
      return;

    case 4:
      func_000FA0C0((int *) new_var, (void *) local_80, (int *) param_4);
      return;

    case 5:
      func_000FA000((int *) new_var, (void *) local_80, (int *) param_4);
      return;

    case 6:
      new_var2 = (int *) param_4;
      func_000F9F10((int *) param_1, (void *) local_80, new_var2);
      return;

    case 7:
      func_000FA180((int *) new_var, (void *) local_80, new_var2);
      return;

    case 8:
      func_000FA270((int) param_1, (undefined4) local_80, (undefined4 *) param_4);
      return;

    case 9:
      func_000FA2E0((int) param_1, (undefined4) local_80, (undefined4 *) param_4);

    default:
      return;

  }

  func_000F9E50((int *) new_var, (void *) local_80, new_var2);
  return;
}
