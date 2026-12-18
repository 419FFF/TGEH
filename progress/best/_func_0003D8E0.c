/* _func_0003D8E0: the closest attempt so far, 67.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0003CCC0.cpp */

void _func_0003D8E0(char *obj, char *s)
{
  extern float D_002EE848, D_002EE850, D_001D3E00, D_001D2B64;
  extern int D_00307DB4;
  extern char D_001D3CC4, D_00307CF8;
  extern char D_0000FFFF;
  char *func_0009CC90(...);
  int func_0002D030(...);
  int func_0002CF30(...);
  int func_000A1E60(...);
  int func_000A1D10(...);
  int func_0002E990(...);
  *(float *)(s + 0x90) = D_002EE848 * D_001D3E00 + D_001D2B64;
  *(float *)(s + 0x94) = D_002EE850 * D_001D3E00 + D_001D2B64;
  char *t = func_0009CC90(obj, &D_001D3CC4);
  *(float *)(s + 0x134) = *(float *)(obj + 0xf4);
  *(float *)(s + 0x138) = *(float *)(obj + 0xf8);
  *(float *)(s + 0x13c) = *(float *)(obj + 0xfc);
  *(float *)(s + 0x140) = *(float *)(t + 0x54);
  *(float *)(s + 0x144) = *(float *)(t + 0x58);
  *(float *)(s + 0x148) = *(float *)(t + 0x5c);
  *(int *)(s + 0x1e0) = 0;
  *(int *)(s + 0x1e4) = 0x3dcccccd;
  s[0x1ae] = 0;
  s[0x310] = 1;
  *(int *)(s + 0x178) = 0;
  *(int *)(s + 0x170) = 0;
  *(int *)(s + 0x174) = -1;
  *(int *)(s + 0x1b8) = -1;
  *(int *)(s + 0x194) = D_00307DB4;
  s[0x354] = 1;
  *(int *)(s + 0xa0) = 0;
  *(int *)(s + 0x98) = 0;
  *(int *)(s + 0x358) = 0x3f800000;
  *(int *)(s + 0x35c) = 0xbf800000;
  *(int *)(s + 0x364) = 0;
  s[0x1a3] = 0;
  s[0x1a4] = 0;
  *(int *)(s + 0x1c0) = 0;
  func_0002D030(obj);
  func_0002CF30(obj);
  *(int *)s = 0x4b;
  func_000A1E60(*(int *)(s + 0x270));
  func_000A1D10(*(int *)(s + 0x26c), 1, 0, &D_0000FFFF, 0x41c00000, 0);
  D_002EDCD0 = 1;
  D_00307CF8 = 1;
  func_0002E990(obj, 1);
}
