/* _func_0005DE30: the closest attempt so far, 85.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0005DE30.cpp */

char func_0005DE30(void)
{
  extern int D_002EEF10, D_002EEF0C, D_002EEF14;
  extern int *D_002EEF74;
  extern unsigned int D_002EEF78;
  extern int D_00313B1C;
  extern char D_0032F720, D_0032F728, D_0032F730;
  extern int D_0032F724, D_0032F72C, D_0032F710, D_0032F718, D_0032F71C, D_0032F714;
  extern float D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
  extern float D_002EEE68, D_001D314C;
  int func_0012F120(...); int func_00110060(...); int func_0012F4C0(...); int func_0011AF80(...);
  int func_0012E6D0(...); int func_0012EE00(...); float func_0012EA60(...); float func_0012E8C0(...);
  int func_0005D780(...); int func_0012E590(...);
  char moved;
  unsigned int pass;
  char changed;
  unsigned int i;
  int n, p, cnt;
  float d;
  M5DE m120;
  int d8[18];
  char m90[0x40];
  char m50[0x40];
  char v144[12], v138[12], v12c[12], v154[12];
  func_0012F120(&m120);
  m120.f[12] = *(int *)&D_002EEF08;
  m120.f[14] = D_002EEF10;
  m120.f[13] = D_002EEF0C;
  m120.f[15] = D_002EEF14;
  moved = 0;
  pass = 0;
  do {
    changed = 0;
    D_0032F720 = 1;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = D_00313B1C;
    D_0032F718 = 1000;
    D_0032F71C = 0x40;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
    for (i = 0; i < D_002EEF78; i++) {
      if ((*(unsigned char *)(D_002EEF74[i] + 0xd0) & 2) == 0) {
        m120.f[12] = *(int *)&D_002EEF08;
        m120.f[13] = D_002EEF0C;
        m120.f[14] = D_002EEF10;
        m120.f[15] = D_002EEF14;
        func_00110060(D_002EEF74[i], m90);
        func_0012F4C0(m50, &m120, m90);
        func_0011AF80(D_002EEF74[i], m50, D_002EEE68, m90);
      }
    }
    cnt = D_0032F714;
    if (D_0032F714 != 0) {
      n = D_0032F714;
      p = D_0032F710;
      do {
        func_0012E6D0(v12c, p + 0x10, p);
        func_0012E6D0(v138, p + 0x20, p);
        func_0012EE00(v144, v12c, v138);
        func_0012EA60(v144);
        func_0012E6D0(v154, &D_002EEF08, p);
        d = func_0012E8C0(v154, v144);
        if (d < D_002EEE68 && D_001D27B8 < d) {
          func_0012ECA0((V3 *)v144, (D_002EEE68 + D_001D314C) - d);
          d8[0] = p;
          func_0012E650((V3 *)p, &D_002EEF08);
          func_0012E650((V3 *)(d8[0] + 0x10), &D_002EEF08);
          func_0012E650((V3 *)(d8[0] + 0x20), &D_002EEF08);
          func_0005D780(d8, v154);
          func_0012E590((V3 *)&D_002EEF08, (V3 *)v154);
          func_0012EA60(v154);
          func_0012ECA0((V3 *)v154, D_002EEE68 + D_001D314C);
          func_0012E650(&D_002EEF08, (V3 *)v154);
          changed = 1;
          moved = 1;
        }
        p += 0x40;
      } while (--n != 0);
    }
    D_0032F720 = 0;
    D_0032F724 = 0;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F73C = 0.0f;
    D_0032F738 = 0.0f;
    D_0032F734 = 0.0f;
    D_0032F740 = 0.0f;
  } while (cnt != 0 && ++pass < 0xb && changed);
  return moved;
}
