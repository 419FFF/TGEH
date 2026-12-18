/* _func_00119E40: the closest attempt so far, 81.9% match, by autopilot; it belongs in src/auto/text_001191E0.cpp */

void func_00119E40(int *param_1, undefined4 *param_2)
{
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_0013E9E0(...);
  undefined4 uVar1;
  longdouble lVar2;
  
  if (param_1[0x2b] == 0) {
    func_00117100();
    uVar1 = func_00116A90(*(int *)(*param_1 + 0xc) * 0xc,1,1);
    *(undefined4 *)(*param_1 + 0x10) = uVar1;
    func_00117130();
  }
  lVar2 = (longdouble)func_0013E9E0(*param_2);
  *(float *)(*(int *)(*param_1 + 0x10) + param_1[0x2b] * 0xc) = (float)lVar2;
  lVar2 = (longdouble)func_0013E9E0(param_2[1]);
  *(float *)(*(int *)(*param_1 + 0x10) + 4 + param_1[0x2b] * 0xc) = (float)lVar2;
  lVar2 = (longdouble)func_0013E9E0(param_2[2]);
  *(float *)(*(int *)(*param_1 + 0x10) + 8 + param_1[0x2b] * 0xc) = (float)lVar2;
  return;
}
