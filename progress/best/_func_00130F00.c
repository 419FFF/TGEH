/* _func_00130F00: the closest attempt so far, 72.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00130F00.cpp */

void func_00130F00(float *out, float *m)
{
  extern float D_001D27B8, D_001D27B0, D_001D27EC;
  float func_00131220(float);
  int n[3];
  int i = 0, j, k;
  double tr;
  double s;
  float *q = (float*)n;
  n[0] = 1;
  n[1] = 2;
  n[2] = i;
  tr = (double)m[5] + m[0] + m[10];
  if (tr > D_001D27B8) {
    s = func_00131220((float)(tr + D_001D27B0));
    out[3] = (float)(D_001D27EC * s);
    s = D_001D27EC / s;
    out[0] = (float)((m[9] - m[6]) * s);
    out[1] = (float)((m[2] - m[8]) * s);
    out[2] = (float)((m[4] - m[1]) * s);
    return;
  }
  if ((double)m[5] > m[0]) i = 1;
  if ((double)m[10] > m[i * 5]) i = 2;
  j = n[i];
  k = n[j];
  s = func_00131220((float)(m[i * 5] - (m[k * 5] + (double)m[j * 5]) + D_001D27B0));
  q[i] = (float)(D_001D27EC * s);
  if (s != D_001D27B8) s = D_001D27EC / s;
  out[3] = (float)((m[j + k * 4] - (double)m[k + j * 4]) * s);
  q[j] = (float)((m[i + j * 4] + (double)m[j + i * 4]) * s);
  q[k] = (float)((m[i + k * 4] + (double)m[k + i * 4]) * s);
  out[0] = q[0];
  out[1] = q[1];
  out[2] = q[2];
}
