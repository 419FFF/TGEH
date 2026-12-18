/* _func_00075C60: the closest attempt so far, 93.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00075620.cpp */

void func_00075C60(int param_1)
{
  void func_00075A70(void);
  void func_00073B40(int);
  void func_00100BC0(float);
  void func_00104050(float);
  extern int D_002FA60C, D_002FA608;
  extern short D_00313A78;
  extern char D_002FA5B8, D_0031151A;
  extern float D_001D29E0;
  long double a;

  if (param_1 != -2) {
    if (param_1 == -3) return;
    if (param_1 == -1) {
      D_002FA60C = D_00313A78;
      D_002FA608 = D_002FA60C;
    } else if (param_1 & 0x40) {
      D_002FA608--;
      D_002FA5B8 = 1;
    } else if (param_1 & 0x80) {
      D_002FA608++;
      D_002FA5B8 = 1;
    } else if (param_1 & 4) {
      D_00313A78 = D_002FA608;
      D_0031151A = D_002FA608;
      func_00073B40(4);
    } else if (param_1 & 2) {
      func_00073B40(4);
      a = D_002FA60C;
      func_00100BC0((float)(a * D_001D29E0));
      a = D_002FA60C;
      func_00104050((float)(a * D_001D29E0));
      D_002FA5B8 = 0;
      return;
    }
    if (D_002FA608 < 0) {
      D_002FA608 = 0;
    } else if (D_002FA608 > 10) {
      D_002FA608 = 10;
    }
    a = D_002FA608;
    func_00100BC0((float)(a * D_001D29E0));
    a = D_002FA608;
    func_00104050((float)(a * D_001D29E0));
    return;
  }
  func_00075A70();
}
