/* _func_00127B70: the closest attempt so far, 99.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00127310.cpp */

unsigned int *func_00127B70(unsigned int a1, unsigned int a2, unsigned char flags, unsigned int a4, int a5, unsigned int a6, int a7, unsigned int a8, int a9, unsigned int a10)
{
  int func_00116A90(...);
  unsigned int *obj = (unsigned int *)func_00116A90(0x3c,1,1);
  memcpy(obj, &flags, 0x24);
  obj[11] = 1;
  obj[9] = a1;
  obj[10] = a2;
  unsigned int size;
  if (flags & 0x20) size = 8;
  else if (flags & 0x40) size = 4;
  else {
    unsigned int value = a8 | a6 | a4 | a10;
    if (value & 0xffff0000) size = 0x20;
    else size = (value & 0xff00) ? 16 : 8;
  }
  size = size * a1 * a2 >> 3;
  unsigned int bits = *obj;
  if (bits & 1) size >>= 3;
  if (bits & 0x80) size >>= 1;
  obj[12] = func_00116A90(size,1,1);
  return obj;
}
