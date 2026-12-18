/* _func_000B7840: the closest attempt so far, 56.9% match, by autopilot; it belongs in src/auto/text_000B75C0.cpp */

longdouble func_000B7840(float param_1, float param_2)
{
  extern undefined4 D_001D27B8;
  extern undefined4 D_001D2868;
  extern undefined4 D_001D286C;
  int func_00131210(...);
  extern undefined4 D_001D8F48;
  float fVar1;
  longdouble lVar2;
  
  for (; param_1 < D_001D27B8; param_1 = param_1 + D_001D2868) {
  }
  for (; D_001D2868 < param_1; param_1 = param_1 - D_001D2868) {
  }
  for (; param_2 < D_001D27B8; param_2 = param_2 + D_001D2868) {
  }
  for (; D_001D2868 < param_2; param_2 = param_2 - D_001D2868) {
  }
  if (param_2 <= param_1) {
    fVar1 = param_1 - param_2;
    param_1 = param_2 - param_1;
    if (D_001D286C <= fVar1) {
      param_1 = param_1 + D_001D2868;
    }
  }
  else {
    param_1 = param_2 - param_1;
    if (D_001D286C <= param_1) {
      param_1 = param_1 - D_001D2868;
    }
  }
  lVar2 = (longdouble)func_00131210(param_1);
  if (lVar2 < (longdouble)D_001D8F48) {
    return (longdouble)D_001D27B8;
  }
  return (longdouble)param_1;
}
