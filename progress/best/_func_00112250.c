/* _func_00112250: the closest attempt so far, 99.6% match, by deep-permuter; it belongs in src/auto/text_00110370.cpp */

bool _func_00112250(float *p, volatile short src, float *b)
{
  __declspec(align(16)) float m[16];
  float *new_var4;
  float a[16];
  float *new_var2;
  short new_var;
  float *new_var3;
  float f;
  float t;
  _func_00011CB0(m, src);
  _func_0012F3C0(m);
  a[0] = _func_00131210(m[0]);
  a[1] = _func_00131210(m[1]);
  new_var4 = a;
  a[2] = _func_00131210(m[2]);
  f = _func_00131210(m[12]);
  if (f > (((a[0] * b[0]) + ((new_var4[1] * b[1]) + (new_var4[2] * b[2]))) + p[0]))
  {
    return false;
  }
  a[4] = _func_00131210(m[4]);
  a[5] = _func_00131210(m[5]);
  new_var2 = m;
  a[6] = _func_00131210(new_var2[6]);
  f = _func_00131210(new_var2[13]);
  if (f > (((new_var4[4] * b[0]) + ((new_var4[5] * b[1]) + (new_var4[6] * b[2]))) + p[1]))
  {
    return false;
  }
  a[8] = _func_00131210(new_var2[8]);
  a[9] = _func_00131210(new_var2[9]);
  a[10] = _func_00131210(new_var2[10]);
  f = _func_00131210(new_var2[14]);
  if (f > (((new_var4[8] * b[0]) + ((new_var4[9] * b[1]) + (new_var4[10] * b[2]))) + p[2]))
  {
    return false;
  }
  t = ((new_var2[12] * new_var2[0]) + (new_var2[14] * m[8])) + (m[13] * m[4]);
  f = _func_00131210(t);
  if (f > ((((a[4] * p[1]) + (new_var4[0] * p[0])) + (new_var4[8] * p[2])) + b[0]))
  {
    return false;
  }
  new_var3 = m;
  t = ((m[12] * m[1]) + (m[14] * m[9])) + (m[13] * m[5]);
  f = _func_00131210(t);
  if (f > ((((new_var4[5] * p[1]) + (a[1] * p[0])) + (new_var4[9] * p[2])) + b[1]))
  {
    return false;
  }
  t = ((m[12] * m[2]) + (m[14] * m[10])) + (m[13] * m[6]);
  f = _func_00131210(t);
  if (f > ((((a[6] * p[1]) + (a[2] * p[0])) + (a[10] * p[2])) + b[2]))
  {
    return false;
  }
  new_var = 14;
  t = (m[new_var] * m[4]) - (m[8] * m[13]);
  f = _func_00131210(t);
  if (f > ((((new_var4[2] * b[1]) + (a[1] * b[2])) + (a[8] * p[1])) + (a[4] * p[2])))
  {
    return false;
  }
  t = (m[new_var] * m[5]) - (new_var3[9] * m[13]);
  f = _func_00131210(t);
  if (f > ((((a[0] * b[2]) + (new_var4[9] * p[1])) + (new_var4[5] * p[2])) + (new_var4[2] * b[0])))
  {
    return false;
  }
  t = (m[new_var] * m[6]) - (m[10] * m[13]);
  f = _func_00131210(t);
  if (f > ((((a[0] * b[1]) + (a[10] * p[1])) + (new_var4[6] * p[2])) + (new_var4[1] * b[0])))
  {
    return false;
  }
  t = (m[8] * m[12]) - (m[new_var] * m[0]);
  f = _func_00131210(t);
  if (f > ((((a[6] * b[1]) + (new_var4[5] * b[2])) + (a[8] * p[0])) + (new_var4[0] * p[2])))
  {
    return false;
  }
  t = (m[9] * m[12]) - (m[new_var] * m[1]);
  f = _func_00131210(t);
  if (f > ((((new_var4[4] * b[2]) + (new_var4[9] * p[0])) + (new_var4[1] * p[2])) + (a[6] * b[0])))
  {
    return false;
  }
  t = (m[10] * m[12]) - (m[new_var] * m[2]);
  f = _func_00131210(t);
  if (f > ((((a[4] * b[1]) + (a[10] * p[0])) + (a[2] * p[2])) + (new_var4[5] * b[0])))
  {
    return false;
  }
  t = (m[13] * m[0]) - (m[4] * m[12]);
  f = _func_00131210(t);
  if (f > ((((a[10] * b[1]) + (a[9] * b[2])) + (new_var4[0] * p[1])) + (a[4] * p[0])))
  {
    return false;
  }
  t = (m[13] * m[1]) - (m[5] * m[12]);
  f = _func_00131210(t);
  if (f > ((((a[8] * b[2]) + (new_var4[1] * p[1])) + (a[5] * p[0])) + (a[10] * b[0])))
  {
    return false;
  }
  t = (m[13] * m[2]) - (m[6] * m[12]);
  f = _func_00131210(t);
  if (f > ((((new_var4[8] * b[1]) + (a[2] * p[1])) + (new_var4[6] * p[0])) + (new_var4[9] * b[0])))
  {
    return false;
  }
  return true;
}
