/* _func_000B8080: the closest attempt so far, 81.9% match, by deep-permuter; it belongs in src/auto/text_000B7840.cpp */

void func_000B8080(void)
{
  float *p = (float *) (D_00314240 + 0x1570);
  volatile int new_var;
  int outer = 3;
  do
  {
    int i = 3;
    do
    {
      switch (((int *) p)[-3])
      {
        new_var = -1;
        case 2:
        {
          __declspec(align(16)) float m[16];
          *p = (float) (((long double) (*p)) + D_001D29F4);
          func_00110060(*((int *) (((int *) p)[-4] + 0x2c)), m);
          m[13] = (float) (((long double) m[13]) - (*p));
          if (((long double) m[13]) <= p[new_var])
          {
            m[13] = p[-1];
            ((int *) p)[-3] = 0;
            func_000400C0(0);
          }
          func_001105E0(*((int *) (((int *) p)[-4] + 0x2c)), m, 4 * 0);
        }

        p += 5;
      }

    }
    while (--i);
  }
  while (--outer);
}
