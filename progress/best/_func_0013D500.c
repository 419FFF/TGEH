/* _func_0013D500: the closest attempt so far, 74.4% match, by deep-permuter; it belongs in src/auto/text_0013CB60.cpp */

void func_0013D500(short *p, unsigned int n)
{
  int func_00116A90(...);
  int func_00116FB0(...);
  extern int D_0032519C[];
  int new_var2;
  char new_var3;
  int *idx = D_0032519C;
  unsigned int bytes = n * 6;
  unsigned int i;
  int new_var;
  short *tmp = (short *) func_00116A90(bytes, 1, 0);
  short *d = tmp;
  for (i = 0; i < n; i++, d += 3)
  {
    d[new_var2] = p[idx[i] * 3];
    d[1] = p[(idx[i] * 3) + 1];
    new_var2 = 0;
    new_var3 = 3;
    new_var2 = idx[i];
    new_var = (new_var2 * new_var3) + 2;
    d[2] = p[new_var];
  }

  memcpy(p, tmp, bytes);
  func_00116FB0(tmp);
}
