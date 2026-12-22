/* _func_0013A120: the closest attempt so far, 99.3% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_00139D80.cpp */

static __declspec(noinline) void _func_0013A120(S960 *s, float p)
{
  int _func_001313C0(float);
  void __stdcall _func_001AF961(int, int);
  float v;

  if (s->g) {
    if (p < 0.001f) {
      v = -10000.0f;
    } else {
      v = -(float)pow(10.0, 3.80618f - p * 3.80618f);
      if (v > 0.0f)
        v = 0.0f;
      else if (v < -10000.0f)
        v = -10000.0f;
    }
    _func_001AF961(s->g, _func_001313C0(v));
  }
}
