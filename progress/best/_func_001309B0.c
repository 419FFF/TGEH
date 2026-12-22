/* _func_001309B0: the closest attempt so far, 97.6% match, by permuter; it belongs in src/auto/text_0012FF40.cpp */

void _func_001309B0(float *m, float *a, float *b)
{
  float *new_var2;
  float new_var;
  float t;
  float *new_var3;
  t = a[0] * a[0];
  m[0] = 1.0f - (t + t);
  new_var3 = a;
  m[4] = (new_var3[1] * new_var3[0]) * (-2.0f);
  m[8] = (a[2] * new_var3[0]) * (-2.0f);
  t = (new_var = (((new_var3[1] * b[1]) + (new_var3[0] * b[0])) + (new_var3[2] * b[2])) * new_var3[0]);
  if (((!new_var3) && (!new_var3)) != 0)
  {
  }
  m[12] = t + t;
  m[1] = (a[1] * a[0]) * (-2.0f);
  new_var2 = a;
  t = new_var2[1] * new_var2[1];
  if ((new_var3 && new_var3) && new_var2)
  {
  }
  m[5] = 1.0f - (t + t);
  m[9] = (new_var2[1] * new_var2[2]) * (-2.0f);
  t = (((new_var3[1] * b[1]) + (new_var2[0] * b[0])) + (new_var2[2] * b[2])) * a[1];
  m[13] = t + t;
  m[2] = (a[2] * new_var2[0]) * (-2.0f);
  m[6] = (((double) new_var2[1]) * new_var3[2]) * (-(2.0f * 1.0f));
  t = new_var2[2] * new_var2[2];
  m[10] = 1.0f - (t + t);
  t = (((new_var2[1] * b[1]) + (new_var3[0] * b[0])) + (new_var3[2] * b[2])) * a[2];
  m[3] = 0.0f;
  m[7] = 0.0f;
  m[11] = 0.0f;
  m[15] = 1.0f;
  m[14] = t + t;
}
