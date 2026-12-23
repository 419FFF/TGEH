/* _func_00148C23: the closest attempt so far, 97.5% match, by deep-permuter; it belongs in src/auto/text_00148220.cpp */

double _func_00148C23(double x)
{
  extern char _D_0000FFFF;
  unsigned int new_var;
  extern unsigned int _D_002EADF0;
  extern unsigned int _func_001434F3(unsigned int, unsigned int);
  extern int _func_00142D56(double);
  extern double _func_001433E9(int, double, unsigned int);
  extern double _func_0014343C(int, int, double, double, unsigned int);
  extern double _func_00146337(double);
  unsigned int mask = (unsigned int) (&_D_0000FFFF);
  unsigned int cw = _func_001434F3(_D_002EADF0, mask);
  double r;
  if (((*(((unsigned short *) (&x)) + 3)) & 0x7ff0) == 0x7ff0)
  {
    switch (_func_00142D56(x))
    {
      case 1:

      case 2:
        _func_001434F3(cw, mask);
        return x;

      case 3:
        return _func_001433E9(0xb, x, cw);

      default:
        return _func_0014343C(8, 0xb, x, x + 1.0, cw);

    }

  }
  r = _func_00146337(x);
  if (r == x)
  {
    _func_001434F3(cw, mask);
    return r;
  }
  if (cw & 0x20)
  {
    _func_001434F3(cw, mask);
    return r;
  }
  new_var = cw;
  return _func_0014343C(0x10, 0xb, x, r, new_var);
  if (mask && mask)
  {
  }
}
