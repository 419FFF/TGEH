/* _func_0008E780: the closest attempt so far, 83.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0008E780.cpp */

void func_0008E780(void)
{
  extern unsigned char D_001E3FB8;
  extern int D_00313B60;
  extern int D_00307DF8;
  extern int D_003028D8;
  extern int D_003028DC;
  extern unsigned char D_003028E0;
  extern float D_003028E4;
  extern int D_003028EC;
  extern float D_001D27B8;
  extern float D_001D27B0;
  int func_0012F120(...);
  int func_0011FED0(...);
  int func_00136480(...);
  int func_00136510(...);
  int func_0008F1F0(...);
  int func_0008D800(...);
  char func_0008DD60(...);
  int func_0008E140(...);
  int func_00101650(...);
  int func_0008DEC0(...);
  int func_0008E590(...);
  int func_0012E700(...);
  int func_0012F890(...);
  float func_00131210(...);
  float func_0012E910(...);
  float func_001312C0(...);
  __m128 dummy = _mm_setzero_ps();
  char buf100[76];
  char proj[48];
  char view[48];
  char vecF0[16], vecE0[16], vecD0[16], vecC0[16];
  char vec90[48];
  char vec60[16];
  int cand[8];
  float dv[3];
  float best;
  int selected, nhit, ncand, idx, k;
  unsigned off;
  int *pent;
  int *ph;
  int *obj;
  float a, b;

  if (D_001E3FB8 == 0)
    return;
  *(unsigned *)&best = 0;
  func_0012F120(buf100);
  func_0011FED0(D_00313B60, proj);
  func_00136480(D_00313B60, view);
  func_00136510(0xbf800000, 0x3f800000, 0xbf800000, 0x3f800000);
  func_0008F1F0(0);
  selected = 0;
  nhit = 0;
  ncand = 0;
  idx = 0;
  for (off = 0; off < 0xc0; off += 0x18) {
    if (*(&D_003028E0 + off) != 0 && *(int *)((char *)&D_003028D8 + off) != 0) {
      pent = (int *)((char *)&D_003028D8 + off);
      ph = (int *)((char *)&D_003028EC + off);
      if (*ph != -1)
        func_0008D800(*ph);
      obj = (int *)*(int *)((char *)&D_003028DC + off);
      if (obj != 0 && *((char *)obj + 0x28e) != 0 && *((char *)obj + 0x284) != 0) {
        if (func_0008DD60(*pent, vec60, 0x42c80000)) {
          if (off < 0xc0) {
            k = 8 - idx;
            do {
              if (*ph != -1)
                func_0008D800(*ph);
              ph += 6;
              k--;
            } while (k != 0);
          }
          if (nhit == 0) {
            func_0008F1F0(1);
            selected = (int)pent;
          }
          nhit++;
        } else if (!((double)*(float *)((char *)&D_003028E4 + off) < (double)D_001D27B8)) {
          cand[ncand] = (int)pent;
          ncand++;
        }
      }
    }
    idx++;
  }
  if (selected != 0) {
    func_0008E140(proj, nhit != 0);
    func_00101650(0x3f800000);
    return;
  }
  for (idx = 0; (unsigned)idx < (unsigned)ncand; idx++) {
    int *c = (int *)cand[idx];
    if ((double)D_001D27B8 != (double)*(float *)((char *)c + 0xc)) {
      func_0008DEC0(vecF0);
      func_0008E590(vecF0, vecE0, vecD0, 0);
      func_0008E590(vecF0, vecD0, vecC0, 1);
      func_0011FED0(*(int *)(D_00307DF8 + 0x2c), vec90);
      if (func_0008DD60(*c, vec60, 0x42c80000))
        func_0008F1F0(1);
      func_0012E700(dv, vecF0, *c + 0x48);
      func_0012F890(dv, *c);
      a = func_00131210(*(unsigned *)&dv[0]);
      b = func_00131210(*(unsigned *)(*c + 0x54));
      dv[0] = (float)((double)a - (double)b);
      a = func_00131210(*(unsigned *)&dv[2]);
      b = func_00131210(*(unsigned *)(*c + 0x5c));
      dv[1] = (float)((double)a - (double)b);
      a = (float)((double)D_001D27B0 - (double)func_0012E910(dv) / (double)*(float *)((char *)c + 0xc));
      a = func_001312C0(0x3f800000, *(unsigned *)&a);
      if ((double)best < (double)a)
        best = a;
    }
  }
  func_00101650(*(unsigned *)&best);
}
