/* _func_0014034B: the closest attempt so far, 70.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00140018.cpp */

char *_func_0014034B(char *buf, int ndec, int caps, char g_fmt)
{
  int _func_00140328(...);
  extern char D_002E8EE4;
  extern char D_001E1B24[];
  int *pflt;
  char *p;
  int exp;
  if (g_fmt)
    _func_00140328(buf + (pflt[0] == '-'), ndec > 0);
  p = buf;
  if (pflt[0] == '-')
    *p++ = '-';
  if (ndec > 0) {
    p[0] = p[1];
    p++;
    *p = D_002E8EE4;
  }
  p = p + ndec + (g_fmt == 0);
  memcpy(p, D_001E1B24, 6);
  if (caps)
    *p = 'E';
  p++;
  if (*(char *)pflt[3] != '0') {
    exp = pflt[1] - 1;
    if (exp < 0) {
      exp = -exp;
      *p = '-';
    }
    p++;
    if (exp >= 100) {
      *p += (char)(exp / 100);
      exp %= 100;
    }
    p++;
    if (exp >= 10) {
      *p += (char)(exp / 10);
      exp %= 10;
    }
    p[1] += (char)exp;
  }
  return buf;
}
