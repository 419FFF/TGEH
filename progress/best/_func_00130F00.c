/* _func_00130F00: the closest attempt so far, 78.6% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00130F00.cpp */

void func_00130F00(float *out, float *m)
{
  float func_00131220(float);
  int n[3];
  int i = 0, j, k;
  double t;
  double s;
  float *q = (float *)n;

  n[0] = 1;
  n[1] = 2;
  n[2] = i;
  t = m[5];
  t += m[0];
  t += m[10];
  if (t > 0.0f) {
    s = func_00131220((float)(t + 1.0f));
    out[3] = (float)(s * 0.5f);
    s = 0.5f / s;
    out[0] = (float)((m[9] - (double)m[6]) * s);
    out[1] = (float)((m[2] - (double)m[8]) * s);
    out[2] = (float)((m[4] - (double)m[1]) * s);
    return;
  }
  if (m[5] > (double)m[0]) i = 1;
  if (m[10] > (double)m[i * 5]) i = 2;
  j = n[i];
  k = n[j];
  t = m[k * 5];
  t += m[j * 5];
  s = func_00131220((float)(m[i * 5] - t + 1.0f));
  q[i] = (float)(s * 0.5f);
  if (s != 0.0f) s = 0.5f / s;
  out[3] = (float)((m[j + k * 4] - (double)m[k + j * 4]) * s);
  q[j] = (float)((m[i + j * 4] + (double)m[j + i * 4]) * s);
  q[k] = (float)((m[i + k * 4] + (double)m[k + i * 4]) * s);
  ((int *)out)[0] = n[0];
  ((int *)out)[1] = n[1];
  ((int *)out)[2] = n[2];
}
