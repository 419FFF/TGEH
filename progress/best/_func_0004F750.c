/* _func_0004F750: the closest attempt so far, 23.4% match, by autopilot; it belongs in src/auto/text_0004EA60.cpp */

undefined4 func_0004F750(int param_1, int param_2)
{
  int func_000A2310(...);
  extern undefined4 D_001D290C;
  int func_00048AE0(...);
  int *piVar1;
  char cVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  if (*(int *)(param_2 + 0x58) != 0) {
    lVar3 = (longdouble)func_000A2310(param_1 + 100);
    piVar1 = *(int **)(param_2 + 0x58);
    lVar4 = (longdouble)*piVar1;
    if (*piVar1 < 0) {
      lVar4 = lVar4 + (longdouble)D_001D290C;
    }
    if (lVar3 <= lVar4) {
      return 0;
    }
    lVar4 = (longdouble)piVar1[1];
    if (piVar1[1] < 0) {
      lVar4 = lVar4 + (longdouble)D_001D290C;
    }
    if (lVar4 <= lVar3) {
      return 0;
    }
  }
  cVar2 = func_00048AE0(param_2 + 0x9c,param_2 + 0x138,param_2 + 0x158);
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}
