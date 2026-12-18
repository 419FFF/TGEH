/* _func_00128920: the closest attempt so far, 52.4% match, by autopilot; it belongs in src/auto/text_001280C0.cpp */

void func_00128920(int param_1, char param_2)
{
  int func_0013AC60(...);
  uint uVar1;
  
  if (param_2 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x108) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x108) | 1;
  }
  *(uint *)(param_1 + 0x108) = uVar1;
  if (*(int *)(param_1 + 0xf0) != 0) {
    func_0013AC60();
    return;
  }
  return;
}
