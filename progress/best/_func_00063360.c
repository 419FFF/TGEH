/* _func_00063360: the closest attempt so far, 73.7% match, by autopilot; it belongs in src/auto/text_000630D0.cpp */

void func_00063360(int param_1, undefined4 param_2)
{
  extern undefined4 D_002F7308;
  extern undefined D_002EF508;
  extern undefined D_002EF5FC;
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < D_002F7308) {
    puVar2 = (undefined4 *)((undefined *)&D_002EF508);
    while (*(int *)*puVar2 != param_1) {
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x7e;
      if (D_002F7308 <= iVar1) {
        return;
      }
    }
    *(undefined4 *)((iVar1 * 0x7e + *(int *)(((undefined *)&D_002EF5FC) + iVar1 * 0x1f8)) * 4 + 0x3fe0) = param_2;
    *(int *)(((undefined *)&D_002EF5FC) + iVar1 * 0x1f8) = *(int *)(((undefined *)&D_002EF5FC) + iVar1 * 0x1f8) + 1;
  }
  return;
}
