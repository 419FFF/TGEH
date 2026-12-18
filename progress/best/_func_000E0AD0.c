/* _func_000E0AD0: the closest attempt so far, 99.8% match, by autopilot; it belongs in src/auto/text_000E08C0.cpp */

void func_000E0AD0(int param_1)
{
  extern undefined4 D_00313B54;
  int func_0013F2E9(...);
  extern undefined D_001DB8D4;
  extern undefined D_001DB8B0;
  extern undefined D_001DB8C8;
  extern undefined D_001DB898;
  extern undefined D_001DB8A4;
  extern undefined D_001DB8BC;
  int func_0009C7A0(...);
  extern undefined4 D_00308158;
  extern undefined D_001DB88C;
  extern undefined D_0031FDE8;
  extern undefined D_0031FD00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((D_00313B54 == 8) && (param_1 != 0)) {
    iVar3 = -1;
    iVar1 = func_0013F2E9(*(undefined4 *)(param_1 + 0x38),((undefined *)&D_001DB8D4));
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    iVar1 = func_0013F2E9(*(undefined4 *)(param_1 + 0x38),((undefined *)&D_001DB8B0));
    if (iVar1 == 0) {
      iVar3 = 3;
    }
    iVar1 = func_0013F2E9(*(undefined4 *)(param_1 + 0x38),((undefined *)&D_001DB8C8));
    if (iVar1 == 0) {
      iVar3 = 1;
    }
    iVar1 = func_0013F2E9(*(undefined4 *)(param_1 + 0x38),((undefined *)&D_001DB898));
    if (iVar1 == 0) {
      iVar3 = 5;
    }
    iVar1 = func_0013F2E9(*(undefined4 *)(param_1 + 0x38),((undefined *)&D_001DB8A4));
    if (iVar1 == 0) {
      iVar3 = 4;
    }
    iVar1 = func_0013F2E9(*(undefined4 *)(param_1 + 0x38),((undefined *)&D_001DB8BC));
    if (iVar1 == 0) {
      iVar3 = 2;
    }
    else if (iVar3 == -1) {
      return;
    }
    func_0009C7A0(D_00308158,((undefined *)&D_001DB88C),0);
    piVar2 = (int *)((undefined *)&D_0031FDE8);
    do {
      if (*piVar2 == 1) {
        return;
      }
      if (*piVar2 == 3) {
        return;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x3b30);
    piVar2 = (int *)((undefined *)&D_0031FD00);
    do {
      if ((*piVar2 != 0) && (*piVar2 != 1)) {
        return;
      }
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0x3aa0);
    if (*(int *)(((undefined *)&D_0031FD00) + iVar3 * 4) == 0) {
      *(undefined4 *)(((undefined *)&D_0031FD00) + iVar3 * 4) = 3;
    }
    if (*(int *)(((undefined *)&D_0031FD00) + iVar3 * 4) == 1) {
      *(undefined4 *)(((undefined *)&D_0031FD00) + iVar3 * 4) = 2;
    }
  }
  return;
}
