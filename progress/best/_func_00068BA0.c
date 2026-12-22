/* _func_00068BA0: the closest attempt so far, 85.0% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00068AC0.cpp */

float func_00068BA0(int p, float t)
{
  extern float D_001D27B8;
  int func_000688E0(int);
  int x;
  int n;
  int i;
  float s;
  if (*(unsigned int *)(p + 4) < 2)
    return D_001D27B8;
  x = func_000688E0(p);
  if (t < D_001D27B8)
    t = 0.0f;
  n = (int)t;
  s = D_001D27B8;
  for (i = 0; i < n; i++)
    s += (*(float **)(x + 4))[i];
  if ((float)*(int *)(x + 0xc) > t)
    s += (t - n) * (*(float **)(x + 4))[n];
  return s;
}
