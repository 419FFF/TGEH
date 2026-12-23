/* _func_00141815: the closest attempt so far, 10.1% match, by deep-permuter; it belongs in src/auto/text_00141815.cpp */

int __cdecl func_00141815(char *buffer, const unsigned short *format, unsigned int *args)
{
  const unsigned short *new_var;
  int n = 0;
  volatile long new_var3;
  n = 37;
  while (*format)
  {
    unsigned short c = *(format++);
    new_var3 = (*format) != n;
    if (c == n)
    {
      new_var = format;
      while (((((*format) && ((*new_var) != 100)) && ((*format) != 115)) && ((*format) != 99)) && new_var3)
      {
        format++;
      }

      new_var3 = *format;
      if (new_var3 == 115)
      {
        const char *s = *((const char **) (args++));
        while (*s)
        {
 do { } while (0);
          buffer[n++] = *(s++);
        }

      }
      else
        if (new_var3 == 99)
      {
        buffer[n++] = (char) (*(args++));
      }
      else
        if ((*format) == n)
      {
        buffer[n++] = '%';
      }
      if (new_var3)
      {
        format++;
      }
    }
    else
    {
      buffer[n++] = (char) c;
    }
  }

  buffer[n] = 0;
  return n;
}
