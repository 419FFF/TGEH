/* _func_00129000: the closest attempt so far, 10.2% match, by autopilot; it belongs in src/auto/text_001280C0.cpp */

void func_00129000(int param_1, float param_2, float param_3, float param_4)
{
  extern undefined D_001E7D6C;
  extern undefined D_001E7D74;
  extern undefined D_001E7D70;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 0x18;
    *(float *)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 4) * 0x1a + iVar3) * 4) =
         param_4 * *(float *)(((undefined *)&D_001E7D6C) + uVar1) +
         param_3 * *(float *)(((undefined *)&D_001E7D74) + uVar1) + param_2 * *(float *)(((undefined *)&D_001E7D70) + uVar1);
    iVar4 = *(int *)(param_1 + 4) * 0x1a + iVar3;
    iVar3 = iVar3 + 2;
    *(float *)(*(int *)(param_1 + 8) + 4 + iVar4 * 4) =
         param_4 * *(float *)(uVar1 + 0x41d8) +
         param_3 * *(float *)(uVar1 + 0x41d0) + param_2 * *(float *)(uVar1 + 0x41c8);
    uVar1 = uVar2;
  } while (uVar2 < 0x138);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}
