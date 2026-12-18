/* _func_00090180: the closest attempt so far, 96.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0008F780.cpp */

void func_00090180(int *p1, int *p2, int p3, float p4, unsigned int col, char p6)
{
  extern int D_00304144;
  extern char D_00302E20[];
  extern float D_001D290C, D_001D6008, D_001D27B0, D_001D3200, D_001D27AC;
  extern unsigned int D_001E4618;
  float func_00131210(int);
  float func_00131760(void);
  float func_00131250(float);
  float func_00131230(float);
  float func_0012EA60(float *);
  void func_0012EE00(float *, float *, float *);
  float a[3];
  int b[3];
  float c[3];
  float ang, t1;
  int *q;
  if (D_00304144 < 0x20) {
    q = (int *)(D_00302E20 + D_00304144 * 0x70);
    ((float *)q)[0] = (float)((col >> 16) & 0xff) * D_001D6008;
    ((float *)q)[1] = (float)((col >> 8) & 0xff) * D_001D6008;
    ((float *)q)[2] = (float)(col & 0xff) * D_001D6008;
    q[4] = p3;
    q[5] = 0x3f800000;
    ((float *)q)[3] = D_001D27B0 / ((float)D_001E4618 * p4);
    if (func_00131210(p1[1]) > D_001D3200) {
      ang = func_00131760() * D_001D27AC;
      b[0] = p1[0]; b[1] = p1[1]; b[2] = p1[2];
      if (b[1] == 0x3f800000) {
        t1 = func_00131250(ang);
        a[0] = func_00131230(ang);
        a[2] = t1;
      } else {
        a[0] = 1.0f;
        a[2] = 0.0f;
      }
      a[1] = 0.0f;
      func_0012EE00(c, (float *)b, a);
      func_0012EA60(c);
      func_0012EE00(a, c, (float *)b);
      func_0012EA60(a);
    } else {
      b[0] = p1[0]; b[1] = p1[1]; b[2] = p1[2];
      c[0] = 0.0f; ((int *)c)[1] = 0x3f800000; c[2] = 0.0f;
      func_0012EE00(a, (float *)b, c);
      func_0012EA60(a);
      func_0012EE00(c, a, (float *)b);
      func_0012EA60(c);
    }
    q[9] = ((int *)a)[1];
    q[13] = ((int *)c)[1];
    q[8] = ((int *)a)[0];
    q[17] = b[1];
    q[10] = ((int *)a)[2];
    q[14] = ((int *)c)[2];
    q[16] = b[0];
    q[12] = ((int *)c)[0];
    q[18] = b[2];
    q[20] = p2[0];
    q[21] = p2[1];
    q[22] = p2[2];
    ((char *)q)[0x60] = p6;
    D_00304144++;
    q[23] = 0x3f800000;
  }
}
