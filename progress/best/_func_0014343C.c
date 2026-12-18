/* _func_0014343C: the closest attempt so far, 24.2% match, by autopilot; it belongs in src/auto/text_001427DE.cpp */

longdouble func_0014343C(undefined4 param_1, undefined4 param_2, undefined8 param_3, double param_4, undefined4 param_5)
{
  int func_00143109(...);
  int func_00142E65(...);
  int func_0014331E(...);
  extern undefined4 D_002E9688;
  int func_0014334B(...);
  int func_001432F6(...);
  int func_001434F3(void);
  int iVar1;
  longdouble lVar2;
  
  iVar1 = func_00143109(param_1,&param_4,param_5);
  if (iVar1 == 0) {
    func_00142E65();
  }
  iVar1 = func_0014331E(param_1);
  if ((D_002E9688 == 0) && (iVar1 != 0)) {
    lVar2 = (longdouble)func_0014334B(iVar1,param_2,param_3,0,param_4,param_5);
  }
  else {
    func_001432F6(iVar1);
    func_001434F3();
    lVar2 = (longdouble)param_4;
  }
  return lVar2;
}
