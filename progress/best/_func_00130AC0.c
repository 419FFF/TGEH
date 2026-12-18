/* _func_00130AC0: the closest attempt so far, 55.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0012FF40.cpp */

void func_00130AC0(float *m, float *axis, float *pivot, float angle)
{
  float func_00131250(float);
  float func_00131230(float);
  void func_0012EB70(float *, float *);
  void func_00011CB0(float *, float *);
  void func_0012F970(float *, float);
  void func_0012EF70(float *, float *);
  void __stdcall func_0010F29B(float *, float *, float *);
  float c = func_00131250(angle);
  float s = func_00131230(angle);
  float a[16], r[16], t[16], u[16];
  float n[3];
  int i;
  for (i = 0; i < 16; i++) { a[i] = 0; r[i] = 0; t[i] = 0; u[i] = 0; }
  a[15] = 1.0f; t[15] = 1.0f;
  func_0012EB70(n, axis);
  a[0] = n[0] * n[0]; a[1] = n[1] * n[0]; a[2] = n[2] * n[0];
  a[4] = n[1] * n[0]; a[5] = n[1] * n[1]; a[6] = n[2] * n[1];
  a[8] = n[2] * n[0]; a[9] = n[2] * n[1]; a[10] = n[2] * n[2];
  func_00011CB0(r, a);
  func_0012F970(r, -1.0f);
  func_0012EF70(u, r);
  func_0012F970(u, c);
  func_0012EF70(r, u);
  func_0012F970(t, s);
  func_0012EF70(r, t);
  m[12] -= pivot[0]; m[13] -= pivot[1]; m[14] -= pivot[2];
  func_0010F29B(t, m, r);
  func_00011CB0(m, u);
  m[12] += pivot[0]; m[13] += pivot[1]; m[14] = pivot[2] + m[14];
}
