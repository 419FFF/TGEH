/* _func_00130AC0: the closest attempt so far, 95.6% match, by claude-sonnet-5-6-medium-1; it belongs in src/auto/text_0012FF40.cpp */

void func_00130AC0(float *m, float *axis, float *pivot, float angle)
{
  float func_00131250(float);
  float func_00131230(float);
  float func_0012EB70(float *, float *);
  void func_00011CB0(float *, float *);
  void func_0012F970(float *, float);
  void func_0012EF70(float *, float *);
  void __stdcall func_0010F29B(float *, float *, float *);
  float c = func_00131250(angle);
  float s = func_00131230(angle);
  __declspec(align(16)) float r[4][4];
  __declspec(align(16)) float a[4][4];
  __declspec(align(16)) float u[4][4];
  __declspec(align(16)) float t[4][4];
  float n[3];
  a[3][2] = 0.0f; a[3][1] = 0.0f; a[3][0] = 0.0f; a[2][3] = 0.0f; a[1][3] = 0.0f; a[0][3] = 0.0f; a[3][3] = 1.0f;
  r[3][2] = 0.0f; r[3][1] = 0.0f; r[3][0] = 0.0f; r[2][3] = 0.0f; r[1][3] = 0.0f; r[0][3] = 0.0f; r[3][3] = 1.0f;
  func_0012EB70(n, axis);
  a[0][0] = n[0] * n[0]; a[1][0] = n[1] * n[0]; a[2][0] = n[2] * n[0];
  a[0][1] = n[1] * n[0]; a[1][1] = n[1] * n[1]; a[2][1] = n[2] * n[1];
  a[0][2] = n[2] * n[0]; a[1][2] = n[2] * n[1]; a[2][2] = n[2] * n[2];
  r[0][0] = 0.0f; r[1][0] = n[2]; r[2][0] = -n[1];
  r[0][1] = -n[2]; r[1][1] = 0.0f; r[2][1] = n[0];
  r[0][2] = n[1]; r[1][2] = -n[0]; r[2][2] = 0.0f;
  func_00011CB0((float *)t, (float *)a);
  u[3][2] = 0.0f; u[3][1] = 0.0f; u[3][0] = 0.0f; u[2][3] = 0.0f; u[2][1] = 0.0f; u[2][0] = 0.0f;
  u[1][3] = 0.0f; u[1][2] = 0.0f; u[1][0] = 0.0f; u[0][3] = 0.0f; u[0][2] = 0.0f; u[0][1] = 0.0f;
  u[3][3] = 1.0f; u[2][2] = 1.0f; u[1][1] = 1.0f; u[0][0] = 1.0f;
  func_0012F970((float *)a, -1.0f);
  func_0012EF70((float *)u, (float *)a);
  func_0012F970((float *)u, c);
  func_0012EF70((float *)t, (float *)u);
  func_0012F970((float *)r, s);
  func_0012EF70((float *)t, (float *)r);
  m[12] -= pivot[0]; m[13] -= pivot[1]; m[14] -= pivot[2];
  func_0010F29B((float *)r, m, (float *)t);
  func_00011CB0(m, (float *)r);
  m[12] += pivot[0]; m[13] += pivot[1]; m[14] += pivot[2];
}
