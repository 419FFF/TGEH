/* _func_0010C2B9@20: the closest attempt so far, 57.0% match, by deep-permuter; it belongs in src/auto/text_0010BA25.cpp */

int __stdcall func_0010C2B9(unsigned int flags, unsigned char *s1, int n1, unsigned char *s2, int n2)
{
  extern unsigned int _D_001E6330[];
  extern int _D_001E6730[];
  unsigned char new_var[2];
  unsigned char c2;
  unsigned int u2;
  unsigned int r = 0;
  unsigned int k = (~(flags >> 12)) & 1;
  unsigned int f1 = flags & 1;
  flags &= 4;
  if ((((s1 == 0) || (s2 == 0)) || (n1 < (-1))) || (n2 < (-1)))
  {
    func_0010AAA3(0x57);
    return 0;
  }
  while (n1 != 0)
  {
    if (n2 == 0)
    {
      if ((*s2) == 0)
      {
        goto l_b;
      }
      return 1;
    }
    new_var[0] = *s1;
    if (new_var[0] == 0)
    {
      if ((*s2) != 0)
      {
        return 1;
      }
      return _D_001E6730[r];
    }
    c2 = *s2;
    if (c2 == 0)
    {
      return 3;
    }
    new_var[1] = _D_001E6330[new_var[0]];
    u2 = _D_001E6330[c2];
    if (k != 0)
    {
      if ((new_var[1] & 0x10000) != 0)
      {
        if ((u2 & 0x10000) == 0)
        {
          if (r == 0)
          {
            r = 4;
          }
          r |= 1;
          goto l_64;
        }
        if (new_var[1] < u2)
        {
          r = 7;
        }
        else
          if (u2 < new_var[1])
        {
          r = 0xb;
        }
        goto l_c1;
      }
      if ((u2 & 0x10000) == 0)
      {
        goto l_83;
      }
      if (r == 0)
      {
        r = 8;
      }
      r |= 2;
      goto l_c7;
    }
    l_83:
    if (flags != 0)
    {
      if ((new_var[1] & 0x20000) != 0)
      {
        goto l_64;
      }
      if ((u2 & 0x20000) != 0)
      {
        goto l_c7;
      }
    }

    if (f1 != 0)
    {
      if ((new_var[1] & 0x100000) != 0)
      {
        new_var[1] = (new_var[0] + 0x20) | 0x80000;
      }
      if ((u2 & 0x100000) != 0)
      {
        u2 = (c2 + 0x20) | 0x80000;
      }
    }
    if (new_var[1] < u2)
    {
      return 1;
    }
    if (u2 < new_var[1])
    {
      return 3;
    }
    l_c1:
    s1++;

    n1--;
    goto l_c7;
    l_64:
    s1++;

    n1--;
    continue;
    l_c7:
    s2++;

    n2--;
  }

  if (n2 == 0)
  {
    l_b:
    return _D_001E6730[r];

  }
  return ((((unsigned long long) n1) == 0) * 2) + 1;
}
