/* _func_000FD46F: the closest attempt so far, 94.8% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_000FC6C0.cpp */

unsigned char func_000FD46F(int a, float **msg)
{
  extern int D_00313B54;
  extern int D_00308158;
  extern char D_001D3758;
  extern unsigned int D_0031077C[];
  float *func_0009C7A0(int, char *, int);
  float sum;
  unsigned int *p;
  int i;
  int n;
  int new_var;
  sum = 0.0f;
  i = 3;
  p = D_0031077C;
  n = 6;
  do
  {
    if (D_00313B54 == i)
    {
      new_var = D_00308158;
      sum += *func_0009C7A0(new_var, &D_001D3758, 0);
    }
    else
    {
      sum += (float) (((*p) >> 4) & 0xf);
    }
    i++;
    p += 0xad;
  }
  while (--n);
  if (i)
  {
    *msg[1] = sum;
    return 1;
  }
  else
  {
    *msg[1] = sum;
    return 1;
  }
}
