/* _func_00133DD0: the closest attempt so far, 80.9% match, by deep-permuter; it belongs in src/auto/text_00133DD0.cpp */

void __cdecl _func_00133DD0(unsigned int n, int *s, int c)
{
  int _func_00133AD0(...);
  int _func_00088F10(...);
  int __stdcall _func_0014BCE0(int, int);
  int __stdcall _func_0014BB30(int, int);
  extern unsigned char _D_00331D84[];
  extern int _D_00332464[];
  extern int _D_00332468[];
  extern int _D_0033246C[];
  extern int _D_00159EFC[];
  extern int _D_00159F00[];
  extern int _D_00159F04[];
  int new_var2;
  extern int _D_00332380[];
  extern unsigned int _D_00159EE8;
  char new_var;
  int v;
  _D_00331D84[n * 12] = 0;
  new_var = n & 0xff;
  if (s)
  {
    volatile int *p = s + 8;
    volatile int flag;
    if (s[0x58 / 4] != 0U)
    {
      ((void (*)(int, int *)) s[0x58 / 4])(n, s);
    }
    _func_00133AD0(n, c);
    _func_0014BCE0(n, (s[3] == 0xb) ? ((int) (s + ((new_var2 = 0x48) / 4))) : (0));
    flag = (s[3] == 0x24) || (s[3] == 0x25);
    _func_00088F10(0xa0);
    v = s[0x18 / 4];
    if (v && (_D_00332464[n * 32] != v))
    {
      _D_00159EFC[n * 32] = v;
      _D_00332464[n * 32] = v;
      do
      {
        _D_00159EE8 |= 1 << new_var;
      }
      while (0);
    }
    flag = s[0x14 / 4];
    v = flag;
    if (v && (_D_00332468[n * 32] != v))
    {
      _D_00332468[n * 32] = v;
      _D_00159EE8 |= 1 << new_var;
      _D_00159F00[n * 32] = v;
    }
    v = s[0x1c / 4];
    if (_D_0033246C[n * 32] != v)
    {
      _D_00159F04[n * 32] = v;
      _D_00159EE8 |= 1 << new_var;
      _D_0033246C[n * 32] = v;
    }
  }
  else
  {
    _func_00088F10(0xa0);
    if (_D_00332380[new_var])
    {
      _func_0014BB30(new_var, 0);
      _D_00332380[new_var] = 0;
    }
    _func_0014BCE0(n, 0);
  }
}
