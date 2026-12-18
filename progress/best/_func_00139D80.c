/* _func_00139D80: the closest attempt so far, 53.1% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00139D80.cpp */

void func_00139D80(void)
{
  extern int D_00334C9C, D_00334C98, D_00332B80, D_00332B84, D_001E8878, D_00332B18, D_00332B00, D_00334C8C;
  extern char D_001DF9FC, D_001E8334;
  extern float D_00332C84[], D_001D27B0, D_001D27B8, D_001D2C6C, D_001DF9F8;
  extern int D_00332B10[];
  int func_0013AF00(...);
  int func_00132140(...);
  int func_00116FB0(...);
  int func_00139CD0(...);
  void __stdcall func_001B14F9(int, int, int);
  void func_001AEB4D(...);
  void __stdcall func_001AF922(int, int, int, int *, int *);
  void __stdcall func_001B1333(int, void *, int);
  void __stdcall func_001B12EB(int, int, int);
  void __stdcall func_001B130F(int, int, int);
  if (D_00334C9C == 0) {
    int h;
    unsigned int i;
    D_00334C98 = func_0013AF00();
    func_001B14F9(D_00332B80, (int)&D_00332B84, 0);
    func_001AEB4D();
    if (D_001E8878 == 8) {
      int v[3];
      int w[2];
      h = func_00132140(&D_001DF9FC, &v[0]);
      w[0] = 2;
      w[1] = 3;
      func_001AF922(D_00332B84, h, v[0], &w[0], &v[1]);
      func_001B1333(D_00332B84, &D_001E8334, 0);
      func_00116FB0(h);
      func_001B12EB(D_00332B84, 0x3c23d70a, 0);
      func_001B130F(D_00332B84, 0x3f800000, 0);
      func_00139CD0(1);
    }
    for (i = 0; i < 0x801; ) {
      float d = (float)i * D_001DF9F8 - D_001D27B0;
      d = D_001D27B0 - (float)acos(d) * D_001D2C6C;
      if (d > D_001D27B0) d = D_001D27B0;
      else if (d < D_001D27B8) d = D_001D27B8;
      i++;
      D_00332C84[i] = d + d - D_001D27B0;
    }
    for (int k = 0; k < 0x1c; k++) D_00332B10[k] = 0;
    *(int *)&D_00332B18 = 0x3f800000;
    D_00332B00 = 0;
    D_00334C8C = 0;
  }
  D_00334C9C++;
}
