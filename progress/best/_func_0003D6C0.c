/* _func_0003D6C0: the closest attempt so far, 79.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0003CCC0.cpp */

void func_0003D6C0(int param_1, char *s)
{
  extern float D_001D27B8, D_001E461C, D_001D2A1C, D_001D39B4, D_001D3B18, D_001D3E00, D_001D2B64;
  extern float D_002EE848, D_002EE850, D_00307DB4, D_001D27B0;
  extern char D_002EDDE8, D_001D4008, D_001D47FC;
  int func_0012ED20(...);
  int func_0006D7A0(...);
  extern char func_0002E300;
  int func_00110000(...);
  int func_00102E80(...);
  int func_00103210(...);
  int func_0009C7A0(...);
  void func_000A22B0(...);
  void func_00103990(...);
  unsigned int buf[0x58];
  int *p;
  long double v;
  if (*(char *)(s + 0x31c) == 0) {
    if ((long double)*(float *)(s + 0x318) > (long double)D_001D27B8) {
      v = (long double)*(float *)(s + 0x318) - (long double)D_001E461C * (long double)D_001D2A1C;
      *(float *)(s + 0x318) = (float)v;
      if (v < (long double)D_001D27B8) {
        *(int *)(s + 0x318) = 0;
      }
      *(float *)(s + 0x98) = (float)((long double)*(float *)(s + 0x310) * (long double)*(float *)(s + 0x318));
      *(float *)(s + 0xa0) = (float)((long double)*(float *)(s + 0x314) * (long double)*(float *)(s + 0x318));
    }
    memset(buf, 0, sizeof(buf));
    v = (long double)*(float *)(s + 0x9c) - (long double)D_001E461C * (long double)D_001D39B4;
    *(float *)(s + 0x9c) = (float)v;
    buf[0] = 0x15b;
    if (v < (long double)D_001D3B18) {
      *(int *)(s + 0x9c) = 0xc53b8000;
    }
    func_0012ED20(&buf[1], s + 0x98, *(int *)&D_001E461C);
    ((float *)buf)[5] = (float)((long double)D_002EE848 * (long double)D_001D3E00 + (long double)D_001D2B64);
    buf[83] = (unsigned int)&D_002EDDE8;
    buf[82] = (unsigned int)&func_0002E300;
    buf[4] = 0x41f00000;
    ((float *)buf)[6] = (float)((long double)D_002EE850 * (long double)D_001D3E00 + (long double)D_001D2B64);
    func_0006D7A0(param_1, s + 0x10, buf);
    if (buf[22] & 0x10) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x200) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x480) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 2) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x100) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x20) *(char *)(s + 0x31c) = 1;
    if (buf[22] & 0x40) *(char *)(s + 0x31c) = 1;
    if (*(char *)(s + 0x31c) != 0) {
      func_00110000(*(int *)(param_1 + 0x2c));
      p = (int *)func_0009C7A0(param_1, &D_001D4008, 0);
      func_000A22B0(param_1 + 100, 1, p[0], p[1], p[2], 0);
      func_00102E80(*(int *)(s + 0x324));
      func_00102E80(*(int *)(s + 0x328));
      func_00102E80(*(int *)(s + 0x32c));
      func_00103990(func_00103210(&D_001D47FC), 0);
      *(float *)(s + 0x334) = (float)((long double)D_00307DB4 + (long double)D_001D27B0);
    }
  }
}
