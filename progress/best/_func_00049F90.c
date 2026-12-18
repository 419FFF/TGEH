/* _func_00049F90: the closest attempt so far, 96.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000498E0.cpp */

void func_00049F90(int *p)
{
  extern char D_001D381C[], D_001D3830[], D_001D2950[], D_001D2A30[], D_001D2940[], D_001D28FC[];
  extern float D_001D27EC, D_001D342C;
  extern char D_001D4F14[], D_001D4F0C[], D_001D4F00[], D_001D4EF0[], D_001D4EE4[], D_001D4ED4[], D_001D4EC4[], D_001D4904[], D_001D29C7[];
  int *func_00116A90(int, int, int);
  int *func_0009C7A0(int *, char *, int);
  int *func_0009CD40(int *, char *);
  void func_00049DD0(int *, int, int);
  void func_0012ED20(int *, int *, float);
  void func_0012E590(int *, int *);
  float func_00047510(int, int);
  void func_000473B0(float *);
  void func_0012F120(char *);
  void func_000475E0(char *, int *, int *, float, int);
  void func_001105E0(int, char *, int);
  void func_00110000(int);
  void func_00045A60(int *);
  int func_000A1BB0(int *, char *);
  void func_00131990(char *);
  __declspec(align(16)) char m[76];
  int v[3];
  int *q;
  int *r;
  int *t;
  float *f;
  q = func_00116A90(0xac, 1, 1);
  p[0x110 / 4] = (int)q;
  { int i; for (i = 0; i < 0x2b; i++) q[i] = 0; }
  q[10] = (int)func_0009C7A0(p, D_001D381C, 0);
  q[11] = (int)func_0009C7A0(p, D_001D3830, 1);
  q[12] = (int)func_0009C7A0(p, D_001D2950, 1);
  q[13] = (int)func_0009C7A0(p, D_001D2A30, 1);
  r = func_0009CD40(p, D_001D2940);
  if (r) {
    q[0x17] = r[0x54 / 4];
    q[0x18] = r[0x58 / 4];
    q[0x19] = r[0x5c / 4];
  } else {
    q[0x17] = 0x44480000;
    q[0x18] = 0x44160000;
    q[0x19] = 0x43480000;
  }
  t = func_0009C7A0(p, D_001D2940, 0);
  if (t) {
    q[0x17] = t[0];
    q[0x18] = t[1];
    q[0x19] = t[2];
  }
  q[14] = (int)func_0009C7A0(p, D_001D28FC, 3);
  r = *(int **)(p[0x130 / 4] + 4);
  r = (int *)(*(int *)(p[0x130 / 4] + 4));
  func_00049DD0(q + 1, (int)r, (int)r + 0x10);
  q[0x21] = 0x3f000000;
  func_0012ED20(q + 0x1a, q + 4, *(float *)&q[9] * D_001D27EC);
  func_0012E590(q + 0x1a, q + 1);
  f = (float *)(q + 0x25);
  *f = func_00047510(q[4], q[6]) - D_001D342C;
  func_000473B0(f);
  q[0x26] = *(int *)f;
  func_0012F120(m);
  v[0] = p[0xe8 / 4];
  v[2] = p[0xf0 / 4];
  v[1] = 0;
  func_000475E0(m, v, q + 0x1a, *f, 0);
  func_001105E0(p[0x2c / 4], m, 1);
  func_00110000(p[0x2c / 4]);
  p[0x17c / 4] = 0;
  p[0x180 / 4] = 0x3f800000;
  p[0x184 / 4] = 0x3f800000;
  p[0x188 / 4] = 0x3f800000;
  p[0x18c / 4] = 0;
  p[0x190 / 4] = 0x3f800000;
  p[0x194 / 4] = 0x3f800000;
  p[0x198 / 4] = 0x3f800000;
  p[0x19c / 4] = 0x3f800000;
  p[0x1a0 / 4] = 0x3f000000;
  q[0] = 0;
  func_00045A60(p);
  q[0xf] = func_000A1BB0(p, D_001D4F14);
  q[0x10] = func_000A1BB0(p, D_001D4F0C);
  q[0x11] = func_000A1BB0(p, D_001D4F00);
  q[0x12] = func_000A1BB0(p, D_001D4EF0);
  q[0x13] = func_000A1BB0(p, D_001D4EE4);
  q[0x14] = func_000A1BB0(p, D_001D4ED4);
  q[0x15] = func_000A1BB0(p, D_001D4EC4);
  q[0x16] = func_000A1BB0(p, D_001D4904);
  func_00131990(D_001D29C7);
}
