/* _func_0005DC60: the closest attempt so far, 99.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_0005DB00.cpp */

void func_0005DC60(void)
{
  extern float D_002EEEDC;
  extern float D_001D27B0;
  extern float D_001D27FC;
  extern float D_001D2BB4;
  float func_0012E940(int *);
  void func_0012ECA0(int *, float);
  extern int D_002EEF0C;
  extern int D_002EEF08;
  extern int D_002EEF10;
  extern int D_002EEF14;
  extern int D_002EEE94;
  char func_00060B60(int *, int *, int);
  int x[4];
  float v;
  if (D_002EEEDC < D_001D27B0)
  {
    x[0] = D_002EEF08;
    x[1] = D_002EEF0C;
    x[2] = D_002EEF10;
    x[3] = D_002EEF14;
    v = func_0012E940(x);
    func_0012ECA0(x, (D_001D27FC + v) / v);
    if (!func_00060B60(&D_002EEE94, x, 0))
    {
      D_002EEEDC = D_002EEEDC + D_001D2BB4;
      if (D_002EEEDC > D_001D27B0)
      {
        D_002EEEDC = 1.0f;
      }
    }
  }
}
