/* _func_000C8100: the closest attempt so far, 58.0% match, by claude-opus-medium-2; it belongs in src/auto/text_000C7D70.cpp */

float func_000C8100(float x)
{
  extern float D_00316218;
  extern int D_00316214;
  extern float D_0031625C[];
  extern float D_00316260[];
  int func_001313C0(float);
  int i;
  float d;
  x = x / D_00316218;
  d = (x - func_001313C0(x)) * D_00316218;
  i = 0;
  if (D_00316214 > 0) {
    do {
      if (d < D_0031625C[i]) break;
      i++;
    } while (i < D_00316214);
  }
  i--;
  return i + (d - D_0031625C[i]) / (D_00316260[i] - D_0031625C[i]);
}
