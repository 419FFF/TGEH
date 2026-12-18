/* _func_0007AF50: the closest attempt so far, 90.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0007ADC0.cpp */

void _func_0007AF50(int s, int arg)
{
  extern int D_001E4618;
  extern float D_001D290C, D_001D27B0, D_001D65B0, D_001D27B8;
  extern char D_002FA6D4;
  extern int D_002FA6C8, D_0030809C;
  int func_000F8F40(...); int func_00110420(...); int func_00110480(...);
  bool b = false;
  unsigned int u;
  int o;
  if (*(int *)(s + 0x4c) == 0) {
    u = 0;
    if (*(unsigned int *)(s + 0x15c) > 0) {
      o = 0;
      do {
        if (D_001D27B8 != *(float *)(*(int *)(s + 0x160) + 0x20 + o)) b = true;
        float d = (float)D_001E4618;
        float *p = (float *)(*(int *)(s + 0x160) + 0x34 + o);
        if (D_001E4618 < 0) d = d + D_001D290C;
        u++;
        o += 0x58;
        *p = *p - (float)((double)D_001D27B0 / d) * D_001D65B0;
      } while (u < *(unsigned int *)(s + 0x15c));
      if (b) return;
    }
    int r = func_000F8F40(arg);
    func_00110420(*(int *)(r + 0xe0), D_002FA6C8);
    func_00110480(D_0030809C, D_002FA6C8, 8);
    D_002FA6D4 = 0;
    return;
  }
  u = 0;
  if (*(unsigned int *)(s + 0x15c) > 0) {
    o = 0;
    do {
      float d = (float)D_001E4618;
      float *p = (float *)(*(int *)(s + 0x160) + 0x34 + o);
      if (D_001E4618 < 0) d = d + D_001D290C;
      u++;
      o += 0x58;
      *p = *p - (float)((double)D_001D27B0 / d) * D_001D65B0;
    } while (u < *(unsigned int *)(s + 0x15c));
  }
}
