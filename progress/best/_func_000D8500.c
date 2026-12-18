/* _func_000D8500: the closest attempt so far, 58.8% match, by autopilot; it belongs in src/auto/text_000D8500.cpp */

uint func_000D8500(int param_1, char param_2, char param_3)
{
  int func_000D74D0(...);
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 local_4;
  
  uVar4 = 0;
  cVar3 = param_2 + '\x01';
  local_4 = 0;
  if ((((-1 < cVar3) && (cVar3 < '\x10')) && (-1 < param_3)) && (param_3 < '\f')) {
    iVar1 = (int)param_3 + cVar3 * 0xc;
    if (*(int *)(param_1 + 4 + iVar1 * 0xc) != 0x14) {
      cVar2 = func_000D74D0(param_1 + iVar1 * 0xc);
      uVar4 = 1;
      if (cVar2 == '\0') goto LAB_0000206a;
    }
    uVar4 = local_4;
  }
LAB_0000206a:
  param_3 = param_3 + '\x01';
  if (((-1 < param_2) && (param_2 < '\x10')) &&
     ((-1 < param_3 &&
      ((param_3 < '\f' &&
       (iVar1 = param_1 + ((int)param_3 + param_2 * 0xc) * 0xc, *(int *)(iVar1 + 4) != 0x14)))))) {
    cVar2 = func_000D74D0(iVar1);
    if (cVar2 == '\0') {
      uVar4 = uVar4 | 2;
    }
  }
  if ((((-1 < cVar3) && (cVar3 < '\x10')) && (-1 < param_3)) &&
     ((param_3 < '\f' &&
      (iVar1 = (int)param_3 + cVar3 * 0xc, *(int *)(param_1 + 4 + iVar1 * 0xc) != 0x14)))) {
    cVar3 = func_000D74D0(param_1 + iVar1 * 0xc);
    if (cVar3 == '\0') {
      uVar4 = uVar4 | 4;
    }
  }
  return uVar4;
}
