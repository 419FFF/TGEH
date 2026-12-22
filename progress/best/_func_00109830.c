/* _func_00109830: the closest attempt so far, 96.7% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_001095A0.cpp */

void _func_00109830(void)
{
  extern float D_0032923C, D_003252C4;
  extern int D_003252BC;
  extern float D_001D27B0;
  int func_000688D0(...);
  int func_001383B0(...);
  int func_00133F30(...);
  int func_0011E4A0(float, float, float, float, int, int, float *, float);
  int func_00109730(...);
  float color[4];
  int s[21];
  float &last = *(float *)&D_003252C8;
  D_003252C4 = D_003252C4 - (D_0032923C - last) / *(float *)&D_003252B4 * *(float *)&D_003252B8;
  last = D_0032923C;
  if (D_003252C4 < 0.0f) {
    D_003252C4 = 0.0f;
    return;
  }
  if (D_003252C4 > 1.0f)
    D_003252C4 = 1.0f;
  func_000688D0();
  func_001383B0();
  color[0] = 0.0f;
  color[1] = 0.0f;
  color[2] = 0.0f;
  color[3] = 0.0f;
  s[0] = 0;
  s[1] = 0;
  s[2] = 0;
  s[6] = 3;
  s[10] = 1;
  s[11] = 0;
  s[12] = 0;
  s[18] = 6;
  s[17] = 0;
  s[19] = 2;
  func_00133F30(s);
  if (D_003252BC == 0) {
    func_0011E4A0(0.0f, 0.0f, D_003252C4 * 320.0f, 480.0f, 0, 0, color, 1.0f);
    func_0011E4A0(640.0f, 0.0f, 640.0f - D_003252C4 * 320.0f, 480.0f, 0, 0, color, 1.0f);
  }
  if ((double)D_003252C4 == (double)D_001D27B0)
    func_00109730();
}
