/* _func_000E2F50: the closest attempt so far, 98.3% match, by permuter; it belongs in src/auto/text_000E2F50.cpp */

void func_000E2F50(void)
{
  extern float D_00322484, D_001E461C, D_001D2A14, D_001D2808, D_001E5594;
  extern char *D_00322478;
  extern char D_002EED20, D_001DBD3C, D_001DBD4C, D_001DBD74;
  extern int D_003251BC, D_00308158;
  float func_00131230(float);
  int func_0005CCC0(...);
  int func_000B56D0(...);
  int func_00103990(...);
  int func_00103210(...);
  int func_00110330(...);
  int func_000E2E10(...);
  int func_00107C40(...);
  char *s;

  D_00322484 = D_001E461C + D_00322484;
  D_001E5594 = func_00131230(D_00322484 * D_001D2A14) * D_001D2808 + D_001D2A14;
  s = D_00322478;
  if (s[1] == 0) {
    func_0005CCC0(0x13);
    func_000B56D0(&D_002EED20, &D_001DBD3C, &D_001DBD4C, 0x42aa0000);
  }
  if (s[0x1f11] != 0 && s[0x1f12] == 0) {
    s[0x1f12] = 1;
    func_00103990(func_00103210(&D_001DBD74), 0);
    func_00110330(*(int *)(s + 0x1f14), 1);
  }
  if (s[0x1f59] != 0 && s[0x1f5a] == 0) {
    s[0x1f5a] = 1;
    func_00103990(func_00103210(&D_001DBD74), 0);
    func_00110330(*(int *)(s + 0x1f5c), 1);
  }
  if (s[0x1fa1] != 0 && s[0x1fa2] == 0) {
    s[0x1fa2] = 1;
    func_00103990(func_00103210(&D_001DBD74), 0);
    func_00110330(*(int *)(s + 0x1fa4), 1);
  }
  func_000E2E10();
  if (*s != 0) {
    s = D_00322478;
    if (s[1] == 0) {
      func_00107C40(D_003251BC, D_00308158, D_00308158);
      s[1] = 1;
    }
  }
}
