/* _func_000BDD90: the closest attempt so far, 93.1% match, by autopilot; it belongs in src/auto/text_000BD9D0.cpp */

void func_000BDD90(void)
{
  int func_0013E3F4(...);
  float *pfVar1;
  int *piVar2;
  int iVar3;
  
  func_000A3150(0,0);
  pfVar1 = (float *)func_0009C7A0(D_00308158,((undefined *)&D_001D967C),0);
  if (*pfVar1 != D_001D27B8) {
    piVar2 = (int *)func_0009C7A0(D_00308158,((undefined *)&D_001D9578),0);
    if (*piVar2 != 0x40400000) {
      func_0009C7A0(D_00308158,((undefined *)&D_001D9578),0);
      iVar3 = func_0013E3F4();
      if (iVar3 != 0) {
        func_000A3150(1,iVar3);
      }
    }
  }
  return;
}
