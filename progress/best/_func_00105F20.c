/* _func_00105F20: the closest attempt so far, 45.8% match, by autopilot; it belongs in src/auto/text_00105380.cpp */

void func_00105F20(int param_1, int param_2, float *param_3)
{
  extern float D_001D288C;
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x68);
  fVar2 = (float)(*(int *)(param_1 + 0x6c) + -1) * D_001D288C;
  *param_3 = ((float)(param_2 % iVar1) + (float)(iVar1 + -1) * D_001D288C) *
             *(float *)(param_1 + 0x74);
  param_3[1] = ((float)(param_2 / iVar1) + fVar2) * *(float *)(param_1 + 0x74);
  return;
}
