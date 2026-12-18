/* _func_00105BE0: the closest attempt so far, 92.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00105380.cpp */

void _func_00105BE0(void)
{
  extern char D_00324F90;
  extern int D_00313B54, D_003250E8, D_003250FC, D_003250F0;
  extern int D_00324F88;
  extern char D_001D56C8, D_001DE85C, D_001DE84C, D_001DE840, D_001D29C7, D_001D6C80;
  int func_0011BF40(...);
  int func_000844E0(...);
  int func_000EBA80(...);
  int func_00131990(...);
  int func_000EBB10(...);
  int func_000EBAE0(...);
  int func_00083DE0(...);
  int func_00110480(...);
  __declspec(align(16)) struct {
    int a[4];
    int b;
    int c[0x44];
  } s;
  int n;

  D_00324F90 = 0;
  if (D_00313B54 == 1 || D_00313B54 == 2) {
    s.a[0] = 0;
    s.a[1] = 0;
    s.a[2] = 0;
    s.a[3] = 0;
    for (n = 0; n < 0x44; n++) s.c[n] = 0;
    s.b = 0;
    s.c[3] = (int)&D_001DE85C;
    func_000844E0();
    func_000EBA80(0x32);
    func_00131990(&D_001DE84C);
    func_000EBB10(&D_001DE840, &s.a[0]);
    func_00131990(&D_001D29C7);
    func_000EBAE0();
    D_003250FC = func_00083DE0(&D_001D6C80, s.c);
    func_00110480(D_003250FC, s.a[0], 0);
  } else {
    D_003250E8 = func_0011BF40(&D_001D56C8, 0);
  }
  D_003250F0 = 0x40400000;
  D_00324F88 = 0x3cf5c28f;
}
