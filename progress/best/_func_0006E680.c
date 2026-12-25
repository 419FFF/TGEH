/* _func_0006E680: the closest attempt so far, 83.9% match, by deep-permuter; it belongs in src/auto/text_0006D7A0.cpp */

void func_0006E680(void)
{
  int a[2];
  float new_var;
  int c[4];
  int s[21];
  a[0] = 0;
  a[1] = 0;
  a[0] = 0x3f800000;
  a[1] = 0x3f800000;
  func_001383B0();
  s[0] = 0;
  s[1] = 0;
  s[2] = 0;
  s[6] = 0;
  s[10] = 4;
  s[11] = 5;
  s[12] = 0;
  s[18] = 6;
  s[17] = 0;
  s[19] = 2;
  func_00133F30(s);
  c[0] = 0 & 0xFFu;
  new_var = D_001D27B0;
  c[1] = 0;
  c[2] = 0;
  c[3] = *((int *) (&D_002FA010));
  if (((double) new_var) < ((double) D_002FA010))
  {
    c[3] = 0x3f800000;
  }
  func_0011E4A0(0, 0, 640.0f, 480.0f, (float *) a, (float *) a, (float *) c, 1.0f);
  func_000688D0();
}
