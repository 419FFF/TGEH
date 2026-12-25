/* _func_0005F8E0: the closest attempt so far, 88.9% match, by deep-permuter; it belongs in src/auto/text_0005F8E0.cpp */

bool func_0005F8E0(float (*tri)[4], int matrix, float (*out)[2], int axis)
{
  extern float D_001D27B8;
  float *new_var2;
  int func_0012F810(...);
  float v[3][4];
  float d;
  float (*new_var)[4];
  float t;
  int n;
  int other;
  func_0012F810(v[0], tri[0], matrix);
  func_0012F810(v[1], tri[1], matrix);
  func_0012F810(v[2], tri[2], matrix);
  n = 0;
  new_var = v;
  other = 1 - axis;
  new_var2 = new_var[1];
  d = new_var2[1 - axis] - new_var[0][other];
  if (d != D_001D27B8)
  {
    t = new_var2[1 - axis] / d;
    if ((t >= D_001D27B8) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[1][axis]) + (t * new_var[0][axis]);
      out[n][1] = ((1.0f - t) * new_var2[2]) + (t * new_var[0][2]);
      n++;
    }
  }
  d = new_var[2][1 - axis] - new_var[1][other];
  if (d != D_001D27B8)
  {
    t = new_var[2][1 - axis] / d;
    if ((t >= D_001D27B8) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[2][axis]) + (t * new_var[1][axis]);
      out[n][1] = ((1.0f - t) * new_var[2][2]) + (t * new_var2[2]);
      n++;
    }
  }
  d = new_var[0][1 - axis] - new_var[2][other];
  if (((double) d) != D_001D27B8)
  {
    t = new_var[0][1 - axis] / d;
    if ((t >= D_001D27B8) && (t <= 1.0f))
    {
      out[n][0] = ((1.0f - t) * new_var[0][axis]) + (t * new_var[2][axis]);
      out[n][1] = ((1.0f - t) * new_var[0][2]) + (t * new_var[2][2]);
      n++;
    }
  }
  return n == 2;
}
