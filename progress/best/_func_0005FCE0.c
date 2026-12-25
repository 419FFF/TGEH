/* _func_0005FCE0: the closest attempt so far, 60.2% match, by deep-permuter; it belongs in src/auto/text_0005FAD0.cpp */

int _func_0005FCE0(float *a, unsigned int count)
{
  unsigned int i = 1;
  int n = 0;
  unsigned int remaining = count - 1;
  int new_var;
  if (((int) remaining) >= 4)
  {
    int blocks = ((remaining - 4) >> 2) + 1;
    i = (blocks * 4) + 1;
    float *cur = a + 1;
    float *nx = a + 3;
    do
    {
      if (!(cur[0] >= nx[-1]))
      {
        n++;
        cur += 2;
        ((int *) a)[n * 2] = ((int *) nx)[-1];
      }
      else
        if (!(cur[0] < nx[0]))
      {
      }
      *((int *) cur) = ((int *) nx)[0];
      skip0:
      ;

      ;
      ;
      if (!(cur[0] >= nx[1]))
      {
        n++;
        cur += 2;
        ((int *) a)[n * 2] = ((int *) nx)[1];
      }
      else
        if (!(cur[0] < nx[2]))
      {
        goto skip1;
      }
      *((int *) cur) = ((int *) nx)[2];
      skip1:
      ;

      ;
      ;
      if (!(cur[0] >= nx[3]))
      {
        goto skip0;
        n++;
        cur += 2;
        ((int *) a)[n * 2] = ((int *) nx)[3];
      }
      else
      {
        {
          goto skip2;
        }
      }
      *((int *) cur) = ((int *) nx)[4];
      skip2:
      ;

      ;
      ;
      if (!(cur[0] >= nx[5]))
      {
        n++;
        cur += 2;
        ((int *) a)[n * 2] = ((int *) nx)[5];
      }
      else
        if (!(cur[0] < nx[6]))
      {
        goto skip3;
      }
      *((int *) cur) = ((int *) nx)[6];
      skip3:
      ;

      ;
      ;
      nx += 8;
      blocks--;
    }
    while (blocks != 0);
  }
  if (i < count)
  {
    int rem = count - i;
    float *cur = (a + 1) + (n * 2);
    float *nx = (a + 1) + (i * 2);
    do
    {
      if (!(cur[0] >= nx[-1]))
      {
        n++;
        cur += 2;
        ((int *) cur)[-1] = ((int *) nx)[new_var = -1];
      }
      else
        if (!(cur[0] < nx[0]))
      {
        goto skip4;
      }
      *((int *) cur) = ((int *) nx)[0];
      skip4:
      ;

      ;
      ;
      nx += 2;
      rem--;
    }
    while (rem != 0);
  }
  return n + 1;
}
