/* _func_000AEBC0: the closest attempt so far, 66.9% match, by autopilot; it belongs in src/auto/text_000AE080.cpp */

void func_000AEBC0(int param_1)
{
  int func_0013F2E9(...);
  extern undefined D_001D87E8;
  extern undefined D_001D87E0;
  extern undefined D_001D87D8;
  int func_00116FB0(...);
  int func_0011B990(...);
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x2c) * 0x14);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  iVar2 = func_0013F2E9(puVar1[1],((undefined *)&D_001D87E8));
  if (iVar2 != 0) {
    iVar2 = func_0013F2E9(puVar1[1],0x3f80);
    if (iVar2 != 0) {
      iVar2 = func_0013F2E9(puVar1[1],((undefined *)&D_001D87E0));
      if (iVar2 != 0) {
        func_0013F2E9(puVar1[1],((undefined *)&D_001D87D8));
        return;
      }
    }
  }
  func_00116FB0(puVar1[4]);
  func_0011B990(*puVar1);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  return;
}
