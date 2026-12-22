/* _func_00044FA0: the closest attempt so far, 40.9% match, by deep-permuter; it belongs in src/auto/text_00044350.cpp */

void __cdecl _func_00044FA0(char *p)
{
  extern float D_001E461C;
  extern float D_001D27B8;
  extern float D_001D4D30;
  extern float D_001D2808;
  extern float D_002EEB70;
  extern float D_001D2CEC;
  extern int D_00324AFC;
  extern char *D_002EEAF0;
  extern int *D_00307DF8;
  extern char D_001D4D20[];
  int func_001100A0(int, int *);
  float func_0012E870(int, int);
  int func_001031C0(char *, char *);
  void func_00103990(int, int);
  int a;
  int b;
  switch (*((int *) (p + 0x110)))
  {
    case 0:
      if (((*((int *) (p + 0x114))) == D_00324AFC) && (D_002EEAF0 != p))
    {
      double d;
      func_001100A0(*((int *) (p + 0x2c)), &a);
      func_001100A0(D_00307DF8[0x2c / 4], &b);
 d = func_0012E870(a + 0x30, b + 0x30); if ((d < ((double) D_001D2CEC)) != (d == ((double) D_001D2CEC))) {
        *((int *) (p + 0x110)) = 1;
        *((int *) (p + 0x118)) = 0x3fc00000;
        D_002EEAF0 = p;
        *((int *) (&D_002EEB70)) = 0x3f800000;
        func_00103990(func_001031C0(p, D_001D4D20), 0);
      }
    }
      break;

    case 1:
    {
      float f = (*((float *) (p + 0x118))) - D_001E461C;
      *((float *) (p + 0x118)) = f;
      if ((f < D_001D27B8) != (f == D_001D27B8))
      {
        *((int *) (p + 0x110)) = 0;
        *((int *) (&D_002EEB70)) = 0;
        return;
      }
      if ((f < D_001D4D30) != (f == D_001D4D30))
      {
        D_002EEB70 = f * D_001D2808;
      }
      *((int *) (&D_002EEB70)) = 0x3f800000;
    }
      return;

  }

}
