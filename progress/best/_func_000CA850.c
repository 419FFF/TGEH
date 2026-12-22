/* _func_000CA850: the closest attempt so far, 98.3% match, by deep-permuter; it belongs in src/auto/text_000C9AE0.cpp */

void func_000CA850(void)
{
  int func_0013E469(char *, char *, ...);
  int func_0009C590(char *);
  int func_00110330(int, int);
  int func_00110300(int, char *, int);
  float *func_0009C7A0(int, char *, int);
  extern char D_001DA93C;
  extern char D_001DA92C;
  extern char D_001DA920;
  extern char D_001DA9D8;
  extern int D_00308158;
  extern int D_001E4A00[];
  extern int D_001E4A10[];
  char buf[256];
  int i = 1;
  int n = 3;
  do
  {
    int j;
    for (j = 0; j < 7; j++)
    {
      int p;
      func_0013E469(buf, &D_001DA93C, i, j + 1);
      p = func_0009C590(buf);
      func_00110330(*((int *) (p + 0x2c)), 0);
      func_00110330(func_00110300(*((int *) (p + 0x2c)), &D_001DA92C, 0), 1);
      func_00110330(func_00110300(*((int *) (p + 0x2c)), &D_001DA920, 0), 0);
    }

    func_0013E469(buf, &D_001DA9D8, i);
    int k = (int) (*func_0009C7A0(D_00308158, buf, 0));
    D_00308158 = D_001E4A00[k];
    int e = D_00308158 + D_001E4A10[k];
    int s;
    for (s = D_001E4A10[k]; s < e; s++)
    {
      int q;
      func_0013E469(buf, &D_001DA93C, i, s + 1);
      q = func_0009C590(buf);
      func_00110330(*((int *) (q + 0x2c)), 1);
    }

    i++;
    n--;
  }
  while (n != 0);
}
