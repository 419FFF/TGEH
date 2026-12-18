/* _func_0004F6A0: the closest attempt so far, 71.2% match, by autopilot; it belongs in src/auto/text_0004EA60.cpp */

void func_0004F6A0(int param_1, int param_2, undefined4 param_3)
{
  int func_00048430(...);
  float func_0012EA60(...);
  int func_00047510(...);
  float func_000A2310(...);
  extern float D_001D290C;
  int *piVar1;
  longdouble lVar2;
  longdouble lVar3;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_2 + 0x58) == 0) {
LAB_00002c48:
    func_00048430(*(undefined4 *)(param_2 + 0x60),param_3,param_2 + 0x138,&local_c,
                   **(undefined4 **)(param_2 + 0x4c),3);
    local_8 = 0;
    func_0012EA60(&local_c);
    lVar2 = (longdouble)func_00047510(local_c,local_4);
    *(float *)(param_2 + 0x158) = (float)lVar2;
    return;
  }
  lVar2 = (longdouble)func_000A2310(param_1 + 100);
  piVar1 = *(int **)(param_2 + 0x58);
  lVar3 = (longdouble)*piVar1;
  if (*piVar1 < 0) {
    lVar3 = lVar3 + (longdouble)D_001D290C;
  }
  if (lVar3 < lVar2) {
    lVar3 = (longdouble)piVar1[1];
    if (piVar1[1] < 0) {
      lVar3 = lVar3 + (longdouble)D_001D290C;
    }
    if (lVar2 < lVar3) goto LAB_00002c48;
  }
  return;
}
