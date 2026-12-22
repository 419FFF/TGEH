/* _func_000862D0: the closest attempt so far, 99.7% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000856F0.cpp */

void func_000862D0(void)
{
  extern float D_001E3F94, D_0032923C, D_002FDDC4, D_002FDDC8, D_002FDDD0, D_002FDDD4;
  extern int D_002FDDCC;
  int func_001313C0(float);
  float func_00131230(float);
  float func_00131250(float);
  float dt;
  float a;
  if (D_001E3F94 >= 0.0f) {
    dt = D_0032923C - D_001E3F94;
    D_001E3F94 = D_0032923C;
    D_002FDDC4 += dt * 0.5f;
    if (D_002FDDC4 >= 6.2831855f) {
      D_002FDDC4 -= 6.2831855f;
    }
  } else {
    dt = 0.0f;
    D_001E3F94 = D_0032923C;
  }
  D_002FDDCC = func_001313C0(D_002FDDC4);
  D_002FDDC8 += dt * 0.1f;
  if (D_002FDDC8 > 1.0f) {
    D_002FDDC8 -= 1.0f;
  }
  a = D_002FDDC8;
  D_002FDDD0 = func_00131230(D_002FDDC8 * 6.2831855f) * 0.5f;
  D_002FDDD4 = func_00131250(a * 6.2831855f) * 0.5f;
}
