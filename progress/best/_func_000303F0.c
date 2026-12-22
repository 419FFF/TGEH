/* _func_000303F0: the closest attempt so far, 93.2% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_0002FAB0.cpp */

void __cdecl _func_000303F0(int param_1, int *param_2)
{
  int _func_0009CC90(...), _func_0002D030(...);
  float *f = (float *)param_2;
  f[0x24] = D_002EE848 * 0.4f + 0.3f;
  f[0x25] = D_002EE850 * 0.4f + 0.3f;
  char *t = (char *)_func_0009CC90(param_1, &D_001D3CC4);
  set_path_2FAB0((char *)param_2, *(Vec3_2FAB0 *)(param_1 + 0xf4), *(Vec3_2FAB0 *)(t + 0x54), 0.1f);
  param_2[0xc6] = 0;
  *((char *)param_2 + 0x314) = 1;
  param_2[0x65] = D_00307DB4;
  param_2[0x5e] = 0;
  param_2[0x5c] = 0;
  param_2[0x5d] = -1;
  param_2[0x6e] = -1;
  *((char *)param_2 + 0x35c) = 1;
  param_2[0xd8] = 0;
  param_2[0x28] = 0;
  param_2[0x26] = 0;
  f[0xd9] = 1.0f;
  f[0xda] = -1.0f;
  param_2[0xdc] = 0;
  *((char *)param_2 + 0x378) = 0;
  param_2[0xdd] = 0;
  *((char *)param_2 + 0x1a3) = 0;
  *((char *)param_2 + 0x1a4) = 0;
  param_2[0x70] = 0;
  _func_0002D030(param_1);
  *param_2 = 3;
}
