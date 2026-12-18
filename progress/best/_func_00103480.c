/* _func_00103480: the closest attempt so far, 58.0% match, by autopilot; it belongs in src/auto/text_00102870.cpp */

void func_00103480(int param_1, char param_2)
{
  if (param_1 != 0) {
    if (param_2 != '\0') {
      *(byte *)(param_1 + 0xb6) = *(byte *)(param_1 + 0xb6) | 8;
      return;
    }
    *(byte *)(param_1 + 0xb6) = *(byte *)(param_1 + 0xb6) & 0xf7;
  }
  return;
}
