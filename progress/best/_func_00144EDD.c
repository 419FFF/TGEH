/* _func_00144EDD: the closest attempt so far, 66.0% match, by claude-haiku-low-2; it belongs in src/auto/text_00144678.cpp */

int * _func_00144EDD(int param_1, int param_2, int *param_3, int param_4)
{
  int func_00144E23(int *, int);
  int func_001464F0(int, int, int, int);
  char buf[24];
  short s1;
  char c1;
  int local_c[2];
  short s2;
  int r;
  char *p;
  char c;
  func_00144E23(local_c, param_1);
  r = func_001464F0(0x11, 0, 0x287a, local_c[0]);
  param_3[2] = r;
  param_3[0] = c1;
  param_3[1] = s1;
  p = buf;
  do {
    c = *p;
    p[param_4 - (int)buf] = c;
    p++;
  } while (c != 0);
  param_3[3] = param_4;
  return param_3;
}
