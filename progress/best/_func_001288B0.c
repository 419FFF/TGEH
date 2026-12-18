/* _func_001288B0: the closest attempt so far, 75.7% match, by autopilot; it belongs in src/auto/text_001280C0.cpp */

int func_001288B0(int param_1)
{
  int func_0011BDD0(...);
  int func_00148AE0(...);
  short *psVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x104) != -1) {
    return *(int *)(param_1 + 0x104);
  }
  iVar2 = 0;
  piVar4 = (int *)(param_1 + 0xec);
  do {
    if (*piVar4 != 0) {
      iVar3 = func_0011BDD0(*(undefined4 *)(param_1 + 0xec + iVar2 * 0x14),0);
      if (iVar3 == 0) {
        return -1;
      }
      iVar3 = func_00148AE0(iVar3);
      psVar1 = (short *)(*(int *)(param_1 + 0xec + iVar2 * 0x14) + 0x2a);
      *psVar1 = *psVar1 + -1;
      return iVar3;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 5;
  } while (iVar2 < 1);
  return -1;
}
