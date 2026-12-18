/* _func_00089EE0: the closest attempt so far, 61.6% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00089220.cpp */

void _func_00089EE0(int param_1, int param_2)
{
  extern float D_001D2B64, D_001D27EC, D_001D504C, D_001D6784, D_001D411C;
  float func_000957F0(int, int, int);
  char func_0011DF40(int);
  void func_0011DEF0(int);
  void func_0011DED0(int);
  float func_00131760(void);
  void func_0011CE10(int, float);
  void func_0011CFC0(int, float);
  float fVar2;
  float fVar3;
  char cVar1;

  fVar2 = func_000957F0(param_2 + 0x30, 0, 0);
  cVar1 = func_0011DF40(param_1);
  if (fVar2 <= D_001D2B64) {
    if (cVar1 != '\0') {
      func_0011DEF0(param_1);
    }
  }
  else {
    if (cVar1 == '\0') {
      func_0011DED0(param_1);
    }
    fVar3 = func_00131760() + D_001D27EC;
    if (fVar2 < D_001D504C) {
      fVar3 = fVar2 * D_001D6784 * fVar3;
    }
    func_0011CE10(param_1 + 0x54, fVar3);
    func_0011CFC0(param_1 + 0x54, func_00131760() * D_001D411C);
  }
}
