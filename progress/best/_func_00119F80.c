/* _func_00119F80: the closest attempt so far, 77.7% match, by autopilot; it belongs in src/auto/text_001191E0.cpp */

void func_00119F80(int *param_1, int param_2)
{
  void func_00117100(void);
  int func_00116A90(...);
  void func_00117130(void);
  int func_0013E9E0(...);
  extern float D_001D27B8;
  extern float D_001D27B0;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  longdouble lVar4;
  
  if (param_1[0x2b] == 0) {
    func_00117100();
    uVar2 = func_00116A90(*(int *)(*param_1 + 0xc) << 4,1,1);
    *(undefined4 *)(*param_1 + 0x18) = uVar2;
    func_00117130();
  }
  uVar3 = 0;
  do {
    lVar4 = (longdouble)func_0013E9E0(*(undefined4 *)(param_2 + uVar3 * 4));
    *(float *)(*(int *)(*param_1 + 0x18) + (uVar3 + param_1[0x2b] * 4) * 4) = (float)lVar4;
    if (*(float *)(*(int *)(*param_1 + 0x18) + (uVar3 + param_1[0x2b] * 4) * 4) < D_001D27B8) {
      *(undefined4 *)(*(int *)(*param_1 + 0x18) + (uVar3 + param_1[0x2b] * 4) * 4) = 0;
    }
    iVar1 = uVar3 + param_1[0x2b] * 4;
    if (D_001D27B0 < *(float *)(*(int *)(*param_1 + 0x18) + iVar1 * 4)) {
      *(undefined4 *)(*(int *)(*param_1 + 0x18) + iVar1 * 4) = 0x3f800000;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}
