/* _func_000B7190: the closest attempt so far, 60.0% match, by deep-permuter; it belongs in src/auto/text_000B7160.cpp */

void func_000B7190(void)
{
  extern int D_00307DF8;
  extern char D_001D8EB8;
  extern float D_001E4750;
  extern float D_001E4754;
  extern float D_00314120;
  extern float D_002EEDC0[16];
  int func_00110060(...);
  int func_0009C590(...);
  float new_var;
  float func_00131610(float, float);
  float func_00131230(float);
  float func_00131250(float);
  int func_00130620(...);
  __declspec(align(16)) float m1[16];
  __declspec(align(16)) float m2[16];
  float f4[3];
  float f1[3];
  float f0[3];
  float local_d0[16];
  long double c;
  long double s;
  int iVar1;
  func_00110060(*((int *) (D_00307DF8 + 0x2c)), m1);
  iVar1 = func_0009C590(&D_001D8EB8);
  func_00110060(*((int *) (iVar1 + 0x2c)), m2);
  f0[1] = (float) (((long double) D_001E4750) + ((long double) m2[13]));
  *((int *) (&f0[0])) = *((int *) (&m2[12]));
  *((int *) (&f1[0])) = *((int *) (&m1[12]));
  *((int *) (&f1[1])) = *((int *) (&m1[13]));
  *((int *) (&f0[2])) = *((int *) (&m2[14]));
  *((int *) (&f1[2])) = *((int *) (&m1[14]));
  f4[0] = (float) (((long double) m2[12]) - ((long double) m1[12]));
  new_var = m1[14];
  f4[2] = (float) (((long double) m2[14]) - ((long double) new_var));
  *((int *) (&f4[1])) = 0x3f800000;
  D_00314120 = (float) ((long double) func_00131610(f4[0], f4[2]));
  c = (long double) func_00131230(D_00314120);
  s = (long double) func_00131250(D_00314120);
  f0[0] = (float) ((((long double) D_001E4754) * c) + ((long double) f0[0]));
  f0[2] = (float) ((((long double) D_001E4754) * s) + ((long double) f0[2]));
  func_00130620(local_d0, f0, f1, 0);
  *((int *) (&local_d0[12])) = *((int *) (&f0[0]));
  *((int *) (&local_d0[13])) = *((int *) (&f0[1]));
  *((int *) (&local_d0[14])) = *((int *) (&f0[2]));
  *((int *) (&local_d0[3])) = 0;
  *((int *) (&local_d0[7])) = 0;
  *((int *) (&local_d0[11])) = 0;
  *((int *) (&local_d0[15])) = 0x3f800000;
  for (iVar1 = 0; iVar1 < 16; iVar1++)
  {
    D_002EEDC0[iVar1] = local_d0[iVar1];
  }

}
