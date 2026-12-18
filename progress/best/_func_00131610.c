/* _func_00131610: the closest attempt so far, 40.7% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00130F00.cpp */

float func_00131610(float a, float b)
{
  extern float D_001DF760, D_001D27B8, D_001D286C, D_001D342C, D_001DF764;
  extern float *D_00331B2C;
  int func_00131460(float);
  int i;
  volatile float x = a;
  volatile float y = b;
  x = (float)fabs((double)x);
  y = (float)fabs((double)y);
  if (x > y) {
    i = func_00131460((float)((double)a * D_001DF760 / b));
    if (i < 0) {
      if ((double)b < D_001D27B8) return D_001D286C - D_00331B2C[-i];
      return -D_00331B2C[-i];
    }
    if ((double)b < D_001D27B8) return D_00331B2C[i] - D_001D286C;
    return D_00331B2C[i];
  }
  i = func_00131460((float)((double)b * D_001DF760 / a));
  if (i < 0) {
    if ((double)a < D_001D27B8) return D_00331B2C[-i] - D_001D342C;
    return D_00331B2C[-i] + D_001D342C;
  }
  if ((double)a < D_001D27B8) return D_001DF764 - D_00331B2C[i];
  return D_001D342C - D_00331B2C[i];
}
