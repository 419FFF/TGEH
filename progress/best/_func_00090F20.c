/* _func_00090F20: the closest attempt so far, 97.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000905C0.cpp */

void func_00090F20(void)
{
  extern int D_001D6FF8, D_001D6FFC, D_001D7000, D_001D7004, D_0030809C, D_003041DC, D_003041E0;
  extern char D_001D7008, D_001D6FEC, D_001D6FE0;
  extern int D_00304158[];
  extern int D_003041BC;
  int func_0011E840(...); int func_0011DD60(...); int func_0011E830(...); int func_0011DEF0(...); int func_00110480(...);
  int a[61];
  int r;
  int *p = a;
  int *q;
  for (r = 0x3d; r != 0; r--)
    *p++ = 0;
  a[36] = 2;
  a[37] = 2;
  a[0] = D_001D6FF8;
  a[1] = D_001D6FFC;
  a[46] = 4;
  a[47] = 5;
  a[42] = 3;
  a[54] = 0;
  a[55] = 0;
  a[60] = 10;
  a[57] = 8;
  a[2] = D_001D7000;
  a[3] = D_001D7004;
  *(char *)&a[4] = D_001D7008;
  a[59] = 0x58;
  q = D_00304158;
  do {
    r = func_0011E840(&D_001D6FEC, a);
    q[0] = r;
    r = func_0011DD60(&D_001D6FE0, 8, r, *(int *)(r + 0x14c));
    q[1] = r;
    func_0011E830(q[0], r);
    func_0011DEF0(q[1]);
    func_00110480(D_0030809C, q[0], 8);
    q[3] = 0;
    q[4] = 0;
    q += 5;
  } while ((int)q < (int)&D_003041BC);
  D_003041E0 = 0;
  D_003041DC = 0;
}
