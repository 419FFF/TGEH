/* _func_00068C50: the closest attempt so far, 4.5% match, by autopilot; it belongs in src/auto/text_00068AC0.cpp */

longdouble func_00068C50(int param_1, float param_2)
{
  extern float D_001D27B8;
  int func_000688E0(...);
  int iVar1;
  int iVar2;
  longdouble lVar3;
  
  if (*(uint *)(param_1 + 4) < 2) {
    return (longdouble)D_001D27B8;
  }
  iVar1 = func_000688E0(param_1);
  lVar3 = (longdouble)D_001D27B8;
  iVar2 = 0;
  if (D_001D27B8 < param_2 != (D_001D27B8 == param_2)) {
    do {
      if (*(int *)(iVar1 + 0xc) <= iVar2) break;
      lVar3 = lVar3 + (longdouble)*(float *)(*(int *)(iVar1 + 4) + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (lVar3 < (longdouble)param_2 != (lVar3 == (longdouble)param_2));
  }
  iVar2 = iVar2 + -1;
  lVar3 = ((longdouble)param_2 - (lVar3 - (longdouble)*(float *)(*(int *)(iVar1 + 4) + iVar2 * 4)))
          / (longdouble)*(float *)(*(int *)(iVar1 + 4) + iVar2 * 4) + (longdouble)iVar2;
  if (lVar3 < (longdouble)D_001D27B8) {
    lVar3 = (longdouble)D_001D27B8;
  }
  if ((longdouble)*(int *)(iVar1 + 0xc) < lVar3) {
    lVar3 = (longdouble)*(int *)(iVar1 + 0xc);
  }
  return lVar3;
}
