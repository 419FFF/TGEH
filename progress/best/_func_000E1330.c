/* _func_000E1330: the closest attempt so far, 99.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000E1330.cpp */

void func_000E1330(void)
{
  float *func_0009C7A0(int, char *, int);
  int func_00110060(int, float *);
  int func_0009C590(char *);
  void func_000E1280(int, float, float);
  int func_00103960(int, int, int);
  int func_000F9C00(int, char *);
  int func_00110330(int, int);
  float func_00131230(float);
  float func_00131250(float);
  int func_001031A0(int, float);
  void func_00011CB0(float *, float *);
  int func_0012F7A0(float *, float *);
  int func_00068DA0(float *, float *, float *);
  void func_001105E0(int, float *, int);
  int func_00102E80(int);
  int func_000E12E0(void);
  int func_00107C40(int, int, int);
  int func_000B6600(int);
  extern int D_00308158, D_00307DF8;
  extern char D_001DBBE0[], D_001DBBD0[], D_001DBBC0[], D_001DBBB0[], D_001DBB94[], D_001DBB7C[];
  extern float D_001D27B8, D_001E461C, D_001D35F8, D_001D28E4, D_001D2A2C, D_001D27B0, D_001D342C, D_001D27EC, D_001DBB78;
  extern float D_0031FEBC, D_0031FE90;
  extern int D_0031FE8C, D_0031FEC8, D_0031FECC, D_0031FEAC, D_0031FEC4, D_0031FEE0, D_0031FEEC, D_0031FE84, D_0031FE88;
  extern int D_0031FEE4, D_0031FEDC, D_0031FEE8, D_0032520C;
  extern int D_0031FE94[];
  extern char D_001E5574[], D_001E5584[];
  extern float D_0031FE40[];
  extern float *D_0031FE80;
  int found;
  int n;
  float t, a, v, h, c;
  float pos[4];
  float aa[4];
  __declspec(align(16)) float mA[16];
  __declspec(align(16)) float mB[16];

  found = 0;
  if (!(*func_0009C7A0(D_00308158, D_001DBBE0, 0) == (double)D_001D27B8))
    return;
  D_0031FEBC = D_001E461C + D_0031FEBC;
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mA);
  func_00110060(*(int *)(func_0009C590(D_001DBBD0) + 0x2c), mB);
  if ((float)fabs(mA[12] - mB[12]) < D_001D35F8 && (float)fabs(mA[13] - mB[13]) < D_001D35F8 && (float)fabs(mA[14] - mB[14]) < D_001D35F8)
    found = 1;
  func_00110060(*(int *)(func_0009C590(D_001DBBC0) + 0x2c), mB);
  if ((float)fabs(mA[12] - mB[12]) < D_001D35F8 && (float)fabs(mA[13] - mB[13]) < D_001D35F8 && (float)fabs(mA[14] - mB[14]) < D_001D35F8)
    found = 2;
  func_00110060(*(int *)(func_0009C590(D_001DBBB0) + 0x2c), mB);
  if ((float)fabs(mA[12] - mB[12]) < D_001D35F8 && (float)fabs(mA[13] - mB[13]) < D_001D35F8 && (float)fabs(mA[14] - mB[14]) < D_001D35F8)
    found = 3;
  switch (D_0031FE8C) {
  case 0:
    D_0031FEBC = 0.0f;
    func_000E1280(0x18, 3.0f, 0);
    D_0031FEC8 = 0;
    D_0031FECC = 0;
    return;
  case 2:
    *(float *)&D_0031FEAC = 0.0f;
    D_0031FE8C = 3;
    D_0031FEBC = 0.0f;
    return;
  case 3:
    if (found != 0) {
      D_0031FE8C = 4;
      D_0031FEC4 = found;
      D_0031FEBC = 0.0f;
      func_00103960(D_0031FEE0, D_0031FEEC, 0);
    }
    return;
  case 4:
    if (D_0031FEBC > D_001D28E4) {
      if (D_0031FEC4 == 1)
        func_000E1280(D_0031FE84 - 3, 3.0f, 0.5f);
      if (D_0031FEC4 == 2)
        func_000E1280(D_0031FE84 - 2, 3.0f, 0.5f);
      if (D_0031FEC4 == 3)
        func_000E1280(D_0031FE84 + 3, 3.0f, 0.5f);
      if (D_001E5574[(D_0031FE88 + 1200) % 12] == D_001E5584[D_0031FECC]) {
        D_0031FEC8 = 1;
        func_000F9C00(D_00308158, D_001DBB94);
      } else {
        D_0031FEC8 = 2;
        func_000F9C00(D_00308158, D_001DBB7C);
      }
    }
  case 5:
    if (D_0031FEC8 == 3) {
      n = (int)(D_001D2A2C - (D_0031FEBC + D_0031FEBC));
      if (n >= 0 && n <= 3)
        func_00110330(D_0031FE94[n], 1);
    }
    t = D_0031FEBC / D_0031FE90;
    if (t < D_001D27B8)
      t = D_001D27B8;
    else if (t > D_001D27B0)
      t = D_001D27B0;
    a = (t + t - D_001D27B0) * D_001D342C;
    v = (func_00131230(a) + D_001D27B0) * D_001D27EC;
    c = func_00131250(a);
    func_001031A0(D_0031FEE4, c);
    h = ((float)D_0031FE88 - (float)D_0031FE84) * v + (float)D_0031FE84;
    func_00011CB0(mA, D_0031FE40);
    pos[0] = D_0031FE80[0];
    pos[1] = D_0031FE80[1];
    pos[2] = D_0031FE80[2];
    func_0012F7A0(pos, mA);
    aa[3] = h * -0.52359879f;
    aa[0] = 0.0f;
    aa[1] = 0.0f;
    aa[2] = 1.0f;
    func_00068DA0(mA, aa, pos);
    func_001105E0((int)D_0031FE80, mA, 0);
    if (!(D_0031FEBC >= D_0031FE90))
      return;
    func_00102E80(D_0031FEE4);
    D_0031FE84 = D_0031FE88;
    switch (D_0031FEC8) {
    case 1:
      func_00103960(D_0031FEDC, D_0031FEEC, 0);
      D_0031FE8C = 2;
      func_00110330(D_0031FE94[D_0031FECC], 0);
      D_0031FECC++;
      func_000E12E0();
      if (D_0031FECC == 4) {
        func_00107C40(D_0032520C, D_00308158, D_00308158);
        func_000B6600(0x15);
      }
      return;
    case 2:
      func_00103960(D_0031FEE8, D_0031FEEC, 0);
      D_0031FE84 += 0x18;
      func_000E1280(0x18, 3.0f, 0.5f);
      D_0031FECC = 0;
      D_0031FEC8 = 3;
      return;
    case 0:
    case 3:
      D_0031FE8C = 2;
      func_000E12E0();
      return;
    }
  }
}
