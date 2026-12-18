/* _func_000D31E0: the closest attempt so far, 98.7% match, by permuter; it belongs in src/auto/text_000D2FF0.cpp */

void func_000D31E0(int a, float t)
{
  extern int D_0031ADBC;
  extern int D_0031B900;
  extern int D_0031B9B0;
  extern float D_0031AD44;
  extern float D_0031ADA0;
  extern float D_0031ADA4;
  extern float D_001D27B8;
  if (D_0031ADBC != 3)
  {
    if (D_0031AD44 < t)
    {
      D_0031B900 = 7;
      D_0031B9B0 = 10;
      return;
    }
    float x = (float) fabs(D_0031ADA0);
    float y = (float) fabs(D_0031ADA4);
    if (((double) (x + y)) == D_001D27B8)
    {
      D_0031B900 = 6;
      return;
    }
    if (x > y)
    {
      if (D_0031ADA0 < D_001D27B8)
      {
        D_0031B900 = 3;
        return;
      }
      D_0031B900 = 2;
      return;
    }
    D_0031B900 = 4;
    if (!(D_0031ADA4 > D_001D27B8))
    {
      D_0031B900 = 5;
    }
  }
}
