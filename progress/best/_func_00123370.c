/* _func_00123370: the closest attempt so far, 96.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00122D70.cpp */

void _func_00123370(int *p, int q)
{
  extern float D_001D27B8, D_001DF674, D_001D27EC;
  char func_00123190(...);
  float func_0012E940(...);
  float *f = (float *)p;
  float a[4], b[4];
  if (f[13] < D_001D27B8) {
    a[0] = 3.4028235e+38f;
    a[1] = 3.4028235e+38f;
    a[2] = 3.4028235e+38f;
    *(int *)&a[3] = 0x3f800000;
    b[0] = -3.4028235e+38f;
    b[1] = -3.4028235e+38f;
    b[2] = -3.4028235e+38f;
    *(int *)&b[3] = 0x3f800000;
    if (func_00123190(*p, a, b, q) && !(a[0] > D_001DF674)) {
      float *v = f + 5;
      f[9] = (b[0] + a[0]) * D_001D27EC;
      *(int *)&f[12] = 0x3f800000;
      f[10] = (b[1] + a[1]) * D_001D27EC;
      f[11] = (b[2] + a[2]) * D_001D27EC;
      v[0] = (b[0] - a[0]) * D_001D27EC;
      f[6] = (b[1] - a[1]) * D_001D27EC;
      f[7] = (b[2] - a[2]) * D_001D27EC;
      f[13] = func_0012E940(v);
    }
  }
}
