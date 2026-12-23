/* _func_00103FB0: the closest attempt so far, 81.1% match, by deep-permuter; it belongs in src/auto/text_001034C0.cpp */

void _func_00103FB0(char *src, char unused, char mode)
{
  extern int D_001DE734;
  extern int D_001D5784;
  extern int D_00324EB4;
  extern int D_00324EB0;
  extern char D_001DE738;
  extern char D_001D5788;
  extern int _func_001392E0(...);
  char local[128];
  int offset = ((int) local) - ((int) src);
  char c;
  do
  {
    c = *src;
    *((char *) (offset + ((int) src))) = c;
    ++src;
  }
  while (c);
  char *p;
  char *q;
  if (mode)
  {
    p = local - 1;
    do
    {
      q = p;
      p = q + 1;
    }
    while (*p);
    *((int *) p) = D_001DE734;
    p[4] = D_001DE738;
  }
  else
  {
    p = local - 1;
    do
    {
      q = p;
      p = q + 1;
    }
    while (*p);
    *((int *) p) = D_001D5784;
    (q + 1)[4] = D_001D5788;
  }
  int n = 0x24;
  if (mode)
  {
    n = 0x26;
  }
  D_00324EB0 = _func_001392E0(local, D_00324EB4, n, 0, D_001DE734 * 0);
}
