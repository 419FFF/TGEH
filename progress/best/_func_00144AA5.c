/* _func_00144AA5: the closest attempt so far, 58.5% match, by autopilot; it belongs in src/auto/text_00144678.cpp */

int func_00144AA5(int param_1, int param_2)
{
  int func_00144A26(...);
  int func_00144A58(...);
  uint *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 local_8;
  
  bVar6 = 0;
  local_8 = 0;
  iVar2 = param_2 / 0x20;
  bVar4 = 0x1f - (char)(param_2 % 0x20);
  if (((*(uint *)(param_1 + iVar2 * 4) & 1 << (bVar4 & 0x1f)) != 0) &&
     (iVar3 = func_00144A26(param_1,param_2), iVar3 == 0)) {
    local_8 = func_00144A58(param_1,param_2 + -1);
  }
  puVar1 = (uint *)(param_1 + iVar2 * 4);
  *puVar1 = *puVar1 & -1 << (bVar4 & 0x1f);
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
    for (iVar3 = 3 - iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
  return local_8;
}
