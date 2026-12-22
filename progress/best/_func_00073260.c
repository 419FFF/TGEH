/* _func_00073260: the closest attempt so far, 95.1% match, by deep-permuter; it belongs in src/auto/text_000727F0.cpp */

int *__fastcall func_00073260(int *a, int unused, int *b, int *c, int *d, int *e, int *f, int *g, int *h, int *i)
{
  void *func_00116A90(int, int, int);
  int n = (((((((((a != 0) + (b != 0)) + (c != 0)) + (d != 0)) + (e != 0)) + (f != 0)) + (0 != g)) + (h != 0)) + (i != 0)) + 1;
  int *base = (int *) func_00116A90(n * 12, 1, 1);
  int *out = base;
  int *cur = a;
  do
  {
    if ((*cur) != 0)
    {
      char *dst = (char *) func_00116A90(((int) strlen((char *) (*cur))) + 1, 1, 1);
      *out = (int) dst;
      strcpy(dst, (char *) (*cur));
    }
    out[1] = cur[1];
    out[2] = cur[2];
    if (cur == a)
    {
      cur = b;
    }
    else
      if (cur == b)
    {
      cur = c;
    }
    else
      if (cur == c)
    {
      cur = d;
    }
    else
      if (cur == d)
    {
      cur = e;
    }
    else
      if (cur == e)
    {
      cur = f;
    }
    else
      if (cur == f)
    {
      cur = g;
    }
    else
      if (cur == g)
    {
      cur = h;
    }
    else
      if (cur == h)
    {
      cur = i;
    }
    out += 3;
  }
  while (cur != 0);
  char *dash = (char *) func_00116A90(2, 1, 1);
  *out = (int) dash;
  return base;
  *dash = 0x2d;
}
