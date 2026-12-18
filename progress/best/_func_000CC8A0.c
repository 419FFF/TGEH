/* _func_000CC8A0: the closest attempt so far, 66.4% match, by claude-opus-5-5-medium-1; it belongs in src/auto/text_000CBA10.cpp */

void func_000CC8A0(void)
{
  extern int D_00307D08, D_00313AD0, D_00313B34;
  extern float D_001D715C, D_001D31C8, D_001D54D8, D_001DAA7C, D_001DAA78;
  extern float D_0031AA0C, D_0031AA10;
  long double func_0012E940(float *);
  int func_0012ECA0(float *, float);
  int func_0012E590(float *, float *);
  float v[3];
  long double len;
  v[1] = (float)-(long double)*(float *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18);
  v[0] = *(float *)(*(int *)(D_00307D08 + 0x10) + D_00313B34 * 0x18);
  *(int *)&v[2] = 0;
  len = func_0012E940(v);
  if (len >= D_001D715C) {
    func_0012ECA0(v, (float)(len * len * D_001D31C8));
    func_0012E590(&D_0031AA0C, v);
    if ((long double)D_0031AA0C < D_001D54D8)
      *(int *)&D_0031AA0C = 0x42000000;
    else if ((long double)D_0031AA0C > D_001DAA7C)
      *(int *)&D_0031AA0C = 0x44180000;
    if ((long double)D_0031AA10 < D_001D54D8)
      *(int *)&D_0031AA10 = 0x42000000;
    else if ((long double)D_0031AA10 > D_001DAA78)
      *(int *)&D_0031AA10 = 0x43e00000;
  }
}
