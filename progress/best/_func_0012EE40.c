/* _func_0012EE40: the closest attempt so far, 61.2% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0012DFD0.cpp */

float func_0012EE40(float *a, float *d, float *c)
{
  extern float D_001D27B8;
  float dx = c[0] - a[0];
  float dot = (c[2] - a[2]) * d[2] + (c[1] - a[1]) * d[1] + dx * d[0];
  float len2;
  float t;
  float dy, dz;
  if (dot <= D_001D27B8) {
    dz = c[2] - a[2];
    dy = c[1] - a[1];
    return dz * dz + dy * dy + dx * dx;
  }
  len2 = d[2] * d[2] + d[1] * d[1] + d[0] * d[0];
  if (len2 <= dot) {
    dz = c[2] - (a[2] + d[2]);
    dy = c[1] - (a[1] + d[1]);
    dx = c[0] - (a[0] + d[0]);
    return dz * dz + dy * dy + dx * dx;
  }
  t = dot / len2;
  dz = c[2] - (t * d[2] + a[2]);
  dy = c[1] - (t * d[1] + a[1]);
  dx = c[0] - (t * d[0] + a[0]);
  return dx * dx + dz * dz + dy * dy;
}
