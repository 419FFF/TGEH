/* _func_000CC9B0: the closest attempt so far, 79.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000CC9B0.cpp */

void _func_000CC9B0(void)
{
  extern int D_0031AC58, D_00308158, D_00318D14, D_00318D10, D_0031AC78, D_002EB020, D_0031A9CC, D_0031A9D0, D_0031A9D8, D_0031A9C8, D_00307DF8;
  extern char D_001DAA94, D_00318D1C, D_00318E30, D_0031A9B4, D_0031A9E0, D_0031AA18, D_0031AA40, D_001DAA80;
  extern float* func_0009C7A0(int, void*, int);
  extern void func_00110330(int, int);
  extern void func_00116FB0(int);
  extern void func_0005CCC0(int);
  extern void func_0002DF20(int);
  extern void func_000A2EE0(void*);
  extern void func_0009D280(int);
  extern void func_001033A0(int);
  extern void func_00100C30(int);
  extern int func_00103210(void*, int);
  extern void func_00103990(int);
  D_0031AC58 = 0;
  float* p = func_0009C7A0(D_00308158, &D_001DAA94, 0);
  if (p) {
    unsigned f = (unsigned)*p;
    if (D_00318D1C) f |= 1;
    if (D_00318E30) f |= 2;
    if (D_0031A9B4) f |= 4;
    if (D_0031A9E0) f |= 8;
    *p = (float)f;
  }
  func_00110330(*(int*)(D_00318D14 + 0x2c), 1);
  func_00110330(*(int*)(D_00318D10 + 0x2c), 0);
  D_0031AC78 = D_002EB020;
  if (D_0031A9CC) func_00116FB0(D_0031A9CC);
  D_0031A9CC = 0;
  D_0031A9D0 = 0;
  D_0031A9D8 = 0;
  D_0031A9C8 = 0;
  func_0005CCC0(1);
  func_0002DF20(D_00307DF8);
  func_000A2EE0(&D_0031AA18);
  func_000A2EE0(&D_0031AA40);
  func_0009D280(D_00307DF8);
  func_00110330(*(int*)(D_00307DF8 + 0x2c), 1);
  func_001033A0(0);
  func_00100C30(0x3f800000);
  func_00103990(func_00103210(&D_001DAA80, 1));
}
