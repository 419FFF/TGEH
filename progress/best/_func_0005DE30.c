/* _func_0005DE30: the closest attempt so far, 93.2% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_0005DE30.cpp */

char func_0005DE30(void)
{
  extern CollisionList D_0032F710;
  extern int *D_002EEF74;
  extern unsigned int D_002EEF78;
  extern int D_00313B1C;
  extern float D_002EEE68, D_001D314C;
  int func_0012F120(...); int func_00110060(...); int func_0012F4C0(...); int func_0011AF80(int, void *, float, void *);
  int func_0012E6D0(...); int func_0012EE00(...); float func_0012EA60(...); float func_0012E8C0(...);
  int func_0005D780(...); int func_0012E590(...);
  char moved;
  unsigned int pass;
  char changed;
  unsigned int i;
  unsigned int n, cnt;
  CollisionTri *tris;
  float d;
  M5DE m120;
  CollisionTri *d8[18];
  char m90[0x40];
  char m50[0x40];
  V3 v144, v138, v12c, v154;
  func_0012F120(&m120);
  *(V4i*)&m120.f[12] = *(V4i*)&g_cameraPosition;
  moved = 0;
  pass = 0;
  do {
    changed = 0;
    D_0032F710.Begin(D_00313B1C);
    for (i = 0; i < D_002EEF78; i++) {
      if ((*(unsigned char *)(D_002EEF74[i] + 0xd0) & 2) == 0) {
        *(V4i*)&m120.f[12] = *(V4i*)&g_cameraPosition;
        func_00110060(D_002EEF74[i], m90);
        func_0012F4C0(m50, &m120, m90);
        func_0011AF80(D_002EEF74[i], m50, D_002EEE68, m90);
      }
    }
    cnt = D_0032F710.count;
    tris = (CollisionTri *)D_0032F710.buffer;
    for (n = 0; n < cnt; n++) {
      func_0012E6D0(&v12c, &tris[n].b, &tris[n]);
      func_0012E6D0(&v138, &tris[n].c, &tris[n]);
      func_0012EE00(&v144, &v12c, &v138);
      func_0012EA60(&v144);
      func_0012E6D0(&v154, &g_cameraPosition, &tris[n]);
      d = func_0012E8C0(&v154, &v144);
      if (d < D_002EEE68 && d > D_001D27B8) {
        func_0012ECA0(&v144, (D_001D314C + D_002EEE68) - d);
        d8[0] = &tris[n];
        func_0012E650(&d8[0]->a, &g_cameraPosition);
        func_0012E650(&d8[0]->b, &g_cameraPosition);
        func_0012E650(&d8[0]->c, &g_cameraPosition);
        func_0005D780(d8, &v154);
        func_0012E590(&g_cameraPosition, &v154);
        func_0012EA60(&v154);
        func_0012ECA0(&v154, D_001D314C + D_002EEE68);
        func_0012E650(&g_cameraPosition, &v154);
        moved = changed = 1;
      }
    }
    D_0032F710.End();
  } while (cnt != 0 && ++pass <= 10 && changed);
  return moved;
}
