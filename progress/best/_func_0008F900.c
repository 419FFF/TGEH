/* _func_0008F900: the closest attempt so far, 96.6% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0008F780.cpp */

void func_0008F900(float *p)
{
  extern int D_00304140; extern int D_00303C80[0x130];
  extern float D_001D27EC, D_001D54E4, D_001D2E24, D_001D4270;
  float func_00131760(void);
  int func_0008C660(...);
  struct O { float pos[25][3]; float vel[25][3]; int n; int h; } *o;
  float *cur;
  int i;
  if (D_00304140 < 2) {
    o = (O *)D_00303C80 + D_00304140++;
    o->n = 0x14;
    i = 0;
    cur = o->pos[0];
    do {
      float *v = o->vel[i];
      o->pos[i][0] = p[0];
      o->pos[i][1] = p[1];
      o->pos[i][2] = p[2];
      v[0] = (func_00131760() - D_001D27EC) * 16.0f;
      v[1] = func_00131760() * D_001D2E24 + D_001D4270;
      v[2] = (func_00131760() - D_001D27EC) * 16.0f;
      func_0008C660(o->h, cur, 0x3f800000, i, 0x3e000000, 0x3f800000);
      i++;
      cur += 3;
    } while (i < 0x19);
  }
}
