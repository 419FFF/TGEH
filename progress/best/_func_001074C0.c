/* _func_001074C0: the closest attempt so far, 55.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00106B00.cpp */

unsigned char _func_001074C0(int a, unsigned int b)
{
  int _func_001100A0(int, void *);
  void _func_0012E5F0(void *, unsigned int, int);
  void _func_0012E700(void *, unsigned int, void *);
  void _func_0012F810(void *, void *, int);
  double _func_0012E9D0(void *);
  double _func_00131210(float);
  float x[4];
  float w[4];
  float v[4];
  float r;
  int s = *(int *)(b + 0x14);
  if (*(char *)(s + 0x60) == 0) return 0;
  _func_001100A0(*(int *)(*(int *)(b + 0xc) + 0x2c), &b);
  _func_0012E5F0(w, b + 0x30, s + 0x48);
  w[3] = 1.0f;
  _func_001100A0(*(int *)(a + 0x2c), &b);
  _func_0012E700(x, b + 0x30, w);
  _func_0012F810(v, x, s);
  switch (*(int *)(s + 0x44)) {
  case 1:
    if (_func_00131210(v[0]) < *(float *)(s + 0x54) && _func_00131210(v[2]) < *(float *)(s + 0x5c)) return 1;
    return 0;
  case 2:
    r = *(float *)(s + 0x54);
    if (_func_0012E9D0(v) < (double)r * r) return 1;
    return 0;
  case 3:
    if (_func_00131210(v[0]) < *(float *)(s + 0x54) && _func_00131210(v[1]) < *(float *)(s + 0x58) && _func_00131210(v[2]) < *(float *)(s + 0x5c)) return 1;
    return 0;
  case 4:
    if (v[0] * v[0] + v[2] * v[2] < (double)*(float *)(s + 0x54) * *(float *)(s + 0x54)) return 1;
    return 0;
  case 6:
    if (v[0] * v[0] + v[2] * v[2] < (double)*(float *)(s + 0x54) * *(float *)(s + 0x54) &&
        v[0] * v[0] + v[2] * v[2] >= (double)*(float *)(s + 0x5c) * *(float *)(s + 0x5c) &&
        _func_00131210(v[1]) < *(float *)(s + 0x58)) return 1;
    return 0;
  }
  return 0;
}
