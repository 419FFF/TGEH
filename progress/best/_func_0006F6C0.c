/* _func_0006F6C0: the closest attempt so far, 99.1% match, by autopilot; it belongs in src/auto/text_0006F6C0.cpp */

void func_0006F6C0(void)
{
  extern undefined4 D_00324AF8;
  extern undefined D_00324968;
  int func_0013E469(...);
  extern undefined D_001D5858;
  extern undefined4 D_00313B54;
  extern undefined D_001D5834;
  int func_00131A10(...);
  int func_00116A90(...);
  int func_0011BF40(...);
  int func_0011BDD0(...);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_100 [128];
  undefined1 local_80 [128];
  
  uVar4 = 0;
  if (D_00324AF8 != 0) {
    do {
      iVar1 = *(int *)(((undefined *)&D_00324968) + uVar4 * 4);
      func_0013E469(local_100,((undefined *)&D_001D5858),D_00313B54 + -3,D_00313B54 + -3,
                     *(undefined4 *)(*(int *)(iVar1 + 0xe0) + 0x38));
      func_0013E469(local_80,((undefined *)&D_001D5834),D_00313B54 + -3,D_00313B54 + -3,
                     *(undefined4 *)(*(int *)(iVar1 + 0xe0) + 0x38));
      cVar2 = func_00131A10(local_80);
      if ((cVar2 != '\0') || (cVar2 = func_00131A10(local_100), cVar2 != '\0')) {
        uVar3 = func_00116A90(0x5c,1,1);
        *(undefined4 *)(iVar1 + 0x304) = uVar3;
        uVar3 = func_0011BF40(local_100,0);
        *(undefined4 *)(*(int *)(iVar1 + 0x304) + 0x54) = uVar3;
        uVar3 = func_0011BDD0(*(undefined4 *)(*(int *)(iVar1 + 0x304) + 0x54),0);
        *(undefined4 *)(*(int *)(iVar1 + 0x304) + 0x58) = uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < D_00324AF8);
  }
  return;
}
