/* _func_000635B0: the closest attempt so far, 72.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000633C0.cpp */

void __fastcall _func_000635B0(float *v, int *out, int *p)
{
  extern int D_00307DF8;
  extern float D_002EF4E0, D_001D41D4, D_001E3B34, D_001D290C;
  extern char D_001D3D68;
  int func_001100A0(...);
  void _func_00063270(float *);
  float func_00131210(float);
  int *func_0009C7A0(int, void *, int);
  int func_0005D410(...);
  void __fastcall _func_00063490(float *, float *);
  int tmp;
  int *st = *(int **)(D_00307DF8 + 0x110);
  func_001100A0(*(int *)(D_00307DF8 + 0x2c), &tmp);
  _func_00063270(v);
  if (func_00131210(v[1] - D_002EF4E0) <= D_001D41D4)
    v[1] = D_002EF4E0 = (v[1] - D_002EF4E0) * D_001E3B34 + D_002EF4E0;
  else
    v[1] = D_002EF4E0 = v[1];
  if (st[0] == 0xf) {
    int *r = func_0009C7A0(D_00307DF8, &D_001D3D68, 0);
    if (st[0xd5] == 1) {
      unsigned int d = r[1] - r[0];
      func_0005D410((float)d / *(float *)&r[2], v, out);
    }
  }
  _func_00063490(v, (float *)p);
  out[0] = p[1];
  out[1] = p[2];
  out[2] = p[3];
  out[3] = p[4];
}
