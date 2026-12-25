/* _func_000CC9B0: the closest attempt so far, 89.5% match, by deep-permuter; it belongs in src/auto/text_000CC9B0.cpp */

void _func_000CC9B0(void)
{
  extern int D_0031AC58;
  extern int D_00308158;
  extern int D_00318D14;
  extern int D_00318D10;
  extern int D_0031AC78;
  extern int D_002EB020;
  extern int D_0031A9CC;
  extern int D_0031A9D0;
  extern int D_0031A9D8;
  extern int D_0031A9C8;
  extern int D_00307DF8;
  extern char D_001DAA94;
  extern char D_00318D1C;
  char *new_var2;
  extern volatile char D_00318E30;
  extern char D_0031A9B4;
  extern char D_0031AA40;
  volatile unsigned int new_var;
  extern float *func_0009C7A0(int, void *, int);
  extern char D_001DAA80;
  extern void func_00110330(int, int);
  extern void func_00116FB0(int);
  extern void func_0005CCC0(int);
  extern void func_0002DF20(int);
  extern void func_000A2EE0(void *);
  extern void func_0009D280(int);
  extern void func_001033A0(int);
  extern void func_00100C30(int);
  extern int func_00103210(void *, int);
  int new_var3;
  extern void func_00103990(int);
  D_0031AC58 = 0;
  float *p = func_0009C7A0(D_00308158, &D_001DAA94, 0);
  if (p)
  {
    unsigned f = (unsigned) (*p);
    if (D_00318D1C)
    {
      f = f | 1;
    }
    if (D_00318E30 != 0)
    {
      f |= (short) 2;
    }
    if (D_0031A9B4)
    {
      f |= 4;
    }
    if (D_00318E30)
    {
      f |= 8;
    }
    *p = (float) f;
  }
  func_00110330(*((int *) (D_00318D14 + 0x2c)), 1);
  func_00110330((0, *((int *) (D_00318D10 + 0x2c))), 0);
  D_0031AC78 = D_002EB020;
  if (D_0031A9CC)
  {
    func_00116FB0(D_0031A9CC);
  }
  new_var3 = (D_0031A9D8 = new_var);
  D_0031A9CC = (new_var = 0);
  D_0031A9D0 = new_var3;
  D_0031A9C8 = new_var;
  func_0005CCC0(1);
  new_var2 = &D_00318D1C;
  func_0002DF20(D_00307DF8);
  func_000A2EE0(new_var2);
  func_000A2EE0(&D_0031AA40);
  func_0009D280(D_00307DF8);
  func_00110330(*((int *) (D_00307DF8 + 0x2c)), 1);
  func_001033A0(new_var);
  func_00100C30(0x3f800000);
  func_00103990(func_00103210(&D_001DAA80, 1));
}
