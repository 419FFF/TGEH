/* _func_000DC610: the closest attempt so far, 80.0% match, by deep-permuter; it belongs in src/auto/text_000DBE00.cpp */

bool __cdecl _func_000DC610(int *param_1, float *param_2)
{
  float v[3];
  float ox;
  float oy;
  long double new_var;
  long double lo;
  long double hi;
  bool r;
  bool ch;
  int base = *param_1;
  const int *src = (int *) (base + 0xe8);
  ((int *) v)[0] = src[0];
  ((int *) v)[1] = src[1];
  ((int *) v)[2] = src[2];
  _func_0012F7A0(v, param_2);
  ox = v[0];
  oy = v[1];
  base = *param_1;
  volatile float yMin = D_0031FC90;
  volatile float yMax = D_0031FC94;
  lo = ((long double) D_0031FC70) + (*((float *) (base + 0xf4)));
  new_var = (long double) v[0];
  bool belowX = new_var < lo;
  D_0031FCA8 = 0;
  ch = false;
  if (belowX)
  {
    v[0] = (float) lo;
    ch = true;
  }
  hi = ((long double) D_0031FC74) - (*((float *) (base + 0xf4)));
  if (((long double) v[0]) > hi)
  {
    v[0] = (float) hi;
    ch = true;
  }
  hi = ((long double) yMax) - (*((float *) (base + 0xf8)));
  if (((long double) v[1]) > hi)
  {
    v[1] = (float) hi;
    ch = true;
  }
  r = ch;
  lo = ((long double) yMin) + (*((float *) (base + 0xf8)));
  if (((long double) v[1]) < lo)
  {
    v[1] = (float) lo;
    D_0031FCA8 = 1;
    ch = true;
  }
  if (ch)
  {
    param_2[12] = (float) ((((long double) v[0]) - ox) + param_2[12]);
    param_2[13] = (float) ((((long double) v[1]) - oy) + param_2[13]);
  }
  return r;
}
