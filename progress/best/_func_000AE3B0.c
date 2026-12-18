/* _func_000AE3B0: the closest attempt so far, 27.2% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000AE080.cpp */

void func_000AE3B0(int param_1, char **param_2)
{
  int func_0011B530(...);
  extern char D_001D87D4[];
  extern int D_00307D18;
  char *func_000AE320(...);
  short func_000F9D00(...);
  int func_00117100(...);
  int func_00116A90(...);
  int func_00117130(...);
  int func_001053E0(...);
  char buf[0x80];
  char tab[16][0x80];
  char *p, *q, *r, *s;
  short *e;
  short sv;
  int n;
  unsigned short i;

  p = *param_2;
  while (*p == ' ' || *p == '\t') p++;
  if (func_0011B530(p, D_001D87D4, 2) == 0) return;
  for (q = p; *q++; ) ;
  if (q == p + 1) return;
  for (i = 0; i < 16; i++) tab[i][0] = 0;
  e = (short *)(*(int *)(param_1 + 0x28) + *(unsigned short *)(param_1 + 6) * 8);
  (*(unsigned short *)(param_1 + 6))++;
  p = func_000AE320(p, buf);
  sv = func_000F9D00(buf);
  if (sv >= 0) {
    while (*p == ' ' || *p == '\t') p++;
    *e = sv;
    while (*p != ')') {
      do p++; while (*p == ' ' || *p == '\t');
      s = p; r = p;
      {
        bool inq = false;
        for (q = p; *q && (inq || (*q != ',' && *q != ')')); q++) {
          if (*q == '"') inq = !inq;
          if (*q != ' ' && *q != '\t') r = q + 1;
        }
      }
      memcpy(tab[(unsigned short)e[1]], s, r - s);
      tab[(unsigned short)e[1]][r - s] = 0;
      e[1]++;
      p = q;
    }
  }
  func_00117100();
  *(int *)(e + 2) = func_00116A90((unsigned short)e[1] << 2, 1, 1);
  func_00117130();
  for (sv = 0; (unsigned short)e[1] > (unsigned short)sv; ) {
    n = sv;
    *(int *)(*(int *)(e + 2) + n * 4) = func_001053E0(D_00307D18, tab[n]);
    sv++;
  }
  *(unsigned *)(param_1 + 0x2c) += (unsigned short)e[1];
}
