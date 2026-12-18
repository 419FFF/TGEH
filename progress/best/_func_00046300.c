/* _func_00046300: the closest attempt so far, 97.2% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000461D0.cpp */

undefined4 func_00046300(char *param_1, undefined4 *param_2)
{
  int iVar1;
  int pos[2];

  if (*param_1 == '\0') {
    return 3;
  }
  func_00106AC0(param_1 + 4,param_2,pos);
  if (pos[0] >= 0) {
    iVar1 = *(int *)(param_1 + 0xc) - 1;
    if (pos[0] <= iVar1 && pos[1] >= 0 && pos[1] <= iVar1) {
      iVar1 = func_00026F50(*(undefined4 *)(param_1 + 0x28),
                             *(int *)(param_1 + 0xc) * pos[1] + pos[0],param_1 + 0x118,300);
      if (iVar1 == 0) {
        return 2;
      }
      *(int *)(param_1 + 0x5c8) = func_00026EA0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x118,iVar1);
      *(undefined4 *)(param_1 + 0x5d4) = *param_2;
      *(undefined4 *)(param_1 + 0x5d8) = param_2[1];
      *(undefined4 *)(param_1 + 0x5dc) = param_2[2];
      return 0;
    }
  }
  return 1;
}
