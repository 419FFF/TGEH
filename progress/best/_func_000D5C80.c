/* _func_000D5C80: the closest attempt so far, 97.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000D58C0.cpp */

int _func_000D5C80(void)
{
  extern float D_00307DB4, D_0031E4E8, D_0031E4C8, D_0031E4C0, D_0031E4CC, D_001D290C, D_001D27EC, D_001D27B8, D_001D2BB4, D_001D4F88, D_001D411C, D_001D2C00;
  extern int D_0031E4D0, D_0031BC14;
  extern char D_0031BC90, D_0031BC50, D_0031BC20, D_0031D980;
  void _func_0011F270(int *, float, void *, int);
  void _func_0012E650(void *, void *);
  void _func_0012E5F0(void *, void *, void *);
  void _func_000D5170(void *, int);
  void _func_00110330(int, int);
  char b1[16], b2[16];
  float f1, f2, t;
  char *p;
  unsigned int n, i;
  f1 = D_00307DB4 - D_0031E4E8 + D_0031E4C8;
  p = &D_0031D980;
  t = (float)*(unsigned int *)(D_0031E4D0 + 4);
  t = t / D_0031E4C0 * f1 - D_001D27EC;
  f2 = t < D_001D27B8 ? 0.0f : t;
  _func_0011F270((int *)(D_0031E4D0 + 4), 0.0f, b1, 0);
  _func_0011F270((int *)(D_0031E4D0 + 4), f2, b2, 0);
  _func_0012E650(b2, b1);
  _func_0012E5F0(&D_0031BC50, &D_0031BC90, b2);
  _func_000D5170(&D_0031BC20, D_0031BC14);
  n = (unsigned int)(D_0031E4CC * D_001D2BB4 + D_001D4F88);
  if (n > 0) {
    i = n;
    do {
      _func_00110330(*(int *)(p + 4), 1);
      p += 0x90;
    } while (--i);
  }
  if (n < 0x14) {
    int *q = (int *)(p + 4);
    for (i = n; i < 0x14; i++) {
      _func_00110330(*q, 0);
      q += 0x24;
    }
  }
  f1 = D_0031E4C0 - f1;
  if (f1 < D_001D411C) {
    if (f1 - (float)(int)f1 < D_001D2C00)
      return 1;
    return 0;
  }
  return f1 < D_001D411C;
}
