/* _func_000A1FC0: the closest attempt so far, 64.4% match, by autopilot; it belongs in src/auto/text_000A16A0.cpp */

void func_000A1FC0(int param_1)
{
  int func_00116480(...);
  int func_0013E3F4(...);
  int func_001163C0(...);
  int func_00115E40(...);
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == *(int *)(*(int *)(param_1 + 0x18) + 0x20)) {
    uVar3 = 0;
    if (*(ushort *)(param_1 + 0xc) != 0) {
      piVar4 = *(int **)(param_1 + 0x10);
      do {
        if (*piVar4 != 0) {
          func_00116480(*piVar4);
          break;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 2;
      } while (uVar3 < *(ushort *)(param_1 + 0xc));
    }
    uVar2 = func_0013E3F4();
    *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x28) = uVar2;
    uVar3 = 0;
    if (*(ushort *)(param_1 + 0xc) != 0) {
      piVar4 = *(int **)(param_1 + 0x10);
      do {
        if (*piVar4 != 0) {
          uVar2 = func_001163C0(*piVar4);
          goto LAB_00002914;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 2;
      } while (uVar3 < *(ushort *)(param_1 + 0xc));
    }
    uVar2 = 0;
LAB_00002914:
    *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x2a) = uVar2;
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x10);
      func_00115E40(*(undefined4 *)(iVar1 + uVar3 * 8));
      *(undefined4 *)(iVar1 + uVar3 * 8) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xc));
  }
  return;
}
