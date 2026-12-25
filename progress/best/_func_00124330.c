/* _func_00124330: the closest attempt so far, 98.6% match, by deep-permuter; it belongs in src/auto/text_001238E0.cpp */

void func_00124330(int param_1, int param_2)
{
  extern int D_00331118[0x15];
  extern int D_00331180[0x15];
  extern int D_00331508;
  extern int D_00331518;
  extern float D_001E7D50;
  extern float D_001E7D54;
  extern float D_001E7D58;
  extern float D_001E7D60;
  extern int D_0033116C;
  extern int D_00331504;
  extern int D_00331140;
  extern int D_00331144;
  extern int D_0033111C;
  extern int D_0033115C;
  extern int D_00331148;
  extern int D_00331160;
  extern int D_00331164;
  extern int D_0033136C;
  extern int D_00331514;
  extern int D_00331174;
  extern int D_003311A8;
  extern int D_003311C8;
  extern int D_003311CC;
  extern int D_00331184;
  extern int D_00331198;
  extern int D_003311AC;
  extern float D_003311D0;
  extern char D_0033151C;
  extern char D_001DF694;
  extern char D_001DF67C;
  int func_001229B0(...);
  int func_0013BB30(...);
  int func_00116A90(...);
  void func_00040000(void);
  ShadowCamera *a;
  ShadowCamera *b;
  memset(D_00331118, 0, 0x54);
  D_00331508 = 0;
  D_00331518 = 0;
  D_001E7D50 = 0.5f;
  D_001E7D54 = 0.5f;
  D_001E7D58 = 0.5f;
  D_001E7D60 = 5.0f;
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
  D_00331368 = (ShadowCamera *) func_001229B0(&D_001DF694);
  b = (ShadowCamera *) func_001229B0(&D_001DF67C);
  a = D_00331368;
  a->type = 1;
  a->nearDist = 10.0f;
  a->farDist = 1000000.0f;
  a->scale = 1.0f;
 do { } while (0);
  b->type = 0;
  b->nearDist = 10.0f;
  (*b).farDist = 1000000.0f;
  b->scale = 1.0f;
  D_0033116C = 0;
  D_0033150C = b;
  D_00331510 = a;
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
  D_003311D0 = 1.0f;
}
