/* _func_0008F400: the closest attempt so far, 72.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0008E780.cpp */

void func_0008F400(void)
{
  struct E { int w[7]; };
  extern unsigned int D_00302DA8;
  extern int D_00302DA4;
  extern float D_001D27B0, D_001D27B8, D_001D27FC;
  extern unsigned int D_00302A18[];
  int func_001383B0(...);
  int func_00138440(...);
  int func_0012F120(...);
  int func_00084080(...);
  int func_00095AA0(...);
  int func_0011F8D0(...);
  int func_0010FB70(...);
  int func_0011FD20(...);
  int func_0011F920(...);
  float func_000957F0(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00096940(...);
  int func_00095A30(...);
  int func_001206B0(...);
  int func_0011F960(...);
  int func_00110420(...);
  unsigned int i;
  int *p;
  int obj;
  int h;
  float *q;
  long double f;
  long double v;
  __declspec(align(16)) float m[16];
  int c[9];

  p = (int *)D_00302A18;
  if (D_00302DA8 != 0) {
    func_001383B0();
    func_00138440(1);
    func_0012F120(m);
    i = 0;
    if (D_00302DA8 != 0) {
      do {
        q = (float *)p;
        v = (long double)q[5] + q[4];
        q[4] = v;
        if (v > q[6]) {
          D_00302DA8--;
          *(E *)p = *(E *)((char *)D_00302A18 + D_00302DA8 * 0x1c);
          i--;
          p -= 7;
        } else {
          obj = func_00084080(p[0]);
          if (obj != 0) {
            func_00095AA0(obj);
            f = D_001D27B0 - (long double)q[4] / q[6];
            c[1] = 0;
            c[2] = 0;
            c[3] = 0;
            c[4] = 0;
            c[5] = 0;
            c[6] = 0;
            c[7] = 0;
            c[8] = 0;
            c[0] = 0;
            c[1] = 0x3f800000;
            c[2] = 0x3f800000;
            c[3] = 0x3f800000;
            c[4] = 0x3f800000;
            *(float *)&c[6] = f;
            if (f < D_001D27B8) {
              c[6] = 0;
            }
            func_0011F8D0(D_00302DA4, c);
            func_0010FB70(obj, D_00302DA4, 3);
            func_0011FD20();
            h = func_0011F920(obj);
            m[13] = q[2] - D_001D27FC;
            m[0] = q[4];
            m[12] = q[1];
            m[14] = q[3];
            m[5] = m[0];
            m[10] = m[0];
            m[13] = (long double)func_000957F0(&m[12], c, 1) + m[13];
            func_001105E0(obj, m, 0);
            func_00110000(obj);
            if (c[0] == 0 || func_00096940(c[0]) == 0) {
              func_00095A30(obj);
              func_001206B0();
            }
            func_0011F960(h);
            func_00110420(obj, D_00302DA4);
          }
        }
        i++;
        p += 7;
      } while (i < D_00302DA8);
    }
  }
}
