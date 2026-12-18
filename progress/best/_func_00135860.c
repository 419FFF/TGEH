/* _func_00135860: the closest attempt so far, 80.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00135260.cpp */

int *func_00135860(int param_1, int param_2, int param_3, char param_4)
{
  int *func_00116A90(...);
  int func_00133CF0(...);
  int __stdcall func_00165197(int);
  int __stdcall func_0010C49A(int, int, int, int);
  int __stdcall func_001649C8(int, int, int, int, int, int, int, int, int);
  int __stdcall func_0014E060(int, int);
  int iVar1;
  int iVar5;
  int uVar3;
  int *piVar2;

  iVar1 = (param_3 == 0x10 ? 2 : 4) * param_1 * param_2;
  if (param_4 != 0) {
    iVar5 = iVar1 * 2 + 0x80;
  } else {
    iVar5 = iVar1 + 0x80;
  }
  piVar2 = func_00116A90(iVar5, 0x80, 1);
  switch (param_3) {
  case 0x10:
    func_00133CF0(param_1, param_2, 1, 5, piVar2, piVar2 + 0x20);
    break;
  case 0x20:
    func_00133CF0(param_1, param_2, 1, 6, piVar2, piVar2 + 0x20);
    break;
  }
  if (param_4 != 0) {
    iVar1 = (int)piVar2 + iVar1 + 0x80;
    switch (param_3) {
    case 0x10:
      uVar3 = 1;
      if (iVar1 == 0) {
        uVar3 = func_0010C49A(func_00165197(0x30) * param_1 * param_2, -1, 0x1000, 0x404);
      }
      func_001649C8(param_1, param_2, uVar3, 0, 0x30, 0, (int)(piVar2 + 0xd), 0, 0);
      func_0014E060((int)(piVar2 + 0xd), uVar3);
      piVar2[4] = 1;
      break;
    case 0x20:
      func_00133CF0(param_1, param_2, 1, 0x2e, piVar2, iVar1);
      break;
    }
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  return piVar2;
}
