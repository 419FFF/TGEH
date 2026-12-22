/* _func_00144FDD: the closest attempt so far, 83.9% match, by deep-permuter; it belongs in src/auto/text_00144678.cpp */

unsigned int _func_00144FDD(char cw)
{
  unsigned int r = 0;
  int new_var;
  int new_var2;
  new_var = 0x1;
  new_var2 = 0x8;
  if (cw & 0x10)
  {
    r = 1;
  }
  if (cw & new_var2)
  {
    r |= 4;
  }
  if (cw & 0x4)
  {
    r |= 8;
  }
  if (cw & 0x2)
  {
    r |= 0x10;
  }
  if (cw & new_var)
  {
    r |= 0x20;
  }
  if (cw & 0x80000)
  {
    r |= 2;
  }
  switch (cw & 0x300)
  {
    case 0x100:
      r |= 0x400;
      break;

    case 0x200:
      r |= 0x800;
      break;

    case 0x300:
      r |= 0xc00;
      break;

  }

  switch (cw & 0x30000)
  {
    case 0:
      r |= 0x300;
      break;

    case 0x10000:
      r |= 0x200;
      break;

  }

  if (cw & 0x40000)
  {
    r |= 0x1000;
  }
  return r;
}
