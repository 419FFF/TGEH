/* _func_00110CD0: the closest attempt so far, 98.0% match, by codex-gpt-6.2-sol-low-2; it belongs in src/auto/text_00110370.cpp */

char _func_00110CD0(int param_1, int param_2, int param_3, float param_4, int param_5)
{
  float func_0012E7B0(...);
  float func_0012E8C0(...);
  float func_00131220(float);
  int func_0012E6D0(...), func_0012ED20(int, float *, float), func_0012E590(...);
  extern float D_001D2A2C, D_001D27B8, D_001D2D4C, D_001D27B0;
  float d[3], m[3];
  float a, b, b2, c, disc, t;

  if (!(func_0012E7B0(param_1, param_3) <= param_4)) {
    func_0012E6D0(d, param_2, param_1);
    func_0012E6D0(m, param_1, param_3);
    a = func_0012E8C0(d, d);
    b = func_0012E8C0(d, m);
    b2 = b + b;
    float square = (b + b) * b2;
    c = func_0012E8C0(m, m);
    disc = square - (c - param_4 * param_4) * a * 4.0f;
    if (!(disc <= D_001D27B8)) {
      b2 = b2 * -1.0f;
      t = (b2 - func_00131220(disc)) / (a + a);
      if (t > D_001D27B8 && t < D_001D27B0) {
        if (param_5 != 0) {
          func_0012ED20(param_5, d, t);
          func_0012E590(param_5, param_1);
        }
        return 1;
      }
    }
  }
  return 0;
}
