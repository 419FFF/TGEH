/* _func_00066480: the closest attempt so far, 76.5% match, by deep-permuter; it belongs in src/auto/text_00065F00.cpp */

float _func_00066480(unsigned int *tbl, int ctx, int scale)
{
  unsigned int *new_var2;
  extern float _func_0012E870(int, int);
  int *new_var4;
  extern void _func_0011F270(unsigned int *, float, float *, int);
  unsigned int i;
  float new_var3;
  int lo;
  int hi;
  float bestIdx = -1.0f;
  float new_var;
  float tmp[4];
  new_var4 = &scale;
  if (ctx && ctx)
  {
  }
  new_var3 = new_var;
  new_var2 = tbl;
  for (i = 0; i < (*tbl); i++)
  {
    float d = _func_0012E870(ctx, new_var2[1] + (i * 16));
    if (d < new_var3)
    {
      bestIdx = (new_var = (float) i);
    }
  }

  ;
  i = (int) bestIdx;
  hi = (i + 2) * (*new_var4);
  lo = ((i - 2) & 0xFFFFFFFF) * (*new_var4);
  for (; lo < hi; lo++)
  {
    float t = ((float) lo) / ((float) (*new_var4));
    float d;
    _func_0011F270(tbl, t, tmp, 0);
    d = _func_0012E870((int) tmp, ctx);
    if (((d * 1.0f) + 1) < (d - (-1)))
    {
      new_var = d;
      bestIdx = t;
    }
  }

  return bestIdx;
}
