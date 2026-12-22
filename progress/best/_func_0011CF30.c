/* _func_0011CF30: the closest attempt so far, 86.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0011CF30.cpp */

void func_0011CF30(int p, float x, float y)
{
  *(unsigned int *)(p + 0x14) &= ~0x20;
  *(float *)(p + 0x28) = x;
  *(float *)(p + 0x2c) = y;
  if (0.0f != x || 0.0f != y) {
    *(unsigned int *)(p + 0x14) |= 0x20;
  }
}
