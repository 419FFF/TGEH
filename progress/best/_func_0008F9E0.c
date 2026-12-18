/* _func_0008F9E0: the closest attempt so far, 79.7% match, by opencode-grok-4.7-5; it belongs in src/auto/text_0008F780.cpp */

void func_0008F9E0(void)
{
  extern int D_00304140;
  extern char D_00303C80, D_00303EDC, D_00303ED8, D_00303DB0;
  extern float D_001D2B64;
  int func_0008C660(...);
  int idx, i;
  volatile int saved;
  char *cur, *pf, *ex;
  int *ctr;
  float *bp, *ep;

  idx = 0;
  if (D_00304140 > 0) {
    cur = &D_00303C80;
    pf = &D_00303EDC;
    ctr = (int *)&D_00303ED8;
    ex = &D_00303DB0;
    do {
      if (--*ctr == 0) {
        saved = *(int *)pf;
        --D_00304140;
        memcpy(cur, &D_00303C80 + D_00304140 * 0x260, 0x260);
        *(int *)(&D_00303EDC + D_00304140 * 0x260) = saved;
        idx = idx - 1;
        ctr = (int *)((char *)ctr - 0x260);
        pf -= 0x260;
        cur -= 0x260;
        ex -= 0x260;
      } else {
        i = 0;
        bp = (float *)cur;
        ep = (float *)ex;
        do {
          *bp = (float)((long double)ep[-1] + (long double)*bp);
          ep[-0x4b] = (float)((long double)*ep + (long double)ep[-0x4b]);
          ep[-0x4a] = (float)((long double)ep[1] + (long double)ep[-0x4a]);
          *ep = (float)((long double)*ep - (long double)D_001D2B64);
          func_0008C660(*(int *)pf, (int *)bp, 0x3f800000, i, 0x3e4ccccd, 0x3f800000);
          i = i + 1;
          bp += 3;
          ep += 3;
        } while (i < 25);
      }
      idx = idx + 1;
      ctr = (int *)((char *)ctr + 0x260);
      pf += 0x260;
      cur += 0x260;
      ex += 0x260;
    } while (idx < D_00304140);
  }
}
