/* _func_000E78A0: the closest attempt so far, 81.6% match, by deep-permuter; it belongs in src/auto/text_000E7120.cpp */

void func_000E78A0(int param_1, unsigned char param_2, unsigned short param_3)
{
  extern Slot D_00323B64[];
  extern Slot D_00323500[];
  extern int D_00307DF8;
  extern int D_003234E0;
  extern float D_001E461C;
  extern float D_001D42A0;
  extern float D_001D27EC;
  extern float D_001DC4D4;
  extern float D_001D27FC;
  extern float D_001D2B64;
  extern float D_00323E4C;
  extern float D_00323E50;
  extern float D_00323E54;
  extern float D_00323E58;
  extern char D_001D29E4[];
  extern char D_001DC4C8[];
  extern char D_001DC4BC[];
  extern char D_001DC4B0[];
  int func_00115100(...);
  float func_00131760(...);
  int func_00115170(...);
  int func_0012F2E0(...);
  int func_0012F610(...);
  int func_00068DA0(...);
  int func_0009C590(...);
  int func_00110060(...);
  int func_0012F120(...);
  int func_0012E6D0(...);
  float func_0012EA60(...);
  int func_0012EE00(...);
  int func_001105E0(...);
  int func_00110000(...);
  int func_00110330(...);
  int func_0012ED20(...);
  int func_0012E590(...);
  int func_0012F420(...);
  int func_0012F250(...);
  char func_00112250(...);
  char func_00011D20(...);
  int *func_0009C7A0(...);
  int func_0001B520(...);
  __m128 dummy = _mm_setzero_ps();
  Slot *s = &D_00323B64[param_3];
  float a[4];
  float v0[4];
  float v1[4];
  float m[16];
  float m2[16];
  float m3[16];
  float m4[16];
  float mA[16];
  float mB[16];
  float f4[4];
  float q[4];
  switch (s->state)
  {
    case 1:
    {
      int h = func_00115100(*((int *) (param_1 + 0x98)), D_001D29E4);
      ((int *) a)[0] = 0x3f800000;
      ((int *) a)[1] = 0;
      ((int *) a)[2] = 0;
      a[3] = (func_00131760() - D_001D27EC) * D_001DC4D4;
      func_00115170(*((int *) (param_1 + 0x98)), h, m);
      func_0012F2E0(m, param_2);
      func_0012F610(a, m);
      func_00068DA0(m, a, 0);
      ((int *) a)[0] = 0;
      ((int *) a)[1] = 0x3f800000;
      ((int *) a)[2] = 0;
      func_0012F610(a, m);
      a[3] = D_001DC4D4;
      a[3] = (func_00131760() - D_001D27EC) * a[3];
      func_00068DA0(m, a, 0);
      if (D_003234E0 == 6)
      {
        v0[0] = D_00323E4C;
        v0[1] = D_00323E50;
        v0[2] = D_00323E54;
        v0[3] = D_00323E58;
      }
      else
      {
        func_00110060(*((int *) (func_0009C590(D_001DC4C8, m2) + 0x2c)));
        func_00110060(*((int *) (func_0009C590(D_001DC4BC, m3) + 0x2c)));
        v0[0] = ((m3[12] - m2[12]) * s->f) + m2[12];
        v0[1] = ((m3[13] - m2[13]) * s->f) + m2[13];
        v0[2] = ((m3[14] - m2[14]) * s->f) + m2[14];
      }
      func_0012F120(m4);
      func_0012E6D0(mA, v0, v1);
      func_0012EA60(mA);
      func_0012EE00(m4, q, mA);
      func_0012EA60(m4);
      func_0012EE00(mB, mA, m4);
      func_0012EA60(mB);
      func_001105E0(*((int *) (s->obj + 0x2c)), m4, 0);
      func_00110000(*((int *) (s->obj + 0x2c)));
      func_00110330(*((int *) (s->obj + 0x2c)), 1);
      s->t = 0;
      s->state = 2;
      break;
    }

    case 2:
      break;

    case 3:
    {
      char *e = (char *) D_00307DF8;
      func_00110060(*((int *) (s->obj + 0x2c)), m3);
      if (func_00011D20(e) == 0)
      {
        e[0x174] = 1;
        *((int *) (e + 0x160)) = param_1;
        *((int *) (e + 0x168)) = *func_0009C7A0(param_1, D_001DC4B0, 0);
        *((int *) (e + 0x178)) = 1;
        *((float *) (e + 0x150)) = m3[12];
        *((float *) (e + 0x154)) = m3[13];
        *((float *) (e + 0x158)) = m3[14];
      }
    }

    case 4:
      func_00110330(*((int *) (s->obj + 0x2c)), 0);
      (*s).state = 0;
      return;

    default:
      return;

  }

  s->t = D_001E461C + s->t;
  func_00110060(*((int *) (s->obj + 0x2c)), m2);
  func_0012ED20(f4, m4, D_001E461C * D_001D42A0);
  func_0012E590(m, f4);
  func_001105E0(*((int *) (s->obj + 0x2c)), m2, 0);
  if (s->a == 0)
  {
    v0[0] = (v0[1] = (v0[2] = 15.0f));
    func_00110060(*((int *) (D_00307DF8 + 0x2c)), m3);
    func_0012F420(m3);
    func_0012F250(m4, m2, m3);
    if (func_00112250(v0, m4, D_00307DF8 + 0xf4))
    {
    }
    s->state = 3;
    for (Slot *r = D_00323500; (((int) r) + 1) <= 0x323AA0; r++)
    {
      func_00110060(*((int *) (r->obj + 0x2c)), m);
      if (((fabs(m[12] - m3[12]) < D_001D27FC) && (fabs(m[14] - m3[14]) < D_001D27FC)) && (r->state == 3))
      {
        r->state = 8;
        func_0001B520(r->obj, 0xff, 1);
        r->t = 0;
      }
    }

  }
  if (D_001D2B64 <= (s->t - 1))
  {
    s->state = 4;
  }
}
