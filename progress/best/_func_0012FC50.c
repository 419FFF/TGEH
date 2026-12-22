/* _func_0012FC50: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0012FC50.cpp */

extern "C" void _func_0012FC50(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[4];
  m[4] = s * m[8] + t * c;
  m[8] = c * m[8] - t * s;
  t = m[5];
  m[5] = s * m[9] + t * c;
  m[9] = c * m[9] - t * s;
  t = m[6];
  m[6] = s * m[10] + t * c;
  m[10] = c * m[10] - t * s;
}
