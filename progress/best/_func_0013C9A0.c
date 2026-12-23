/* _func_0013C9A0: the closest attempt so far, 26.5% match, by deep-permuter; it belongs in src/auto/text_0013BB90.cpp */

int _func_0013C9A0(void)
{
  extern int D_00335028;
  extern PadState D_00334F58;
  extern int __stdcall _func_001CD409(int);
  extern int __stdcall _func_001CD102(int, int, int, int);
  extern int __stdcall _func_001CD164(int, int);
  int *p = &D_00335028;
  PadState *s = &D_00334F58;
  int i = 0;
  int n = 4;
  int j;
  unsigned int mask = _func_001CD409(0x1cc34c);
  volatile int new_var;
  do
  {
    s->a = 0;
    new_var = 0;
    s->b = new_var;
    s->c = new_var;
    s->d = new_var;
    s->e = new_var;
    s->f = new_var;
    for (j = new_var; j < 0x22; j++)
    {
      p[j - 0x1e] = new_var;
    }

    if (mask & (1 << i))
    {
      *p = _func_001CD102(0x1cc34c, i, new_var, new_var);
      _func_001CD164(*p, (int) (p - 7));
    }
    i++;
    s = (PadState *) (((char *) s) + 0x16);
    p += 0x22;
    return new_var;
  }
  while (--n);
}
