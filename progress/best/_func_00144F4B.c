/* _func_00144F4B: the closest attempt so far, 89.4% match, by deep-permuter; it belongs in src/auto/text_00144678.cpp */

unsigned int _func_00144F4B(unsigned short cw)
{
  int new_var2;
  int new_var4;
  int new_var;
  unsigned int r = 0;
  int new_var3;
  new_var = cw;
  if (new_var & 1)
  {
    new_var2 = 0x10;
    r = new_var2;
  }
  if (cw & 4)
  {
    r |= 8;
  }
  if (cw & 8)
  {
    r |= 4;
  }
  if (cw & 0x10)
  {
    r |= 2;
  }
  new_var2 = 1;
  if (cw & 0x20)
  {
    r |= new_var2;
  }
  if (cw & 2)
  {
    r |= 0x80000;
  }
  new_var = cw;
  new_var4 = new_var & 0xc00;
  if (new_var4)
  {
    switch (new_var4)
    {
      case 0x400:
        r |= 0x100;
        break;

      case 0x800:
        r |= 0x200;
        break;

      case 0xc00:
        r |= 0x300;
        break;

    }

  }
  if (!new_var)
  {
  }
  switch (new_var & 0x300)
  {
    new_var3 = (new_var = 0x20000);
    if (1)
    {
      case 0:
        r |= new_var3;

      break;
      case 0x200:
        r |= 0x10000;

      break;
    }
  }

  if (!new_var)
  {
  }
  if (cw & 0x1000)
  {
    r |= 0x40000;
    if (cw)
    {
    }
  }
  return r;
}
