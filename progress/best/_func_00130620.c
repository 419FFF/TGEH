/* _func_00130620: the closest attempt so far, 85.7% match, by deep-permuter; it belongs in src/auto/text_0012FF40.cpp */

void func_00130620(float *m, float *a, float *b, int p)
{
  float func_0012EA60(float *);
  int func_0012FD80(float *, int);
  float *dir = m + 8;
  float *up = m + 4;
  float new_var;
  float x = b[0] - a[0];
  float y = b[1] - a[1];
  float z = b[2] - a[2];
  up[0] = 0.0f;
  up[1] = 1.0f;
  new_var = (m + 8)[1] * m[0];
  up[2] = (m[1] * (m + 8)[0]) - new_var;
  up[2] = 0.0f;
  (m + 8)[2] = z;
  (m + 8)[0] = x;
  dir[1] = y;
  m[0] = dir[2];
  m[0] = (up[1] * m[0]) - (up[2] * dir[1]);
  m[1] = (up[2] * dir[0]) - (dir[2] * up[0]);
  m[2] = (0, (dir[1] * up[0]) - (up[1] * dir[0]));
  up[0] = (m[2] * dir[1]) - (m[1] * dir[2]);
  up[1] = (m[0] * dir[2]) - (dir[0] * m[2]);
  up[2] = (m[1] * dir[0]) - (dir[1] * m[0]);
  func_0012EA60(m);
  func_0012EA60(up);
  func_0012EA60(dir);
  func_0012FD80(m, p);
}
