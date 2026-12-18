/* _func_000A6AA0: the closest attempt so far, 98.3% match, by deep-permuter; it belongs in src/auto/text_000A6570.cpp */

void func_000A6AA0(float x, float y, float w, float h, const int &texture)
{
  void func_00133F30(int *);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  void func_000688D0(void);
  int state[21];
  float color[4];
  float uv0[2];
  float uv1[2];
  if (color)
  {
    state[1] = 1;
    state[10] = 1;
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    uv0[0] = 0;
    uv0[1] = 0;
    uv1[0] = 1.0f;
    state[1] = 1;
    uv1[1] = 1.0f;
    state[2] = texture;
    state[6] = 3;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 2;
    func_00133F30(state);
    func_0011E4A0(x, y, ((double) x) + w, ((double) y) + h, uv0, uv1, color, 1.0f);
    func_000688D0();
    state[11] = 1;
  }
  else
  {
    state[0] = 1;
    state[1] = 1;
    state[0] = 1;
    state[10] = 1;
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    uv0[0] = 0;
    uv0[1] = 0;
    uv1[0] = 1.0f;
    uv1[1] = 1.0f;
    state[2] = texture;
    state[6] = 3;
    state[12] = 0;
    state[18] = 6;
    state[17] = 0;
    state[19] = 2;
    func_00133F30(state);
    func_0011E4A0(x, y, ((double) x) + w, ((double) y) + h, uv0, uv1, color, 1.0f);
    func_000688D0();
    state[11] = 1;
  }
}
