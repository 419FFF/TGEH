/* _func_000DA100: the closest attempt so far, 32.0% match, by autopilot; it belongs in src/auto/text_000D9430.cpp */

void func_000DA100(void)
{
  extern undefined4 D_0031E514;
  extern undefined4 D_0031B900;
  int func_0009C7A0(...);
  extern undefined4 D_0031B864;
  extern undefined D_001DB370;
  int func_000A2310(...);
  extern undefined4 D_0031E6B4;
  extern undefined4 D_001D2B64;
  extern undefined4 D_001D27B0;
  int func_0013E3F4(...);
  int func_000A22B0(...);
  int func_001031C0(...);
  extern undefined D_001DB360;
  int func_00103990(...);
  extern undefined4 D_001D2D4C;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = D_0031E514;
  if (D_0031B900 == 0x21) {
    iVar2 = func_0009C7A0(D_0031B864,((undefined *)&D_001DB370),0);
    func_000A2310(D_0031B864 + 100);
    D_0031E6B4 = *(float *)(iVar1 + 0x918) * D_001D2B64 + D_0031E6B4;
    if (D_001D27B0 <= D_0031E6B4) {
      uVar3 = func_0013E3F4();
      func_000A22B0(D_0031B864 + 100,1,uVar3,uVar3,*(undefined4 *)(iVar2 + 8),0x3e4ccccd);
      D_0031E6B4 = 0.0;
      uVar3 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB360),0);
      func_00103990(uVar3);
      return;
    }
    if (D_0031E6B4 < D_001D2D4C != (D_0031E6B4 == D_001D2D4C)) {
      uVar3 = func_0013E3F4();
      func_000A22B0(D_0031B864 + 100,1,uVar3,uVar3,*(undefined4 *)(iVar2 + 8),0x3e4ccccd);
      D_0031E6B4 = 0.0;
      uVar3 = func_001031C0(*(undefined4 *)(D_0031E514 + 0x10),((undefined *)&D_001DB360),0);
      func_00103990(uVar3);
      return;
    }
  }
  return;
}
