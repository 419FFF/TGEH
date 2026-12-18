/* _func_0004DB80: the closest attempt so far, 87.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0004DB80.cpp */

float __cdecl _func_0004DB80(int a, int b)
{
  int _func_001100A0(...), _func_0012F7A0(...), _func_0012E6D0(...);
  float _func_0012EA60(...);
  float _func_00047510(int, int);
  float _func_00012070(int, int);
  extern int _D_00307DF8;
  extern float _D_001D27B8, _D_001D2BF4;
  int p[3], q[3];
  int v[3];
  int m[3];
  float ang;
  double d;
  _func_001100A0(*(int *)(_D_00307DF8 + 0x2c), m);
  p[0] = *(int *)(_D_00307DF8 + 0xe8);
  p[1] = *(int *)(_D_00307DF8 + 0xec);
  p[2] = *(int *)(_D_00307DF8 + 0xf0);
  q[0] = *(int *)(a + 0xe8);
  q[1] = *(int *)(a + 0xec);
  q[2] = *(int *)(a + 0xf0);
  _func_0012F7A0(p, m[2]);
  _func_0012F7A0(q, b + 0x270);
  _func_0012E6D0(v, p, q);
  v[1] = 0;
  _func_0012EA60(v);
  ang = _func_00047510(v[0], v[2]);
  d = _func_00012070(*(int *)&ang, *(int *)(b + 0x314));
  if (d > (double)_D_001D27B8) {
    d = d - _D_001D2BF4;
    if (d > (double)_D_001D27B8) {
      *(float *)(b + 0x314) = *(float *)(b + 0x314) - (double)_D_001D2BF4;
      return d;
    }
    *(float *)(b + 0x314) = ang;
    return _D_001D27B8;
  }
  d = d + _D_001D2BF4;
  if (d < (double)_D_001D27B8) {
    *(float *)(b + 0x314) = *(float *)(b + 0x314) + (double)_D_001D2BF4;
    return d;
  }
  *(float *)(b + 0x314) = ang;
  return _D_001D27B8;
}
