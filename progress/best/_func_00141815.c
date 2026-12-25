/* _func_00141815: the closest attempt so far, 99.7% match, by deep-permuter; it belongs in src/auto/text_0014178E.cpp */

int __cdecl func_00141815(char *buffer, const unsigned short *format, unsigned int *args)
{
  int new_var14;
  const unsigned short *new_var;
  const char *new_var6;
  volatile char new_var9;
  volatile unsigned int new_var7;
  unsigned char new_var11;
  int n = 0;
  volatile long new_var3;
  volatile int new_var4;
  int new_var2;
  unsigned short new_var8;
  const unsigned short *new_var5;
  int new_var12;
  unsigned int new_var10;
  unsigned short c = *(format++);
  short new_var13;
  new_var8 = 115;
  n = 37;
  new_var11 = 0;
  new_var5 = format;
  new_var3 = c == n;
  {
  }
  while (*new_var5)
  {
    new_var2 = *format;
    new_var9 = new_var3 & 0xFFu;
    new_var3 = n;
    new_var3 = *format;
    new_var3 = new_var3 != new_var3;
    if (new_var9)
    {
      new_var = format;
      new_var14 = ((new_var2 && ((*new_var) != 100)) && ((*format) != new_var8)) && ((*format) != 99);
      while ((new_var14 && new_var3) != 0)
      {
        format++;
      }

      new_var3 = *format;
      if (new_var3 == new_var8)
      {
        const char *s = *((const char **) (args++));
        new_var13 = *s;
        while (new_var13)
        {
          new_var6 = &(*(s++));
          do
          {
          }
          while (0 != 0U);
          buffer[n++] = *new_var6;
        }

      }
      else
      {
        new_var7 = 99;
        new_var4 = *format;
        if (new_var3 == new_var7)
        {
          buffer[(n++) ^ new_var11] = (char) (*(args++));
          new_var3 = new_var4;
        }
        else
        {
          new_var3 = new_var4;
          new_var10 = new_var4 == n;
          if (new_var10)
          {
            buffer[n++] = '%';
          }
        }
      }
      if (new_var3)
      {
        format++;
      }
    }
    else
    {
      new_var8 = c;
      buffer[n++] = (char) new_var8;
    }
  }

  new_var12 = 0;
  buffer[n] = new_var12;
  return n;
}
