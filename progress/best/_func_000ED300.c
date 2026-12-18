/* _func_000ED300: the closest attempt so far, 58.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000ECF20.cpp */

void __fastcall func_000ED300(int self, int unused, float x, float y, float w, float h)
{
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  float a[2], b[2], c[4];
  int d[21];
  d[0] = 2; d[1] = 2; d[2] = self; d[6] = 3; d[10] = 1; d[11] = 1; d[12] = 0; d[17] = 0; d[18] = 6; d[19] = 2;
  c[0] = c[1] = c[2] = c[3] = 1.0f;
  a[0] = 0.0f; a[1] = 0.0f;
  b[0] = 1.0f; b[1] = 1.0f;
  func_00133F30(d);
  func_0011E4A0(x, y, x + w, y + h, a, b, c, 1.0f);
  func_000688D0();
}
