/* _func_0010C2B9@20: the closest attempt so far, 98.6% match, by permuter; it belongs in src/auto/text_0010BA25.cpp */

int __stdcall func_0010C2B9(unsigned int flags, unsigned char *s1, int n1, unsigned char *s2, int n2)
{
  extern unsigned int _D_001E6330[];
  int new_var2;
  extern int _D_001E6730[];
  unsigned long long new_var3;
  unsigned int result = 0;
  unsigned short new_var;
  int wordSort = !(flags & 0x1000);
  int ignoreCase = flags & 1;
  int ignoreSymbols = flags & 4;
  if ((((s1 == 0) || (s2 == 0)) || (n1 < (-1))) || (n2 < (-1)))
  {
    func_0010AAA3(0x57);
    return 0;
  }
  while ((n1 != 0) && (n2 != 0))
  {
    unsigned char c1;
    unsigned char c2;
    unsigned short w1;
    unsigned short w2;
    unsigned int t1;
    unsigned int t2;
    c1 = *s1;
    new_var3 = c1 == 0;
    if (new_var3)
    {
      if ((*s2) == 0)
      {
        return _D_001E6730[result];
      }
      return (float) 1;
    }
    c2 = (w2 = *s2);
    if (c2 == 0)
    {
      return 3;
    }
    w1 = c1;
    t1 = _D_001E6330[w1];
    t2 = _D_001E6330[w2];
    new_var2 = 0x100000;
    if (wordSort)
    {
      if (t1 & 0x10000)
      {
        if (t2 & 0x10000)
        {
          if (t1 < t2)
          {
            result = 7;
          }
          else
            if (t1 > t2)
          {
            result = 0xb;
          }
          s1++;
          n1--;
          s2++;
          n2--;
        }
        else
        {
          if (result == 0)
          {
            result = 4;
          }
          result |= 1;
          s1++;
          n1--;
        }
        if (w2)
        {
          continue;
        }
        else
        {
          continue;
        }
      }
      if ((t2 & 0x10000) != 0)
      {
        if (result == 0)
        {
          result = 8;
        }
        result |= 2;
        s2++;
        n2--;
        continue;
      }
    }
    if (ignoreSymbols)
    {
      if (t1 & 0x20000)
      {
        s1++;
        n1--;
        continue;
      }
      if (t2 & 0x20000)
      {
        s2++;
        n2--;
        continue;
      }
    }
    new_var = w1;
    if (ignoreCase)
    {
      if (t1 & new_var2)
      {
        t1 = (new_var + 0x20) | 0x80000;
      }
      if (t2 & 0x100000)
      {
        t2 = (w2 + 0x20) | 0x80000;
      }
    }
    if (t1 < t2)
    {
      return 1;
    }
    if (t1 > t2)
    {
      return 3;
    }
    s1++;
    n1--;
    s2++;
    n2--;
  }

  if ((n1 == 0) && (n2 == 0))
  {
    return _D_001E6730[result];
  }
  return (n1 == 0) ? (3) : (1);
}
