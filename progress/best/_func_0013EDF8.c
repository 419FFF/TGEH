/* _func_0013EDF8: the closest attempt so far, 29.9% match, by deep-permuter; it belongs in src/auto/text_0013EDF8.cpp */

void func_0013EDF8(void *dst, const void *src, unsigned n)
{
  int new_var;
  n = n--;
  while (new_var = (new_var = n) & 0xFFFFFFFFFFFFFFFF)
  {
    n = ((char *) src)[n];
    ((char *) dst)[(n & 0xFFFF) & 0xFFFF] = n;
  }

}
