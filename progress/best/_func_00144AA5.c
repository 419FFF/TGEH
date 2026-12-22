/* _func_00144AA5: the closest attempt so far, 98.3% match, by deep-permuter; it belongs in src/auto/text_00144678.cpp */

int _func_00144AA5(unsigned int *bits, int index)
{
  int result = 0;
  int i = index - 1;
  int n = i + 1;
  int word = n / 32;
  int shift = 31 - (n % 32);
  unsigned int mask = 1u << shift;
  if (bits[word] & mask)
  {
    result = 0;
    if (_func_00144A26(bits, n) == result)
    {
      result = _func_00144A58(bits, i);
    }
  }
  bits[word] &= (~0u) << shift;
  word++;
  while (word < 3)
  {
    bits[word++] = 0;
  }

  return result;
}
