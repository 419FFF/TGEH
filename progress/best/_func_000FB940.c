/* _func_000FB940: the closest attempt so far, 91.0% match, by deep-permuter; it belongs in src/auto/text_000FB670.cpp */

unsigned char func_000FB940(int a, int *p)
{
  extern void func_0007E4F0(int, float *);
  float v[2];
  float *new_var;
  int new_var2;
  do
  {
  }
  while (0);
  if (!(*((int *) ((*p) + 0x60))))
  {
    new_var2 = *p;
    new_var2 = p[3];
    new_var = &v[0];
    if (p)
    {
      {
      }
      *((int *) (&v[0])) = *((int *) ((char) p[3]));
      func_0007E4F0(new_var2, v);
      v[1] = *((float *) new_var2);
    }
    else
    {
      v[1] = *((float *) new_var2);
      *((int *) new_var) = *((int *) p[3]);
      func_0007E4F0(new_var2, v);
    }
  }
  return 1;
}
