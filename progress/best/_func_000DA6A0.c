/* _func_000DA6A0: the closest attempt so far, 99.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000DA370.cpp */

void func_000DA6A0(void)
{
  extern char *D_0031E514;
  extern float D_00307DB4, D_001D27FC, D_001D27B8, D_001D4DFC;
  extern char D_001DB3D0, D_0031E530;
  int func_000A27E0(float); int func_000B55C0(float); int func_001031C0(...); int func_00103990(...);
  int func_0012F120(...); int func_0012FE20(void *, int, int, float); int func_0012F5B0(...);
  int func_00011CB0(...); int func_0012E650(...); int func_0012E590(...); int func_000D5170(...);
  char *p = D_0031E514;
  float f, g;
  float v[3];
  int m9c[3];
  int m90[12];
  int m60[4];
  __declspec(align(16)) int m50[19];

  if (!(*(float *)(p + 0xbf0) >= *(float *)(p + 8))) {
    f = *(float *)(p + 0xc) - (D_00307DB4 - *(float *)(p + 0xbf8));
    func_000A27E0(D_001D27FC - (f / *(float *)(p + 0xc)) * D_001D27FC);
    func_000B55C0(f);
    if (f < D_001D27B8) {
      p[1] = 1;
      f = 0.0f;
      func_00103990(func_001031C0(*(int *)(D_0031E514 + 0x10), &D_001DB3D0), 0);
    }
    g = (f / *(float *)(p + 0xc)) * D_001D4DFC;
    func_0012F120(m50);
    func_0012FE20(m50, 0, 0, g);
    v[0] = 0.0f;
    v[1] = 2000.0f;
    v[2] = 0.0f;
    func_0012F5B0(m9c, v, m50);
    func_00011CB0(m90, &D_0031E530);
    func_0012E650(m60, v);
    func_0012E590(m60, m9c);
    func_00011CB0(p + 0x850, m90);
    func_000D5170(p + 0x850, *(int *)(p + 0x844));
  }
}
