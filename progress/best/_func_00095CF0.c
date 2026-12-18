/* _func_00095CF0: the closest attempt so far, 76.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000951D0.cpp */

void _func_00095CF0(int n, float *v)
{
  extern int *D_00307C0C;
  extern float D_001D27B4;
  extern double D_001D7208;
  int _func_00117100(void);
  int _func_00116A90(int, int, int);
  int _func_00117130(void);
  int _func_00095C90(float *);
  int _func_00116E50(int, int, int, int);
  int _func_00116FB0(int);
  int *g = D_00307C0C;
  int r;
  g[2] = 0;
  g[1] = 100;
  _func_00117100();
  D_00307C0C[0] = _func_00116A90(D_00307C0C[1] * 0x30, 1, 0);
  _func_00117130();
  g = D_00307C0C;
  float *q = v + 4;
  for (; n != 0; n--, q += 16) {
    float t[3];
    t[0] = (q[-4] + q[4] + q[0]) * D_001D27B4;
    t[1] = (q[5] + q[-3] + q[1]) * D_001D27B4;
    t[2] = (q[6] + q[-2] + q[2]) * D_001D27B4;
    t[0] = t[0] - (float)fmod(t[0], D_001D7208);
    t[1] = t[1] - (float)fmod(t[1], D_001D7208);
    t[2] = t[2] - (float)fmod(t[2], D_001D7208);
    if (_func_00095C90(t) == -1) {
      if (g[2] == g[1]) {
        g = D_00307C0C;
        g[0] = _func_00116E50(g[0], (g[1] * 3 + 300) * 16, 1, 1);
        g[1] = g[1] + 100;
      }
      ((float *)g[0])[g[2] * 12] = t[0];
      ((float *)g[0])[g[2] * 12 + 1] = t[1];
      ((float *)g[0])[g[2] * 12 + 2] = t[2];
      g[2]++;
    }
  }
  r = _func_00116A90(g[2] * 0x30, 1, 0);
  g = D_00307C0C;
  for (unsigned i = 0; i < (unsigned)g[2]; i++) {
    int *d = (int *)(r + i * 0x30);
    int *s = (int *)(g[0] + i * 0x30);
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
    d[7] = 0; d[6] = 0; d[8] = 0;
  }
  _func_00116FB0(g[0]);
  g = D_00307C0C;
  g[0] = r;
  g[1] = g[2];
}
