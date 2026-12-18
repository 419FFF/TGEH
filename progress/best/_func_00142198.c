/* _func_00142198: the closest attempt so far, 74.8% match, by autopilot; it belongs in src/auto/text_00141815.cpp */

int func_00142198(int param_1, undefined4 param_2, int *param_3)
{
  int iVar1;
  
  iVar1 = *param_3 + param_1;
  if (-1 < param_3[1]) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_3[1] + param_1) + param_3[2]) + param_3[1];
  }
  return iVar1;
}
