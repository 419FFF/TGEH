/* _func_00132300: the closest attempt so far, 83.5% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00131EB0.cpp */

void func_00132300(int size, unsigned int count, int *src)
{
  unsigned int i;
  int *out = func_0014E420(size, 0);
  for (i = 0; i < count; i++) {
    out[i] = func_00137870(src[i * 4], src[i * 4 + 1], src[i * 4 + 2], src[i * 4 + 3]);
  }
}
