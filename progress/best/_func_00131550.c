/* _func_00131550: the closest attempt so far, 65.1% match, by deep-permuter; it belongs in src/auto/text_001314B0.cpp */

float func_00131550(float x)
{
  int func_00131460(float);
  extern float *D_00331B2C;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001DF760;
  extern float D_001D342C;
  extern float D_001D2D4C;
  float new_var;
  extern float D_001DF75C;
  if (x > D_001D27B8)
  {
    D_001D27B8 = D_001D342C;
    D_001D27B8++;
    D_001D27B8--;
 do { } while (0);
    if (x > D_001D27B0)
    {
      return D_001D27B8 - D_00331B2C[func_00131460(D_001DF760 / x)];
    }
    return D_00331B2C[func_00131460(x * D_001DF760)];
  }
  if (x <= (D_001D2D4C - 1))
  {
    new_var = D_001DF75C;
    return D_00331B2C[func_00131460(new_var / x)] - D_001D342C;
  }
  return -D_00331B2C[func_00131460(x * new_var)];
}
