/* _func_0013CA40: the closest attempt so far, 64.6% match, by deep-permuter; it belongs in src/auto/text_0013BB90.cpp */

void _func_0013CA40(void)
{
  extern unsigned char _D_003351D0;
  extern char _D_00334F5C[];
  char *new_var2;
  extern char _D_00335028[];
  extern void __stdcall _func_001CD42B(int, unsigned int *, unsigned int *);
  extern void __stdcall _func_001CD158(int);
  extern int __stdcall _func_001CD102(int, int, int, int);
  char *new_var;
  extern void __stdcall _func_001CD164(int, void *);
  extern void __stdcall _func_001CD33C(int, void *);
  int new_var3;
  unsigned int removed;
  unsigned int inserted;
  int i;
  int n;
  char *q;
  if (_D_003351D0)
  {
    _func_001CD42B(0x1cc34c, &inserted, &removed);
    q = _D_00335028;
    i = 0;
    n = 4;
    do
    {
      unsigned int bit = 1u << i;
      *((int *) (q + 8)) = (bit & removed) != 0;
      if (*((int *) (q + 8)))
      {
        if (*((int *) q))
        {
          new_var = q;
          _func_001CD158(*((int *) new_var));
        }
        *((int *) new_var) = 0;
        *((short *) (new_var - 0x20)) = 0;
        *((short *) (new_var - 0x1e)) = 0;
      }
      *((int *) (new_var + 4)) = (bit & inserted) != 0;
      if (*((int *) (new_var + 4)))
      {
        int h = _func_001CD102(0x1cc34c, i, 0, 0);
        *((int *) new_var) = h;
        if (h)
        {
          _func_001CD164(h, new_var - 0x1c);
        }
      }
      q = _D_00334F5C;
      new_var3 = *((int *) new_var);
      new_var2 = new_var;
      if (new_var3)
      {
        unsigned int j;
        char *d = new_var - 0x78;
        _func_001CD33C(new_var3, new_var2 - 4);
        memcpy(d, new_var, 18);
        for (j = 0; j < 8; j++)
        {
          unsigned int c = (unsigned char) new_var[j - 0x76];
          if ((((int) c) > (-0x20)) && (c < 0x20))
          {
            q[j - 0x76] = 0;
          }
        }

      }
      i++;
      q += 0x16;
      q = q + 0x88;
    }
    while (--n);
  }
}
