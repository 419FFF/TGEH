/* _func_00066590: the closest attempt so far, 90.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00065F00.cpp */

void func_00066590(void)
{
  int func_00110060(...);
  int func_00115100(...);
  int func_00115170(...);
  int func_0012F250(...);
  void func_0011F270(int, float, float *, float *);
  float func_0012EA60(...);
  int func_0012F120(...);
  int func_00130620(...);
  void func_0012FE20(float *, float, int, int);
  extern int D_00307DF8;
  extern char D_001D5450;
  extern int D_002F776C;
  extern float D_002F7774, D_002F7778, D_002F777C;
  extern float D_001D2A10;
  extern E660C0 D_002EEC60;
  int uVar1;
  float t;
  float a[4], b[4], c[4];
  __declspec(align(16)) float m[16];
  float n[16];
  float local_d0[16];
  float local_90[16];
  float p[16];

  func_00110060(*(int *)(D_00307DF8 + 0x2c), m);
  uVar1 = func_00115100(*(int *)(D_00307DF8 + 0x98), &D_001D5450);
  func_00115170(*(int *)(D_00307DF8 + 0x98), uVar1, local_90);
  func_0012F250(p, local_90, m);
  t = _func_00066480((unsigned int *)(D_002F776C + 4), (int)(p + 12), 0x32);
  func_0011F270(D_002F776C + 4, t, b, c);
  func_0012EA60(c);
  a[0] = (double)D_002F7774 * c[0] + b[0];
  *(int *)&a[3] = 0x3f800000;
  a[1] = (double)D_002F7774 * c[1] + b[1];
  a[2] = (double)D_002F7774 * c[2] + b[2];
  t = _func_00066480((unsigned int *)(D_002F776C + 4), (int)a, 0x32);
  func_0011F270(D_002F776C + 4, t, a, 0);
  a[1] = (double)D_002F7778 + a[1];
  *(int *)&a[3] = 0x3f800000;
  *(int *)&b[3] = 0x3f800000;
  b[1] = a[1];
  func_0012F120(local_d0);
  func_00130620(local_d0, a, b, 0);
  func_0012F120(n);
  func_0012FE20(n, D_001D2A10 * (double)D_002F777C, 0, 0);
  func_0012F250(m, n, local_d0);
  *(int *)&m[14] = *(int *)&a[2];
  *(int *)&m[12] = *(int *)&a[0];
  *(int *)&m[13] = *(int *)&a[1];
  *(int *)&m[3] = 0;
  *(int *)&m[7] = 0;
  *(int *)&m[11] = 0;
  *(int *)&m[15] = 0x3f800000;
  D_002EEC60 = *(E660C0 *)m;
}
