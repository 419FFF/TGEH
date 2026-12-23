/* _func_0008ED40: the closest attempt so far, 84.8% match, by deep-permuter; it belongs in src/auto/text_0008E780.cpp */

void func_0008ED40(void)
{
  extern int _D_00302A08;
  extern int _D_00302A0C;
  extern int _D_001E4618;
  extern float _D_001D27B0;
  extern float _D_003029A8;
  extern float _D_001D290C;
  extern unsigned char _D_00302A14;
  struct E
  {
    float v[7];
  };
  if (_D_00302A08)
  {
    double t = (double) _D_001E4618;
    if (_D_001E4618 < 0)
    {
      t += _D_001D290C;
    }
    double d = _D_001D27B0 / t;
    float dt = (float) d;
    _D_003029A8 = (float) (d + _D_003029A8);
    E *p = (E *) _D_00302A08;
    int i = 0;
    int count = _D_00302A0C;
    if (count > 0)
    {
      E *last = p + count;
      do
      {
        if (!(((double) p->v[(unsigned short) 1]) < p->v[2]))
        {
          _D_00302A0C = --count;
          *p = *(--last);
          p--;
          i--;
          count = _D_00302A0C;
        }
        else
        {
          double n = ((double) dt) + p->v[0];
          p->v[1] = p->v[0];
          p->v[0] = (float) n;
          if (n > p->v[2])
          {
            p->v[0] = p->v[2];
          }
        }
        i++;
        p++;
      }
      while (i < count);
    }
    _D_00302A14 = 0;
  }
}
