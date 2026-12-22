/* _func_000598D0: the closest attempt so far, 70.4% match, by deep-permuter; it belongs in src/auto/text_00059610.cpp */

void _func_000598D0(int a, int b, int c, int d, int e, float *out)
{
  extern float D_001D27B8;
  int new_var;
  extern float D_001D526C;
  float _func_001219C0(...);
  if (a)
  {
    out[0] = (a) ? (_func_001219C0(a)) : (D_001D27B8);
    out[1] = (b) ? (_func_001219C0(b)) : (D_001D27B8);
    new_var = c;
    out[2] = (new_var) ? (_func_001219C0(c)) : (D_001D27B8);
    out[3] = (d) ? (_func_001219C0(d)) : (D_001D27B8);
  }
  else
  {
    out[0] = (a) ? (_func_001219C0(a)) : (D_001D27B8);
    out[1] = (b) ? (_func_001219C0(b)) : (D_001D27B8);
    out[2] = (c) ? (_func_001219C0(c)) : (D_001D27B8);
    out[3] = (d) ? (_func_001219C0(d)) : (D_001D27B8);
  }
  if (c)
  {
    out[2] = _func_001219C0(&D_001D526C) + out[2];
  }
  if (d)
  {
    D_001D526C = _func_001219C0(&D_001D526C);
    out[3] = D_001D526C + out[3];
  }
  out[4] = _func_001219C0(e);
}
