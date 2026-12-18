/* _func_000C9340: the closest attempt so far, 99.7% match, by autopilot; it belongs in src/auto/text_000C8C20.cpp */

void func_000C9340(int param_1)
{
  extern int D_003161C0;
  extern int D_0031691C;
  int func_000C8530(...);
  void func_0009D3E0(...);
  extern float D_00316920;
  int func_001031C0(...);
  extern undefined D_001DA8C0;
  int func_00103990(...);
  extern undefined D_003163F0;
  undefined4 uVar1;
  int *piVar2;
  
  if (D_003161C0 == 1) {
    if (param_1 == D_0031691C) {
      func_000C8530(D_0031691C,0x32);
      func_0009D3E0(D_0031691C);
      D_00316920 = 0;
      uVar1 = func_001031C0(D_0031691C,((undefined *)&D_001DA8C0));
      func_00103990(uVar1,0);
      return;
    }
    piVar2 = (int *)((undefined *)&D_003163F0);
    do {
      if (((char)piVar2[1] != '\0') && (param_1 == *piVar2)) {
        func_000C8530(*piVar2,piVar2[8]);
        func_0009D3E0(*piVar2);
        *(undefined1 *)(piVar2 + 1) = 0;
        uVar1 = func_001031C0(*piVar2,((undefined *)&D_001DA8C0));
        func_00103990(uVar1,0);
      }
      piVar2 = piVar2 + 0xb;
    } while ((int)piVar2 < 0x4168);
  }
  return;
}
