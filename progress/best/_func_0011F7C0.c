/* _func_0011F7C0: the closest attempt so far, 72.7% match, by deep-permuter; it belongs in src/auto/text_0011F5B0.cpp */

float func_0011F7C0(int *p, void *target, unsigned int steps)
{
  extern void func_0011F270(int *, float, float *, int);
  extern float func_0012E870(float *, void *);
  unsigned int n;
  unsigned int i;
  float best;
  float bestT;
  float t;
  float d;
  float pt[3];
  n = *p;
  if (!(*((char *) (p + 2))))
  {
    n--;
  }
  n *= steps;
  best = -1.0f;
  bestT = 0.0f;
  for (i = 1; i <= n; i++)
  {
    t = ((float) i) / ((float) steps);
    func_0011F270(p, t, pt, 0);
    d = func_0012E870(pt, target);
    if ((best == (-1.0f)) || (d <= (best - 1)))
    {
      best = d;
      bestT = t;
    }
  }

  return bestT;
}
