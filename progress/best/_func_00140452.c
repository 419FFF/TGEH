/* _func_00140452: the closest attempt so far, 57.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00140018.cpp */

char *func_00140452(int *pflt, char *buf, int ndec, char g_fmt)
{
  extern char D_002E8EE4;
  int func_00140328(...);
  char *p;
  int decpt = pflt[1] - 1;
  if (g_fmt && decpt == ndec) {
    p = buf + (pflt[0] == '-') + decpt;
    p[0] = '0';
    p[1] = 0;
  }
  p = buf;
  if (pflt[0] == '-') {
    *p = '-';
    p++;
  }
  if (pflt[1] <= 0) {
    func_00140328(p, 1);
    *p++ = '0';
  } else {
    p += pflt[1];
  }
  if (ndec > 0) {
    func_00140328(p, 1);
    *p++ = D_002E8EE4;
    if (pflt[1] < 0) {
      int n = -pflt[1];
      if (g_fmt || ndec >= n)
        ndec = n;
      func_00140328(p, ndec);
      memset(p, '0', ndec);
    }
  }
  return buf;
}
