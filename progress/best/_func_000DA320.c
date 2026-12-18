/* _func_000DA320: the closest attempt so far, 47.8% match, by autopilot; it belongs in src/auto/text_000D9430.cpp */

longdouble func_000DA320(float param_1, float param_2)
{
  extern undefined4 D_001D286C;
  extern undefined4 D_001D2868;
  longdouble lVar1;
  
  if (param_2 <= param_1) {
    lVar1 = (longdouble)param_2 - (longdouble)param_1;
    if (D_001D286C <= param_1 - param_2) {
      lVar1 = lVar1 + (longdouble)D_001D2868;
    }
  }
  else {
    lVar1 = (longdouble)param_2 - (longdouble)param_1;
    if ((longdouble)D_001D286C <= lVar1) {
      return lVar1 - (longdouble)D_001D2868;
    }
  }
  return lVar1;
}
