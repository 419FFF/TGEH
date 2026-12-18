/* _func_00034A60: the closest attempt so far, 54.9% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00033EB0.cpp */

void func_00034A60(int p)
{
  int func_00110060(...); int func_0012F610(...); int func_0012EA60(...); int func_0012FCF0(...);
  int func_001105E0(...); int func_00011CB0(...);
  long double func_00131240(float);
  extern float D_001D27B8;
  int ei = 0, es = 0;
  __declspec(align(16)) char m[76]; float v[8];
  func_00110060(*(int*)(ei + 0x2c), m);
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 1.0f; v[3] = 1.0f;
  func_0012F610(v, m);
  v[5] = *(float*)(es + 0xa0); v[4] = *(float*)(es + 0x9c);
  v[6] = *(float*)(es + 0xa4); v[7] = *(float*)(es + 0xa8);
  func_0012EA60(v);
  func_0012EA60(v + 4);
  long double r = func_00131240(v[6] * v[0] - v[2] * v[4]);
  if (r != (long double)D_001D27B8) {
    if (r <= (long double)D_001D27B8) func_0012FCF0(m, 0x3d4ccccd);
    else func_0012FCF0(m, 0xbd4ccccd);
  }
  func_001105E0(*(int*)(ei + 0x2c), m, 0);
  func_00011CB0(p + 0x10, m);
}
