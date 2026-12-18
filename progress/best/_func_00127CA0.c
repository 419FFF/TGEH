/* _func_00127CA0: the closest attempt so far, 98.3% match, by permuter; it belongs in src/auto/text_00127310.cpp */

unsigned int _func_00127CA0(unsigned int *p)
{
  unsigned int flags = *p;
  unsigned int a;
  unsigned int b;
  unsigned int n;
  unsigned int prod;
  unsigned int tmp[9];
  int i;
  if (!(flags & 0x10000))
  {
    prod = p[10] * p[9];
    p[0xb] = 1;
  }
  else
  {
    a = p[9];
    b = p[10];
    n = p[0xb];
    prod = 0;
    while (n)
    {
      prod += a * b;
      a >>= 1;
      b >>= 1;
      --n;
    }

  }
  memcpy(tmp, p, 0x24);
  if (tmp[0] & 0x20)
  {
    i = 8;
  }
  else
    if (tmp[0] & 0x40)
  {
    i = 4;
  }
  else
  {
    unsigned int x = ((tmp[1] | tmp[3]) | tmp[0, 5]) | tmp[6];
    if (x & 0xffff0000)
    {
      i = 32;
    }
    else
    {
      i = ((x & 0xff00) ? (0) : (8)) + 8;
    }
  }
  prod *= i;
  prod >>= 3;
  if (flags & 1)
  {
    return prod >> 3;
  }
  if (((signed char) flags) < 0)
  {
    return prod >> 1;
  }
  return prod;
}
