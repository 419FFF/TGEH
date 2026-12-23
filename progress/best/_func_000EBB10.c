/* _func_000EBB10: the closest attempt so far, 14.4% match, by deep-permuter; it belongs in src/auto/text_000EB340.cpp */

void __cdecl _func_000EBB10(char *name, int *out)
{
  int *p;
  int t;
  int n;
  int i;
  char b[0x1e4];
  volatile long long new_var2;
  int new_var;
  _D_0032458C = 0;
  if (out[3])
  {
    _D_0032458C = 1;
    _func_00117100();
    t = _func_0011BF40(name, 0);
    p = (int *) _func_0011BDD0(t, 0);
    _func_00117130();
    new_var = 2;
    n = p[4];
    out[1] = n;
    if (((unsigned) n) > 0)
    {
      new_var2 = _func_00116A90(n << new_var, 1, 1);
      out[new_var] = new_var2;
    }
    for (i = 0; (b[i] = name[i]) != 0; ++i)
    {
    }

    if (i = _func_0013E600(b, _D_001D73E4))
    {
      *((char *) i) = 0;
    }
    t = out[0] == 0;
    if (out[3])
    {
      *((int *) (out[3] + 12)) = _func_001053E0(_D_00307D18, b);
    }
    if (t)
    {
      if ((n < new_var) && (!(*((char *) (p[1] + 0xa4)))))
      {
        return;
      }
      out[0] = _func_0010F750((n < 2) ? (name) : (_D_001D748C), _D_00326110, 0xe0);
    }
  }
  else
  {
    out[0] = 0;
    out[1] = 0;
  }
}
