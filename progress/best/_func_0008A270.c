/* _func_0008A270: the closest attempt so far, 98.8% match, by autopilot; it belongs in src/auto/text_0008A190.cpp */

void func_0008A270(undefined4 param_1, int param_2)
{
  extern undefined D_002FDF7C;
  int func_00110420(...);
  extern undefined D_002FDF70;
  int func_00110480(...);
  extern undefined4 D_0030809C;
  int func_0011DEF0(...);
  extern undefined D_002FDF74;
  int func_0011D310(...);
  extern undefined D_002FDF78;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  piVar2 = (int *)((undefined *)&D_002FDF7C);
  do {
    if (*piVar2 == param_2) {
      iVar3 = uVar5 * 0x10;
      func_00110420(param_1,*(undefined4 *)(((undefined *)&D_002FDF70) + iVar3));
      func_00110480(D_0030809C,*(undefined4 *)(((undefined *)&D_002FDF70) + iVar3),8);
      func_0011DEF0(*(undefined4 *)(((undefined *)&D_002FDF74) + iVar3));
      iVar1 = *(int *)(((undefined *)&D_002FDF74) + iVar3);
      uVar4 = 0;
      if (*(int *)(iVar1 + 0x15c) != 0) {
        do {
          func_0011D310(*(int *)(iVar1 + 0x160) + uVar5 * 0x58,
                         *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x2c),iVar1 + 0x54);
          *(undefined4 *)(*(int *)(iVar1 + 0x160) + 0x20 + uVar5 * 0x58) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar1 + 0x15c));
      }
      *(undefined4 *)(((undefined *)&D_002FDF78) + iVar3) = 0;
      *(undefined4 *)(((undefined *)&D_002FDF7C) + iVar3) = 0;
      return;
    }
    uVar5 = uVar5 + 1;
    piVar2 = piVar2 + 4;
  } while (uVar5 < 10);
  return;
}
