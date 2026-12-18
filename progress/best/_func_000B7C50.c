/* _func_000B7C50: the closest attempt so far, 83.4% match, by claude-opus-medium-1; it belongs in src/auto/text_000B75C0.cpp */

void func_000B7C50(int arg)
{
  extern int D_00307DF8, D_003142F0, D_00314240, D_003142E0, D_0031405C;
  extern float D_001D313C, D_001D342C, D_001E461C, D_001D35F8, D_001D2BF8, D_001D35FC, D_001D27B8;
  extern char D_001D8F64, D_001D8F58;
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, void *);
  void func_000D5170(int, int);
  void func_0012FE20(void *, float, float, float);
  void func_0012F160(void *, void *, void *);
  float func_0012E7B0(void *, void *);
  void func_0012F120(void *);
  void func_0012FCF0(void *, float);
  void func_0012ECA0(float *, float);
  char func_000400F0(void);
  void func_000F9C00(int, char *);
  int func_0009C590(...);
  void func_00110330(...);
  void func_00103990(...);
  void func_00110060(...);
  void func_001105E0(...);
  void func_00110000(int);
  void func_000B7AB0(void);
  char *param = (char *)arg;
  int g;
  char *src;
  float *m;
  int p;
  float oldy;
  float d;
  double t, a, b, c;
  float vec[3];
  float v2[3];
  __declspec(align(16)) float mat1[16];
  __declspec(align(16)) float rot[16];
  __declspec(align(16)) float mb[16];
  __declspec(align(16)) float ma[16];

  g = D_00314240;
  func_0012E6D0(vec, param + 0xd0, param + 0x80);
  src = param + 0x10;
  func_0012F610(vec, src);
  func_0012E590(vec, param + 0x40);
  t = vec[1];
  vec[1] = (float)(t + D_001D313C);
  m = (float *)(g + 0x1a00);
  *(int *)(g + 0x1a30) = *(int *)&vec[0];
  *(int *)(g + 0x1a34) = *(int *)&vec[1];
  *(int *)(g + 0x1a38) = *(int *)&vec[2];
  func_000D5170((int)m, *(int *)(*(int *)(g + 0x19f0) + 0x2c));
  ((int *)m)[0] = *(int *)src;
  ((int *)m)[1] = *(int *)(src + 4);
  ((int *)m)[2] = *(int *)(src + 8);
  ((int *)m)[4] = *(int *)(src + 0x10);
  ((int *)m)[5] = *(int *)(src + 0x14);
  ((int *)m)[6] = *(int *)(src + 0x18);
  ((int *)m)[8] = *(int *)(src + 0x20);
  ((int *)m)[9] = *(int *)(src + 0x24);
  ((int *)m)[10] = *(int *)(src + 0x28);
  func_0012FE20(m, 0.0f, (float)((double)*(float *)(param + 0x134) - D_001D342C), 0.0f);
  func_0012FE20(ma, 1.5707964f, 0.0f, 0.0f);
  func_0012FE20(mb, 0.0f, (float)((double)*(float *)(param + 0x134) - D_001D342C), 0.0f);
  func_0012F160(m, ma, mb);
  if (*(char *)(g + 0x1a81) == 0) {
    t = (double)*(float *)(g + 0x1a84) - D_001E461C;
    *(float *)(g + 0x1a84) = (float)t;
    if (t < D_001D27B8) {
      p = D_00314240;
      *(char *)(p + 0x1a81) = 1;
      func_00110330(*(int *)(p + 0x19f4), 1);
      func_00103990(D_003142E0, 1);
      D_0031405C = 0;
    }
  }
  func_00110060(*(int *)(D_00307DF8 + 0x2c), mat1);
  *(int *)&oldy = *(int *)&mat1[13];
  *(int *)&mat1[13] = *(int *)&vec[1];
  d = func_0012E7B0(&mat1[12], vec);
  func_0012F120(rot);
  func_0012FCF0(rot, *(float *)(param + 0x134));
  v2[0] = rot[8];
  v2[1] = rot[9];
  v2[2] = rot[10];
  func_0012ECA0(v2, d);
  func_0012E590(v2, vec);
  d = func_0012E7B0(v2, &mat1[12]);
  if (func_000400F0() == 0 && (double)oldy < vec[1] && (double)d < D_001D35F8 && *(char *)(g + 0x1a81) != 0) {
    D_003142F0 = D_003142F0 + 1;
    if (D_003142F0 > 5) {
      int *e = (int *)(D_00307DF8 + 0x150);
      *(char *)(e + 9) = 1;
      e[6] = 0x3f800000;
      e[4] = *(int *)(g + 0x170);
      e[10] = 0;
      e[0] = *(int *)&mat1[12];
      e[1] = *(int *)&mat1[13];
      e[2] = *(int *)&mat1[14];
      func_000B7AB0();
      if ((double)*(float *)&D_0031405C != D_001D27B8) {
        func_000F9C00(func_0009C590(&D_001D8F64), &D_001D8F58);
        D_0031405C = 0;
      }
      *(int *)(g + 0x1a84) = 0x40200000;
    }
  } else {
    D_003142F0 = 0;
  }
  a = (double)m[0] * D_001D2BF8;
  m[0] = (float)a;
  b = (double)*(float *)(g + 0x1a04) * D_001D2BF8;
  *(float *)(g + 0x1a04) = (float)b;
  c = (double)*(float *)(g + 0x1a08) * D_001D2BF8;
  *(float *)(g + 0x1a08) = (float)c;
  *(float *)(g + 0x1a30) = (float)(a * D_001D35FC + *(float *)(g + 0x1a30));
  *(float *)(g + 0x1a34) = (float)(b * D_001D35FC + *(float *)(g + 0x1a34));
  *(float *)(g + 0x1a38) = (float)(c * D_001D35FC + *(float *)(g + 0x1a38));
  func_001105E0(*(int *)(*(int *)(g + 0x19f0) + 0x2c), m, 0);
  func_00110000(*(int *)(g + 0x19f4));
}
