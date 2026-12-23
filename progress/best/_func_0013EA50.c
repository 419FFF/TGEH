/* _func_0013EA50: the closest attempt so far, 35.5% match, by deep-permuter; it belongs in src/auto/text_0013EA50.cpp */

char *_func_0013EA50(char *p, char ch)
{
  unsigned int word;
  unsigned int t;
  unsigned int s;
  char *q;
  while ((((unsigned) p) & 3) != 0)
  {
    if ((*p) == ch)
    {
      return p;
    }
    if (!(*p))
    {
      return 0;
    }
    ++p;
  }

  ch = (unsigned char) ch;
  ch |= ch << 8;
  ch |= ch << 16;
  for (;;)
  {
    word = *((unsigned int *) p);
    t = word ^ ch;
    s = word ^ 0xffffffff;
    if (((((t + 0x7efefeff) ^ t) ^ 0xffffffff) & 0x81010100) != 0)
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
      if (!((char) (word >> 8)))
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
      if (!((char) (word >> 24)))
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
