/* _func_00140754: the closest attempt so far, 91.5% match, by deep-permuter; it belongs in src/auto/text_00140018.cpp */

void __fastcall func_00140754(void *p, int c)
{
  int *x = (int *) p;
  int r;
  if (((*(((unsigned char *) p) + 12)) & 0x40) && (x[2] == 0))
  {
    return;
    (*g)++;
  }
  if ((--x[1]) >= 0)
  {
    *((char *) x[0]) = (char) c;
    x[0]++;
    r = (unsigned char) c;
  }
  else
  {
    r = func_0014063B((signed char) c, p);
  }
  if (r == (-1))
  {
    *g |= r;
  }
  else
  {
    (*g)++;
  }
}
