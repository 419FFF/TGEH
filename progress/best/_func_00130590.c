/* _func_00130590: the closest attempt so far, 99.7% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_0012FF40.cpp */

void func_00130590(float *p)
{
  int new_var3[2];
  float func_0012EA60(float *);
  float *u = p + 8;
  float *v;
  float new_var;
  ((int *) p)[3] = 0;
  ((int *) p)[7] = 0;
  ((int *) p)[11] = 0;
  new_var3[1] = 0;
  func_0012EA60(u);
  new_var3[0] = 0 ^ 0;
  v = p + 4;
  v[0] = (p[2] * u[1]) - (p[1] * u[2]);
  new_var = p[new_var3[1]];
  v[1] = (new_var * u[2]) - (u[new_var3[0]] * p[2]);
  v[2] = (u[new_var3[0]] * p[1]) - (p[0] * u[1]);
  func_0012EA60(v);
  p[new_var3[0]] = (u[new_var3[0] + 2] * v[1]) - (u[new_var3[0] + 1] * v[2]);
  p[1] = (u[new_var3[0]] * v[2]) - (v[new_var3[0]] * u[2]);
  p[2] = (v[new_var3[0]] * u[1]) - (u[new_var3[0]] * v[1]);
}
