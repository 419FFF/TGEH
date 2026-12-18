/* _func_000AE950: the closest attempt so far, 34.6% match, by autopilot; it belongs in src/auto/text_000AE080.cpp */

void func_000AE950(int param_1, undefined4 *param_2)
{
  int func_0013E9DB(...);
  int func_00107700(...);
  extern double func_0013E9E0(int);
  int func_001053E0(...);
  extern int D_00307D18;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longdouble lVar4;
  
  iVar1 = func_0013E9DB(*param_2);
  iVar1 = iVar1 + -1;
  iVar2 = func_00107700(*(undefined4 *)(param_1 + 4),iVar1);
  if (iVar2 == 0) {
    lVar4 = (longdouble)func_0013E9E0((int)(param_2[1]));
    *(float *)(iVar1 * 0x10 + 0x14 + param_1) = (float)lVar4;
  }
  else if (iVar2 == 1) {
    uVar3 = func_001053E0(D_00307D18,param_2[1]);
    *(undefined4 *)(iVar1 * 0x10 + 0x14 + param_1) = uVar3;
    return;
  }
  return;
}
