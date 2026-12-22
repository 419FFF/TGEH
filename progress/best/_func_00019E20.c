/* _func_00019E20: the closest attempt so far, 97.9% match, by deep-permuter; it belongs in src/auto/text_000195A0.cpp */

void _func_00019E20(unsigned char param_1)
{
  int func_00116A90(...);
  int func_00048720(...);
  int func_0009C7A0(...);
  extern int D_00307D10;
  extern char D_001D2DC0;
  extern char D_001D2DB4;
  extern char D_001D2DA8;
  extern char D_001D2D98;
  extern char D_001D2940;
  extern char D_001D2D80;
  extern char D_001D2D68;
  extern char D_001D2D5C;
  int func_0009CC90(...);
  int func_00110060(...);
  int func_0012F7A0(...);
  float func_0012EA60(...);
  float func_00047510(int, int);
  int *p;
  int *r;
  u32 v;
  int *q;
  __declspec(align(16)) struct 
  {
    int pa;
    int l6c;
    int l68;
    int l64;
    int l60;
    int l5c;
    int l58;
    int p58;
    char l50[32];
    int l30;
    int l2c;
    int l28;
    int t28;
    int tail[4];
  } L;
  p = (int *) func_00116A90(0x154, 1, 1);
  *((int **) (param_1 + 0x110)) = p;
  v = *((int *) (param_1 + 0x130));
  p[2] = v;
  p[1] = *((int *) (param_1 + 0x138));
  p[0xd] = *((int *) (param_1 + 0x134));
  p[3] = func_00048720(D_00307D10, 0x33, v, param_1);
  p[4] = func_0009C7A0(param_1, &D_001D2DC0, 0);
  p[6] = func_0009C7A0(param_1, &D_001D2DB4, 0);
  p[5] = func_0009C7A0(param_1, &D_001D2DA8, 0);
  q = (int *) func_0009C7A0(param_1, &D_001D2D98, 0);
  p[0x28] = *q;
  r = ((int *) func_0009CC90(param_1, &D_001D2940)) + 0x15;
  p[10] = r[0];
  p[0xb] = r[1];
  p[0xc] = r[2];
  q = (int *) func_0009C7A0(param_1, &D_001D2940, 0);
  if (q)
  {
    p[10] = q[0];
    p[0xb] = q[1];
    p[0xc] = q[2];
  }
  p[7] = func_0009C7A0(param_1, &D_001D2D80, 0);
  p[8] = func_0009C7A0(param_1, &D_001D2D68, 0);
  p[9] = func_0009C7A0(param_1, &D_001D2D5C, 0);
  p[0] = 0;
  func_00110060(*((int *) (param_1 + 0x2c)), L.l50);
  L.l60 = *((int *) (param_1 + 0xe8));
  L.l58 = *((int *) (param_1 + 0xf0));
  L.l5c = 0;
  func_0012F7A0(&L.l60, L.l50);
  p[0x29] = L.l60;
  p[0x2a] = L.l5c;
  p[0x2b] = L.l58;
  L.l6c = L.l30;
  L.l64 = L.l28;
  L.l68 = 0;
  func_0012EA60(&L.l6c);
  *((float *) (&p[0x2c])) = func_00047510(L.l6c, L.l64);
  p[0x51] = L.l60;
  p[0x52] = L.l5c;
  p[0x53] = L.l58;
}
