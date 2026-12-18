/* _func_000F7CE0: the closest attempt so far, 98.4% match, by autopilot; it belongs in src/auto/text_000F7790.cpp */

void func_000F7CE0(void)
{
  extern undefined4 D_00324AF8;
  extern undefined D_00324968;
  int func_0011B990(...);
  int func_0006F7B0(...);
  int func_00116FB0(...);
  int func_00110760(...);
  int func_0011B610(...);
  extern undefined D_001DD024;
  int func_001103C0(...);
  extern undefined4 D_00324B00;
  uint uVar1;
  
  uVar1 = 0;
  if (D_00324AF8 != 0) {
    do {
      if (*(int *)(*(int *)(((undefined *)&D_00324968) + uVar1 * 4) + 0x278) != 0) {
        func_0011B990(*(int *)(*(int *)(((undefined *)&D_00324968) + uVar1 * 4) + 0x278));
        *(undefined4 *)(*(int *)(((undefined *)&D_00324968) + uVar1 * 4) + 0x278) = 0;
      }
      func_0006F7B0(*(undefined4 *)(((undefined *)&D_00324968) + uVar1 * 4));
      func_00116FB0(*(undefined4 *)(*(int *)(((undefined *)&D_00324968) + uVar1 * 4) + 0x280));
      func_00110760(*(undefined4 *)(((undefined *)&D_00324968) + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < D_00324AF8);
  }
  func_0011B610(((undefined *)&D_001DD024));
  func_001103C0(D_00324B00);
  return;
}
