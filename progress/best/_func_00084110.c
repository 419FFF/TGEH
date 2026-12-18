/* _func_00084110: the closest attempt so far, 0.0% match, by autopilot; it belongs in src/auto/text_00083B30.cpp */

void func_00084110(float param_1, float param_2, undefined4 param_3, float param_4, float param_5, float param_6, float param_7)
{
  extern undefined4 D_001D27EC;
  extern undefined D_002FBBD0;
  extern undefined4 D_001D27B0;
  int func_00131300(...);
  extern undefined4 D_002FBBC8;
  extern undefined4 D_001D2B60;
  int func_00136480(...);
  extern undefined D_002FBB90;
  int func_00136510(...);
  extern undefined4 D_001D68EC;
  extern undefined4 D_001D6014;
  float fVar1;
  longdouble lVar2;
  
  param_1 = param_1 * D_001D27EC;
  *(float *)(D_002FBBD0 + 0xe8) = param_1;
  param_2 = D_001D27B0 / param_2;
  *(float *)(D_002FBBD0 + 0xe4) = param_2 * *(float *)(D_002FBBD0 + 0xe8);
  lVar2 = (longdouble)func_00131300(param_1);
  D_002FBBC8 = (float)((longdouble)D_001D2B60 / lVar2);
  func_00136480(D_002FBBD0,((undefined *)&D_002FBB90));
  fVar1 = param_2 * param_7 * D_001D27EC;
  func_00136510((param_4 - param_6 * D_001D27EC) * D_001D68EC - D_001D27B0,
                 (param_4 + param_6 * D_001D27EC) * D_001D68EC - D_001D27B0,
                 -((fVar1 + param_5) * D_001D6014 - D_001D27B0),
                 -((param_5 - fVar1) * D_001D6014 - D_001D27B0));
  return;
}
