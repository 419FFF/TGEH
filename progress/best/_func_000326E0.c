/* _func_000326E0: the closest attempt so far, 89.9% match, by deep-permuter; it belongs in src/auto/text_000326E0.cpp */

void _func_000326E0(int a, int b)
{
  extern int D_002EE848;
  int new_var[2];
  volatile int q[3];
  func_00030B20(a, b);
  double f = *((float *) (a + 0xf4));
  q[2] = *((int *) (a + 0xfc));
  double g = *((float *) (a + 0xf8));
  *((int *) (b + 0x1e4)) = 0x3f000000;
  *((int *) (b + 0x1e0)) = 0;
  *((float *) (b + 0x134)) = f;
  *((int *) (b + 0x13c)) = q[2];
  *((float *) (b + 0x138)) = g;
  *((int *) (b + 0x140)) = D_002EE848;
  *((int *) (b + 0x144)) = new_var[0];
  *((int *) (b + 0x148)) = new_var[1];
  *((char *) (b + 0x1ae)) = 0;
  *((int *) (b + 0x36c)) = 0;
  if (*((char *) (b + 0x1a4)))
  {
    *((char *) (b + 0x1a4)) = 0;
    *((char *) (b + 0x346)) = 1;
  }
  else
  {
    *((char *) (b + 0x346)) = 0;
  }
  if (*((char *) (b + 0x1a5)))
  {
    *((char *) (b + 0x347)) = 1;
    *((char *) (b + 0x1a5)) = 0;
  }
  else
  {
    *((char *) (b + 0x347)) = 0;
  }
  func_0002D030(a);
  *((char *) (b + 0x1a8)) = 1;
  *((int *) (b + 0x1c4)) = -1;
}
