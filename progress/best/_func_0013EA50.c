/* _func_0013EA50: the closest attempt so far, 45.6% match, by deep-permuter; it belongs in src/auto/text_0013EA50.cpp */

char *_func_0013EA50(char *p, char ch)
{
  unsigned int word;
  volatile int new_var;
  unsigned int t;
  char *q;
  unsigned int s;
  while (((((unsigned) p) & 3) != 0) & 0xFFFFFFFFFFFFFFFFu)
  {
    if ((*p) == ch)
    {
      return p;
    }
    if (!(*p))
    {
      if (1)
      {
      }
      return 0;
      ++p;
    }
  }

  ch = (unsigned char) ch;
  ch |= ch << 8;
  ch |= ch << 16;
  for (;;)
  {
    word = *((unsigned int *) p);
    t = ch;
    t = word ^ t;
    s = word ^ 0xffffffff;
    new_var = (((t + 0x7efefeff) ^ t) ^ 0xffffffff) & 0x81010100;
    if (new_var != 0)
    {
      if (((char) word) == ch)
      {
        return p;
      }
      if (!((char) word))
      {
        return 0;
      }
      if (((char) (word >> 8)) == ch)
      {
        return p + 1;
      }
      if (((char) (word >> 8)) == 0)
      {
        return 0;
      }
      if (((char) (word >> 16)) == ch)
      {
        return p + 2;
      }
      if (!((char) (word >> 16)))
      {
        return 0;
      }
      if (((char) (word >> 24)) == ch)
      {
        return p + 3;
      }
      if (!((char) ((word >> 24) & 0xFFFFFFFFFFFFFFFFu)))
      {
        return 0;
      }
    }
    else
    {
      t = word + 0x7efefeff;
      if (((s ^ t) & 0x81010100) && ((s ^ t) & 0x1010100))
      {
        return 0;
      }
    }
    p += 4;
  }

}
