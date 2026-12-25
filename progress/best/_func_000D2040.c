/* _func_000D2040: the closest attempt so far, 97.1% match, by deep-permuter; it belongs in src/auto/text_000D2040.cpp */

void _func_000D2040(void)
{
  extern int D_00318DF4;
  extern int D_00318DF8;
  extern int D_00318D40;
  extern int D_00313AF8;
  extern int D_0031AC90;
  extern int D_0031AC8C;
  extern int D_0031AC88;
  extern unsigned D_00318DFC;
  extern unsigned D_00307D08;
  extern unsigned D_001E4618;
  extern float D_00318E20;
  extern float D_00318E04;
  extern float D_00318E08[3];
  extern float D_00318E14[3];
  extern float D_001D27B0;
  extern char D_0031AC4A;
  char _func_000CC2C0(void);
  void _func_000CC440(void);
  char _func_000CC4F0(int);
  void _func_000CC300(int);
  unsigned _func_0009A880(void);
  void _func_00131210(float);
  int _func_0013E3F4(void);
  void _func_00110060(unsigned, float *);
  void _func_0012F310(float *, float *);
  void _func_0012F250(float *, float *, float *);
  void _func_0012E6D0(float *, float *, float *);
  void _func_0012ECA0(float *, float);
  void _func_0012E5F0(float *, float *, float *);
  void _func_0012F2E0(float *, float *);
  void _func_001105E0(unsigned, float *, int);
  unsigned obj;
  int *p;
  int i;
  int k;
  bool done;
  float vec[3];
  float m50[19];
  float m90[16];
  float md0[16];
  float me0[4];
  __declspec(align(16)) float m110[12];
  if (D_00318D1C)
  {
    if ((p || D_00307D08) != 0)
    {
      D_0031A954 = 1;
      return;
    }
    else
    {
      D_0031A954 = 1;
      return;
    }
  }
  D_0031A954 = D_00318DF4 != 3;
  switch (D_00318DF4)
  {
    case 0:
      if (_func_000CC2C0())
    {
      D_0031A954 = 1;
      return;
    }
      _func_000CC440();
      D_0031A9F5 = 0;
      p = &D_00318D40;
      do
    {
      if (((*p) != 0) && _func_000CC4F0(*p))
      {
        D_0031A9F5 = 1;
      }
      p += 5;
    }
    while (p != (&D_00318DF4));
      if ((*((short *) (((*((int *) (D_00307D08 + 0x10))) + 0x10) + (D_00313AF8 * 0x18)))) != 0)
    {
      done = false;
      i = 0;
      p = (&D_00318D40) + 1;
      do
      {
        if ((((!done) && (0 != p[-1])) && _func_000CC4F0(p[-1])) && ((*p) != (-1)))
        {
          _func_000CC300(i);
          D_00318E20 = 0.25f;
          D_0031AC90 = 0;
          done = true;
        }
        p += 5;
        i++;
      }
      while (p != (&D_00318DF8));
    }
      return;

    case 3:
      D_0031A954 = 0;
      D_00318DF4 = 2;
      D_0031AC8C = 0;
      D_00318DF8 = 0x14;
      D_0031AC88 = 0;
      return;

    case 2:
      D_0031A954 = 0;
      _func_000CC440();
      if (D_0031AC8C != D_00318DF8)
    {
      do
      {
        _func_00131210((float) _func_0009A880());
        k = _func_0013E3F4() % 9;
        if (((&D_00318D40)[(k * 5) + 1] != (-1)) && (D_0031AC88 != (&D_00318D40)[k * 5]))
        {
          D_0031AC88 = (&D_00318D40)[k * 5];
          _func_000CC300(k);
          D_00318E20 = 0.01f;
          D_0031AC90 = 2;
          D_0031AC8C = D_0031AC8C + 1;
          return;
        }
      }
      while (D_0031AC8C != D_00318DF8);
    }
      D_00318DF4 = 0;
      D_0031AC4A = 1;
      return;

    case 1:
      obj = D_00318DFC;
      D_0031A954 = 0;
      _func_00110060(obj, m50);
      _func_00110060(*((unsigned *) (D_00318D10 + 0x2c)), md0);
      _func_0012F310(m90, md0);
      _func_0012F250(m110, m50, m90);
      D_00318E04 = ((D_001D27B0 / ((float) D_001E4618)) / D_00318E20) + D_00318E04;
      if (D_00318E04 >= D_001D27B0)
    {
      D_00318E04 = 1.0f;
      D_00318DF4 = D_0031AC90;
    }
      _func_0012E6D0(vec, D_00318E14, D_00318E08);
      _func_0012ECA0(vec, D_00318E04);
      _func_0012E5F0(me0, D_00318E08, vec);
      _func_0012F2E0(m110, md0);
      _func_001105E0(obj, m110, 1);
      return;

  }

}
