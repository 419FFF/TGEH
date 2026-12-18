/* _func_0005DA90: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_0005CFA0.cpp */

void func_0005DA90(float *param_1)
{
  extern undefined4 D_002EEE6C;
  extern undefined4 D_002EEEDC;
  extern undefined4 D_002EEEE0;
  extern undefined4 D_001D27EC;
  extern undefined4 D_002EEEF8;
  extern undefined4 D_002EEEE8;
  extern undefined4 D_002EEEFC;
  extern undefined4 D_002EEEEC;
  extern undefined4 D_002EEF00;
  extern undefined4 D_002EEEF0;
  float fVar1;
  
  fVar1 = D_002EEE6C * D_002EEEDC * D_002EEEE0 * D_001D27EC;
  *param_1 = (D_002EEEF8 - D_002EEEE8) * fVar1 + D_002EEEE8;
  param_1[1] = (D_002EEEFC - D_002EEEEC) * fVar1 + D_002EEEEC;
  param_1[2] = (D_002EEF00 - D_002EEEF0) * fVar1 + D_002EEEF0;
  return;
}
