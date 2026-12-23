/* _func_00034E50: the closest attempt so far, 13.9% match, by deep-permuter; it belongs in src/auto/text_00034E50.cpp */

void func_00034E50(int param_1, int *p)
{
  extern float D_001E461C;
  extern float D_001D27F8;
  int func_0012ED20(...);
  int func_00011CB0(...);
  int func_001105E0(...);
  char *new_var5;
  int *new_var3;
  int func_00110000(...);
  int func_0005CCC0(...);
  int new_var2;
  int func_0005F310(...);
  char *new_var4;
  char *new_var;
  volatile int local_980[603];
  int i;
  if ((*((char *) (((char *) p) + 0x340))) != 0)
  {
    double f = (((double) D_001E461C) * D_001D27F8) + (*((float *) (((char *) p) + 0x350)));
    if (new_var2)
    {
      *((float *) (((char *) p) + 0x350)) = (float) f;
      new_var2 = (*((float *) (((char *) p) + 0x3a4))) < (D_001E461C + (*((float *) (((char *) p) + 0x3a0))));
    }
    else
    {
      *((float *) (((char *) p) + 0x350)) = (float) f;
      new_var2 = D_001E461C + (*((float *) (((char *) p) + 0x3a0)));
      new_var2 = (*((float *) (((char *) p) + 0x3a4))) < new_var2;
    }
    if (D_001D27F8 < f)
    {
      *((float *) (((char *) p) + 0x350)) = 1000;
    }
    new_var = ((char *) p) + 0x350;
    func_0012ED20(((char *) p) + 0x354, ((char *) p) + 0x344, D_001E461C * (*((float *) new_var)));
    ;
    *((float *) (((char *) p) + 0x3a0)) = (float) (D_001E461C + (*((float *) (((char *) p) + 0x3a0))));
    new_var4 = (char *) p;
    if (new_var2)
    {
      *((int *) p) = 2;
      func_00011CB0(new_var4 + 0x10, new_var4 + 0x360);
      new_var3 = p;
      func_001105E0(*((int *) (param_1 + 0x2c)), ((char *) new_var3) + 0x360, 0);
      new_var5 = ((char *) new_var3) + 0x98;
      func_00110000(*((int *) (param_1 + 0x2c)));
      *((int *) new_var5) = 0;
      *((int *) (new_var4 + 0x9c)) = 0;
      *((int *) (((char *) p) + 0xa0)) = 0x350 * 0;
      func_0005CCC0(1);
      func_0005F310(0);
      return;
    }
  }
  else
    if (i)
  {
    *((int *) (((char *) p) + 0x354)) = 0;
    *((int *) (new_var4 + 0x358)) = 0;
    *((int *) (((char *) new_var3) + 0x35c)) = 0;
  }
  else
  {
    D_001D27F8 = 0;
    *((int *) (((char *) p) + 0x354)) = D_001D27F8;
    *((int *) (((char *) p) + 0x358)) = D_001D27F8;
    *((int *) (((char *) new_var3) + 0x35c)) = D_001D27F8;
  }
  for (i = D_001D27F8; i < 603; i++)
  {
    local_980[i] = D_001D27F8;
  }

}
