/* _func_000ED300: the closest attempt so far, 96.6% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000ED300.cpp */

static __declspec(noinline) void func_000ED300(int texture, float x, float y, float w, float h)
{
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  float uv0[2], uv1[2], color[4];
  int state[21];
  color[0] = 1.0f;
  color[1] = 1.0f;
  color[2] = 1.0f;
  color[3] = 1.0f;
  uv0[0] = 0.0f;
  uv0[1] = 0.0f;
  uv1[0] = 1.0f;
  uv1[1] = 1.0f;
  state[0] = 2;
  state[1] = 2;
  state[2] = texture;
  state[6] = 3;
  state[10] = 1;
  state[11] = 1;
  state[12] = 0;
  state[18] = 6;
  state[17] = 0;
  state[19] = 2;
  func_00133F30(state);
  func_0011E4A0(x, y, x + w, y + h, uv0, uv1, color, 1.0f);
  func_000688D0();
}
