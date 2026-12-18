/* _func_0001B400: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_0001AF40.cpp */

void func_0001B400(int param_1)
{
  int func_000A2370(...);
  extern undefined4 D_00307DB4;
  extern undefined4 D_001D27B0;
  int func_00088A50(...);
  int func_0001AED0(...);
  int func_0009D3E0(...);
  short sVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  
  sVar1 = *(short *)(param_1 + 0x110);
  if (sVar1 == 1) {
    iVar2 = func_000A2370(*(int *)(param_1 + 0x118) * 0x40 + 0x34 + *(int *)(param_1 + 0x114));
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0x110) = 2;
      *(float *)(param_1 + 0x11c) = D_00307DB4 + D_001D27B0;
      if (*(int *)(param_1 + 0x140) != 0) {
        psVar4 = (short *)(param_1 + 0x144);
        uVar3 = 0;
        do {
          if ((*psVar4 != -1) &&
             (iVar2 = *(int *)(*psVar4 * 4 + 0x4000), *(char *)(iVar2 + 0x175) == '\0')) {
            *(undefined1 *)(iVar2 + 0x14) = 2;
          }
          uVar3 = uVar3 + 1;
          psVar4 = psVar4 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0x140));
      }
    }
  }
  else {
    if (sVar1 == 2) {
      if (*(float *)(param_1 + 0x11c) < D_00307DB4) {
        func_00088A50(*(undefined4 *)(param_1 + 0x2c),0x3f800000,1);
        func_0001AED0(param_1);
        return;
      }
      func_00088A50(*(undefined4 *)(param_1 + 0x2c),*(float *)(param_1 + 0x11c) - D_00307DB4,1);
      return;
    }
    if (sVar1 == 3) {
      func_0009D3E0(param_1);
      return;
    }
  }
  return;
}
