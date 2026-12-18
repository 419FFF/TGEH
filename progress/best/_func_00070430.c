/* _func_00070430: the closest attempt so far, 97.0% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000700B0.cpp */

void func_00070430(void)
{
  extern float D_00329234, D_002FA2E8, D_001D27B0, D_002FA2D4, D_001D27B8, D_002FA2FC;
  int func_00133F30(...);
  int func_0011E4A0(...);
  __int64 func_000688D0(void);
  int a[21];
  struct { int x, y, z; float w; } c;
  float r[4];
  int i;
  int *p = a;
  for (i = 0x15; i != 0; i--)
    *p++ = 0;
  a[0] = 0;
  a[1] = 0;
  a[2] = 0;
  a[6] = 0;
  a[10] = 4;
  a[11] = 5;
  a[12] = 0;
  a[18] = 6;
  a[17] = 0;
  a[19] = 2;
  func_00133F30(a);
  c.x = 0;
  c.y = 0;
  c.z = 0;
  float f = (D_001D27B0 - D_00329234) * D_002FA2D4 + D_00329234 * D_002FA2E8;
  if (D_002FA2FC > D_001D27B8) {
    c.w = D_002FA2FC * D_002FA2FC;
    if ((double)D_001D27B8 != (double)f)
      c.w = (D_001D27B0 - c.w) * f + c.w;
  } else {
    c.w = f;
  }
  r[0] = 0;
  r[1] = 0;
  r[2] = 1.0f;
  r[3] = 1.0f;
  func_0011E4A0(0, 0, 0x44200000, 0x43f00000, r, r + 2, &c, 0x3f800000);
  func_000688D0();
}
