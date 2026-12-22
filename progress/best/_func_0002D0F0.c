/* _func_0002D0F0: the closest attempt so far, 91.9% match, by deep-permuter; it belongs in src/auto/text_0002CF30.cpp */

unsigned char func_0002D0F0(int a, int b, int c, float radius)
{
  float func_0012E870(...);
  int new_var;
  float d[3];
  d[0] = func_0012E870(a, b);
  d[1] = func_0012E870(b, c);
  d[2] = func_0012E870(c, a);
  int ecx = 1;
  new_var = 0;
  do
  {
    if (!(d[0] <= d[1]))
    {
      d[0] = d[1];
      ++ecx;
    }
    do
    {
    }
    while (new_var);
  }
  while (3 != ecx);
  radius *= radius;
  return d[0] < radius;
}
