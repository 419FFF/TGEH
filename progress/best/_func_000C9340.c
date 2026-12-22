/* _func_000C9340: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000C8C20.cpp */

void func_000C9340(int param_1)
{
  extern int D_003161C0;
  extern int D_0031691C;
  int func_000C8530(...);
  void func_0009D3E0(...);
  extern float D_00316920;
  int func_001031C0(...);
  extern char D_001DA8C0;
  int func_00103990(...);
  extern int D_003163F0[];
  int *p;
  int x;

  if (D_003161C0 == 1) {
    if (param_1 == D_0031691C) {
      func_000C8530(D_0031691C, 0x32);
      func_0009D3E0(D_0031691C);
      *(int *)&D_00316920 = 0;
      x = func_001031C0(D_0031691C, &D_001DA8C0);
      func_00103990(x, 0);
      return;
    }
    p = D_003163F0;
    do {
      if ((char)p[1] != 0 && param_1 == *p) {
        func_000C8530(*p, p[8]);
        func_0009D3E0(*p);
        *(char *)(p + 1) = 0;
        x = func_001031C0(*p, &D_001DA8C0);
        func_00103990(x, 0);
      }
      p += 0xb;
    } while ((int)p < (int)D_0031683C);
  }
}
