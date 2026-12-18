/* _func_000AB140: the closest attempt so far, 79.6% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000AA9D0.cpp */

void func_000AB140(void)
{
  extern int D_00324AFC, D_0031344C, D_00313448, D_002EEC00, D_00307DF8, D_00313B60, D_00313444, D_00329330;
  extern float *D_00313450;
  extern float D_001D27B0, D_001D27FC, D_001D7134, D_001D2D4C;
  extern char D_00329340[];
  extern float D_00332738, D_0033273C, D_00332740;
  int func_00110330(...);
  int func_001309B0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_00120750(...);
  int func_00088610(...);
  int func_001206B0(...);
  int func_000688D0(...);
  int func_00133F30(...);
  int func_0012F120(...);
  int func_00136480(...);
  int func_001364D0(...);
  int func_001378E0(...);
  int func_00137A20(...);
  int func_00137A70(...);
  int func_00137AB0(...);
  int func_0011FED0(...);
  __m128 dummy = _mm_setzero_ps();
  int iVar1, iVar2;
  float p[3], n[3], cfg[22], col[4];
  float x0, y0, x1, y1, z, a[3], b[3], c[3], d[3], e[3], f[3];
  char mat[76];

  if (D_00324AFC == D_0031344C || D_00324AFC == D_00313448) {
    if (D_002EEC00 == 4) func_00110330(*(int *)(D_00307DF8 + 0x2c), 1);
    n[0] = 0; n[1] = 0; n[2] = 1.0f;
    p[0] = D_00313450[0];
    p[1] = D_00313450[1];
    p[2] = D_00313450[2] + D_00313450[6] + D_001D27B0;
    D_00329330 = 1;
    func_001309B0(D_00329340, n, p);
    iVar1 = *(int *)(D_0031344C + 0xe0);
    iVar2 = **(int **)(D_00313B60 + 0x2c);
    if (iVar2 != iVar1) {
      func_00110420(iVar2, D_00313B60);
      func_00110480(iVar1, D_00313B60, 8);
    }
    func_00120750(D_00313B60, 0);
    func_00088610();
    func_001206B0();
    if (iVar2 != iVar1) {
      func_00110420(iVar1, D_00313B60);
      func_00110480(iVar2, D_00313B60, 8);
    }
    func_000688D0();
    {
      int i;
      int *q = (int *)cfg;
      for (i = 0; i < 22; i++) q[i] = 0;
      q[0] = 1; q[1] = 0; q[5] = 0; q[11] = 1; q[12] = 0; q[13] = 0; q[14] = 6;
    }
    func_00133F30(cfg);
    func_0012F120(mat);
    func_00136480(D_00313B60, mat);
    func_001364D0(mat);
    x1 = D_001D7134 / *(float *)(D_00313B60 + 0xe4);
    x0 = -x1;
    y0 = (D_001D2D4C / *(float *)(D_00313B60 + 0xe8)) * D_001D7134;
    a[0] = (D_001D2D4C / *(float *)(D_00313B60 + 0xe4)) * D_001D7134;
    a[1] = D_001D7134 / *(float *)(D_00313B60 + 0xe8);
    ((int *)col)[0] = 0x3f000000; ((int *)col)[1] = 0x3f000000;
    ((int *)col)[2] = 0x3f800000; ((int *)col)[3] = 0x3f800000;
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = x1; D_0033273C = y0; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = x0; D_0033273C = y0; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = x1; D_0033273C = a[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = x0; D_0033273C = y0; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = a[0]; D_0033273C = a[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137A20(); D_00332738 = x1; D_0033273C = a[1]; D_00332740 = 100000.0f; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    D_00329330 = 0;
    func_0011FED0(D_00313B60, mat);
    func_00136480(D_00313B60, mat);
    func_0012F120(mat);
    func_001364D0(mat);
    x0 = p[0] - D_001D27FC;
    y0 = p[1] - D_001D27FC;
    x1 = p[0] + D_001D27FC;
    y1 = p[1] + D_001D27FC;
    z = p[2];
    func_001378E0(3, 3);
    func_00137A20(); D_00332738 = x0; D_0033273C = y1; D_00332740 = z; func_00137A70(col);
    func_00137A20(); D_00332738 = x0; D_0033273C = y0; D_00332740 = z; func_00137A70(col);
    func_00137A20(); D_00332738 = x1; D_0033273C = y1; D_00332740 = z; func_00137A70(col);
    func_00137A20(); D_00332738 = x0; D_0033273C = y0; D_00332740 = z; func_00137A70(col);
    func_00137A20(); D_00332738 = x1; D_0033273C = y0; D_00332740 = z; func_00137A70(col);
    func_00137A20(); D_00332738 = x1; D_0033273C = y1; D_00332740 = z; func_00137A70(col);
    func_00137AB0();
    func_000688D0();
    if (D_002EEC00 == 4) func_00110330(*(int *)(D_00307DF8 + 0x2c), 0);
    if (D_00324AFC == D_00313448) {
      *(unsigned char *)(D_00313444 + 0x21) |= 2;
      return;
    }
  }
  *(unsigned char *)(D_00313444 + 0x21) &= 0xfd;
}
