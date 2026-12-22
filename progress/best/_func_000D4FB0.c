/* _func_000D4FB0: the closest attempt so far, 91.9% match, by deep-permuter; it belongs in src/auto/text_000D4920.cpp */

unsigned char func_000D4FB0(int param_1, int param_2, float param_3, float param_4, int param_5, int param_6)
{
  extern float D_001D27B8;
  int func_0009C7A0(int, int, int);
  void func_000A22B0(int, int, unsigned int, unsigned int, int, int);
  double func_000A2310(int);
  int func_0013E3F4(...);
  unsigned int *p = (unsigned int *) func_0009C7A0(*((int *) (param_1 + 4)), param_2, 0);
  int new_var;
  if ((p != (*((unsigned int **) (param_1 + 0x90)))) && (param_3 > D_001D27B8))
  {
    *((unsigned int **) (param_1 + 0x90)) = p;
    func_000A22B0((*((int *) (param_1 + 4))) + 0x64, 1, p[0], p[0], p[2], param_6);
    return 1;
  }
  if (param_3 >= param_4)
  {
    double v = func_000A2310((*((int *) (param_1 + 4))) + 0x64) + ((char) param_6);
    unsigned int *c;
    if (((char) param_6) > 0)
    {
      new_var = 0x90;
      c = *((unsigned int **) (param_1 + new_var));
      if (v > ((double) c[1]))
      {
        v = (double) c[0];
      }
    }
    else
    {
      c = *((unsigned int **) (param_1 + new_var));
      if (v < ((double) c[0]))
      {
        v = (double) c[1];
      }
    }
    unsigned int r = (unsigned int) v;
    func_000A22B0((*((int *) (param_1 + 4))) + 0x64, 1, r, r, p[2], param_6);
    return 1;
  }
  return 0;
}
