/* _func_0012BD40: the closest attempt so far, 99.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0012BD40.cpp */

void func_0012BD40(char *s, int unused, char *c)
{
  float func_001314B0(float, float);
  extern float D_001DF738, D_001DF730, D_001DF72C;
  int a = *((int *) (s + 0x18));
  int b = *((int *) (s + 8));
  int t = b + a;
  unsigned char f;
  if (t == 0)
    s[2] &= 0xfe;
  f = s[2];
  if (f & 8)
  {
    *((int *) (s + 0xb4)) = 0;
    s[0xb8] |= 3;
  }
  if (f & 2)
  {
    int sum = *((int *) (s + 0xc)) + *((int *) (s + 0x14));
    double w = (double) *((int *) (s + 0x30));
    w = (double) sum * w;
    w = w * *((int *) (s + 0x54));
    *((int *) (s + 0xac)) = (int) (w * *((int *) (c + 0x130)) * D_001DF738);
  }
  if (f & 4)
  {
    int e = *((int *) (s + 0x10));
    int v = ((0x80 - abs(e - 0x80)) / 32) * (*((int *) (s + 0x48)) - 0x20) + e;
    if (v < 0)
      v = 0;
    else if (v > 0xff)
      v = 0xff;
    *((short *) (s + 0xb0)) = (short) v;
  }
  if (f & 1)
  {
    if (c[0x26] & 1)
      *((int *) (s + 0xa8)) = (int) ((double) func_001314B0(2.0f, (float) (((double) 4608.5f - (double) b + a) * D_001DF730)) * D_001DF72C);
    else
      *((int *) (s + 0xa8)) = 0xda7600 / t;
  }
  if (s[2] & 0x20)
  {
    s[0xb8] |= 1;
    *((int *) (s + 0xac)) = 0;
  }
}
