/* _func_000DC610: the closest attempt so far, 63.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000DBE00.cpp */

bool __cdecl _func_000DC610(int *param_1, float *param_2)
{
  float v[3];
  float ox, oy;
  long double lo, hi;
  bool r;
  bool ch = false;
  int base = *param_1;
  v[0] = *(float *)(base + 0xe8);
  v[1] = *(float *)(base + 0xec);
  v[2] = *(float *)(base + 0xf0);
  _func_0012F7A0(v, param_2);
  ox = v[0];
  oy = v[1];
  base = *param_1;
  D_0031FCA8 = 0;
  lo = (long double)D_0031FC70 + *(float *)(base + 0xf4);
  if ((long double)v[0] < lo) { v[0] = (float)lo; ch = true; }
  hi = (long double)D_0031FC74 - *(float *)(base + 0xf4);
  if ((long double)v[0] > hi) { v[0] = (float)hi; ch = true; }
  hi = (long double)D_0031FC94 - *(float *)(base + 0xf8);
  if ((long double)v[1] > hi) { v[1] = (float)hi; ch = true; }
  r = ch;
  lo = (long double)D_0031FC90 + *(float *)(base + 0xf8);
  if ((long double)v[1] < lo) { v[1] = (float)lo; D_0031FCA8 = 1; ch = true; }
  if (ch) {
    param_2[12] = (float)((long double)v[0] - ox + param_2[12]);
    param_2[13] = (float)((long double)v[1] - oy + param_2[13]);
  }
  return r;
}
