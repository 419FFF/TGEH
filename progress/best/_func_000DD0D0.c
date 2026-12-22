/* _func_000DD0D0: the closest attempt so far, 81.8% match, by claude-haiku-low-2; it belongs in src/auto/text_000DCD80.cpp */

bool func_000DD0D0(void)
{
  extern float D_00307DB4, D_0031E6CC, D_0031E6C8, D_001D27FC;
  void func_000A27E0(float);
  bool r = false;
  float v = (float)(((double)D_00307DB4 - D_0031E6CC) / D_0031E6C8 * D_001D27FC);
  if (v <= D_001D27FC) {
    v = 100.0f;
    r = true;
  }
  func_000A27E0(v);
  return r;
}
