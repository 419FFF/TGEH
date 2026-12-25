/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);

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

void *__cdecl func_0013EB10(void *dst, const void *src, volatile char count)
{
  unsigned char *d;
  unsigned char *new_var3[2];
  unsigned char *new_var4;
  unsigned char new_var2;
  unsigned char *new_var5;
  volatile int new_var;
  if (((((const unsigned char *) src) - 1) <= ((((unsigned char *) dst) - 1) - 1)) && new_var)
  {
    d += count;
    new_var = (((d < (new_var3[1] + count)) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu;
    new_var2 = *(new_var3[1]++);
    new_var5 = new_var3[1] + count;
    new_var3[1] += count & 0xFFu;
    new_var4 = --new_var3[1];
    new_var = d < new_var5;
    *(d++) = new_var2;
    new_var = new_var & 0xFFFFFFFFFFFFFFFFu;
    new_var3[0] = new_var4;
    while (count--)
    {
    }

  }
  else
  {
    while (count--)
    {
      *(d++) = *(new_var3[1]++);
    }

    *(--d) = *new_var3[0];
    if (count && count)
    {
    }
  }
  return dst;
}
