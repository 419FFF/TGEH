/* _func_000E9970: the closest attempt so far, 11.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000E9970.cpp */

void func_000E9970(int *s)
{
  extern float D_001E461C, D_001D27B0, D_001D29E0;
  extern int D_00323E8C;
  float f = D_001E461C + *(float *)(s + 2);
  *(float *)(s + 2) = f;
  if (s[1] == 1) {
    if (D_001D29E0 < f) s[1] = 2;
  } else if (s[1] == 4) {
    if (D_001D27B0 < f) s[1] = 5;
  }
}
