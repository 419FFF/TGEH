/* _func_0011CF30: the closest attempt so far, 34.4% match, by autopilot; it belongs in src/auto/text_0011CF30.cpp */

void func_0011CF30(int param_1, float param_2, float param_3)
{
  extern float D_001D27B8;
  bool bVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x14) & 0xffffffdf;
  bVar1 = param_2 != D_001D27B8;
  *(uint *)(param_1 + 0x14) = uVar2;
  *(float *)(param_1 + 0x28) = param_2;
  *(float *)(param_1 + 0x2c) = param_3;
  if ((bVar1) || (param_3 != D_001D27B8)) {
    *(uint *)(param_1 + 0x14) = uVar2 | 0x20;
  }
  return;
}
