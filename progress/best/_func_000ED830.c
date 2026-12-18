/* _func_000ED830: the closest attempt so far, 55.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000ECF20.cpp */

void _func_000ED830(int a, int b, int c, int d, int e, int g)
{
  extern int D_0032464C, D_00324648;
  extern char *D_00324650;
  extern float D_00324654, D_0032465C, D_001D2800, D_001D27B0, D_001D27B8;
  float func_001219C0(char *);
  float func_00131210(float);
  int func_00137870(int, int, int, float);
  int func_00105510(int, int, int, int, int, int);
  char buf[0x400];
  int n;
  long double v;
  if (D_0032464C < 1)
    D_0032464C = D_00324648;
  n = D_0032464C - 1;
  memcpy(buf, D_00324650, n);
  buf[D_0032464C - 1] = 0;
  D_0032464C = n;
  v = func_001219C0(buf);
  v = func_00131210((float)(((long double)D_001D2800 - (v + (long double)D_00324654)) / (long double)D_0032465C));
  v = (long double)D_001D27B0 - v;
  if (v < (long double)D_001D27B8 || (long double)D_001D27B0 < v)
    v = (long double)D_001D27B8;
  func_00105510(a, b, c, func_00137870(0x3f800000, 0x3f800000, 0x3f800000, (float)((long double)D_001D27B0 - ((long double)D_001D27B0 - v) * ((long double)D_001D27B0 - v))), e, g);
}
