/* _func_00080A70: the closest attempt so far, 98.5% match, by deep-permuter; it belongs in src/auto/text_00080180.cpp */

void _func_00080A70(int *a, int *b, float *c)
{
  extern int D_002FBAF8;
  extern int D_002FBAF0;
  extern S80A70 *D_002FBA90;
  extern float D_001D66D8;
  void *func_00116A90(int, int, int);
  void *func_00116E50(void *, int, int, int);
  char func_001313C0(float);
  int n;
  if (D_002FBAF8 == 1)
  {
    if (D_002FBA90 == 0)
    {
      D_002FBA90 = (S80A70 *) func_00116A90(0x30, 1, 1);
    }
    else
    {
      D_002FBA90 = (S80A70 *) func_00116E50(D_002FBA90, ((D_002FBAF0 * 3) + 3) * 16, 1, 1);
    }
    n = D_002FBAF0;
    D_002FBA90[n].p[0] = a[0];
    D_002FBA90[n].p[1] = a[1];
    D_002FBA90[n].p[2] = a[2];
    D_002FBA90[n].t[0] = b[0];
    D_002FBA90[n].t[1] = b[1];
    D_002FBA90[D_002FBAF0].r = func_001313C0((float) (((double) c[2]) * D_001D66D8));
    D_002FBA90[D_002FBAF0].g = func_001313C0((float) (((double) c[1]) * D_001D66D8));
    D_002FBA90[D_002FBAF0].b = func_001313C0((float) (((double) c[0]) * D_001D66D8));
    n = D_002FBAF0;
    D_002FBA90[n].a = func_001313C0((0, (float) (((double) c[3]) * D_001D66D8)));
    D_002FBA90[n].u[0] = 0;
    D_002FBA90[n].u[1] = 0;
    D_002FBA90[n].v[0] = 0x3f800000;
    D_002FBA90[n].v[1] = 0x3f800000;
    D_002FBAF0 = D_002FBAF0 + 1;
  }
}
