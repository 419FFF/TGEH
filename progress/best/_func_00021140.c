/* _func_00021140: the closest attempt so far, 99.0% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_000204F0.cpp */

void func_00021140(int o)
{
  extern int D_00307D04;
  extern char D_001D32BC, D_001D32B4, D_001D32A0, D_001D3294, D_001D3288, D_001D327C, D_001D3270, D_001D3264, D_001D3258, D_001D3248, D_001D323C, D_001D2E3C;
  extern volatile float D_001D27B8;
  int func_00116800(...); int func_00116A90(...); int func_00116820(...); int func_0009D110(...);
  int func_001105E0(...); int func_00110000(...);
  int *func_0009C7A0(...);
  int func_0012F610(...);
  float func_00131220(float);
  void func_0012ECA0(float *, float);
  int func_0012E6D0(...);
  float func_00131760(...);
  int func_00020F20(...);
  int *s;
  float *f;
  float r;
  int *q;
  float *g;

  func_00116800(D_00307D04);
  *(int *)(o + 0x110) = func_00116A90(0xd0, 1, 1);
  func_00116820();
  s = *(int **)(o + 0x110);
  f = (float *)s;
  memset(s, 0, 0xd0);
  func_0009D110(o, s + 4);
  func_001105E0(*(int *)(o + 0x2c), s + 4, 0);
  func_00110000(*(int *)(o + 0x2c));
  q = func_0009C7A0(o, &D_001D32BC, 0);
  r = 200.0f;
  if (q)
    r = *(float *)q;
  g = (float *)func_0009C7A0(o, &D_001D32B4, 0);
  if (g)
    f[0x2d] = *g * 1000.0f;
  else
    f[0x2d] = 1000.0f;
  g = (float *)func_0009C7A0(o, &D_001D32A0, 0);
  if (g && g[0] == D_001D27B8 && g[1] == D_001D27B8 && g[2] == D_001D27B8) {
    float *v = f + 0x14;
    v[0] = 0.0f;
    v[1] = 1.0f;
    v[2] = 0.0f;
  } else {
    float *v = f + 0x14;
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    func_0012F610(v, s + 4);
  }
  r = func_00131220(r * f[0x2d] * 2.0f) / f[0x15];
  func_0012ECA0(f + 0x14, r);
  q = func_0009C7A0(o, &D_001D3294, 0);
  if (q)
    s[0x29] = *q;
  g = (float *)func_0009C7A0(o, &D_001D3288, 0);
  if (g)
    f[0x2a] = *g - f[0x29];
  q = func_0009C7A0(o, &D_001D327C, 0);
  if (q) {
    s[0x20] = q[0];
    s[0x21] = q[1];
    s[0x22] = q[2];
  }
  q = func_0009C7A0(o, &D_001D3270, 0);
  if (q)
    func_0012E6D0(s + 0x23, q, s + 0x20);
  g = (float *)func_0009C7A0(o, &D_001D3264, 0);
  if (g)
    f[0x2c] = f[0x11] + *g;
  else
    s[0x2c] = s[0x11];
  g = (float *)func_0009C7A0(o, &D_001D3258, 0);
  if (g && *g != D_001D27B8)
    *(char *)(s + 0x2f) = 1;
  s[0x2e] = (int)func_0009C7A0(o, &D_001D3248, 0);
  s[0] = 1;
  g = (float *)func_0009C7A0(o, &D_001D323C, 0);
  if (g) {
    f[0x2b] = func_00131760() * *g;
    s[0] = 0;
  }
  s[1] = 0;
  q = func_0009C7A0(o, &D_001D2E3C, 0);
  if (q)
    s[0x30] = func_00020F20(*q);
  s[0x31] = 0xff;
}
