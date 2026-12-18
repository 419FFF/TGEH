/* _func_00106150: the closest attempt so far, 74.8% match, by autopilot; it belongs in src/auto/text_00105380.cpp */

int func_00106150(int param_1, int param_2, undefined4 param_3)
{
  int func_00116E50(...);
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = -1;
  iVar1 = 0;
  if (*(int *)(param_1 + 0xd4) != 0) {
    piVar3 = *(int **)(param_1 + 0xd8);
    do {
      if (param_2 == *piVar3) {
        return iVar1;
      }
      if (*piVar3 == 0) {
        iVar2 = iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar1 != *(int *)(param_1 + 0xd4));
    if (iVar2 != -1) {
      (*(int **)(param_1 + 0xd8))[iVar2 * 2] = param_2;
      *(undefined4 *)(*(int *)(param_1 + 0xd8) + 4 + iVar2 * 8) = param_3;
      return iVar2;
    }
  }
  iVar2 = func_00116E50(*(undefined4 *)(param_1 + 0xd8),*(int *)(param_1 + 0xd4) * 8 + 8,1,1);
  *(int *)(param_1 + 0xd8) = iVar2;
  *(int *)(iVar2 + *(int *)(param_1 + 0xd4) * 8) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0xd8) + 4 + *(int *)(param_1 + 0xd4) * 8) = param_3;
  iVar2 = *(int *)(param_1 + 0xd4);
  *(int *)(param_1 + 0xd4) = iVar2 + 1;
  return iVar2;
}
