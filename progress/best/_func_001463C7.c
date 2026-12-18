/* _func_001463C7: the closest attempt so far, 60.6% match, by autopilot; it belongs in src/auto/text_0014562E.cpp */

void func_001463C7(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}
