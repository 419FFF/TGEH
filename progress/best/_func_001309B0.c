/* _func_001309B0: the closest attempt so far, 91.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0012FF40.cpp */

void _func_001309B0(float *m, float *a, float *b)
{
  float t;
  t = a[0] * a[0];
  m[0] = D_001D27B0 - (t + t);
  m[4] = a[1] * a[0] * D_001D3324;
  m[8] = a[2] * a[0] * D_001D3324;
  t = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[0];
  m[12] = t + t;
  m[1] = a[1] * a[0] * D_001D3324;
  t = a[1] * a[1];
  m[5] = D_001D27B0 - (t + t);
  m[9] = a[1] * a[2] * D_001D3324;
  t = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[1];
  m[13] = t + t;
  m[2] = a[2] * a[0] * D_001D3324;
  m[6] = a[1] * a[2] * D_001D3324;
  t = a[2] * a[2];
  m[10] = D_001D27B0 - (t + t);
  t = (a[1] * b[1] + a[0] * b[0] + a[2] * b[2]) * a[2];
  m[3] = 0.0f;
  m[7] = 0.0f;
  m[11] = 0.0f;
  m[15] = 1.0f;
  m[14] = t + t;
}
