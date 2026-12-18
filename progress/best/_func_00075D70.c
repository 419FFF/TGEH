/* _func_00075D70: the closest attempt so far, 78.1% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00075620.cpp */

void func_00075D70(int param_1)
{
  void func_00075A70(void);
  void func_00073B40(int);
  void func_00100BE0(float);
  extern int D_002FA614, D_002FA610;
  extern short D_00313A7A;
  extern char D_002FA5B9, D_0031151B;

  if (param_1 == -2) {
    func_00075A70();
    return;
  }
  if (param_1 == -3) return;
  if (param_1 == -1) {
    D_002FA614 = D_00313A7A;
    D_002FA610 = D_002FA614;
  } else if (param_1 & 0x40) {
    D_002FA610--;
    D_002FA5B9 = 1;
  } else if (param_1 & 0x80) {
    D_002FA610++;
    D_002FA5B9 = 1;
  } else if (param_1 & 4) {
    D_00313A7A = D_002FA610;
    D_0031151B = D_002FA610;
    func_00073B40(4);
  } else if (param_1 & 2) {
    func_00073B40(4);
    func_00100BE0((float)((long double)D_002FA614 * 0.0));
    D_002FA5B9 = 0;
    return;
  }
  if (D_002FA610 < 0) {
    D_002FA610 = 0;
  } else if (D_002FA610 > 10) {
    D_002FA610 = 10;
  }
  func_00100BE0((float)D_002FA610 * 1.0f);
}
