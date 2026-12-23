/* _func_00146A8B: the closest attempt so far, 68.2% match, by deep-permuter; it belongs in src/auto/text_001464F0.cpp */

void func_00146A8B(unsigned short *px, const unsigned short *py)
{
  int func_00146348(unsigned int, unsigned int, unsigned int *);
  void func_001463C7(void *);
  void func_001463F5(void *);
  unsigned int acc[3];
  unsigned int *xi = (unsigned int *) px;
  const unsigned int *yi = (const unsigned int *) py;
  int sticky = 0;
  int s;
  int n;
  int i;
  int k;
  unsigned short xe;
  unsigned short ye;
  unsigned short sign;
  unsigned short *pp;
  unsigned short *xs;
  const unsigned short *ys;
  unsigned short e;
  acc[0] = 0;
  acc[1] = 0;
  acc[2] = 0;
  xe = px[5] & 0x7fff;
  ye = py[5] & 0x7fff;
  sign = (py[5] ^ px[5]) & 0x8000;
  s = ye + xe;
  if (((xe < 0x7fff) && (ye < 0x7fff)) && (((unsigned short) s) < 0xbffe))
  {
    if (((unsigned short) s) < 0x3fc0)
    {
      goto zero;
    }
    e = xe;
    if (xe == 0)
    {
      s++;
      e = 0;
      if (!((((xi[2] & 0x7fffffff) != 0) || (xi[1] != 0)) || (xi[0] != 0)))
      {
        goto store;
      }
    }
    zero:
    xi[2] = 0;

    if (ye == 0)
    {
      s++;
      if ((((yi[2] & 0x7fffffff) == 0) && (yi[1] == 0)) && (yi[0] == 0))
      {
        xi[1] = 0;
        xi[0] = 0;
        return;
      }
    }
    i = 0;
    pp = ((unsigned short *) acc) + 2;
    n = 5;
    do
    {
      if (0 < n)
      {
        xs = px + i;
        ys = py + 4;
        k = n;
        do
        {
          if (func_00146348(*((unsigned int *) (pp - 2)), ((unsigned int) (*ys)) * ((unsigned int) (*xs)), (unsigned int *) (pp - 2)) != 0)
          {
            (*pp)++;
          }
          xs++;
          ys--;
          k--;
        }
        while (k != 0);
      }
      pp++;
      i++;
      n--;
    }
    while (0 < n);
    s += 0xc002;
    if (((short) s) > 0)
    {
      do
      {
        if (((unsigned char *) acc)[11] & 0x80)
        {
          break;
        }
        func_001463C7(acc);
        s += 0xffff;
      }
      while (((short) s) > 0);
    }
    if (((short) s) <= 0)
    {
      s += 0xffff;
      if (((short) s) < 0)
      {
        n = (unsigned short) (-s);
        s += n;
        do
        {
          if (((unsigned char *) acc)[0] & 1)
          {
            sticky++;
          }
          func_001463F5(acc);
          n--;
        }
        while (n != 0);
        if (sticky != 0)
        {
          ((unsigned char *) acc)[0] |= 1;
        }
      }
    }
    if (((*((unsigned short *) acc)) > 0x8000) || ((acc[0] & 0x1ffff) == 0x18000))
    {
      if ((*((unsigned int *) (((char *) acc) + 2))) == 0xffffffff)
      {
        *((unsigned int *) (((char *) acc) + 2)) = 0;
        if ((*((unsigned int *) (((char *) acc) + 6))) == 0xffffffff)
        {
          *((unsigned int *) (((char *) acc) + 6)) = 0;
          if ((*((unsigned short *) (((char *) acc) + 10))) == 0xffff)
          {
            s++;
            *((unsigned short *) (((char *) acc) + 10)) = 0x8000;
          }
          else
          {
            (*((unsigned short *) (((char *) acc) + 10)))++;
          }
        }
        else
        {
          (*((unsigned int *) (((char *) acc) + 6)))++;
        }
      }
      else
      {
        (*((unsigned int *) (((char *) acc) + 2)))++;
      }
    }
    if (((unsigned short) s) < 0x7fff)
    {
      px[0] = *((unsigned short *) (((char *) acc) + 2));
      *((unsigned int *) (((char *) px) + 2)) = *((unsigned int *) (((char *) acc) + 4));
      *((unsigned int *) (((char *) px) + 6)) = *((unsigned int *) (((char *) acc) + 8));
      e = s;
      store:
      px[5] = e | sign;

      return;
    }
  }
  xi[0] = (xi[1] = 0);
  xi[2] = ((-((unsigned int) (sign != 0))) & 0x80000000) + 0x7fff8000;
}
