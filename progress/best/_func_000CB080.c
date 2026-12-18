/* _func_000CB080: the closest attempt so far, 90.3% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000CAA90.cpp */

void func_000CB080(int a, int b, int c)
{
  char func_000CAD00(int, int, int, int, int);
  extern float D_001E4AC0[], D_001E4ADC[];
  if (!func_000CAD00(a, -b, 0, c, 1)) return;
  {
    Mat64 m = D_0031AA80[a];
    m.f[12] = m.f[12] - (float)(b * 6);
    m.f[13] = m.f[13] - (float)(c * 6);
    D_0031AA80[a] = m;
  }
  D_001E4AC0[a] = (float)b + D_001E4AC0[a];
  D_001E4ADC[a] = (float)c + D_001E4ADC[a];
  func_000CAD00(a, -b, 0, c, 0);
}
