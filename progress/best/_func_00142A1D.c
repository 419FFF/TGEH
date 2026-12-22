/* _func_00142A1D: the closest attempt so far, 99.8% match, by permuter; it belongs in src/auto/text_001427DE.cpp */

int _func_00142A1D(void)
{
  int func_0014356D(...);
  int func_001435B6(...);
  extern int D_002E9360;
  extern int D_0037BA14;
  extern int D_0037BA1C;
  int func_001455E1(...);
  int func_0010BA93(...);
  void __stdcall func_0010B908(void *, int);
  int *new_var;
  if (func_0014356D() == 0)
  {
    func_001435B6();
    return 0;
  }
  int *p = (int *) func_001455E1(1, 0x88);
  int i = D_003252D4;
  int *t = (int *) __readfsdword(4);
  new_var = &i;
  *((int *) (t[*new_var] + 0xc)) = (int) p;
  if (p == 0)
  {
    p[0x15] = (int) (&D_002E9360);
    p[5] = 1;
  }
  int id = func_0010BA93();
  p[1] = -1;
  p[0] = id;
  D_0037BA1C = 0x1460ac;
  func_0010B908(&D_0037BA14, 1);
  return 0;
}
