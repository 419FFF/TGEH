/* _func_0014331E: the closest attempt so far, 97.3% match, by deep-permuter; it belongs in src/auto/text_001427DE.cpp */

int _func_0014331E(unsigned char flags)
{
  if (flags & 0x20)
  {
    return 5;
  }
  if (flags & 8)
  {
    return 1;
  }
  if (flags & 4)
  {
    return 2;
  }
  if (flags & 1)
  {
    return 3;
  }
  return (((unsigned int) flags) >> 1) * 4;
}
