/* _func_0006F410: the closest attempt so far, 80.6% match, by deep-permuter; it belongs in src/auto/text_0006E760.cpp */

void func_0006F410(void)
{
  extern int D_001E3CD0;
  extern float D_0032923C;
  extern float D_002FA048;
  extern float D_001D31C8;
  extern float D_001D27B0;
  extern float D_002FA04C;
  extern float D_001D2868;
  extern float D_001D4F28;
  extern float D_001D2C00;
  extern float D_002FA024[8];
  float func_00131230(float);
  unsigned int i;
  if (D_001E3CD0)
  {
    D_001E3CD0 = 0;
  }
  else
  {
    double f = (((double) D_0032923C) - D_002FA048) * D_001D31C8;
    if (f > D_001D27B0)
    {
      f = D_001D27B0;
    }
    D_002FA04C = (float) (D_002FA04C + f);
  }
  if (1)
  {
    D_002FA048 = D_0032923C;
  }
  D_002FA048 = (double) D_001D2C00;
  if (((double) D_002FA04C) > D_001D2868)
  {
    D_002FA04C = (float) (((double) D_002FA04C) - D_001D2868);
  }
  for (i = 0; i < 8; i++)
  {
    D_002FA024[i] = (float) (func_00131230((float) ((((double) i) * D_001D4F28) + D_002FA04C)) * D_002FA048);
  }

}
