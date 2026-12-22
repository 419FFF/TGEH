/* _func_00044E50: the closest attempt so far, 75.1% match, by deep-permuter; it belongs in src/auto/text_00044350.cpp */

void func_00044E50(void)
{
  int func_001100A0(...);
  extern undefined4 D_00307DF8;
  extern undefined D_00324B08;
  int func_0012E870(...);
  int func_00044C90(...);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  longdouble lVar6;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10[4];
  func_001100A0(*((undefined4 *) (D_00307DF8 + 0x2c)), local_10);
  local_18 = -1;
  local_20 = 0;
  piVar3 = (int *) ((undefined *) (&D_00324B08));
  uVar2 = 0;
  do
  {
    local_1c = 3.4028235e+38;
    iVar4 = 0;
    piVar5 = piVar3;
    do
    {
      iVar1 = *piVar5;
      if (iVar1 == 0)
      {
        break;
      }
      if (((*((byte *) (iVar1 + 0x10))) & 2) == 0)
      {
        func_001100A0(*((undefined4 *) (iVar1 + 0x2c)), &local_14);
        lVar6 = (longdouble) func_0012E870(local_10[0] + 0x30, local_14 + 0x30);
        if (lVar6 < ((longdouble) local_1c))
        {
          local_1c = (float) lVar6;
          local_18 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    while (iVar4 < 10);
    if ((-1) < local_18)
    {
      break;
    }
    local_20 = local_20 + 1;
    uVar2 = uVar2 + 0x28;
    piVar3 = piVar3 + 10;
  }
  while (uVar2 < 0x50);
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  func_00044C90((*((undefined4 *) (((undefined *) (&D_00324B08)) + ((local_18 + (local_20 * 10)) * 4)))) & 0xFFFFFFFFFFFFFFFFu, local_10 + 1);
  return;
}
