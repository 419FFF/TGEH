/* _func_0012FD80: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0012FD80.cpp */

void _func_0012FD80(float *m, float a)
{
  float c, s;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = t * c + s * m[4];
  m[4] = c * m[4] - t * s;
  t = m[1];
  m[1] = t * c + s * m[5];
  m[5] = c * m[5] - t * s;
  t = m[2];
  m[2] = s * m[6] + c * t;
  m[6] = c * m[6] - t * s;
}
