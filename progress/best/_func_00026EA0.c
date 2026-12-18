/* _func_00026EA0: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_00026990.cpp */

int func_00026EA0(undefined4 param_1, undefined4 *param_2, int param_3)
{
  int func_00026D90(...);
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 local_3fc [255];
  
  bVar6 = 0;
  local_3fc[0] = *param_2;
  param_3 = param_3 + -1;
  iVar3 = 1;
  iVar2 = 0;
  do {
    iVar4 = iVar2 + 0xb;
    if (param_3 < iVar2 + 0xb) {
      iVar4 = param_3;
    }
    cVar1 = func_00026D90(param_1,param_2[iVar2],param_2[iVar4]);
    while (cVar1 == '\0') {
      iVar4 = iVar4 + -1;
      if (iVar4 == iVar2) {
        return iVar3;
      }
      cVar1 = func_00026D90(param_1,param_2[iVar2],param_2[iVar4]);
    }
    local_3fc[iVar3] = param_2[iVar4];
    iVar3 = iVar3 + 1;
    iVar2 = iVar4;
  } while (iVar4 != param_3);
  if (iVar3 != 0) {
    puVar5 = local_3fc;
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar5;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      param_2 = param_2 + (uint)bVar6 * -2 + 1;
    }
  }
  return iVar3;
}
