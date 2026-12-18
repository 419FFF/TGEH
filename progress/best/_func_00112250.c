/* _func_00112250: the closest attempt so far, 74.9% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_001118C0.cpp */

bool _func_00112250(float *p, int src, float *b)
{
  __m128 dummy = _mm_setzero_ps();
  float m[16];
  float a[12];
  _func_00011CB0(m, src);
  _func_0012F3C0(m);
  a[0] = _func_00131210(m[0]);
  a[1] = _func_00131210(m[1]);
  a[2] = _func_00131210(m[2]);
  if (_func_00131210(m[12]) > a[0]*b[0] + a[1]*b[1] + a[2]*b[2] + p[0]) return false;
  a[4] = _func_00131210(m[4]);
  a[5] = _func_00131210(m[5]);
  a[6] = _func_00131210(m[6]);
  if (_func_00131210(m[13]) > a[4]*b[0] + a[5]*b[1] + a[6]*b[2] + p[1]) return false;
  a[8] = _func_00131210(m[8]);
  a[9] = _func_00131210(m[9]);
  a[10] = _func_00131210(m[10]);
  if (_func_00131210(m[14]) > a[8]*b[0] + a[9]*b[1] + a[10]*b[2] + p[2]) return false;
  if (_func_00131210(m[12]*m[0] + m[14]*m[8] + m[13]*m[4]) > a[4]*p[1] + a[0]*p[0] + a[8]*p[2] + b[0]) return false;
  if (_func_00131210(m[12]*m[1] + m[14]*m[9] + m[13]*m[5]) > a[5]*p[1] + a[1]*p[0] + a[9]*p[2] + b[1]) return false;
  if (_func_00131210(m[12]*m[2] + m[14]*m[10] + m[13]*m[6]) > a[6]*p[1] + a[2]*p[0] + a[10]*p[2] + b[2]) return false;
  if (_func_00131210(m[14]*m[4] - m[8]*m[13]) > a[2]*b[1] + a[1]*b[2] + a[8]*p[1] + a[4]*p[2]) return false;
  if (_func_00131210(m[14]*m[5] - m[9]*m[13]) > a[0]*b[2] + a[9]*p[1] + a[5]*p[2] + a[2]*b[0]) return false;
  if (_func_00131210(m[14]*m[6] - m[10]*m[13]) > a[0]*b[1] + a[10]*p[1] + a[6]*p[2] + a[1]*b[0]) return false;
  if (_func_00131210(m[8]*m[12] - m[14]*m[0]) > a[6]*b[1] + a[5]*b[2] + a[8]*p[0] + a[0]*p[2]) return false;
  if (_func_00131210(m[9]*m[12] - m[14]*m[1]) > a[4]*b[2] + a[9]*p[0] + a[1]*p[2] + a[6]*b[0]) return false;
  if (_func_00131210(m[10]*m[12] - m[14]*m[2]) > a[4]*b[1] + a[10]*p[0] + a[2]*p[2] + a[5]*b[0]) return false;
  if (_func_00131210(m[13]*m[0] - m[4]*m[12]) > a[10]*b[1] + a[9]*b[2] + a[0]*p[1] + a[4]*p[0]) return false;
  if (_func_00131210(m[13]*m[1] - m[5]*m[12]) > a[8]*b[2] + a[1]*p[1] + a[5]*p[0] + a[10]*b[0]) return false;
  if (_func_00131210(m[13]*m[2] - m[6]*m[12]) > a[8]*b[1] + a[2]*p[1] + a[6]*p[0] + a[9]*b[0]) return false;
  return true;
}
