/* _func_00148590: the closest attempt so far, 75.2% match, by deep-permuter; it belongs in src/auto/text_00148220.cpp */

undefined4 *func_00148590(undefined4 *param_1, int param_2)
{
  int func_0011B530(...);
  int func_0011B4F0(...);
  int func_00131FB0(...);
  int func_0012B1A0(...);
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int new_var;
  int iVar7;
  undefined4 *puVar8;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  puVar3 = param_1;
  if (((int) param_1[0x20a]) < (param_1[5] + (-1)))
  {
    iVar7 = (param_1[0x20a] + 1) * 0x10;
    pcVar2 = (pcVar4 = *((char **) ((iVar7 + 4) + param_1[0x209])));
    puVar8 = (undefined4 *) (iVar7 + param_1[0x209]);
    do
    {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    while (cVar1 != '\0');
    iVar7 = func_0011B530(pcVar2, param_2, ((int) pcVar4) - ((int) (pcVar2 + 1)));
    if ((iVar7 == 0) && ((iVar7 = func_0011B4F0(*puVar8, (((int) pcVar4) - ((int) (pcVar2 + 1))) + param_2), iVar7 == 0)))
    {
      return puVar8;
    }
  }
  local_8 = (undefined4 *) 0x0;
  local_10 = 0x7f000000;
  iVar7 = func_00131FB0(*param_1);
  uVar5 = func_0012B1A0(param_2);
  uVar5 = ((((uVar5 >> 8) + (uVar5 >> 0x10)) + uVar5) + (uVar5 >> 0x18)) & 0xff;
  local_c = 0;
  if (param_1[uVar5 + 9] != 0)
  {
    param_1 = (undefined4 *) 0x0;
    do
    {
      iVar6 = puVar3[uVar5 + 0x109];
      new_var = iVar7;
      pcVar2 = *((char **) ((iVar6 + 4) + ((int) param_1)));
      puVar8 = (undefined4 *) (iVar6 + ((int) param_1));
      pcVar4 = pcVar2;
      do
      {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      while (cVar1 != '\0');
      iVar6 = func_0011B530(pcVar2, param_2, ((int) pcVar4) - ((int) (pcVar2 + 1)));
      if ((iVar6 == 0) && ((iVar6 = func_0011B4F0(*puVar8, (((int) pcVar4) - ((int) (pcVar2 + 1))) + param_2), iVar6 == 0)))
      {
        iVar6 = puVar8[2] - new_var;
        if (iVar6 < 0)
        {
          iVar6 = -iVar6;
        }
        if (iVar6 < local_10)
        {
          local_10 = iVar6;
          local_8 = puVar8;
        }
      }
      local_c = local_c + 1;
      param_1 = (undefined4 *) (((int) param_1) + 0x10);
    }
    while (local_c < ((uint) puVar3[uVar5 + 9]));
  }
  return local_8;
}
