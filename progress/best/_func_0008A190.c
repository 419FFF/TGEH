/* _func_0008A190: the closest attempt so far, 80.1% match, by autopilot; it belongs in src/auto/text_0008A190.cpp */

undefined4 * func_0008A190(undefined4 param_1, undefined4 param_2)
{
  extern undefined D_002FDF78;
  int func_0012F120(...);
  extern undefined D_002FDF70;
  int func_00110420(...);
  extern undefined4 D_0030809C;
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110550(...);
  void func_0011DED0(...);
  extern undefined D_002FDF74;
  extern undefined D_002FDF7C;
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_50 [76];
  
  uVar3 = 0;
  piVar2 = (int *)((undefined *)&D_002FDF78);
  do {
    if (*piVar2 == 0) {
      func_0012F120(local_50);
      iVar4 = uVar3 * 0x10;
      puVar1 = (undefined4 *)(((undefined *)&D_002FDF70) + iVar4);
      func_00110420(D_0030809C,*(undefined4 *)(((undefined *)&D_002FDF70) + iVar4));
      func_001105E0(*puVar1,local_50,0);
      func_00110000(*puVar1);
      func_00110550(param_1,*puVar1,8);
      func_0011DED0(*(undefined4 *)(((undefined *)&D_002FDF74) + iVar4));
      *(undefined4 *)(((undefined *)&D_002FDF7C) + iVar4) = param_2;
      *(undefined4 *)(((undefined *)&D_002FDF78) + iVar4) = 1;
      return puVar1;
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 4;
  } while (uVar3 < 10);
  return (undefined4 *)0x0;
}
