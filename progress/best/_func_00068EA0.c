/* _func_00068EA0: the closest attempt so far, 88.7% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00068AC0.cpp */

float func_00068EA0(float a, float b, int p)
{
  extern float D_001D27B0, D_001D2D4C, D_001D27B8;
  void func_0012E6D0(float *, int, int);
  void func_0012EE00(float *, float *, float *);
  float func_0012EA60(float *);
  float func_00131260(float);
  float v[3], u[3], w[3];
  float s, f;
  func_0012E6D0(v, p + 0x10, p);
  func_0012E6D0(u, p + 0x20, p);
  func_0012EE00(w, v, u);
  func_0012EA60(w);
  s = w[2];
  if (s > D_001D27B0) s = 1.0f;
  else if (s < D_001D2D4C) s = -1.0f;
  f = func_00131260(s);
  if (s >= D_001D27B8 && (f < a || (f >= a && f <= b && f != b)))
    return D_001D27B0;
  return D_001D27B8;
}
