/* _func_0006E760: the closest attempt so far, 90.4% match, by deep-permuter; it belongs in src/auto/text_0006E760.cpp */

void func_0006E760(void)
{
  extern float D_002FA008;
  extern float D_001D27B8;
  extern float D_001D27B0;
  void func_001383B0(void);
  void func_00133F30(int *);
  void func_0011E4A0(int, int, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  float scale[2];
  float pos[2];
  float color[4];
  int state[20];
  double f;
  pos[0] = 0.0f;
  pos[1] = 0.0f;
  scale[0] = 1.0f;
  scale[1] = 1.0f;
  func_001383B0();
  state[0] = 0;
  state[1] = 0;
  state[2] = 0;
  state[6] = 0;
  state[10] = 4;
  state[11] = 5;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  func_00133F30(state);
  f = D_002FA008;
  if (D_001D27B8 > f)
  {
    f = D_001D27B8;
  }
  f = f;
  f = D_001D27B0 - f;
  color[0] = 0.0f;
  color[1] = 0.0f;
  color[2] = 0.0f;
  color[3] = (float) f;
  if (f < D_001D27B8)
  {
    color[3] = 0.0f;
  }
  func_0011E4A0(0, 0, 640.0f, 480.0f, pos, scale, color, 1.0f);
  func_000688D0();
}
