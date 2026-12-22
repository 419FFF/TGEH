/* _func_0011D000: the closest attempt so far, 97.5% match, by deep-permuter; it belongs in src/auto/text_0011D000.cpp */

void func_0011D000(char *name, int arg)
{
  extern unsigned int D_003281E0;
  extern char **D_003281D8;
  char *func_00116A90(int, int, int);
  char **new_var;
  char **func_00116E50(char **, int, int, int);
  unsigned long new_var2;
  unsigned int i;
  unsigned int slot;
  char **tbl;
  char *p;
  char *d;
  char c;
  char **new_var3;
  for (;;)
  {
    new_var3 = D_003281D8;
    slot = (unsigned int) (-1);
    for (i = 0; i < D_003281E0; i++)
    {
      if (new_var3[i] == 0)
      {
        slot = i;
        break;
      }
    }

    if (slot != ((unsigned int) (-1)))
    {
      break;
    }
    D_003281D8 = func_00116E50(D_003281D8, (2 * (D_003281E0 * 2)) + 0x28, 1, 1);
    D_003281E0 = D_003281E0 + 10;
  }

  p = func_00116A90(0x14c, 1, 1);
  tbl = D_003281D8;
  tbl[slot] = p;
  d = p;
  do
  {
    c = *name;
    name++;
    *d = c;
    d++;
  }
  while (c != 0);
  {
    int sum = 0;
    char *q;
    d = tbl[slot];
    c = *d;
    while (c != 0)
    {
      sum += c;
      q = d + 1;
      new_var2 = *q;
      d++;
      c = new_var2;
    }

 if (1) { } if (1) { } if (1) { }
    new_var = &tbl[slot];
    *((int *) ((*new_var) + 0x20)) = sum;
  }
  *((int *) (tbl[slot] + 0x24)) = arg;
  *((int *) (tbl[slot] + 0x138)) = 0;
  *((int *) (tbl[slot] + 0x13c)) = 0;
  *((int *) (tbl[slot] + 0x140)) = 0;
  *((int *) (tbl[slot] + 0x144)) = 0;
  *((int *) (tbl[slot] + 0x148)) = 0;
  *((int *) (tbl[slot] + 0x28)) = 0;
}
