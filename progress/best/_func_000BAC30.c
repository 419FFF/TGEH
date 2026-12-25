/* _func_000BAC30: the closest attempt so far, 87.5% match, by deep-permuter; it belongs in src/auto/text_000BA200.cpp */

void func_000BAC30(int param_1)
{
  extern volatile int D_00314B2C;
  extern volatile int D_00314B54;
  extern volatile unsigned char D_0031453F[];
  extern volatile int D_00314414[];
  extern volatile int D_00314BD4[];
  extern volatile float D_003143B0[];
  extern volatile float D_00314B70[];
  extern volatile float D_001D27B8;
  extern int D_001D91D4;
  int func_000BAAF0(...);
  float v;
  int func_000BAB70(...);
  int func_001031C0(...);
  int func_00103990(...);
  int idx;
  int i;
  volatile int *p;
  volatile float *f;
  if ((*((volatile int *) ((*((int *) (param_1 + 4))) + 8))) == D_00314B2C)
  {
    D_0031453F[D_00314B54 * 0x1f0] = 1;
  }
  func_000BAAF0(D_00314B54, (*((volatile int *) ((*((int *) (param_1 + 4))) + 8))) != D_00314B2C);
  idx = -1;
  i = 0;
  p = D_00314414;
  do
  {
    if ((*((int *) ((*((int *) (param_1 + 4))) + 8))) == (*D_00314414))
    {
      idx = i;
    }
    p += 0x7c;
    i++;
  }
  while (((int) p) < ((int) D_00314BD4));
  if (idx != (-1))
  {
    func_000BAB70(D_00314B54, idx);
  }
  f = D_003143B0;
  do
  {
    if (((*((volatile int *) ((*((int *) (param_1 + 4))) + 8))) == (*((volatile int *) (f + 0x19)))) && (D_001D27B8 == f[0x54]))
    {
      f[0x54] = 1.0f;
      f[0] = f[0] * 0.9f;
      f[2] = f[2] * 0.9f;
      func_00103990(func_001031C0(D_00314414[D_00314B54 * 0x7c], &D_001D91D4), 0);
    }
    f += 0x7c;
  }
  while (((int) f) < ((int) D_00314B70));
}
