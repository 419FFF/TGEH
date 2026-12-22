/* _func_00148D74: the closest attempt so far, 43.4% match, by deep-permuter; it belongs in src/auto/text_00148D74.cpp */

unsigned int __cdecl _func_00148D74(unsigned int *p, unsigned int count, volatile unsigned long arg3, unsigned int arg4)
{
  int new_var;
  p[0] = 0;
  p[1] = 0;
  new_var = 0;
  p[2] = new_var;
  p[3] = new_var;
  p[4] = new_var;
  p[5] = new_var;
  p[8] = 0x56433230;
  new_var = 9;
  p[9] = new_var;
  if (count == new_var)
  {
    p[6] = new_var;
    p[7] = 0xffffffff;
  }
  else
    if (count == 1)
  {
    p[new_var] = arg3;
    p[7] = *((unsigned int *) (arg3 + 12));
  }
  else
  {
    p[7] = arg4;
    count--;
    if (count)
    {
      unsigned int *src = &arg4;
      unsigned int *dst = p + 10;
      if (count > 6)
      {
        count = 6;
      }
      while (count--)
      {
        *(dst++) = *(src++);
      }

    }
  }
  return new_var;
}
