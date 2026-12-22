/* _func_000CAC40: the closest attempt so far, 92.3% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000CAA90.cpp */

void func_000CAC40(void)
{
  int func_0013E469(...), func_00110300(...), func_00110330(...), func_00110060(...);
  extern char D_001DAA04;
  extern int D_00318D10;
  extern int D_0031A96C[7];
  extern char D_0031A9A4[7];
  extern int D_0031A9B0, D_0031A9C4, D_0031A9AC;
  extern char D_0031A9B4, D_0031AC49, D_0031AC40;
  char name[64];
  int i, n;
  int *o;
  int m;
  i = 0;
  do {
    n = i + 1;
    func_0013E469(name, &D_001DAA04, n);
    D_0031A96C[i] = func_00110300(*(int *)(D_00318D10 + 0x2c), name, 0);
    func_00110330(D_0031A96C[i], 1);
    D_0031A9A4[i] = 1;
    i = n;
  } while (i < 7);
  o = D_0031A96C;
  m = (int)D_0031AA80;
  do {
    func_00110060(*o, m);
    m += 0x40;
    o++;
  } while (m < (int)&D_0031AC40);
  D_0031A9B0 = 0;
  D_0031A9B4 = 0;
  D_0031A9C4 = 0;
  D_0031A9AC = D_0031AC49 ? 0 : 2;
}
