/* _func_000930B0: the closest attempt so far, 68.2% match, by deep-permuter; it belongs in src/auto/text_00092500.cpp */

void _func_000930B0(int *p, int q)
{
  int func_0011CD40(...);
  int func_0011CDF0(...);
  int func_0011CE10(...);
  int func_0011CE20(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  float func_00131760(...);
  float func_0012EA60(...);
  extern float D_001D27B0;
  extern float D_001D2B60;
  extern float D_001D28C0;
  extern float D_001D2C00;
  extern float D_001D29D8;
  extern float D_001D29E0;
  extern float D_001D37AC;
  extern char D_00306E52;
  int new_var;
  unsigned int i;
  *p = func_0011CD40(0x32, 0x32, 4, 4, 1);
  for (i = 0; i < 600; i += 12)
  {
    *((float *) ((*((int *) ((*p) + 4))) + i)) = (func_00131760() * 2) - D_001D27B0;
    *((float *) (((*((int *) ((*p) + 4))) + i) + 4)) = (func_00131760() * 2) - D_001D27B0;
    *((float *) (((*((int *) ((*p) + 4))) + i) + 8)) = (func_00131760() * 2) - D_001D27B0;
    func_0012EA60((void *) ((*((int *) ((*p) + 4))) + i));
    *((int *) ((*((int *) ((*p) + 12))) + i)) = *((int *) ((*((int *) ((*p) + 4))) + i));
    new_var = (*p) + 4;
    *((int *) (((*((int *) ((*p) + 12))) + i) + 4)) = *((int *) ((*((int *) ((*p) + 4))) + i));
    *((int *) (((*((int *) ((*p) + 12))) + i) + 8)) = *((int *) (((*((int *) new_var)) + i) + 8));
    {
      float *a = (float *) ((*((int *) ((*p) + 4))) + i);
      *a = (func_00131760() * (*a)) * D_001D2B60;
    }
    {
      float *a = (float *) (((*((int *) ((*p) + 4))) + i) + 4);
      *a = (func_00131760() * (*a)) * D_001D2B60;
    }
    {
      float *a = (float *) (((*((int *) ((*p) + 4))) + i) + 8);
      *a = (func_00131760() * (*a)) * D_001D2B60;
    }
    *((float *) ((*((int *) ((*p) + 12))) + i)) = (float) (((long double) (*((float *) ((*((int *) ((*p) + 12))) + i)))) * D_001D28C0);
    {
      float *a = (float *) (((*((int *) ((*p) + 12))) + 8) + i);
      float *b = (float *) (((*((int *) ((*p) + 12))) + 8) + i);
      *b = (float) (((long double) (*a)) * D_001D28C0);
    }
  }

  i = 0;
  do
  {
    *((float *) ((*((int *) ((*p) + 20))) + i)) = (func_00131760() * D_001D2C00) + D_001D29D8;
    *((float *) (((*((int *) ((*p) + 20))) + i) + 4)) = (func_00131760() * D_001D2C00) + D_001D29D8;
    float f = (func_00131760() * D_001D29E0) + D_001D37AC;
    i += 16;
    *((float *) (((*((int *) ((*p) + 20))) + i) - 8)) = f;
    *((int *) (((*((int *) ((*p) + 20))) + i) - 4)) = 0x3f800000;
  }
  while (i < 0x40);
  *((int *) (*((int *) ((*p) + 28)))) = 0x40200000;
  *((int *) ((*((int *) ((*p) + 28))) + 4)) = 0x40200000;
  *((int *) ((*((int *) ((*p) + 28))) + 8)) = 0x40a00000;
  *((int *) ((*((int *) ((*p) + 28))) + 12)) = 0x40a00000;
  *((int *) ((*((int *) ((*p) + 28))) + 16)) = 0x40f00000;
  *((int *) ((*((int *) ((*p) + 28))) + 20)) = 0x40f00000;
  *((int *) ((*((int *) ((*p) + 28))) + 24)) = 0x41200000;
  *((int *) ((*((int *) ((*p) + 28))) + 28)) = 0x41200000;
  *((int *) (*((int *) ((*p) + 36)))) = 0;
  *((int *) ((*((int *) ((*p) + 36))) + 4)) = 0;
  *((int *) ((*((int *) ((*p) + 36))) + 8)) = 0x3f800000;
  *((int *) ((*((int *) ((*p) + 36))) + 12)) = 0x3f800000;
  func_0011CDF0(q);
  func_0011CE20(q, 0);
  func_0011CE10(q, 0);
  func_0011CE30(q, 0x42480000, 0x42c80000);
  func_0011CE50(q, 0, 0, 0, 0);
  func_0011CF30(q, 0xc20c0000, 0xc20c0000);
  func_0011CFC0(q, 0x461c4000);
  func_0011CF90(q, 0, 0, 0x42c80000, 0);
  D_00306E52 = 0;
}
