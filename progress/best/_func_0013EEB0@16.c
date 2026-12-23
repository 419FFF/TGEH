/* _func_0013EEB0@16: the closest attempt so far, 30.9% match, by deep-permuter; it belongs in src/auto/text_0013EE4D.cpp */

unsigned long long __stdcall func_0013EEB0(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
  unsigned int lo = a * c;
  unsigned int new_var2;
  volatile long long new_var;
 new_var2 = d; { new_var = ((unsigned long long) a) * c; return (unsigned int) new_var; }
  if (!(b | new_var2))
  {
  }
  unsigned int hi = (b * c) + (a * new_var2);
  new_var = (((unsigned long long) hi) << 32) | lo;
  return new_var;
}
