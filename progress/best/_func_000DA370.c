/* _func_000DA370: the closest attempt so far, 87.3% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000DA370.cpp */

void func_000DA370(void)
{
  extern int D_00307D08, D_00313B34, D_00313AD0;
  extern char *D_0031E514;
  extern float D_00307DB4, D_001D27B8, D_001D6744, D_001D2BB4, D_001D28C0;
  float func_00131610(float, float);
  float func_000DA320(float, float);
  S_000DA370 *p = (S_000DA370 *)(D_0031E514 + 0x910);
  float *tbl = *(float **)(D_00307D08 + 0x10);
  float u1 = tbl[D_00313B34 * 6];
  float u2 = tbl[D_00313AD0 * 6];
  float r = 0.0f;
  float s = 0.0f;
  float *q;
  int i;
  float a = func_00131610(p->x10, p->x14);
  float b = func_00131610(u1, u2);
  float c = func_000DA320(a, b);
  float dt = D_00307DB4 - p->t18;
  if (dt > D_001D27B8) {
    r = c / dt;
  }
  p->samples[p->idx] = r;
  p->idx = (char)((p->idx + 1) % 16);
  q = p->samples;
  i = 16;
  do {
    s = s + *q;
    q++;
    i--;
  } while (i != 0);
  s = s * D_001D6744;
  p->x10 = u1;
  p->x14 = u2;
  p->f4 = s;
  p->t18 = D_00307DB4;
  s = s * D_001D2BB4;
  p->f8 = s;
  p->fc = s * D_001D28C0;
}
