/* _func_000CC4F0: the closest attempt so far, 99.5% match, by claude-opus-5-5-medium-1; it belongs in src/auto/text_000CBA10.cpp */

bool func_000CC4F0(int param_1)
{
  extern int D_00313B60;
  extern float D_0031AA0C, D_0031AA10;
  int func_00110060(...);
  int func_0012F7A0(...);
  int func_0012F890(...);
  char func_0011B020(...);
  float a[4];
  float b[4];
  char hit[12];
  __declspec(align(16)) char m1[64];
  __declspec(align(16)) char m2[64];
  __declspec(align(16)) char out[64];
  int cam = D_00313B60;
  func_00110060(cam, m1);
  long double x = (D_0031AA0C * (long double)0.003125f - (long double)1.0f) / *(float *)(cam + 0xe4);
  long double y = ((long double)1.0f - D_0031AA10 * (long double)0.004166667f) / *(float *)(cam + 0xe8);
  *(int *)&a[2] = 0x3f800000;
  *(int *)&b[2] = 0x461c4000;
  a[0] = (float)x;
  a[1] = (float)y;
  b[0] = (float)(x * (long double)10000.0f);
  b[1] = (float)(y * (long double)10000.0f);
  func_0012F7A0(a, m1);
  func_0012F7A0(b, m1);
  func_00110060(param_1, m2);
  func_0012F890(a, m2);
  func_0012F890(b, m2);
  return (bool)func_0011B020(param_1, a, b, hit, 0, out);
}
