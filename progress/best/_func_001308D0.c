/* _func_001308D0: the closest attempt so far, 99.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_0012FF40.cpp */

void func_001308D0(float *q, float *m)
{
  extern float D_001D27B0;
  float t[15];
  float x2, y2, wy, wz;
  x2 = q[0] + q[0];
  y2 = q[1] + q[1];
  t[8] = q[2] + q[2];
  t[0] = x2 * q[0];
  t[1] = y2 * q[0];
  t[2] = t[8] * q[0];
  t[4] = y2 * q[1];
  t[5] = t[8] * q[1];
  t[11] = t[8] * q[2];
  t[12] = x2 * q[3];
  wy = y2 * q[3];
  wz = t[8] * q[3];
  m[0] = D_001D27B0 - (t[11] + t[4]);
  m[1] = t[1] - wz;
  m[2] = wy + t[2];
  m[4] = wz + t[1];
  m[5] = D_001D27B0 - (t[11] + t[0]);
  m[6] = t[5] - t[12];
  m[8] = t[2] - wy;
  m[9] = t[12] + t[5];
  m[10] = D_001D27B0 - (t[4] + t[0]);
}
