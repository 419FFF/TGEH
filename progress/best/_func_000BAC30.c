/* _func_000BAC30: the closest attempt so far, 58.8% match, by claude-opus-5-5-medium-1; it belongs in src/auto/text_000BA200.cpp */

void func_000BAC30(int param_1)
{
  extern int D_00314B2C, D_00314B54;
  extern unsigned char D_0031453F[];
  extern int D_00314414[], D_00314BD4[];
  extern float D_003143B0[], D_00314B70[];
  extern float D_001D27B8, D_001D37AC;
  extern int D_001D91D4;
  int func_000BAAF0(...), func_000BAB70(...), func_001031C0(...), func_00103990(...);
  int idx, i;
  int *p;
  float *f;
  if (*(int *)(*(int *)(param_1 + 4) + 8) == D_00314B2C)
    D_0031453F[D_00314B54 * 0x1f0] = 1;
  func_000BAAF0(D_00314B54, *(int *)(*(int *)(param_1 + 4) + 8) != D_00314B2C);
  idx = -1;
  i = 0;
  p = D_00314414;
  do {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == *p)
      idx = i;
    p += 0x7c;
    i++;
  } while (p < D_00314BD4);
  if (idx != -1)
    func_000BAB70(D_00314B54, idx);
  f = D_003143B0;
  do {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == *(int *)(f + 0x19) && f[0x54] == D_001D27B8) {
      *(int *)(f + 0x54) = 0x3f800000;
      f[0] *= D_001D37AC;
      f[2] *= D_001D37AC;
      func_00103990(func_001031C0(D_00314414[D_00314B54 * 0x7c], &D_001D91D4, 0));
    }
    f += 0x7c;
  } while (f < D_00314B70);
}
