/* _func_0014387F: the closest attempt so far, 90.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00143780.cpp */

void func_0014387F(int a, int b)
{
  typedef void (*PFV)(void);
  extern int _D_0037BBC4;
  extern char _D_0037BBC0;
  extern PFV *_D_0037C404;
  extern PFV *_D_0037C400;
  extern PFV _D_001E35EC[], _D_001E35F4[], _D_001E35F8[], _D_001E3600[];
  extern void _func_00143691(int);
  extern void _func_00143703(int);
  PFV *p1;
  PFV *p2;
  _func_00143691(8);
  __try {
    _D_0037BBC4 = 1;
    _D_0037BBC0 = (char)b;
    if (a == 0) {
      if (_D_0037C404 != 0) {
        while (--_D_0037C400 >= _D_0037C404) {
          if (*_D_0037C400 != 0)
            (**_D_0037C400)();
        }
      }
      for (p1 = _D_001E35EC; p1 < _D_001E35F4; p1++) {
        if (*p1 != 0)
          (**p1)();
      }
    }
    for (p2 = _D_001E35F8; p2 < _D_001E3600; p2++) {
      if (*p2 != 0)
        (**p2)();
    }
  } __finally {
    _func_00143703(8);
  }
  if (b == 0)
    KeBugCheck(0);
}
