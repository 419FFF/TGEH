/* _func_0008F9E0: the closest attempt so far, 98.7% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0008F780.cpp */

void func_0008F9E0(void)
{
  extern int D_00304140;
  extern Burst D_00303C80[2];
  int func_0008C660(...);
  int i, j, h;

  for (i = 0; i < D_00304140; i++) {
    V3 *q = D_00303C80[i].pos;
    if (--D_00303C80[i].life == 0) {
      h = D_00303C80[i].handle;
      D_00304140--;
      D_00303C80[i] = D_00303C80[D_00304140];
      D_00303C80[D_00304140].handle = h;
      i--;
    } else {
      V3 *p;
      int *hp = &D_00303C80[i].handle;
      int k = 0;
      for (j = 0, p = D_00303C80[i].pos; j < 25; j++, p++) {
        V3 *v = &D_00303C80[i].vel[k];
        q->x += v->x;
        D_00303C80[i].pos[k].y += v->y;
        D_00303C80[i].pos[k].z += v->z;
        v->y -= 5.0f;
        q++;
        k++;
        func_0008C660(*hp, p, 0x3f800000, j, 0x3e4ccccd, 0x3f800000);
      }
    }
  }
}
