/* _func_00096950: the closest attempt so far, 87.9% match, by deep-permuter; it belongs in src/auto/text_00096090.cpp */

void func_00096950(int *p, int q)
{
  int func_0011CD40(...);
  int func_0011CDF0(...);
  int func_0011CE20(...);
  int func_0011CE10(...);
  int func_0011CE30(...);
  int func_0011CE50(...);
  int func_0011CF30(...);
  int func_0011CFC0(...);
  int func_0011CF90(...);
  int func_00131310(...);
  float func_00131760(...);
  extern float D_001D27B8;
  extern float D_001D27EC;
  extern float D_001D3418;
  extern float D_001D27F4;
  extern float D_001D27B0;
  extern float D_001D515C;
  extern float D_001D3F50;
  extern float D_001D2C00;
  unsigned short new_var;
  extern float D_001D29D8;
  extern float D_001D31C8;
  extern float D_001D605C;
  unsigned int i;
  float f;
  *p = func_0011CD40(0x23, 10, 5, 5, 1);
  i = 0;
  do
  {
    do
    {
      f = f - func_00131760();
      f = 10.0f;
    }
    while (f > D_001D27B8);
    *((float *) ((*((int *) ((*p) + 4))) + i)) = (func_00131760() - D_001D27EC) * D_001D3418;
    i += 12;
    *((int *) (((*((int *) ((*p) + 4))) + i) - 8)) = 0;
    *((int *) (((*((int *) ((*p) + 4))) + i) - 4)) = 0;
  }
  while (i < 0x1a4);
  i = 0;
  do
  {
    int r = func_00131310();
    *((int *) ((*((int *) ((*p) + 12))) + i)) = 0;
    if ((r % 10) > 6)
    {
      *((float *) (((*((int *) ((*p) + 12))) + i) + 4)) = (func_00131760() * D_001D27F4) + D_001D27B0;
      *((float *) (((*((int *) ((*p) + 12))) + i) + 8)) = (func_00131760() * D_001D515C) + D_001D27EC;
    }
    else
    {
      *((float *) (((*((int *) ((*p) + 12))) + i) + 4)) = (func_00131760() * D_001D27F4) + D_001D27B0;
      *((float *) (((*((int *) ((*p) + 12))) + i) + 8)) = D_001D3F50 - func_00131760();
    }
    i += 12;
  }
  while (i < 0x78);
  i = 0;
  do
  {
    *((float *) ((*((int *) ((*p) + 20))) + i)) = (func_00131760() * D_001D2C00) + D_001D29D8;
    new_var = *((int *) ((*p) + 20));
    *((int *) ((new_var + i) + 4)) = *((int *) ((*((int *) ((*p) + 20))) + i));
    *((int *) (((*((int *) ((*p) + 20))) + i) + 8)) = *((int *) ((*((int *) ((*p) + 20))) + i));
    *((int *) (((*((int *) ((*p) + 20))) + i) + 12)) = 0x3f333333;
    i += 16;
  }
  while (i < 0x50);
  i = 0;
  do
  {
    *((float *) (((*((int *) ((*p) + 28))) + 4) + i)) = (func_00131760() * D_001D31C8) + D_001D605C;
    *((int *) ((*((int *) ((*p) + 28))) + i)) = *((int *) (((*((int *) ((*p) + 28))) + 4) + i));
    i += 8;
  }
  while (i < 0x28);
  *((int *) (*((int *) ((*p) + 36)))) = 0;
  *((int *) ((*((int *) ((*p) + 36))) + 4)) = 0;
  *((int *) ((*((int *) ((*p) + 36))) + 8)) = 0x3f800000;
  *((int *) ((*((int *) ((*p) + 36))) + 12)) = 0x3f4ccccd;
  func_0011CDF0(q);
  func_0011CE20(q, 0);
  func_0011CE10(q, 0);
  func_0011CE30(q, 0x430c0000, 0x43200000);
  func_0011CE50(q, 0, 0, 0, 0xbeb33333);
  func_0011CF30(q, 0, 0);
  func_0011CFC0(q, 0x42340000);
  func_0011CF90(q, 0, 0, 0xc3340000, 0);
}
