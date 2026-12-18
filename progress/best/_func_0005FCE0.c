/* _func_0005FCE0: the closest attempt so far, 24.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0005FAD0.cpp */

int _func_0005FCE0(float *a, unsigned int count)
{
  unsigned int i = 1;
  int n = 0;
  if ((int)(count - 1) >= 4) {
    int blocks = ((count - 5) >> 2) + 1;
    i = blocks * 4 + 1;
    float *cur = a + 1;
    float *nx = a + 3;
    do {
      if (cur[0] < nx[-1]) { n++; cur += 2; a[n * 2] = nx[-1]; cur[0] = nx[0]; }
      else if (cur[0] < nx[0]) { cur[0] = nx[0]; }
      if (cur[0] < nx[1]) { n++; cur += 2; a[n * 2] = nx[1]; cur[0] = nx[2]; }
      else if (cur[0] < nx[2]) { cur[0] = nx[2]; }
      if (cur[0] < nx[3]) { n++; cur += 2; a[n * 2] = nx[3]; cur[0] = nx[4]; }
      else if (cur[0] < nx[4]) { cur[0] = nx[4]; }
      if (cur[0] < nx[5]) { n++; cur += 2; a[n * 2] = nx[5]; cur[0] = nx[6]; }
      else if (cur[0] < nx[6]) { cur[0] = nx[6]; }
      nx += 8;
      blocks--;
    } while (blocks != 0);
  }
  if (i < count) {
    int rem = count - i;
    float *cur = a + 1 + n * 2;
    float *nx = a + 1 + i * 2;
    do {
      if (cur[0] < nx[-1]) { n++; cur[1] = nx[-1]; cur += 2; cur[0] = nx[0]; }
      else if (cur[0] < nx[0]) { cur[0] = nx[0]; }
      nx += 2;
      rem--;
    } while (rem != 0);
  }
  return n + 1;
}
