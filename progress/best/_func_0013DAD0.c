/* _func_0013DAD0: the closest attempt so far, 74.9% match, by deep-permuter; it belongs in src/auto/text_0013DAD0.cpp */

char *__fastcall func_0013DAD0(int idx, int type, char *dst)
{
  extern char *D_001E8B2C[];
  extern char *D_001E8B1C[];
  char new_var3;
  extern char *D_001E8B4C[];
  char *new_var;
  char *new_var2;
  extern char *D_001E8B5C[];
  switch (type)
  {
    case 1:
    {
      char *src = D_001E8B2C[idx];
      char *s = src;
      while (*(s++))
      {
      }

      unsigned n = s - src;
      char *end = dst - 1;
      while (*(end = ++end))
      {
      }

      memcpy(end, src, n);
      return dst;
    }
      new_var2 = dst - 1;

    case 2:
    {
      char *src = D_001E8B1C[idx];
      char *s = src;
      while (*(s++))
      {
      }

      unsigned n = s - src;
      char *end = new_var2;
      while (*(++end))
      {
      }

      memcpy(end, src, n);
      return dst;
    }

    case 3:
    {
      char *src = D_001E8B4C[idx];
      char *s = src;
      while (*(s++))
      {
      }

      unsigned n = s - src;
      char *end = dst - 1;
      new_var3 = *(++end);
      while (new_var3)
      {
      }

      memcpy(end, src, n);
      return dst;
    }

    case 4:
    {
      char *src = D_001E8B5C[idx];
      char *s = src;
      while (*(s++))
      {
      }

      unsigned n = ((((((((((s - src) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF;
      char *end = dst - 1;
      while (*(++end))
      {
      }

      memcpy(end, src, n);
      return dst;
    }

    case 5:
    {
      char *src = D_001E8B4C[idx];
      char *s = src;
      while (*(s++))
      {
      }

      unsigned n = s - src;
      new_var = dst;
      new_var = new_var - 1;
      char *end = new_var;
      while (*(++end))
      {
      }

      memcpy(end, src, n);
      return dst;
    }

  }

  return dst;
}
