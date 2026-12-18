/* _func_00048510: the closest attempt so far, 75.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000480E0.cpp */

void func_00048510(int *p, float *q, float *out, int n, float v)
{
  extern float D_001D27B0, D_001E461C, D_001D27B8, D_001D290C;
  int func_0011F270(...);
  float func_0012E940(...);
  int func_0012ED20(int, float*, float);
  float dir[3];
  float len;
  int tmp[3];
  if (((char*)p)[5]) v = (float)-(longdouble)v;
  func_0011F270(*p, *(int*)q, tmp, dir);
  len = (float)(longdouble)func_0012E940(dir);
  if (n) func_0012ED20(n, dir, (float)((longdouble)D_001D27B0 / len));
  out[0] = *(float*)&tmp[0]; ((int*)out)[1] = tmp[1]; ((int*)out)[2] = tmp[2];
  *q = (float)((longdouble)D_001E461C / len * v + *q);
  if (((char*)p)[4]) {
    int *s = (int*)*p;
    int k = *s - 1;
    longdouble m = k;
    if (k < 0) m += D_001D290C;
    if (m <= *q) { *q = (float)(m + m - *q); ((char*)p)[5] = 1; }
    if (*q <= D_001D27B8) { *q = (float)-(longdouble)*q; ((char*)p)[5] = 0; }
  } else {
    int *s = (int*)*p;
    if (((char*)s)[8]) {
      longdouble m = *s;
      if (*s < 0) m += D_001D290C;
      if (m <= *q) *q = (float)(*q - m);
    }
  }
}
