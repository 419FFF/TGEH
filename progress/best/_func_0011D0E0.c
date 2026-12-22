/* _func_0011D0E0: the closest attempt so far, 93.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0011D000.cpp */

void func_0011D0E0(char *s)
{
  extern unsigned int D_003281E0;
  extern char **D_003281D8;
  void func_00116FB0(int);
  int sum = 0;
  char *p;
  unsigned int i;
  unsigned int n;
  for (p = s; *p; p++)
    sum += *p;
  for (i = 0; i < D_003281E0; i++) {
    char **tbl = D_003281D8;
    if (tbl[i] && sum == *(int *)(tbl[i] + 0x20) && strcmp(tbl[i], s) == 0) {
      func_00116FB0((int)tbl[i]);
      tbl = D_003281D8;
      n = D_003281E0;
      tbl[i] = 0;
      goto check;
    }
  }
  n = D_003281E0;
check:
  if (n != 0) {
    char **tbl = D_003281D8;
    for (i = 0; i < n; i++)
      if (tbl[i] != 0) break;
    if (i == n) {
      func_00116FB0((int)tbl);
      D_003281D8 = 0;
      D_003281E0 = 0;
    }
  }
}
