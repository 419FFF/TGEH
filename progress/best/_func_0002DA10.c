/* _func_0002DA10: the closest attempt so far, 10.2% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_0002CF30.cpp */

void func_0002DA10(int a, char *s)
{
  extern float D_001D290C, D_001D2B60, D_001D27EC, D_001E461C, D_001D27B0, D_001D27B8;
  float func_0012E910(float *);
  void func_00048430(int, float *, float *, float *, float, int);
  void func_0012EA60(float *);
  float func_00047510(float, float);
  float func_0012E7B0(char *, char *);
  float func_0012E840(float *, float *);
  void func_000A22B0(int, int, float, float, float, float);
  void func_00059610(char *, float *);
  void func_00059630(char *, float, float *);
  void func_0011F270(int, float, float *, float *);
  int func_0013E3F4(void);
  float func_0011F5B0(int, int, int, int);
  void func_0012E750(float *);
  void func_000475E0(char *, float *, char *, float, int);
  void func_00047F00(int, char *, char *, int, int, int, int);
  float v1[3], v2[3], v3[3], v4[3], m[3];
  float tmp[2];
  float best, mult, f, g;
  int idx, i, st;
  float *p324 = (float *)(s + 0x324);

  st = *(int *)(s + 0x318);
  if (st == 0)
    return;
  if (st == 1) {
    v1[0] = *(float *)(a + 0xf4);
    v1[2] = *(float *)(a + 0xfc);
    *(float *)(s + 0x328) = func_0012E910(v1) * 2.0f;
    idx = -1;
    if (*(char *)(*(int *)(s + 0x31c) + 8) != 0) {
      best = 3.4028235e+38f;
      mult = 2.0f;
      for (;;) {
        for (i = 0; i < **(int **)(s + 0x31c); i++) {
          f = func_0012E7B0((char *)(*(int *)(*(int *)(s + 0x31c) + 4) + i * 16), s + 0x40);
          if (f < best && mult * *(float *)(s + 0x328) < f) {
            best = f;
            idx = i;
          }
        }
        if (idx != -1)
          break;
        mult = mult * D_001D27EC;
      }
    } else
      idx = 0;
    *p324 = (float)idx;
    func_00048430(*(int *)(s + 0x31c), p324, v2, v3, 0, 3);
    v3[1] = 0;
    func_0012EA60(v3);
    v1[0] = *(float *)(s + 0x40);
    v1[2] = *(float *)(s + 0x48);
    if (func_0012E840(v1, v2) <= D_001D2B60) {
      *(int *)(s + 0x318) = 3;
      *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
      *(float *)(s + 0x338) = v2[0];
      *(float *)(s + 0x33c) = v2[1];
      *(float *)(s + 0x340) = v2[2];
      if (a + 100)
        func_000A22B0(a + 100, 2, **(float **)(s + 0x320), (*(float **)(s + 0x320))[1], (*(float **)(s + 0x320))[2], 0.1f);
    } else {
      v3[0] = *(float *)(s + 0x30);
      v3[2] = *(float *)(s + 0x38);
      v3[1] = 0;
      func_0012EA60(v3);
      *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
      func_00059610(s + 0x344, v1);
      *(int *)(s + 0x330) = 0;
      *(int *)(s + 0x318) = 2;
      if (a + 100)
        func_000A22B0(a + 100, 2, **(float **)(s + 0x320), (*(float **)(s + 0x320))[1], (*(float **)(s + 0x320))[2], 0.1f);
      goto state2;
    }
  } else if (st != 2) {
    if (st == 3) {
      func_00048430(*(int *)(s + 0x31c), p324, v2, v3, *(float *)(s + 0x334), 3);
      v3[1] = 0;
      func_0012EA60(v3);
      *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
      *(float *)(s + 0x338) = v2[0];
      *(float *)(s + 0x33c) = v2[1];
      *(float *)(s + 0x340) = v2[2];
      f = (float)(unsigned)**(int **)(s + 0x31c);
      if (f < *p324)
        *(int *)(s + 0x318) = 0;
    }
  } else {
state2:
    idx = 0;
    f = D_001E461C * *(float *)(s + 0x334) / *(float *)(s + 0x384);
    *(float *)(s + 0x330) += f;
    g = *(float *)(s + 0x330) + f;
    if (g >= D_001D27B0) {
      g = g - D_001D27B0;
      idx = 0x3f800000;
      *(int *)(s + 0x330) = 0x3f800000;
      tmp[0] = g * *(float *)(s + 0x384);
    }
    func_00059630(s + 0x344, *(float *)(s + 0x330), v4);
    *(float *)(s + 0x32c) = func_00047510(v4[0], v4[2]);
    *(float *)(s + 0x338) = v4[0];
    *(float *)(s + 0x33c) = *(float *)(s + 0x44);
    *(float *)(s + 0x340) = v4[2];
    if (*(float *)&idx != D_001D27B8) {
      *(int *)(s + 0x318) = 3;
      func_0011F270(*(int *)(s + 0x31c), *p324, v2, v3);
      i = func_0013E3F4();
      *p324 = tmp[0] / func_0011F5B0(*(int *)(s + 0x31c), 5, i, i + 1) + *p324;
      func_00048430(*(int *)(s + 0x31c), p324, v2, v3, 0, 3);
      v3[1] = 0;
      func_0012EA60(v3);
      *(float *)(s + 0x32c) = func_00047510(v3[0], v3[2]);
      *(float *)(s + 0x338) = v2[0];
      *(float *)(s + 0x33c) = v2[1];
      *(float *)(s + 0x340) = v2[2];
    }
  }
  func_0012E750(m);
  func_000475E0(s + 0x10, m, s + 0x338, *(float *)(s + 0x32c), 0);
  func_00047F00(a, s + 0x10, s + 0x338, 0, 0, 0, 0);
}
