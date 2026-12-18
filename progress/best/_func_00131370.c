/* _func_00131370: the closest attempt so far, 99.7% match, by autopilot; it belongs in src/auto/text_00130F00.cpp */

void func_00131370(uint param_1)
{
  extern undefined D_00331B34;
  extern undefined4 D_00331B30;
  extern undefined4 D_00331B28;
  uint *puVar1;
  
  if (param_1 == 0) {
    param_1 = 0xffffffff;
  }
  puVar1 = (uint *)((undefined *)&D_00331B34);
  do {
    param_1 = param_1 ^ param_1 << 0xd;
    param_1 = param_1 ^ param_1 >> 0x11;
    param_1 = param_1 ^ param_1 << 5;
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x3f40);
  D_00331B30 = 0;
  D_00331B28 = 7;
  return;
}
