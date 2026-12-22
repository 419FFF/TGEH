/* _func_0003D8E0: the closest attempt so far, 96.0% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0003CCC0.cpp */

void _func_0003D8E0(char *obj, char *s)
{
  extern float D_002EE848, D_002EE850;
  extern int D_00307DB4;
  extern char D_001D3CC4, D_00307CF8;
  extern char D_0000FFFF;
  char *func_0009CC90(...);
  int func_0002D030(...);
  int func_0002CF30(...);
  int func_000A1E60(...);
  int func_000A1D10(...);
  int func_0002E990(...);
  *(float *)(s + 0x90) = D_002EE848 * 0.4f + 5.0f;
  *(float *)(s + 0x94) = D_002EE850 * 0.4f + 5.0f;
  char *t = func_0009CC90(obj, &D_001D3CC4);
  set_path(s, *(Vec3_3CCC0 *)(obj + 0xf4), *(Vec3_3CCC0 *)(t + 0x54), 0.1f);
  s[0x310] = 1;
  *(int *)(s + 0x178) = 0;
  *(int *)(s + 0x170) = 0;
  *(int *)(s + 0x174) = -1;
  *(int *)(s + 0x1b8) = -1;
  s[0x354] = 1;
  *(int *)(s + 0x194) = D_00307DB4;
  *(int *)(s + 0xa0) = 0;
  *(int *)(s + 0x98) = 0;
  *(float *)(s + 0x358) = 1.0f;
  *(float *)(s + 0x35c) = -1.0f;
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
