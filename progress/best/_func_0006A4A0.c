/* _func_0006A4A0: the closest attempt so far, 15.1% match, by deep-permuter; it belongs in src/auto/text_0006A4A0.cpp */

unsigned int func_0006A4A0(unsigned int param_1, int param_2, float *param_3, int param_4, float *param_5, int param_6, float param_7, void (*param_8)(void *))
{
  extern int D_00313B1C;
  extern int D_0032F710;
  extern int D_0032F724;
  extern int D_0032F72C;
  extern int D_0032F714;
  extern int D_0032F738;
  extern int D_0032F734;
  extern int D_0032F740;
  extern char D_0032F720;
  extern char D_0032F728;
  extern char D_0032F730;
  extern float D_001D27B8;
  int func_00112FA0(...);
  int func_00110060(...);
  int func_000660C0(...);
  int frame[149];
  int *obj = (int *) param_2;
  float x = *((float *) (param_2 + 0x30));
  float y = *((float *) (param_2 + 0x34));
  float z = *((float *) (param_2 + 0x38));
  if (param_6 == 0)
  {
    param_5[0] = 0;
    D_0032F714 = (param_5[1] = 0);
    param_5[2] = 0;
    return 1;
  }
  do
  {
    D_0032F710 = D_00313B1C;
    D_0032F724 = 0;
    if (1)
    {
    }
    D_0032F740 = (D_0032F734 = (D_0032F738 = (D_0032F730 = (D_0032F72C = 0))));
    D_0032F728 = 1;
    D_0032F720 = 1;
    if (param_7 != D_001D27B8)
    {
      if (1)
      {
      }
      func_00112FA0(frame, param_7);
    }
    for (int i = 0; ((*((int *) (((char *) param_4) + 0x96c))) + 1) > (i + 1); i++)
    {
      int *p = (int *) ((((char *) param_4) + 8) + (i * 0x30));
      if (p[-1] && p[0])
      {
        char temp[256];
        goto dummy_label_515213;
        dummy_label_515213:
        ;

        ;
        ;
        ;
        ;
        ;
        ;
        ;
        ;
        func_00110060(temp, p[-1]);
        func_000660C0(param_3, param_1, param_8, p[-1], temp, 256);
      }
      frame[148] = 0;
    }

  }
  while (0);
  return 0;
}
