/* _func_00048950: the closest attempt so far, 73.6% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000480E0.cpp */

void func_00048950(char *p, float *q, float v)
{
  float func_00047510(float, float);
  float func_00012070(int, int);
  int func_00130DD0(...);
  int func_0012EA60(...);
  int func_0012EE00(...);
  float r;
  float s;
  longdouble b;
  undefined4 l[6];
  r = func_00047510(q[0], q[2]);
  s = func_00047510(*(float *)(p + 0x20), *(float *)(p + 0x28));
  b = func_00012070(*(int *)&s, *(int *)&r);
  if ((longdouble)v < b) {
    r = (float)((longdouble)s + v);
  } else if (b < -(longdouble)v) {
    r = (float)((longdouble)s - v);
  }
  l[0] = 0;
  l[1] = 0x3f800000;
  l[2] = 0;
  l[3] = 0;
  l[4] = 0;
  l[5] = 0x3f800000;
  func_00130DD0(p + 0x20, &l[3], &l[0], *(int *)&r);
  *(undefined4 *)(p + 0x24) = 0;
  func_0012EA60(p + 0x20);
  *(undefined4 *)(p + 0x10) = 0;
  *(undefined4 *)(p + 0x14) = 0x3f800000;
  *(undefined4 *)(p + 0x18) = 0;
  func_0012EE00(p, p + 0x10, p + 0x20);
  func_0012EA60(p);
}
