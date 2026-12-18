/* _func_0003CA30: the closest attempt so far, 91.6% match, by claude-opus-5-5-medium-1; it belongs in src/auto/text_0003BD10.cpp */

void func_0003CA30(int param_1, int *param_2)
{
  extern float D_002EE8C0, D_001D2BF4, D_001D27B8, D_001D27F4;
  extern int D_00307D08, D_00313AF4;
  extern char D_001D46E4, D_002EDDE8;
  int func_0006D7A0(...), func_000A1F50(...), func_000A1D10(...), func_0002E300(...);
  int *func_0009C7A0(...);
  __declspec(align(16)) int d[0x58];
  int *v;
  memset(d, 0, sizeof(d));
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if (func_000A1F50(param_2[0xaa]) == 0) {
    D_002EE8C0 = (float)((double)D_002EE8C0 + D_001D2BF4);
    if ((double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AF4 * 0x18) == (double)D_001D27B8)
      *((char *)param_2 + 0x315) = 0;
    if (*((char *)param_2 + 0x315) == 0 || (double)D_002EE8C0 > (double)D_001D27F4) {
      v = func_0009C7A0(param_1, &D_001D46E4, 0);
      func_000A1D10(param_2[0xab], 1, v[0], v[1], v[2], 0x3e4ccccd);
      *param_2 = 0x3d;
    }
  }
}
