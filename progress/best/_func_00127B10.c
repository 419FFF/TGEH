/* _func_00127B10: the closest attempt so far, 92.8% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_00127310.cpp */

unsigned int func_00127B10(unsigned char flags, unsigned int a2, int a3, unsigned int a4, int a5, unsigned int a6, int a7, unsigned int a8)
{
  unsigned int value;
  unsigned int result;
  if (flags & 0x20) { result = 8; goto done; }
  if (flags & 0x40) { result = 4; goto done; }
  value = a6 | a4 | a2 | a8;
  if (value & 0xffff0000) { result = 0x20; goto done; }
  result = (-(unsigned int)((value & 0xff00) != 0) & 8) + 8;
done:
  return result >> 3;
}
