/* _func_0004EBF0: the closest attempt so far, 97.4% match, by deep-permuter; it belongs in src/auto/text_0004EA60.cpp */

void func_0004EBF0(int p)
{
  int *s = (int *) (p + 0x110);
  int *o = (int *) _func_00116A90(0x254, 1, 1);
  *s = (int) o;
  p = (int) (s - 0x44);
  o[0x18] = *((int *) (p + 0x134));
  _func_0004FA80(p, o);
  float d = *((float *) (p + 0x138));
  int b = *((int *) (p + 0x130));
  d /= *((float *) (b + 0x74));
  o[0x1a] = _func_00048720(_D_00307D10, (((int) d) << 1) & 0xFFFFu, b, p);
  *o = 5;
  _func_00056D50(p, o);
  int *f = (int *) (p + 0x17c);
  f[0] = 0;
  f[1] = 0x3f800000;
  f[2] = 0;
  f[3] = 0;
  f[4] = 0;
  f[5] = 0;
  f[6] = 0;
  f[7] = 0;
  f[8] = 0x3f800000;
  f[9] = 0;
  *((unsigned char *) (p + 0x10)) |= 0x80;
}
