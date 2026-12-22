/* _func_000484A0: the closest attempt so far, 76.2% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000480E0.cpp */

void func_000484A0(undefined4 a, undefined4 b, undefined4 c, undefined4 d, float e, int n) {
  extern float D_001D27B8;
  void func_00048350(undefined4, undefined4, undefined4, undefined4, float);
  float step;
  if (!(e > D_001D27B8)) n = 1;
  step = -(e / (float)n);
  for (; n != 0; --n) func_00048350(a,b,c,d,step);
}
