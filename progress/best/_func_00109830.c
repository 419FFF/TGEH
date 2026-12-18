/* _func_00109830: the closest attempt so far, 77.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_001095A0.cpp */

void _func_00109830(void)
{
  extern float D_0032923C, D_003252C4, D_001D27B8, D_001D27B0, D_001D2800, D_001DAE38;
  extern int D_003252BC;
  int func_000688D0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(int, int, float, int, int, int, void*, int);
  int func_00109730(...);
  int a[25];
  float &prev = *(float*)&D_003252C8;
  float &div = *(float*)&D_003252B4;
  float &mul = *(float*)&D_003252B8;
  int &cur = *(int*)&D_003252C4;
  double fVar1 = (double)D_0032923C - prev;
  D_003252C8 = *(int*)&D_0032923C;
  D_003252C4 = D_003252C4 - fVar1 / div * mul;
  if (D_003252C4 < (double)D_001D27B8) {
    cur = 0;
    return;
  }
  if (D_003252C4 > (double)D_001D27B0) {
    cur = 0x3f800000;
  }
  func_000688D0();
  func_001383B0();
  a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0; a[5] = 0; a[6] = 0;
  a[10] = 3; a[14] = 1; a[15] = 0; a[16] = 0; a[22] = 6; a[21] = 0; a[23] = 2;
  func_00133F30(&a[4]);
  if (D_003252BC == 0) {
    func_0011E4A0(0, 0, D_003252C4 * (double)D_001D2800, 0x43f00000, 0, 0, a, 0x3f800000);
    func_0011E4A0(0x44200000, 0, D_001DAE38 - D_003252C4 * (double)D_001D2800, 0x43f00000, 0, 0, a, 0x3f800000);
  }
  if (D_003252C4 == (double)D_001D27B0) {
    func_00109730();
  }
}
