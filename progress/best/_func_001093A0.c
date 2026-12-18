/* _func_001093A0: the closest attempt so far, 99.3% match, by codex-gpt-6.3-astra-high-1; it belongs in src/auto/text_001085D0.cpp */

void func_001093A0(int param_1, int *param_2)
{
  float func_0012E7F0(...);
  extern int D_003252AC;
  extern int D_003252B0;
  int func_0013E469(...);
  extern char D_001DEB98;
  int func_0011D000(...);
  int func_001090B0(...);
  extern int D_001DEB8C;
  extern int D_001DEB90;
  extern short D_001DEB94;
  int func_0011E840(...);
  extern int D_00325268[];
  int func_0011E480(...);
  extern int D_00325228[];
  int func_0011DED0(...);
  int func_0011E830(...);
  int func_00110550(...);
  extern int D_003252A8;
  int a[61];
  char buf[32];
  float sum;
  unsigned int i;

  if (param_1 != 0 && param_2 != 0) {
    i = 0;
    *(int *)&sum = 0;
    for (; i < *param_2 - 1U; i++) {
      float *points = (float *)param_2[1];
      sum += func_0012E7F0(points + 4*i, points + 4*(i + 1));
    }
    D_003252AC = (int)param_2;
    D_003252B0 = *(int *)&sum;
    func_0013E469(buf, &D_001DEB98, param_2);
    func_0011D000(buf, func_001090B0);
    for (int k = 0; k < 61; k++) a[k] = 0;
    a[36] = 2;
    a[37] = 2;
    a[0] = D_001DEB8C;
    a[1] = D_001DEB90;
    a[42] = 3;
    a[43] = 3;
    a[44] = 3;
    a[45] = 3;
    a[46] = 4;
    a[47] = 5;
    a[32] = 0;
    a[33] = 0;
    a[34] = 0;
    a[35] = 0;
    a[48] = 0;
    a[54] = 0;
    a[53] = 0;
    a[55] = 0;
    a[60] = 8;
    a[57] = 300;
    *(short *)&a[2] = D_001DEB94;
    D_00325268[D_003252A8] = func_0011E840((s32)buf, a);
    D_00325228[D_003252A8] = func_0011E480(buf, 300);
    func_0011DED0(D_00325228[D_003252A8]);
    func_0011E830(D_00325268[D_003252A8], D_00325228[D_003252A8]);
    func_00110550(param_1, D_00325268[D_003252A8], 8);
    D_003252A8 = D_003252A8 + 1;
  }
}
