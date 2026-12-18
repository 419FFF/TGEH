/* _func_00106340: the closest attempt so far, 72.1% match, by autopilot; it belongs in src/auto/text_00106340.cpp */

undefined4 func_00106340(int param_1, int *param_2, float *param_3)
{
  extern float D_001D27EC;
  int func_0012F7A0(...);
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = param_2[1] * *(int *)(param_1 + 0x68) + *param_2;
  if ((*(byte *)(iVar1 + *(int *)(param_1 + 0xc4)) & 3) != 3) {
    return 0;
  }
  local_c = (float)(int)*(short *)(*(int *)(param_1 + 0xc0) + iVar1 * 2);
  local_10 = (((float)*param_2 + D_001D27EC) - (float)*(int *)(param_1 + 0x68) * D_001D27EC) *
             *(float *)(param_1 + 0x74);
  local_8 = (((float)param_2[1] + D_001D27EC) - (float)*(int *)(param_1 + 0x6c) * D_001D27EC) *
            *(float *)(param_1 + 0x74);
  func_0012F7A0(&local_10,param_1 + 0x80);
  *param_3 = local_10;
  param_3[1] = local_c;
  param_3[2] = local_8;
  return 1;
}
