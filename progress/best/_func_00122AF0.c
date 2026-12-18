/* _func_00122AF0: the closest attempt so far, 25.1% match, by autopilot; it belongs in src/auto/text_00121DB0.cpp */

longdouble func_00122AF0(float param_1, float param_2)
{
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern undefined4 D_001D2D4C;
  longdouble lVar1;
  
  if (param_1 <= D_001D27B8) {
    lVar1 = ((longdouble)param_1 + (longdouble)param_2) /
            ((longdouble)D_001D27B0 - (longdouble)param_2);
    if (lVar1 <= (longdouble)D_001D27B8) goto LAB_00002d16;
  }
  else {
    lVar1 = ((longdouble)param_1 - (longdouble)param_2) /
            ((longdouble)D_001D27B0 - (longdouble)param_2);
    if ((longdouble)D_001D27B8 <= lVar1) {
LAB_00002d16:
      if (lVar1 < (longdouble)D_001D2D4C) {
        return (longdouble)D_001D2D4C;
      }
      if ((longdouble)D_001D27B0 < lVar1) {
        lVar1 = (longdouble)D_001D27B0;
      }
      return lVar1;
    }
  }
  return (longdouble)D_001D27B8;
}
