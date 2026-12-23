/* _func_001464F0: the closest attempt so far, 77.6% match, by deep-permuter; it belongs in src/auto/text_001464F0.cpp */

int _func_001464F0(LD80 ld, int ndigits, unsigned int flags, STRFLT_ *p)
{
  LD12_ tmp;
  unsigned char tenth[12];
  unsigned char ld12[12];
  char *new_var;
  int cnt2;
  volatile int retval;
  unsigned short sign = (unsigned short) (ld.se & 0x8000);
  unsigned short e = (unsigned short) (ld.se & 0x7fff);
  unsigned int hi = ld.hi;
  char *src;
  char *q;
  int new_var2;
  char *first;
  int decexp;
  int cnt;
  int n;
  tenth[0] = 0xcc;
  tenth[1] = 0xcc;
  tenth[2] = 0xcc;
  tenth[3] = 0xcc;
  tenth[4] = 0xcc;
  tenth[5] = 0xcc;
  tenth[6] = 0xcc;
  new_var2 = (e == 0) && (hi == 0);
  tenth[7] = 0xcc;
  tenth[8] = 0xcc;
  tenth[9] = 0xcc;
  tenth[10] = 0xfb;
  tenth[11] = 0x3f;
  retval = 1;
  if (sign)
  {
    p->sign = '-';
  }
  else
  {
    p->sign = ' ';
  }
  if (new_var2 && (ld.lo == 0))
  {
    goto zero;
  }
  if (e == 0x7fff)
  {
    p->decpt = 1;
    if (!(((hi == 0x80000000) && (ld.lo == 0)) || (hi & 0x40000000)))
    {
      src = _D_001E26F4;
      goto six;
    }
    if ((sign && (hi == 0xc0000000)) && (ld.lo == 0))
    {
      src = _D_001E26EC;
    }
    else
      if ((hi == 0x80000000) && (ld.lo == 0))
    {
      src = _D_001E26E4;
    }
    else
    {
      src = _D_001E26DC;
      goto six;
    }
    *((S6_ *) p->mant) = *((S6_ *) src);
    p->len = 5;
    goto done0;
    six:
    *((S7_ *) (new_var = p->mant)) = *((S7_ *) src);

    p->len = 6;
    done0:
    retval = 0;

    return retval;
  }
  *((unsigned short *) ld12) = 0;
  *((unsigned int *) (ld12 + 2)) = ld.lo;
  *((unsigned int *) (ld12 + 6)) = hi;
  *((unsigned short *) (ld12 + 10)) = e;
  decexp = ((int) (((((e >> 8) + ((hi >> 24) * 2)) * 0x4d) + (e * 0x4d10)) - 0x134312f4)) >> 16;
  _func_00146CAD(ld12, -((short) decexp), 1);
  if ((*((unsigned short *) (ld12 + 10))) >= 0x3fff)
  {
    decexp++;
    _func_00146A8B(ld12, tenth);
  }
  p->decpt = (short) decexp;
  if (flags & 1)
  {
    ndigits += (short) decexp;
    if (ndigits <= 0)
    {
      zero:
      p->mant[0] = '0';

      goto zero2;
    }
  }
  if (ndigits > 0x15)
  {
    ndigits = 0x15;
  }
  e = *((unsigned short *) (ld12 + 10));
  *((unsigned short *) (ld12 + 10)) = 0;
  cnt = 8;
  do
  {
    _func_001463C7(ld12);
  }
  while (--cnt);
  n = ((int) e) - 0x3ffe;
  if (n < 0)
  {
    n = (-n) & 0xff;
    while (n > 0)
    {
      _func_001463F5(ld12);
      n--;
    }

  }
  first = p->mant;
  q = first;
  if ((ndigits + 1) > 0)
  {
    cnt2 = ndigits + 1;
    do
    {
      tmp = *((LD12_ *) ld12);
      _func_001463C7(ld12);
      _func_001463C7(ld12);
      _func_00146369(ld12, &tmp);
      _func_001463C7(ld12);
      *(q++) = ld12[11] + '0';
      ld12[11] = 0;
    }
    while (--cnt2);
  }
  q--;
  if ((*q) >= '5')
  {
    while (((q >= first) && ((*q) == '9')) != 0)
    {
      *(q--) = '0';
    }

    if (q < first)
    {
      q++;
      p->decpt++;
    }
    (*q)++;
  }
  else
  {
    while ((q >= first) && ((*q) == '0'))
    {
      q--;
    }

    if (q < first)
    {
      p->mant[0] = '0';
      zero2:
      p->decpt = 0;

      p->sign = ' ';
      p->len = 1;
      p->mant[1] = 0;
      return 1;
    }
  }
  p->len = (char) ((q - ((char *) p)) - 3);
  p->mant[p->len] = 0;
  return retval;
}
