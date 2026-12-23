/* _func_0002EC40: the closest attempt so far, 78.1% match, by deep-permuter; it belongs in src/auto/text_0002DF20.cpp */

bool _func_0002EC40(float *p, float r, float h, int obj, float *out)
{
  int _func_001100A0(...);
  void _func_0012F7A0(...);
  float new_var;
  double _func_00131220(float);
  double _func_00131210(float);
  float m[4];
  float v[3];
  float s;
  double d;
  double e;
  _func_001100A0(*((int *) (obj + 0x2c)), m);
  v[0] = *((float *) (obj + 0x40));
  v[1] = *((float *) (obj + 0x44));
  v[2] = *((float *) (obj + 0x48));
  _func_0012F7A0(v, *((int *) (&m[2])));
  m[0] = *((float *) (obj + 0x34));
  d = _func_00131220(((*((float *) (obj + 0x38))) * (*((float *) (obj + 0x38)))) + ((*((float *) (obj + 0x30))) * (*((float *) (obj + 0x30)))));
  e = _func_00131210(p[1] - v[1]);
  new_var = m[0];
  if (e <= (((double) new_var) + ((double) h)))
  {
    s = ((p[2] - v[2]) * (p[2] - v[2])) + ((p[0] - v[0]) * (p[0] - v[0]));
    if (s <= ((((float) d) + r) * (((float) d) + r)))
    {
      if (out)
      {
        *out = s;
      }
      return true;
    }
  }
  return false;
}
