/* _func_00140285: the closest attempt so far, 86.8% match, by deep-permuter; it belongs in src/auto/text_00140018.cpp */

int _func_00140285(char *p)
{
  int new_var;
  char new_var2;
  extern unsigned char _D_002E8EE4;
  extern double _D_001DF1B0;
  char c;
  char *q;
  while ((c = *p) != 0)
  {
    new_var2 = c;
    if (new_var2 == ((char) _D_002E8EE4))
    {
      break;
    }
    p++;
    if (0)
    {
      if (1)
      {
      }
      if (1)
      {
      }
      if (1)
      {
      }
    }
  }

  if ((*(p++)) != 0)
  {
    while ((((c = *p) != 0) && (c != 'e')) && (c != 'E'))
    {
      p++;
    }

    q = p--;
    while ((*p) == '0')
    {
      p--;
    }

    if ((*p) == ((char) _D_002E8EE4))
    {
      p--;
    }
    do
    {
      c = *q;
      p++;
      q++;
      *p = c;
    }
    while (c);
  }
  _D_001DF1B0 = _D_001DF1B0;
  new_var = (((*((double *) p)) + 1) + 1) <= (_D_001DF1B0 - -1);
  return new_var;
}
