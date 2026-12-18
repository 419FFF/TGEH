/* _func_00131D60: the closest attempt so far, 98.4% match, by permuter; it belongs in src/auto/text_00130F00.cpp */

int _func_00131D60(char *p, char *dst, int n)
{
  extern char D_00010000;
  int func_00148800(int, char *, int);
  int __stdcall func_0010BCE7(int, int, int, int);
  int __stdcall func_0010BAA0(int, int, int, int *, int);
  int got;
  while (D_00331B70 != 0)
  {
  }

  if ((*p) != 0)
  {
    return 0;
  }
  if ((*((int *) (p + 8))) != 0)
  {
    return func_00148800(*((int *) (p + 8)), dst, n);
  }
  char *d = dst;
  int total = 0;
  while (n > 0)
  {
    if ((*((short *) (p + 0x16))) != (*((int *) (p + 0x1c))))
    {
      int base;
      *((int *) (p + 0x1c)) = *((short *) (p + 0x16));
      D_00331B70 = 0;
      for (;;)
      {
        int off = (*((int *) (p + 0x1c))) << 16;
        if (((*((int *) (p + 0x18))) == off) || (func_0010BCE7(*((int *) (p + 4)), off, 0, 0) != (-1)))
        {
          if (func_0010BAA0(*((int *) (p + 4)), *((int *) (p + 0x28)), (int) (&D_00010000), &got, 0) == 1)
          {
            break;
          }
          if (_func_0010AA7B() == 0x26)
          {
            return total;
          }
        }
        D_00331B70 = 5;
        _func_00137400(5);
      }

      base = ((*((int *) (p + 0x1c))) << 16) + got;
      D_00331B70 = 0;
      *((int *) (p + 0x18)) = base;
      *((int *) (p + 0x20)) = got;
    }
    {
      int pos = (*((int *) (p + 0x14))) & 0xffff;
      int avail = (*((int *) (p + 0x20))) - pos;
      if (avail > n)
      {
        avail = n;
      }
      if (avail <= 0)
      {
        return total;
      }
      memcpy(d, ((char *) (*((int *) (p + 0x28)))) + pos, avail);
      n -= avail;
      *((int *) (p + 0x14)) += avail;
      total += avail;
      d += avail;
    }
  }

  return total;
}
