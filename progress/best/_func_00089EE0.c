/* _func_00089EE0: the closest attempt so far, 99.9% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00089A60.cpp */

void _func_00089EE0(int param_1, int param_2, int param_3)
{
  extern float D_001D2B64, D_001D27EC, D_001D504C, D_001D411C;
  float func_000957F0(int, int, int);
  unsigned char func_0011DF40(int);
  void func_0011DEF0(int);
  void func_0011DED0(int);
  float func_00131760(void);
  void func_0011CE10(int, float);
  void func_0011CFC0(int, float);
  float fVar2;
  float fVar3;
  float fVar4;
  float scale;
  int active;
  int has;

  fVar2 = func_000957F0(param_3 + 0x30, 0, 0);
  active = fVar2 > D_001D2B64;
  has = func_0011DF40(param_1);
  if (active) {
    if (has == 0) {
      func_0011DED0(param_1);
    }
    fVar3 = func_00131760() + D_001D27EC;
    if (fVar2 < D_001D504C) {
      scale = fVar2 * 0.004f;
      fVar3 = scale * fVar3;
    }
    func_0011CE10(param_1 + 0x54, fVar3);
    fVar4 = func_00131760() * D_001D411C;
    func_0011CFC0(param_1 + 0x54, fVar4);
  }
  else if (has != 0) {
    func_0011DEF0(param_1);
  }
}
