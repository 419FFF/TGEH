/* _func_00147986@16: the closest attempt so far, 95.6% match, by permuter; it belongs in src/auto/text_001473F4.cpp */

int __stdcall func_00147986(unsigned char *src, int len, int used, int max)
{
  extern signed char D_002E99D0[];
  extern int D_002E99B8[];
  extern unsigned int D_002E9AD4;
  extern unsigned int D_002E9AD8;
  extern unsigned short D_002E9AD0;
  extern int D_002E9ADC;
  extern int D_002E9AE0;
  extern int D_002E9AE4;
  extern int D_002E9AE8;
  extern int D_002E9AEC;
  extern int __stdcall func_0010AAA3(int);
  unsigned short *dst = (unsigned short *) used;
  int count = 0;
  unsigned char *p = src;
  if (len == (-1))
  {
    unsigned char *s1 = src + 1;
    unsigned char *q = src;
    unsigned char b;
    do
    {
      b = *q;
      q++;
    }
    while (b != 0);
    len = (q - s1) + 1;
  }
  if (len > 0)
  {
    used = 0;
    do
    {
      unsigned int c = *p;
      int extra = (unsigned short) ((short) D_002E99D0[c]);
      unsigned int v = 0;
      if (((p + extra) - src) > len)
      {
        break;
      }
      switch (extra)
      {
        case 5:
          p++;
          used++;
          v = ((((((((((c & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF;
          v <<= 6;

        case 4:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 3:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 2:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 1:
          v += *p;
          p++;
          used++;
          v <<= 6;

        case 0:
          v += *p;
          p++;
          used++;

      }

      v -= D_002E99B8[extra];
      if (v <= D_002E9AD4)
      {
        count++;
        if (count <= max)
        {
          *dst = (unsigned short) v;
          dst++;
        }
      }
      else
        if (v > D_002E9AD8)
      {
        count++;
        if (count <= max)
        {
          *dst = D_002E9AD0;
          dst++;
        }
      }
      else
      {
        v -= D_002E9AE0;
        count++;
        if (count <= max)
        {
          *dst = (unsigned short) ((v >> D_002E9ADC) + D_002E9AE8);
          dst++;
        }
        count++;
        if (count <= max)
        {
          *dst = (unsigned short) ((D_002E9AE4 & v) + D_002E9AEC);
          dst++;
        }
      }
    }
    while (used < len);
  }
  if ((max != 0) && (max < count))
  {
    func_0010AAA3(0x7a);
    count = 0;
  }
  return count;
}
