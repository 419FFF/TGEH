/* _func_0007C520: the closest attempt so far, 61.3% match, by deep-permuter; it belongs in src/auto/text_0007BDB0.cpp */

void func_0007C520(void *param_1, int **param_2)
{
  extern float D_001D27EC;
  extern float D_001D4270;
  extern float D_001D2BB4;
  extern float D_001D27B0;
  extern float D_001D5D00;
  extern float func_00131760(void);
  extern int func_0011CD40(...);
  extern void func_0012EA60(void *);
  extern void func_0011CDF0(void *);
  extern void func_0011CE10(void *, int);
  extern void func_0011CE20(void *, int);
  extern void func_0011CE30(void *, int, int);
  extern void func_0011CE50(void *, int, int, int, int);
  extern void func_0011CF30(void *, int, int);
  extern void func_0011CFC0(void *, int);
  unsigned i;
  float *p;
  *param_2 = (int *) func_0011CD40(10, 10, 1, 4, 1);
  for (i = 0; i < 120; i += 12)
  {
    p = (float *) ((*((int *) ((*param_2) + 1))) + i);
    p[0] = func_00131760() - D_001D27EC;
    p[1] = func_00131760() - D_001D27EC;
    p[2] = func_00131760() - D_001D27EC;
    func_0012EA60(p);
    p[0] = (func_00131760() * p[0]) * D_001D4270;
    p[1] = (func_00131760() * p[1]) * D_001D4270;
    p[2] = (func_00131760() * p[2]) * D_001D4270;
  }

  for (i = 0; i < 120; i += 12)
  {
    *((float *) ((*((int *) ((*param_2) + 3))) + i)) = -((*((float *) ((*((int *) ((*param_2) + 1))) + i))) * D_001D2BB4);
    *((float *) (((*((int *) ((*param_2) + 3))) + i) + 4)) = D_001D27B0 - (func_00131760() + func_00131760());
    *((float *) (((*((int *) ((*param_2) + 3))) + i) + 8)) = -((*((float *) (((*((int *) ((*param_2) + 1))) + i) + 8))) * D_001D2BB4);
  }

  *((int *) (*((int *) ((*param_2) + 5)))) = 0x3f800000;
  *((int *) ((*((int *) ((*param_2) + 5))) + 4)) = 0x3f800000;
  *((int *) ((*((int *) ((*param_2) + 5))) + 8)) = (*((int *) ((*((int *) ((*param_2) + 5))) + 12)) = 0x3f800000);
  for (i = 0; i < 32; i += 8)
  {
    p = (float *) ((*((int *) ((*param_2) + 7))) + i);
    p[0] = (func_00131760() * D_001D5D00) + D_001D5D00;
    *((int *) (p + 1)) = *((int *) p);
  }

  *((int *) (*((int *) ((*param_2) + 9)))) = 0;
  *((int *) ((*((int *) ((*param_2) + 9))) + 4)) = 0;
  *((int *) ((*((int *) ((*param_2) + 9))) + 8)) = 0x3f800000;
  *((int *) ((*((int *) ((*param_2) + 9))) + 12)) = 0x3f800000;
  func_0011CDF0(param_1);
  func_0011CE10(param_1, 0);
  func_0011CE20(param_1, 0);
  func_0011CE30(param_1, 0x42fa0000, 0x42fa0000);
  func_0011CE50(param_1, 0, 0xbeb33333, 0xbeb33333, 0xbdcccccd);
  func_0011CF30(param_1, 0xc3480000, 0xc3480000);
  func_0011CFC0(param_1, 0x41700000);
}
