/* _func_000846D0: the closest attempt so far, 94.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00083B30.cpp */

void _func_000846D0(void)
{
  extern unsigned int _D_002FDD60;
  extern int _D_002FC168[];
  extern int _func_00084080(int);
  extern void _func_00084110(...);
  extern void _func_000842B0(...);
  extern void _func_00084390(void);
  unsigned int i;
  int *p = _D_002FC168;
  for (i = 0; i < _D_002FDD60; i++, p += 0x1c) {
    if (_func_00084080(p[5]) != 0) {
      _func_00084110(p[2], p[4], p[3], p[-2], p[-1], p[0], p[1]);
      _func_000842B0(p[5], p + 6);
      _func_00084390();
    }
  }
}
