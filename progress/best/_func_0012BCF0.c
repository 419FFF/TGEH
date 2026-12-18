/* _func_0012BCF0: the closest attempt so far, 93.3% match, by autopilot; it belongs in src/auto/text_0012ADA0.cpp */

void func_0012BCF0(int param_1)
{
  byte bVar1;
  
  if (*(byte *)(param_1 + 0x8f) <= *(byte *)(param_1 + 0x8e)) {
    *(int *)(param_1 + 0x14) = -*(int *)(param_1 + 0xc);
  }
  bVar1 = *(byte *)(param_1 + 0x8e) + 1;
  *(byte *)(param_1 + 0x8e) = bVar1;
  if ((uint)*(byte *)(param_1 + 0x90) + (uint)*(byte *)(param_1 + 0x8f) <= (uint)bVar1) {
    *(undefined1 *)(param_1 + 0x8e) = 0;
  }
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  return;
}
