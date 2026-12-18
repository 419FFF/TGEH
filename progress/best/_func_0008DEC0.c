/* _func_0008DEC0: the closest attempt so far, 10.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_0008D870.cpp */

void func_0008DEC0(char *self, float *out, int a)
{
  int func_0012E700(...); int func_0012F810(...); int func_00131460(...); int func_0012F610(...);
  extern float D_001D3ADC, D_001D35FC, D_001D27B8;
  float l[2]; float l2; float v[4];
  func_0012E700(v, a, self + 0x48);
  func_0012F810(l, v);
  float fx = (float)func_00131460(*(float *)(self + 0x54) * D_001D3ADC) * D_001D35FC;
  float fy = (float)func_00131460(*(float *)(self + 0x5c) * D_001D3ADC) * D_001D35FC;
  if (out) {
    out[0] = 0; out[1] = 0; out[2] = 0; out[4] = 0; out[5] = 0; out[6] = 0; out[8] = 0; out[9] = 0; out[10] = 0;
  }
  if (out) {
    func_0012F610(out, self);
    func_0012F610(out + 4, self);
    func_0012F610(out + 8, self);
    out[0] += *(float *)(self + 0x48);
    out[2] += *(float *)(self + 0x50);
  }
}
