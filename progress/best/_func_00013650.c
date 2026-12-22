/* _func_00013650: the closest attempt so far, 95.8% match, by deep-permuter; it belongs in src/auto/text_00013140.cpp */

void _func_00013650(int param_1)
{
  extern float D_001E461C;
  extern int D_00307DF8;
  extern char D_001E3628;
  extern void (*D_001E3698)(int);
  int func_000A2370(...);
  int func_0007A4D0(...);
  int func_00110330(...);
  int func_0007A5C0(...);
  int func_000F8FA0(...);
  int func_000F91D0(...);
  int func_00110420(...);
  int func_00110480(...);
  int func_0009D3E0(...);
  int iVar2;
  void (*fn)(int);
  switch (*((unsigned char *) (param_1 + 0x110)))
  {
    case 0:
      if (func_000A2370(param_1 + 100) == 0)
    {
      func_0007A4D0(param_1, param_1);
      func_00110330(*((int *) (param_1 + 0x2c)), 0);
      *((int *) (param_1 + 0x118)) = 0;
      *((unsigned char *) (param_1 + 0x110)) = 1;
    }
      *((int *) (param_1 + 0x114)) = 0xbf800000;
      break;

    case 1:
      if ((*((int *) (param_1 + 0x114))) != (-0x40800000))
    {
      float v = (float) (((long double) D_001E461C) + ((long double) (*((float *) (param_1 + 0x118)))));
      *((float *) (param_1 + 0x118)) = v;
      if (((long double) (*((float *) (param_1 + 0x114)))) < ((long double) v))
      {
        func_0007A5C0(*((int *) (param_1 + 0x2c)), param_1);
        *((int *) (param_1 + 0x114)) = 0xbf800000;
        if (param_1 != D_00307DF8)
        {
          fn = *((void (**)(int)) ((&D_001E3628) + ((*((unsigned char *) (param_1 + 0x15))) * 12)));
          if (fn)
          {
            fn(param_1);
          }
          *((unsigned char *) (param_1 + 0x15)) = 10;
          if (D_001E3698)
          {
            D_001E3698(param_1);
          }
          func_000F8FA0(param_1);
        }
        iVar2 = func_000F91D0(*((int *) ((*((int *) (param_1 + 0x20))) + 8)));
        func_00110420(*((int *) (param_1 + 0x2c)), *(*((int **) ((*((int *) (param_1 + 0x2c))) + 0x2c))));
        func_00110480(*((int *) (iVar2 + 0xe0)), *((int *) (param_1 + 0x2c)), 8);
        func_0009D3E0(param_1);
        *((unsigned short *) (param_1 + 0x10)) = ((*((unsigned short *) (param_1 + 0x10))) & 0xff7f) | 0x100;
      }
    }
      *((int *) (param_1 + 0x114)) = 0x40000000;
      break;

  }

}
