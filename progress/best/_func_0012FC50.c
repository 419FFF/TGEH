/* _func_0012FC50: the closest attempt so far, 51.1% match, by autopilot; it belongs in src/auto/text_0012EF70.cpp */

void func_0012FC50(int param_1, undefined4 param_2)
{
  int func_00131270(...);
  float fVar1;
  float local_8;
  float local_4;
  
  func_00131270(param_2,&local_4,&local_8);
  fVar1 = *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x10) = fVar1 * local_8 + local_4 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x20) = local_8 * *(float *)(param_1 + 0x20) - fVar1 * local_4;
  fVar1 = *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = fVar1 * local_8 + local_4 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x24) = local_8 * *(float *)(param_1 + 0x24) - fVar1 * local_4;
  fVar1 = *(float *)(param_1 + 0x18);
  *(float *)(param_1 + 0x18) = fVar1 * local_8 + local_4 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x28) = local_8 * *(float *)(param_1 + 0x28) - fVar1 * local_4;
  return;
}
