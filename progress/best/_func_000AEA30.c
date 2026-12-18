/* _func_000AEA30: the closest attempt so far, 93.2% match, by autopilot; it belongs in src/auto/text_000AE080.cpp */

void func_000AEA30(int param_1, undefined4 *param_2)
{
  extern double func_0013E9E0(int);
  longdouble lVar1;
  
  lVar1 = (longdouble)func_0013E9E0((int)(*param_2));
  *(float *)(*(int *)(param_1 + 4) * 0x10 + *(int *)(param_1 + 8)) = (float)lVar1;
  lVar1 = (longdouble)func_0013E9E0((int)(param_2[1]));
  *(float *)(*(int *)(param_1 + 4) * 0x10 + 4 + *(int *)(param_1 + 8)) = (float)lVar1;
  lVar1 = (longdouble)func_0013E9E0((int)(param_2[2]));
  *(float *)(*(int *)(param_1 + 4) * 0x10 + 8 + *(int *)(param_1 + 8)) = (float)lVar1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}
