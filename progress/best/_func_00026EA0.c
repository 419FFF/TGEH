/* _func_00026EA0: the closest attempt so far, 89.0% match, by deep-permuter; it belongs in src/auto/text_00026990.cpp */

int func_00026EA0(int a, unsigned int *p, int n)
{
  unsigned int t[255];
  int i;
  int j;
  int k;
  int last;
  t[0] = *p;
  last = n - 1;
  i = 0;
  last = n - 1;
  k = 1;
  do
  {
    j = i + 11;
    if (j > last)
    {
      j = last;
    }
    if (!func_00026D90(a, p[i], p[j]))
    {
      do
      {
        --j;
        if (j == i)
        {
          return k;
        }
      }
      while (!func_00026D90(a, p[i], p[j]));
    }
    t[k++] = p[j];
    i = j;
  }
  while (j != last);
  if (k)
  {
    memcpy(p, t, k * 4);
  }
  return k;
}
