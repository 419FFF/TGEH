/* _func_001206B0: the closest attempt so far, 80.8% match, by autopilot; it belongs in src/auto/text_0011FE30.cpp */

void func_001206B0(void)
{
  int func_000688D0(...);
  extern int D_00329330;
  extern undefined4 D_003292E0;
  extern undefined4 D_00329338;
  int func_00124BF0(...);
  extern char D_00325314[];
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_000688D0();
  uVar2 = D_00329330;
  if (D_003292E0 != 0) {
    *(undefined4 *)(D_003292E0 * 0x60 + -0x5c + D_00329338) = 0;
    for (iVar3 = func_00124BF0(D_00329338); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
      iVar1 = *(int *)(iVar3 + 8);
      if (*(int *)(((undefined *)&D_00325314) + (uint)*(byte *)(iVar1 + 0x22) * 0x1c) != 0) {
        D_00329330 = *(undefined4 *)(iVar3 + 0x50);
        (**(code **)(((undefined *)&D_00325314) + (uint)*(byte *)(iVar1 + 0x22) * 0x1c))(iVar1,iVar3 + 0x10,1);
        func_000688D0();
      }
    }
    D_003292E0 = 0;
  }
  D_00329330 = uVar2;
  return;
}
