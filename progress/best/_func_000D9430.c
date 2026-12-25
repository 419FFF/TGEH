/* _func_000D9430: the closest attempt so far, 90.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000D9430.cpp */

void func_000D9430(void)
{
    int func_001031C0(...);
    int func_00103990(...);
  extern char D_001DB330, D_001D7F04, D_001DB324, D_001DB318, D_001D7F1C, D_001DB30C;
  extern char *D_001E5394[];
  extern int D_001E53C0[][3];
  extern char *D_001E54B0[];
  extern char D_001DB2F0, D_001DB2E8, D_001DB2E0, D_001DB1D0, D_001DB2CC, D_001DB2BC, D_001DB2AC, D_001DB29C, D_001DB284;
  extern char D_001DB1E8, D_001DB228, D_001DB20C;
  extern char *D_0031E508;
  extern int D_00307DF8, D_002EECA0;
  extern unsigned char D_0031151E;
  char *g;
  D9430_Ent *e;
  D9430_Ent *s;
  D9430_Ent *row;
  char **names;
  char *name;
  unsigned int i;
  int k;
  char buf[256];

  func_000F86E0(func_000F91D0(&D_001DB330));
  func_000F86E0(func_000F91D0(&D_001D7F04));
  func_000F86E0(func_000F91D0(&D_001DB324));
  func_000F86E0(func_000F91D0(&D_001DB318));
  func_000F86E0(func_000F91D0(&D_001D7F1C));
  func_000F86E0(func_000F91D0(&D_001DB30C));
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  g = func_00116A90(0xeff0, 1, 1);
  D_0031E508 = g;
  *(float *)(g + 0xefe4) = 1.0f;
  *(float *)(g + 0xefe8) = 1.0f;
  e = (D9430_Ent *)(g + 0xdaa4);
  for (i = 0; i < 5; i++, e++) {
    name = D_001E5394[i];
    D9430_Load(e, name);
  }
  e = (D9430_Ent *)(g + 0xdb08);
  for (i = 0; i < 14; i++, e++) {
    name = (char *)D_001E53C0[i][0];
    D9430_Load(e, name);
    e->d = D_001E53C0[i][1];
    e->e = D_001E53C0[i][2];
  }
  s = (D9430_Ent *)(g + 0xdba8);
  { D9430_Ent *ss = s; D9430_Copy2((D9430_Ent *)(g + 0xdc34), ss); }
  { D9430_Ent *ss = s; D9430_Copy2((D9430_Ent *)(g + 0xdc48), ss); }
  D9430_Copy2((D9430_Ent *)(g + 0xdc5c), s);
  D9430_Copy2((D9430_Ent *)(g + 0xdc70), (D9430_Ent *)(g + 0xdbbc));
  D9430_Copy2((D9430_Ent *)(g + 0xdc84), (D9430_Ent *)(g + 0xdc0c));
  e = (D9430_Ent *)(g + 0xd8ac);
  D9430_Load(e, &D_001DB2F0);
  D9430_Copy2((D9430_Ent *)(g + 0xd80c), e);
  D9430_Copy2((D9430_Ent *)(g + 0xd94c), e);
  D9430_Copy((D9430_Ent *)(g + 0xd9ec), e);
  names = D_001E54B0;
  row = (D9430_Ent *)(g + 0xd820);
  k = 4;
  do {
    e = row;
    for (i = 1; i < 8; i++, e++) {
      func_0013E469(buf, &D_001DB2E0, *names, i + 1, &D_001DB2E8);
      D9430_Load(e, buf);
    }
    row += 8;
    names++;
  } while (--k);
  func_000688D0();
  *(int *)(g + 0xefec) = func_0009C590(&D_001DB1D0);
  func_0009D280(*(int *)(g + 0xefec));
  func_0009D780(*(int *)(g + 0xefec));
  func_0009D8D0(*(int *)(g + 0xefec));
  func_0009D9E0(*(int *)(g + 0xefec));
  func_000688D0();
  e = (D9430_Ent *)(g + 0xef44);
  for (i = 0; i < 8; i++, e++) {
    func_0013E469(buf, &D_001DB2CC, i + 1);
    D9430_Load(e, buf);
  }
  for (i = 0; i < 10; i++)
    *(g + 0xeecc + i * 0xc) = 0;
  D9430_Load((D9430_Ent *)(g + 0xdcc0), &D_001DB2BC);
  D9430_Load((D9430_Ent *)(g + 0xe8a0), &D_001DB2AC);
  D9430_Load((D9430_Ent *)(g + 0xdcd4), &D_001DB29C);
  e = (D9430_Ent *)(g + 0xe8b4);
  for (i = 0; i < 8; i++, e++) {
    func_0013E469(buf, &D_001DB284, i + 1);
    D9430_Load(e, buf);
  }
  g[0xd808] = 1;
  g[0xd809] = 0;
  g[0xd80a] = 2;
  g[0xd80b] = 3;
  *(int *)(g + 0xdaa0) = 3;
  func_000D9230();
  func_0002D7B0(D_00307DF8, 1);
  D_002EECA0 = 0;
  *g = 0;
  D_0031151E |= 0x40;
  func_000A2E30(1);
  func_00103990(func_001031C0(*(int *)(g + 0xefec), &D_001DB1E8), 1);
  func_001031A0(func_00103210(&D_001DB228), 0);
  func_001031A0(func_00103210(&D_001DB20C), 0);
  func_001033A0(func_000D7500);
  func_000B5520(1);
}
