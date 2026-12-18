/* _func_00127B70: the closest attempt so far, 91.3% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_00127310.cpp */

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
    unsigned int value = a6 | a4 | a2 | a8;
    if (value & 0xffff0000) size = 0x20;
    else size = (-(unsigned int)((value & 0xff00)!=0) & 8) + 8;
  }
  size *= a1;
  size *= a2;
  size >>= 3;
  unsigned int bits = *obj;
  if (bits & 1) size >>= 3;
  if ((signed char)bits < 0) size >>= 1;
  obj[12] = func_00116A90(size,1,1);
  return obj;
}
