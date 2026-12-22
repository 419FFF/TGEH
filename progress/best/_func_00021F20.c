/* _func_00021F20: the closest attempt so far, 98.4% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00021430.cpp */

void func_00021F20(int param_1)
{
  int func_001100A0(...);
  int func_00110060(...);
  int func_001105E0(...);
  extern int D_00313B60;
  float *m;
  float d[3];
  float p[3];
  __declspec(align(16)) float out[16];
  float *s = *(float **)(param_1 + 0x110);
  func_001100A0(D_00313B60, &m);
  p[0] = m[8] * s[0x21] + m[4] * s[0x20] + m[0] * s[0x1f] + m[12];
  p[1] = m[9] * s[0x21] + m[5] * s[0x20] + m[1] * s[0x1f] + m[13];
  p[2] = m[10] * s[0x21] + m[6] * s[0x20] + m[2] * s[0x1f] + m[14];
  d[0] = p[0] - s[0x1c];
  d[1] = p[1] - s[0x1d];
  d[2] = p[2] - s[0x1e];
  func_00110060(*(int *)(param_1 + 0x2c), out);
  out[12] = d[0] * s[0x1b] + s[0x1c];
  out[13] = d[1] * s[0x1b] + s[0x1d];
  out[14] = d[2] * s[0x1b] + s[0x1e];
  func_001105E0(*(int *)(param_1 + 0x2c), out, 0);
}
