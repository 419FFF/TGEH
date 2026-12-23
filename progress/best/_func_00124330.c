/* _func_00124330: the closest attempt so far, 73.6% match, by deep-permuter; it belongs in src/auto/text_001238E0.cpp */

void func_00124330(int param_1, int param_2)
{
  extern int D_00331118[0x15];
  extern int D_00331180[0x15];
  extern int D_00331508;
  extern int D_00331518;
  char *new_var;
  extern int D_001E7D50;
  extern int D_001E7D54;
  extern int D_001E7D58;
  extern int D_001E7D60;
  extern int D_0033116C;
  extern int D_00331504;
  extern int D_00331140;
  extern int D_00331144;
  extern int D_0033111C;
  extern int D_0033115C;
  extern int D_00331148;
  extern int D_00331160;
  extern int D_00331164;
  extern char *D_00331368;
  extern char *D_0033150C;
  extern char *D_00331510;
  extern int D_0033136C;
  extern int D_00331514;
  extern int D_00331174;
  extern int D_003311A8;
  extern int D_003311C8;
  extern int D_003311CC;
  extern int D_00331184;
  extern int D_00331198;
  extern int D_003311AC;
  extern int D_003311D0;
  extern char D_0033151C;
  extern char D_001DF694;
  extern char D_001DF67C;
  int func_001229B0(...);
  int func_0013BB30(...);
  int func_00116A90(...);
  void func_00040000(void);
  char *a;
  char *b;
  memset(D_00331118, 0, 0x54);
  D_00331508 = 0;
  D_00331518 = 0;
  D_001E7D50 = 0x3f000000;
  D_001E7D54 = 0x3f000000;
  D_001E7D58 = 0x3f000000;
  D_001E7D60 = 0x40a00000;
  D_0033116C = 0;
  D_00331504 = 0;
  D_00331140 = 1;
  D_00331144 = 0;
  D_00331118[0] = 1;
  D_0033111C = 1;
  D_0033115C = 0;
  D_00331148 = 0;
  D_00331160 = 6;
  D_00331164 = 0;
  D_00331368 = (char *) func_001229B0(&D_001DF694);
  new_var = D_00331368;
  b = (char *) func_001229B0(&D_001DF67C);
  a = new_var;
  D_0033150C = b;
  D_00331510 = a;
  *((int *) (a + 0xe0)) = 1;
  *((int *) (a + 0xec)) = 0x41200000;
  *((int *) (a + 0x104)) = 0x3f800000;
  *((int *) (a + 0xf0)) = 0x49742400;
  *((int *) (b + 0xe0)) = 0;
  *((int *) (b + 0xec)) = 0x41200000;
  *((int *) (b + 0xf0)) = 0x49742400;
  *((int *) (b + 0x104)) = 0x3f800000;
  D_0033136C = func_0013BB30(3);
  if (param_1 == 0)
  {
    D_00331174 = 0x1000;
    D_00331514 = func_00116A90(func_00040000, 1, 1);
    D_0033151C = 1;
  }
  else
  {
    D_00331514 = param_1;
    D_00331174 = param_2;
    D_0033151C = 0;
  }
  memset(D_00331180, 0, 0x54);
  D_003311A8 = 0;
  D_003311C8 = 0;
  D_003311CC = 0;
  D_00331180[0] = 2;
  D_00331184 = 2;
  D_00331198 = 3;
  D_003311AC = 3;
  D_003311D0 = 0x3f800000;
}
