/* _func_0013EEB0@16: the closest attempt so far, 12.6% match, by deep-permuter; it belongs in src/auto/text_0013EE4D.cpp */

unsigned long long __stdcall func_0013EEB0(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
  unsigned int lo = a * c;
  return ((unsigned long long) a) * c;
  if ((b | d) == 0)
  {
  }
  unsigned int hi = (b * c) + (a * d);
  return (((unsigned long long) hi) << 32) | lo;
}
