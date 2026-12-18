/* _func_0003C840: the closest attempt so far, 97.4% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0003BD10.cpp */

void func_0003C840(int param_1, int *param_2)
{
  extern float D_001D27B8;
  extern int D_00307D08, D_00313AF4, D_002EE8C0;
  extern char D_001D46B8, D_001D46A0, D_002EDDE8;
  int func_0006D7A0(...), func_000A1F50(...), func_000A1D10(...), func_0002E300(...);
  int *func_0009C7A0(...);
  __declspec(align(16)) int d[0x58];
  int *v;
  int i;
  for (i = 0; i < 0x58; i++) d[i] = 0;
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if ((long double)D_001D27B8 == (long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18))
    *((char *)param_2 + 0x315) = 0;
  if (func_000A1F50(param_2[0xa8]) == 0) {
    if (*((char *)param_2 + 0x315) != 0) {
      v = func_0009C7A0(param_1, &D_001D46B8, 0);
      func_000A1D10(param_2[0xaa], 1, v[0], v[1], v[2], 0x3e4ccccd);
      *param_2 = 0x3c;
      D_002EE8C0 = 0x3f000000;
      return;
    }
    v = func_0009C7A0(param_1, &D_001D46A0, 0);
    func_000A1D10(param_2[0xa9], 1, v[0], v[1], v[2], 0);
    *param_2 = 0x3b;
  }
}
