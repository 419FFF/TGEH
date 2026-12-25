/* _func_00045E00: the closest attempt so far, 66.6% match, by deep-permuter; it belongs in src/auto/text_000452F0.cpp */

undefined4 func_00045E00(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
{
  int func_00106AC0(...);
  int func_0012E840(...);
  int func_00106210(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  int func_00045D40(...);
  int iVar1;
  int iVar2;
  longdouble lVar3;
  int local_60;
  int local_5c;
  float local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14[16];
  func_00106AC0(param_1 + 4, param_3, &local_48);
  local_5c = *((int *) ((*((int *) (param_1 + 0x28))) + 4));
  iVar1 = *((int *) (param_1 + 0xc));
  local_60 = (iVar2 = 0);
  local_50 = -1;
  local_58 = 3.4028235e+38;
  if (iVar1 != 0)
  {
    do
    {
      local_54 = 0;
      if (iVar1 != 0)
      {
        do
        {
          if (((*((byte *) (local_5c + 2))) & 0x50) == 0x50)
          {
            local_38 = (float) local_48;
            local_34 = (float) local_44;
            local_40 = (float) local_54;
            local_3c = (float) local_60;
            lVar3 = (longdouble) func_0012E840(&local_38, &local_40);
            if (lVar3 < ((longdouble) local_58))
            {
              local_58 = (float) lVar3;
              local_2c = local_60;
              local_50 = iVar2;
              local_30 = local_54;
            }
          }
          local_5c = local_5c + 4;
          iVar2 = iVar2 + 1;
          local_54 = local_54 + 1;
        }
        while (local_54 != (*((int *) (param_1 + 0xc))));
      }
      iVar1 = *((int *) (param_1 + 0xc));
      local_60 = local_60 + 1;
    }
    while (local_60 != iVar1);
    if (local_50 != (-1))
    {
      func_00106210(param_1 + 4, &local_30, &local_28);
      local_1c = *((undefined4 *) (param_3 + 4));
      local_20 = local_28;
      local_18 = local_24;
      func_0012E6D0(local_14, &local_20, param_3);
      func_0012EA60(local_14);
      func_00045D40(param_2, param_3, &local_20, param_5, param_6, param_7, local_14, param_8);
      return 1;
    }
  }
  return 0;
}
