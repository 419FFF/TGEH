/* _func_000E45C0: the closest attempt so far, 1.6% match, by deep-permuter; it belongs in src/auto/text_000E45C0.cpp */

void func_000E45C0(volatile int a, int b)
{
  volatile unsigned char *s = (volatile unsigned char *) b;
  volatile unsigned int *state = *((volatile unsigned int **) (s + 0xcf4));
  if (state == 0)
  {
    return;
  }
  unsigned int n = state[2];
  if ((n == 0) || (n > 15))
  {
    return;
  }
  state[2] = n;
  (void) a;
}
