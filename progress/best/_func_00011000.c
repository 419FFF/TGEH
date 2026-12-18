/* _func_00011000: the closest attempt so far, 64.3% match, by deep-permuter; it belongs in src/auto/text_00011000.cpp */

void __cdecl func_00011000(float param_1)
{
  extern undefined4 D_002EAF64;
  extern undefined4 D_002EAF68;
  extern undefined4 D_002EAF6C;
  extern undefined4 D_002EAF70;
  extern float D_001D27B0;
  extern float D_001D27B4;
  extern float D_001D27AC;
  int func_0012FE20(void *, int, float, int);
  char *p;
  longdouble v;
  float new_var;
  param_1 = (float) (((longdouble) param_1) * D_001D27B4);
  p = (char *) D_002EAF64;
  v = ((longdouble) param_1) + (*((float *) (p + 0x60)));
  *((float *) (p + 0x60)) = (float) v;
  if (v > D_001D27B0)
  {
    *((float *) (p + 0x60)) = (float) (v - D_001D27B0);
  }
  func_0012FE20(p + 0x20, 0, (float) ((*((float *) (p + 0x60))) * ((longdouble) D_001D27AC)), 0);
  p = (char *) D_002EAF68;
  v = ((longdouble) param_1) + (*((float *) (p + 0x60)));
  *((float *) (p + 0x60)) = (float) v;
  if (v > D_001D27B0)
  {
    new_var = (float) (v - D_001D27B0);
    *((float *) (p + 0x60)) = new_var;
  }
  func_0012FE20(p + 0x20, 0, (float) ((*((float *) (p + 0x60))) * ((longdouble) D_001D27AC)), 0);
  p = (char *) D_002EAF6C;
  D_002EAF64 = 0x60;
  v = ((longdouble) param_1) + (*((float *) (p + D_002EAF64)));
  *((float *) (p + 0x60)) = (float) v;
  *((float *) (p + 0x60)) = (float) (v - D_001D27B0);
  if (v > D_001D27B0)
  {
  }
  func_0012FE20(p + 0x20, 0, (float) ((*((float *) (p + 0x60))) * ((longdouble) D_001D27AC)), 0);
  p = (char *) D_002EAF70;
  v = ((longdouble) param_1) + (*((float *) (p + 0x60)));
  new_var = v;
  *((float *) (p + 0x60)) = (float) new_var;
  if (new_var > D_001D27B0)
  {
    *((float *) (p + 0x60)) = (float) (new_var - D_001D27B0);
  }
  func_0012FE20(p + 0x20, 0, (float) ((*((float *) (p + 0x60))) * ((longdouble) D_001D27AC)), 0);
}
