/* _func_000B7AE0: the closest attempt so far, 97.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000B75C0.cpp */

void func_000B7AE0(char *param)
{
  extern int D_00314240;
  extern float D_001D35FC, D_001D541C;
  extern char D_001D8F4C;
  void func_0012E6D0(float *, char *, char *);
  void func_0012F610(float *, char *);
  void func_0012E590(float *, char *);
  void func_000D5170(int, int);
  int func_0009C590(char *);
  void func_00110060(int, void *);
  void func_001105E0(int, void *, int);
  void func_00110000(int);
  void func_00012D60(int, int);
  struct Block16 { int w[16]; };
  int g;
  char *src;
  long double t;
  int *d;
  float vec[3];
  __declspec(align(16)) struct Block16 mat;

  g = D_00314240;
  func_0012E6D0(vec, param + 0xd0, param + 0x80);
  src = param + 0x10;
  func_0012F610(vec, src);
  func_0012E590(vec, param + 0x40);
  d = (int *)(g + 0x1960);
  d[0] = *(int *)src;
  d[1] = *(int *)(src + 4);
  d[2] = *(int *)(src + 8);
  d[4] = *(int *)(src + 0x10);
  d[5] = *(int *)(src + 0x14);
  d[6] = *(int *)(src + 0x18);
  d[8] = *(int *)(src + 0x20);
  d[9] = *(int *)(src + 0x24);
  d[10] = *(int *)(src + 0x28);
  *(int *)(g + 0x1990) = *(int *)&vec[0];
  *(int *)(g + 0x1994) = *(int *)&vec[1];
  *(int *)(g + 0x1998) = *(int *)&vec[2];
  func_000D5170(g + 0x1960, *(int *)(*(int *)(g + 0x1950) + 0x2c));
  func_00110060(*(int *)(func_0009C590(&D_001D8F4C) + 0x2c), &mat);
  t = *(float *)&mat.w[8];
  *(float *)&mat.w[12] = (float)(t * D_001D35FC + *(float *)&mat.w[12]);
  t = *(float *)&mat.w[13];
  *(float *)&mat.w[13] = (float)(t + D_001D541C);
  t = *(float *)&mat.w[10];
  *(float *)&mat.w[14] = (float)(t * D_001D35FC + *(float *)&mat.w[14]);
  *(struct Block16 *)(g + 0x1960) = mat;
  func_000D5170(g + 0x1960, *(int *)(*(int *)(g + 0x1950) + 0x2c));
  func_001105E0(*(int *)(g + 0x1954), &mat, 0);
  func_00110000(*(int *)(g + 0x1954));
  func_00012D60(*(int *)(g + 0x1950), 0x2f);
  *(char *)(g + 0x19e0) = 1;
}
