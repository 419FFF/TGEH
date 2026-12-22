/* _func_000CC8A0: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000CBA10.cpp */

void func_000CC8A0(void)
{
  extern int D_00307D08, D_00313AD0, D_00313B34;
  extern float D_0031AA0C, D_0031AA10;
  float func_0012E940(float *);
  int func_0012ECA0(float *, float);
  int func_0012E590(float *, float *);
  float v[3];
  float len;
  int base = *(int *)(D_00307D08 + 0x10);
  float y = -*(float *)(base + D_00313AD0 * 0x18);
  v[0] = *(float *)(base + D_00313B34 * 0x18);
  v[1] = y;
  v[2] = 0.0f;
  len = func_0012E940(v);
  if (len < 0.0001f)
    return;
  func_0012ECA0(v, len * len * 10.0f);
  func_0012E590(&D_0031AA0C, v);
  if (D_0031AA0C < 32.0f)
    D_0031AA0C = 32.0f;
  else if (D_0031AA0C > 608.0f)
    D_0031AA0C = 608.0f;
  if (D_0031AA10 < 32.0f)
    D_0031AA10 = 32.0f;
  else if (D_0031AA10 > 448.0f)
    D_0031AA10 = 448.0f;
}
