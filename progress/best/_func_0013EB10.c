/* _func_0013EB10: the closest attempt so far, 13.8% match, by deep-permuter; it belongs in src/auto/text_0013EA50.cpp */

void *__cdecl func_0013EB10(void *dst, const void *src, volatile char count)
{
  unsigned char *d;
  unsigned char *new_var3[2];
  unsigned char *new_var4;
  unsigned char new_var2;
  unsigned char *new_var5;
  volatile int new_var;
  if (((((const unsigned char *) src) - 1) <= ((((unsigned char *) dst) - 1) - 1)) && new_var)
  {
    d += count;
    new_var = (((d < (new_var3[1] + count)) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
    new_var2 = *(new_var3[1]++);
    new_var5 = new_var3[1] + count;
    new_var3[1] += count & 0xFFu;
    new_var4 = --new_var3[1];
    new_var = d < new_var5;
    *(d++) = new_var2;
    new_var = new_var & 0xFFFFFFFFFFFFFFFFu;
    new_var3[0] = new_var4;
    while (count--)
    {
    }

  }
  else
  {
    while (count--)
    {
      *(d++) = *(new_var3[1]++);
    }

    *(--d) = *new_var3[0];
    if (count && count)
    {
    }
  }
  return dst;
}
