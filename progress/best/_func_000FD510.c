/* _func_000FD510: the closest attempt so far, 77.2% match, by deep-permuter; it belongs in src/auto/text_000FC660.cpp */

unsigned char func_000FD510(int unused, int *msg)
{
  extern int D_002EEA60[10];
  int *func_000F91D0(char *);
  char buffer[512];
  int new_var2;
  char name[64];
  int *new_var;
  const char *src = *(*((char ***) (msg + 1)));
  char *dst = buffer;
  while ((*(dst++) = *(src++)) != 0)
  {
  }

  memset(&D_002EEA60[0], 0, 5 * (sizeof(int)));
  D_002EEA60[5] = 0;
  char *p = buffer;
  new_var = &D_002EEA60[6];
  int *out;
  memset(new_var, 0, 4 * (sizeof(int)));
  new_var2 = '-';
  out = D_002EEA60;
  for (;;)
  {
    char c = *p;
    if (c)
    {
      dst = name;
      do
      {
        if (c == new_var2)
        {
          break;
        }
        ++p;
        *(dst++) = c;
        c = *p;
        *dst = 0;
      }
      while (c);
    }
    int *entry = func_000F91D0(name);
    if (entry)
    {
      *(out++) = entry[0x38];
    }
    if (!(*p))
    {
      D_002EEA60[5] = 0;
      break;
    }
    ++p;
  }

  return 1;
}
