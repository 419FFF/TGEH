/* _func_000D5810: the closest attempt so far, 76.1% match, by autopilot; it belongs in src/auto/text_000D4920.cpp */

void func_000D5810(void)
{
  extern undefined D_0031E4E0;
  extern undefined4 D_00307D08;
  extern undefined4 D_00313AD0;
  int func_001031C0(...);
  extern undefined4 D_0031B9D0;
  extern undefined D_001DAE60;
  int func_00103990(...);
  extern undefined D_001DAE54;
  extern undefined D_0031BCA0;
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  bool bVar4;
  
  if (D_0031E4E0 < '\x03') {
    iVar1 = *(int *)(D_00307D08 + 0x10);
    sVar3 = *(short *)(iVar1 + 0x10 + D_00313AD0 * 0x18);
    bVar4 = false;
    if (sVar3 == 0) {
      sVar3 = *(short *)(iVar1 + 0x100) - *(short *)(iVar1 + 0x118);
      bVar4 = sVar3 == 0;
    }
    if (!bVar4 && -1 < sVar3) {
      uVar2 = func_001031C0(D_0031B9D0,((undefined *)&D_001DAE60),0);
      func_00103990(uVar2);
    }
    if (sVar3 < 0) {
      uVar2 = func_001031C0(D_0031B9D0,((undefined *)&D_001DAE54),0);
      func_00103990(uVar2);
    }
    (((undefined *)&D_0031BCA0))[D_0031E4E0] = (char)(((char)(((undefined *)&D_0031BCA0))[D_0031E4E0] + 10 + (int)sVar3) % 10)
    ;
  }
  return;
}
