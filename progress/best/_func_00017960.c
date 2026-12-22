/* _func_00017960: the closest attempt so far, 57.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00016B70.cpp */

void __fastcall func_00017960(char *s, int unused, float a)
{
  if (func_00131210(a) < _D_001D2BF4) { *(float *)(s + 0x260) = 0.0f; return; }
  if (_D_001D27B8 == *(float *)(s + 0x260)) {
    char f = s[0x26c];
    if (!(f && a >= _D_001D27B8) && !(!f && a > _D_001D27B8)) {
      *(float *)(s + 0x260) = func_00131210(a) + *(float *)(s + 0x260); return;
    }
  }
  s[0x26c] = a > _D_001D27B8;
  *(float *)(s + 0x260) = func_00131210(a);
}
