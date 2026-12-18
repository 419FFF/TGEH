/* _func_00106210: the closest attempt so far, 31.7% match, by autopilot; it belongs in src/auto/text_00105380.cpp */

void func_00106210(int param_1, int *param_2, float *param_3)
{
  extern float D_001D27EC;
  int func_0012F7A0(float *local_10, int ptr);
  int iVar1;
  float local_10 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  local_10[1] = 0.0;
  local_10[0] = (((float)(*(int *)(param_1 + 0x14) + *param_2) + D_001D27EC) -
                (float)*(int *)(iVar1 + 0x68) * D_001D27EC) * *(float *)(iVar1 + 0x74);
  local_10[2] = (((float)(*(int *)(param_1 + 0x18) + param_2[1]) + D_001D27EC) -
                (float)*(int *)(iVar1 + 0x6c) * D_001D27EC) * *(float *)(iVar1 + 0x74);
  func_0012F7A0((float *)(local_10), (int)(iVar1 + 0x80));
  *param_3 = local_10[0];
  param_3[1] = local_10[2];
  return;
}
