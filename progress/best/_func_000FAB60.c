/* _func_000FAB60: the closest attempt so far, 91.3% match, by deep-permuter; it belongs in src/auto/text_000FA6A0.cpp */

undefined4 func_000FAB60(int param_1, undefined4 *param_2)
{
  int func_000F9BB0(...);
  int func_000FA350(...);
  extern undefined4 D_00324B90;
  int func_000FA640(...);
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  int new_var;
  iVar4 = func_000F9BB0(*param_2, param_2[1]);
  puVar1 = (ushort *) ((*((int *) ((*((int *) (param_1 + 0x10))) + 0x28))) + ((*((int *) (param_1 + 0x18))) * 8));
  local_8 = 0;
  if ((*((short *) ((*((int *) (iVar4 + 0x10))) + 4))) != 0)
  {
    param_2 = (undefined4 *) (iVar4 + 0xdc);
    iVar7 = 8;
    piVar5 = (int *) (iVar4 + 0x20);
    piVar6 = (int *) (iVar4 + 0x5c);
    do
    {
      *piVar5 = (int) piVar6;
      *piVar6 = (int) param_2;
      func_000FA350(param_1, *((undefined4 *) ((iVar7 + (-4)) + (*((int *) (puVar1 + 2))))), *((undefined4 *) (iVar7 + (*((int *) (iVar4 + 0x10))))), piVar5 + (-1));
      iVar2 = *((int *) (iVar7 + (*((int *) (iVar4 + 0x10)))));
      if ((((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) || (iVar2 == 3))
      {
        piVar3 = (int *) (*piVar5);
        new_var = piVar3[1];
        *piVar6 = *piVar3;
        piVar6[1] = new_var;
        piVar6[2] = piVar3[2];
        piVar6[3] = piVar3[3];
        *piVar5 = (int) piVar6;
      }
      param_2 = (undefined4 *) (((int) param_2) + 0x80);
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 2;
      iVar7 = iVar7 + 4;
      piVar6 = piVar6 + 4;
    }
    while (local_8 < (*((ushort *) ((*((int *) (iVar4 + 0x10))) + 4))));
  }
  if ((*puVar1) == D_00324B90)
  {
    *((int *) (iVar4 + 0x4e4)) = param_1;
    func_000FA640(param_1, 1);
  }
  return 1;
}
