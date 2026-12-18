/* _func_00068BA0: the closest attempt so far, 76.8% match, by autopilot; it belongs in src/auto/text_00068AC0.cpp */

longdouble func_00068BA0(int param_1, float param_2)
{
  extern float D_001D27B8;
  int func_000688E0(...);
  int func_0013E3F4(...);
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  longdouble lVar6;
  
  if (*(uint *)(param_1 + 4) < 2) {
    return (longdouble)D_001D27B8;
  }
  iVar1 = func_000688E0(param_1);
  if (param_2 < D_001D27B8) {
    param_2 = 0.0;
  }
  iVar2 = func_0013E3F4();
  lVar6 = (longdouble)D_001D27B8;
  iVar5 = 0;
  if (3 < iVar2) {
    iVar4 = (iVar2 - 4U >> 2) + 1;
    iVar5 = iVar4 * 4;
    pfVar3 = (float *)(*(int *)(iVar1 + 4) + 8);
    do {
      iVar4 = iVar4 + -1;
      lVar6 = lVar6 + (longdouble)pfVar3[-2] + (longdouble)pfVar3[-1] + (longdouble)*pfVar3 +
              (longdouble)pfVar3[1];
      pfVar3 = pfVar3 + 4;
    } while (iVar4 != 0);
  }
  if (iVar5 < iVar2) {
    pfVar3 = (float *)(*(int *)(iVar1 + 4) + iVar5 * 4);
    iVar5 = iVar2 - iVar5;
    do {
      lVar6 = lVar6 + (longdouble)*pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (param_2 < (float)*(int *)(iVar1 + 0xc)) {
    lVar6 = ((longdouble)param_2 - (longdouble)iVar2) *
            (longdouble)*(float *)(*(int *)(iVar1 + 4) + iVar2 * 4) + lVar6;
  }
  return lVar6;
}
