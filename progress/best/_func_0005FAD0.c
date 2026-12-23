/* _func_0005FAD0: the closest attempt so far, 54.8% match, by deep-permuter; it belongs in src/auto/text_0005FAD0.cpp */

char func_0005FAD0(float *p, float *q, float *r)
{
  float func_0012E8A0(float *, float *);
  int new_var;
  extern float D_001D27B8;
  extern float D_001D27B0;
  float a = func_0012E8A0(p, r) - func_0012E8A0(q, r);
  float b = func_0012E8A0(p + 2, r) - func_0012E8A0(q, r);
  if (a <= D_001D27B8)
  {
    new_var = 2;
    if (b > D_001D27B8)
    {
      float t = a / (a - b);
      float u = D_001D27B0 - t;
      if (p)
      {
        p[new_var] = (t * p[2]) + (u * p[0]);
        p[3] = (t * p[3]) + (u * p[1]);
      }
      else
      {
        p[new_var] = (t * p[2]) + (u * p[0]);
        p[3] = (t * p[3]) + (u * p[1]);
      }
    }
    return 0;
    return 1;
  }
  if (b <= D_001D27B8)
  {
    float t = a / (a - b);
    float u = D_001D27B0 - t;
    p[0] = (t * p[0]) + (u * p[2]);
    p[1] = (t * p[1]) + (u * p[3]);
    return 1;
  }
}
