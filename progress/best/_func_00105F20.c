/* _func_00105F20: the closest attempt so far, 99.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00105380.cpp */

void func_00105F20(int param_1, int param_2, float *param_3)
{
  extern float D_001D288C;
  float half[2];
  int x = param_2 % *(int *)(param_1 + 0x68);
  int y = param_2 / *(int *)(param_1 + 0x68);
  half[0] = (float)(*(int *)(param_1 + 0x68) - 1) * D_001D288C;
  half[1] = (float)(*(int *)(param_1 + 0x6c) - 1) * D_001D288C;
  param_3[0] = ((float)x + half[0]) * *(float *)(param_1 + 0x74);
  param_3[1] = ((float)y + half[1]) * *(float *)(param_1 + 0x74);
}
