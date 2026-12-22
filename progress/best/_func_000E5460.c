/* _func_000E5460: the closest attempt so far, 60.5% match, by deep-permuter; it belongs in src/auto/text_000E5460.cpp */

void func_000E5460(int param_1)
{
  extern int D_00313B60;
  extern float D_001E461C;
  extern float D_001D27B8;
  extern float D_001D27B0;
  extern float D_001D31C8;
  extern float D_001DC14C;
  extern float D_001D29E0;
  extern float D_001D3E00;
  extern float D_001D7230;
  extern float D_001D4F8C;
  extern char D_001DC130[];
  char func_00103130(int);
  int func_001100A0(int, void *);
  int func_00103990(int, int);
  float func_00131760(void);
  unsigned int func_00131310(void);
  void func_00103160(int, float);
  void func_001031A0(int, float);
  int func_00103210(char *, float);
  float *pf = (float *) (&param_1);
  unsigned int new_var;
  int iVar8;
  int *piVar7;
  double fVar2;
  float *self = (float *) param_1;
  if ((*((int *) (param_1 + 0xe28))) != 0)
  {
    if (func_00103130(*((int *) (param_1 + 0xe20))) != 0)
    {
      func_001100A0(D_00313B60, &param_1);
      func_00103990(*((int *) (param_1 + 0xe20)), 0);
      *((int *) (param_1 + 0xe28)) = (*((int *) (param_1 + 0xe28))) - 1;
    }
  }
  *((float *) (param_1 + 0xe24)) = (float) ((*((float *) (param_1 + 0xe24))) - ((double) D_001E461C));
  if ((*((float *) (param_1 + 0xe24))) < ((double) D_001D27B8))
  {
    *((float *) (param_1 + 0xe24)) = (float) ((func_00131760() + ((double) D_001D27B0)) * D_001D31C8);
    *((unsigned int *) (param_1 + 0xe28)) = (func_00131310() % 3) + 1;
  }
  iVar8 = 0;
  piVar7 = (int *) (param_1 + 0x2ec);
  do
  {
    int v = *piVar7;
    if (((v == 1) || (v == 2)) || (v == 3))
    {
      break;
    }
    iVar8++;
    piVar7 += 0x1d;
  }
  while (iVar8 != 0x13);
  *pf = (float) ((*((float *) (param_1 + 0xb80))) * ((double) D_001DC14C));
  if ((*pf) <= ((double) D_001D27B0))
  {
    if ((*pf) < ((double) D_001D29E0))
    {
      *pf = 0.1f;
    }
  }
  else
  {
    *pf = 1.0f;
  }
  new_var = param_1 + 0xb80;
  func_00103160(*((int *) (param_1 + 0xe1c)), *pf);
  func_001031A0(*((int *) (param_1 + 0xe1c)), (float) ((*pf) * ((double) D_001D3E00)));
  *pf = 0.0f;
  if ((*((int *) (param_1 + 0x40))) == 3)
  {
    fVar2 = D_001D27B0 - ((*((float *) new_var)) * ((double) D_001D7230));
    if (fVar2 < D_001D27B8)
    {
      fVar2 = D_001D27B8;
    }
    double g = (*((float *) (param_1 + 0xb80))) * ((double) D_001D4F8C);
    if (D_001D27B0 < g)
    {
      g = D_001D27B0;
    }
    *pf = (float) (g * fVar2);
  }
  func_001031A0(func_00103210(D_001DC130, *pf), *pf);
}
