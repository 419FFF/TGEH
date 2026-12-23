/* _func_0013EB10: the closest attempt so far, 8.2% match, by deep-permuter; it belongs in src/auto/text_0013EA50.cpp */

void *__cdecl func_0013EB10(void *dst, const void *src, volatile char count)
{
  unsigned char *d = (unsigned char *) dst;
  const unsigned char *s = (const unsigned char *) src;
  if (((s - 1) < (d - 1)) && (d < (s + count)))
  {
    d += count;
    s += count;
    while (count--)
    {
      *(--d) = *(--s);
    }

  }
  else
  {
    while (count--)
    {
      *(d++) = *(s++);
    }

  }
  return dst;
}
