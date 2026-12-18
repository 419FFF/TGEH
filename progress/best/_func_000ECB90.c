/* _func_000ECB90: the closest attempt so far, 75.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000EC2C0.cpp */

bool func_000ECB90(void)
{
  unsigned int func_0013B380(...);
  extern int D_00313B00, D_00313A74;
  extern unsigned int D_001E46B4;
  void func_00120E50(float, float);
  void func_00120E00(int);
  void func_00120E70(float, float, float, float);
  void func_00120EA0(int, int, int, int);
  void func_00120ED0(int, int);
  extern float D_003245A0, D_001D27B8;
  extern unsigned int D_00324594, D_00324598;
  extern char *D_0032459C;
  int func_000AFD10(...);
  char func_000AFE70(...);
  extern int D_001DC8C8;
  extern short D_001DC8CC;
  extern unsigned int D_001E599C;
  extern char D_001D29C7;
  void func_00105D10(...);
  void func_00105D40(float, int);
  int func_0009A1E0(...);
  int func_000B06B0(...);
  extern int D_00313AF8, D_00313A94;
  unsigned int n;
  float t;
  float *pf;
  int p;
  char *ps;
  char *src;
  char *dst;
  char *e;
  char c;
  char buf[32];
  long double v;

  n = func_0013B380(D_00313B00);
  t = (float)n / (float)D_001E46B4;
  func_00120E50(16.0f, 16.0f);
  func_00120E00(D_00313A74);
  func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
  func_00120EA0(0, 0, 0, 0);
  func_00120ED0(4, 5);
  v = D_003245A0;
  if (v < D_001D27B8) {
    D_003245A0 = t;
  }
  t = t - D_003245A0;
  pf = (float *)(D_0032459C + 0x48 + D_00324594 * 0x28);
  v = *pf;
  for (; v < t && D_00324594 < D_00324598; D_00324594++) {
    v = pf[10];
    pf += 10;
  }
  v = *(float *)(D_0032459C + 0x24 + D_00324594 * 0x28);
  if (v <= t || D_00324598 <= D_00324594) {
    ps = &D_001D29C7;
  } else {
    ps = (char *)func_000AFD10(D_0032459C + D_00324594 * 0x28);
    if (ps == 0 || func_000AFE70(D_0032459C + D_00324594 * 0x28) == 0) {
      src = D_0032459C + D_00324594 * 0x28;
      dst = buf;
      do {
        c = *src;
        dst[src - buf] = c;
        src++;
      } while (c != 0);
      e = buf - 1;
      do {
        e++;
      } while (e[1] != 0);
      *(int *)e = D_001DC8C8;
      *(short *)(e + 4) = D_001DC8CC;
      ps = (char *)func_000AFD10(buf);
      if (ps == 0 || func_000AFE70(buf) == 0) {
        ps = &D_001D29C7;
        goto L1;
      }
    }
    if (D_001E599C == D_00324594) goto L2;
    D_001E599C = D_00324594;
  }
L1:
  func_00105D10(ps);
L2:
  func_00105D40(t, 1);
  func_0009A1E0();
  p = func_000B06B0();
  if (*(short *)(*(int *)(p + 0x10) + 0x10 + D_00313AF8 * 0x18) == 0 &&
      *(short *)(*(int *)(p + 0x10) + 0x10 + D_00313A94 * 0x18) == 0) {
    return 0;
  }
  return 1;
}
