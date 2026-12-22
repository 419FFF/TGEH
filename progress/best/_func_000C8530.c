/* _func_000C8530: the closest attempt so far, 98.0% match, by deep-permuter; it belongs in src/auto/text_000C7D70.cpp */

void func_000C8530(unsigned int x, unsigned int y)
{
  extern float D_001D2800;
  extern float D_001D2BF8;
  extern float D_001D5D00;
  unsigned int new_var;
  extern char D_0031683C[];
  extern char D_00316840[];
  extern char D_00316844[];
  extern char D_00316848[];
  extern char D_0031684C[];
  extern char D_00316850[];
  extern char D_00316854[];
  extern char D_00316934[];
  int func_00063090(...);
  float v[2];
  float a;
  float b;
  int i;
  int p;
  func_00063090(v);
  a = v[0] + 320.0f;
  b = v[1] + 240.0f;
  i = 0;
  p = (new_var = (int) D_00316854);
  do
  {
    if (!(*((char *) p)))
    {
      int o = i * 0x1c;
      *((float *) (D_0031683C + o)) = a;
      *((float *) (D_00316850 + o)) = 0.4f;
      *((float *) (D_00316840 + o)) = b;
      *((unsigned int *) (D_0031684C + o)) = y;
      D_00316854[o] = 1;
      *((float *) (D_00316844 + (i * 0x1c))) = (D_001D2800 - a) * D_001D2BF8;
      *((float *) (D_00316848 + (i * 0x1c))) = (D_001D5D00 - b) * D_001D2BF8;
      return;
    }
    p += 0x1c;
    i++;
  }
  while (p < ((int) D_00316934));
}
