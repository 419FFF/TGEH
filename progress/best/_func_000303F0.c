/* _func_000303F0: the closest attempt so far, 48.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0002FAB0.cpp */

void __cdecl _func_000303F0(int param_1, int *param_2)
{
  extern float D_002EE848, D_001D3E00, D_001D2B64, D_002EE850;
  extern int D_00307DB4;
  extern char D_001D3CC4;
  int _func_0009CC90(...), _func_0002D030(...);
  float *f = (float *)param_2;
  float *p;
  float a, b, c, d;
  int e, g;
  f[0x24] = D_001D3E00 * D_002EE848 + D_001D2B64;
  f[0x25] = D_001D3E00 * D_002EE850 + D_001D2B64;
  p = (float *)(_func_0009CC90(param_1, &D_001D3CC4) + 0x54);
  a = p[0];
  b = p[1];
  e = *(int *)(param_1 + 0xfc);
  g = ((int *)p)[2];
  c = *(float *)(param_1 + 0xf4);
  d = *(float *)(param_1 + 0xf8);
  param_2[0x79] = 0x3dcccccd;
  param_2[0x78] = 0;
  f[0x4d] = c;
  f[0x4e] = d;
  param_2[0x4f] = e;
  f[0x50] = a;
  f[0x51] = b;
  param_2[0x52] = g;
  *((char *)param_2 + 0x1ae) = 0;
  param_2[0xc6] = 0;
  *((char *)param_2 + 0x314) = 1;
  param_2[0x5e] = 0;
  param_2[0x5c] = 0;
  param_2[0x5d] = -1;
  param_2[0x6e] = -1;
  param_2[0x65] = D_00307DB4;
  *((char *)param_2 + 0x35c) = 1;
  param_2[0xd8] = 0;
  param_2[0x28] = 0;
  param_2[0x26] = 0;
  param_2[0xd9] = 0x3f800000;
  param_2[0xda] = 0xbf800000;
  param_2[0xdc] = 0;
  *((char *)param_2 + 0x378) = 0;
  param_2[0xdd] = 0;
  *((char *)param_2 + 0x1a3) = 0;
  *((char *)param_2 + 0x1a4) = 0;
  param_2[0x70] = 0;
  _func_0002D030(param_1);
  *param_2 = 3;
}
