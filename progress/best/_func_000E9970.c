/* _func_000E9970: the closest attempt so far, 99.3% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000E9970.cpp */

static __declspec(noinline) void func_000E9970(Mover *s)
{
  extern float D_001E461C, D_00323E94, D_00323E98;
  extern int D_00323E8C, D_00323E88, D_00323EAC;
  void func_00110060(int, float *);
  float func_00131250(float);
  float func_00131230(float);
  __declspec(align(16)) float m[16];
  float n[16];
  float d, speed;
  s->timer = D_001E461C + s->timer;
  switch (s->state) {
  case 1:
    if (s->timer > 0.1f) s->state = 2;
    return;
  case 3:
    if (s->timer > 0.1f && D_00323E8C != 4) {
      func_00110060(*(int *)(D_00323E88 + 0x2c), m);
      func_00110060(*(int *)(D_00323EAC + 0x2c), n);
      d = m[13] - n[13] - 50.0f;
      if (d > 0.0f && d < 100.0f) {
        D_00323E8C = 4;
        d *= 0.01f;
        d *= 1.3089969f;
        speed = random_from(5000.0f, 2500.0f);
        D_00323E94 = func_00131250(d) * speed;
        speed = random_from(2000.0f, 1000.0f);
        D_00323E98 = func_00131230(d) * speed;
        s->state = 4;
      }
    }
    return;
  case 4:
    if (s->timer > 1.0f) s->state = 5;
    return;
  }
}
