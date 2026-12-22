/* _func_00034360: the closest attempt so far, 80.8% match, by deep-permuter; it belongs in src/auto/text_00033EB0.cpp */

void _func_00034360(Obj34360 *o, Ctl34360 *c)
{
  extern int D_002EEC00;
  extern int D_00307D00;
  Ctl34360 *new_var;
  extern int D_002EEA94;
  extern int D_00307D08;
  extern char D_001D3CD4;
  extern char D_001D4188;
  extern char D_001D4174;
  extern char D_001D415C;
  extern char D_0000FFFF;
  extern unsigned char D_00307CF8;
  extern unsigned char D_002EDC00;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001D2B64;
  extern float D_00307DB4;
  int _func_00033EB0(...);
  unsigned *_func_0009C7A0(...);
  void _func_000A1D10(...);
  long double _func_000A2310(...);
  void _func_000A22B0(...);
  void _func_000A2350(...);
  void _func_00110060(...);
  unsigned _func_00131310();
  void _func_0008F380(...);
  __m128 dummy = _mm_setzero_ps();
  int st;
  int nx;
  unsigned *p;
  float t;
  if (D_002EEC00 == 4)
  {
    return;
  }
  new_var = c;
  st = _func_00033EB0(o, c);
  if ((c->c310 == st) && (new_var->c318 == 0))
  {
    goto done;
  }
  {
    char *s;
    switch (c->c310)
    {
      case 1:
        s = &D_001D415C;
        break;

      case 2:
        s = &D_001D4174;
        break;

      case 3:
        s = &D_001D4188;
        break;

      default:
        s = &D_001D3CD4;
        break;

    }

    p = _func_0009C7A0(o, s, 0);
  }
  if ((((int) o) == D_00307D00) && (c->c318 == 0))
  {
    if (c->c310 == 0)
    {
      _func_000A1D10(c->h2e0, 1, 0, &D_0000FFFF, 0x41c80000, 0);
    }
    else
      if (st == 0)
    {
      _func_000A1D10(c->h2e0, 4, 0, &D_0000FFFF, 0x41c80000, 0);
    }
  }
  if (p[0] == p[1])
  {
    *((int *) (&t)) = 0;
  }
  else
  {
    long double a = _func_000A2310(o->sub);
    float b = (float) p[0];
    float d = (float) (p[1] - p[0]);
    t = (float) ((a - b) / d);
    if (((long double) t) < D_001D27B8)
    {
      *((int *) (&t)) = 0;
    }
    else
      if (((long double) t) > D_001D27B0)
    {
      *((int *) (&t)) = 0x3f800000;
    }
  }
  switch (st)
  {
    case 0:
      p = _func_0009C7A0(o, &D_001D3CD4, 0);
      nx = 4;
      D_00307CF8 = 0;
      break;

    case 1:
      p = _func_0009C7A0(o, &D_001D415C, 0);
      nx = 5;
      D_00307CF8 = 1;
      break;

    case 2:
      p = _func_0009C7A0(o, &D_001D4174, 0);
      nx = 6;
      D_00307CF8 = 1;
      break;

    case 3:
      p = _func_0009C7A0(o, &D_001D4188, 0);
      nx = 7;
      D_00307CF8 = 0;
      break;

    default:
      nx = st;
      break;

  }

  if (((unsigned) c->c318) < 2)
  {
    c->c318++;
    goto done;
  }
  t = (float) ((((float) (p[1] - p[0])) * t) + ((float) p[0]));
  if ((((int) o) == D_00307D00) && ((c->c310 == 0) || (st == 0)))
  {
    if (c->c310 == 0)
    {
      _func_000A22B0(o->sub, 2, p[0], p[1], p[2], 0);
    }
    else
    {
      _func_000A22B0(o->sub, 2, p[0], p[1], p[2], 0x3dcccccd);
    }
  }
  else
  {
    _func_000A22B0(o->sub, 2, p[0], p[1], p[2], 0x3e4ccccd);
    _func_000A2350(o->sub, t);
  }
  c->c310 = st;
  c->c318 = 0;
  D_002EEA94 = nx;
  done:
  {
    unsigned k;
    int *tb = (int *) D_00307D08;
    for (k = 0; k < ((unsigned) tb[3]); k++)
    {
      if (((long double) (*((float *) (tb[4] + (k * 0x18))))) != D_001D27B8)
      {
        c->f31c = D_00307DB4;
        tb = (int *) D_00307D08;
      }
    }

  }

  if ((((long double) c->f31c) + D_001D2B64) < D_00307DB4)
  {
    if (c->c324 != 1)
    {
      return;
    }
    c->s0 = 0x16;
  }
  if (c->c324 == 1)
  {
    float tmp[16];
    float v[3];
    _func_00110060(o->h2c, tmp);
    v[2] = tmp[14];
    v[0] = tmp[12];
    v[1] = (float) ((((long double) o->f34) + o->f34) + c->f334);
    if (D_002EDC00 == 0)
    {
      D_002EDC00 = (unsigned char) ((_func_00131310() % 5) + 10);
      _func_0008F380(v);
    }
    D_002EDC00--;
  }
}
