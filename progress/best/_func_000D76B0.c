/* _func_000D76B0: the closest attempt so far, 77.3% match, by deep-permuter; it belongs in src/auto/text_000D7540.cpp */

void func_000D76B0(void)
{
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern char D_001DB1E8[];
  int *func_000D72B0(char *, float *, int, int);
  int func_001031C0(int, char *, float);
  void func_001031A0(int);
  char *g = (char *) D_0031E508;
  char *new_var;
  float sum;
  char *p = g + 0xe955;
  int i = 0x32;
  float new_var2;
  do
  {
    new_var = p - 1;
    if ((*((int *) (p + 7))) != 0)
    {
      if ((((*func_000D72B0(new_var, &sum, 0, 0)) == 2) && (g[0xd804] == p[-1])) && (g[0xd805] == p[0]))
      {
        new_var2 = (float) (g[0xd806] - p[1]);
        sum = D_001D27B8;
        sum += D_001D27B0 / ((float) (fabs((float) (g[0xd807] - p[2])) + fabs(new_var2)));
      }
    }
    p += 0x1c;
  }
  while (--i);
  sum = sum;
  if (sum > D_001D27B0)
  {
    sum = 1.0f;
  }
  func_001031A0(func_001031C0(*((int *) (g + 0xefec)), D_001DB1E8, sum));
}
