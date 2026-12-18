/* _func_000BB220: the closest attempt so far, 5.0% match, by autopilot; it belongs in src/auto/text_000BB020.cpp */

void func_000BB220(int param_1)
{
  extern undefined4 D_001D3418;
  extern char D_00314370;
  extern undefined D_00314544;
  extern undefined4 D_001D2A2C;
  extern undefined D_003143A4;
  extern undefined4 D_001D31D0;
  int func_001031C0(...);
  extern undefined D_00314414;
  extern undefined D_001D91F4;
  int func_00103990(...);
  extern undefined D_001D91E4;
  undefined4 uVar1;
  
  param_1 = param_1 * 0x1f0;
  if (D_001D3418 <= *(float *)(((undefined *)&D_00314370) + param_1)) {
    if (*(int *)(((undefined *)&D_00314544) + param_1) == 3) {
      return;
    }
  }
  else if (((((undefined *)&D_00314544))[param_1] & 1) != 0) {
    return;
  }
  if ((D_001D2A2C <= *(float *)(((undefined *)&D_003143A4) + param_1)) &&
     (*(float *)(((undefined *)&D_003143A4) + param_1) < D_001D31D0 !=
      (*(float *)(((undefined *)&D_003143A4) + param_1) == D_001D31D0))) {
    uVar1 = func_001031C0(*(undefined4 *)(((undefined *)&D_00314414) + param_1),((undefined *)&D_001D91F4),0);
    func_00103990(uVar1);
    return;
  }
  uVar1 = func_001031C0(*(undefined4 *)(((undefined *)&D_00314414) + param_1),((undefined *)&D_001D91E4),0);
  func_00103990(uVar1);
  return;
}
