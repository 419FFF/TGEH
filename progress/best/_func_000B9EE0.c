/* _func_000B9EE0: the closest attempt so far, 96.3% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000B9390.cpp */

void func_000B9EE0(int param_1)
{
  struct __declspec(align(16)) Vec { float x, y, z, w; };
  struct __declspec(align(16)) Matrix { Vec row[3]; Vec pos; };
  int func_0009C590(...);
  int func_00110060(...);
  int func_0012E700(...);
  int func_0012F810(...);
  int func_001313C0(float);
  float func_00131210(float);
  int func_00103210(...);
  int func_00103990(...);
  extern char D_001D918C, D_001D9168;
  extern char D_00314414[];
  extern float D_00314338[];
  extern float D_001D2BB4, D_001D31C8;
  extern WheelDigit *D_00314310[];
  Vec local, rel, delta;
  Matrix actor, wheel;
  float frac;
  int tens, ones, value, i;

  int object = func_0009C590(&D_001D918C);
  func_00110060(*(int *)(object + 0x2c), &actor);
  func_00110060(*(int *)(*(int *)(D_00314414 + param_1 * 0x1f0) + 0x2c), &wheel);
  func_0012E700(&delta, &wheel.pos, &actor.pos);
  value = func_001313C0(D_00314338[param_1]);
  ones = value % 10;
  tens = (value - ones) / 10;
  frac = D_00314338[param_1] - (float)value + D_001D2BB4;
  if (frac > 0.99f) frac = 0.99f;
  for (i = 0; i < 10; i++) {
    func_0012E700(&rel, &delta, D_00314310[i]->center);
    func_0012F810(&local, &rel, D_00314310[i]);
    if (func_00131210(local.x) < D_00314310[i]->size[0] &&
        func_00131210(local.y) < D_00314310[i]->size[1] &&
        func_00131210(local.z) < D_00314310[i]->size[2]) {
      if (i - ones == 1 || (i == 0 && ones == 9)) {
        ones++;
        frac = 0.0f;
        if (ones == 10) {
          ones = 0;
          tens++;
          if (param_1 == 0) func_00103990(func_00103210(&D_001D9168), 0);
        }
      } else if (i - ones == -1 || (i == 9 && ones == 0)) {
        ones--;
        frac = 0.0f;
        if (ones == -1) {
          tens--;
          ones = 9;
          if (tens < 0) {
            ones = 0;
            tens = 0;
          }
        }
      }
    }
  }
  D_00314338[param_1] = (float)tens * D_001D31C8 + (float)ones + frac;
}
