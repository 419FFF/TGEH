/* _func_00125D90: the closest attempt so far, 96.3% match, by autopilot; it belongs in src/auto/text_00125560.cpp */

void func_00125D90(int param_1)
{
  int func_00116FB0(...);
  extern undefined4 D_0033153C;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x48);
  while (0 < iVar3) {
    func_00125D90(**(undefined4 **)(param_1 + 0x4c));
    iVar3 = *(int *)(param_1 + 0x48);
  }
  func_00116FB0(*(undefined4 *)(param_1 + 0x4c));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      func_00116FB0(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x50));
  }
  func_00116FB0(*(undefined4 *)(param_1 + 0x54));
  iVar3 = *(int *)(param_1 + 0x58);
  iVar1 = 0;
  if (0 < *(int *)(iVar3 + 0x48)) {
    piVar2 = *(int **)(iVar3 + 0x4c);
    do {
      iVar1 = iVar1 + 1;
      if (*piVar2 == param_1) {
        if (iVar1 < *(int *)(iVar3 + 0x48)) {
          do {
            *(undefined4 *)(*(int *)(iVar3 + 0x4c) + iVar1 * 4 + -4) =
                 *(undefined4 *)(*(int *)(iVar3 + 0x4c) + iVar1 * 4);
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(iVar3 + 0x48));
        }
        *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + -1;
        break;
      }
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(iVar3 + 0x48));
  }
  func_00116FB0(param_1);
  if (*(int *)(D_0033153C + 0x48) == 0) {
    func_00116FB0(*(undefined4 *)(D_0033153C + 0x4c));
    func_00116FB0(D_0033153C);
    D_0033153C = 0;
  }
  return;
}
