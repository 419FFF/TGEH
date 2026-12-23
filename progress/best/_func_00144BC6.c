/* _func_00144BC6: the closest attempt so far, 97.5% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_00144678.cpp */

int __cdecl _func_00144BC6(unsigned short *p, unsigned int *dst, int *fmt)
{
  int func_00144B32(...);
  int func_00144B17(...);
  int func_00144AA5(...);
  int func_00144B4B(...);
  unsigned int man[3];
  unsigned int saved[3];
  int e = (p[5] & 0x7fff) - 0x3fff;
  unsigned int sign = p[5] & 0x8000;
  int exp;
  int ret;
  man[0] = *(unsigned int *)((char *)p + 6);
  man[1] = *(unsigned int *)((char *)p + 2);
  man[2] = (unsigned int)p[0] << 16;
  if (e == -0x3fff) {
    exp = 0;
    if (func_00144B32(man)) {
      ret = 0;
    } else {
      memset(man, 0, 12);
      ret = 2;
    }
  } else {
    func_00144B17(saved, man);
    if (func_00144AA5(man, fmt[2])) e++;
    if (e < fmt[1] - fmt[2]) {
      memset(man, 0, 12);
      exp = 0;
      ret = 2;
    } else if (e <= fmt[1]) {
      int shift = fmt[1] - e;
      func_00144B17(man, saved);
      func_00144B4B(man, shift);
      func_00144AA5(man, fmt[2]);
      func_00144B4B(man, fmt[3] + 1);
      exp = 0;
      ret = 2;
    } else if (e >= fmt[0]) {
      memset(man, 0, 12);
      man[0] |= 0x80000000;
      func_00144B4B(man, fmt[3]);
      exp = fmt[5] + fmt[0];
      ret = 1;
    } else {
      man[0] &= 0x7fffffff;
      exp = fmt[5] + e;
      func_00144B4B(man, fmt[3]);
      ret = 0;
    }
  }
  exp = (exp << (0x1f - fmt[3])) | (sign ? 0x80000000 : 0) | man[0];
  if (fmt[4] == 0x40) {
    dst[1] = exp;
    dst[0] = man[1];
  } else if (fmt[4] == 0x20) {
    dst[0] = exp;
  }
  return ret;
}
