/* _func_000CB150: the closest attempt so far, 85.4% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000CAA90.cpp */

char func_000CB150(int a, int b)
{
  char func_000CAD00(int, int, int, int, int);
  extern int D_0031A9AC;
  __declspec(align(16)) Mat64 m;
  if (func_000CAD00(a, 0, b, 0, 1)) {
    m = D_0031AA80[a];
    m.f[12] = (float)((long double)m.f[12] - (long double)(float)(b * 3));
    D_0031AA80[a] = m;
    func_000CAD00(a, 0, b, 0, 0);
    if (b > 0) D_0031A9AC = 1;
    if (b < 0) D_0031A9AC = 0;
    return 1;
  }
  return 0;
}
