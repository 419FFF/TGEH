/* _func_001433E9: the closest attempt so far, 52.2% match, by autopilot; it belongs in src/auto/text_001427DE.cpp */

longdouble func_001433E9(undefined4 param_1, double param_2, undefined4 param_3)
{
  extern undefined4 D_002E9688;
  int func_0014334B(...);
  int func_001460D6(...);
  int func_001434F3(...);
  undefined4 *puVar1;
  longdouble lVar2;
  
  if (D_002E9688 == 0) {
    lVar2 = (longdouble)func_0014334B(1,param_1,param_2,0,param_2,param_3);
    return lVar2;
  }
  puVar1 = (undefined4 *)func_001460D6();
  *puVar1 = 0x21;
  func_001434F3();
  return (longdouble)param_2;
}
