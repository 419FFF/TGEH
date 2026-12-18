/* _func_00075810: the closest attempt so far, 91.9% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_00075620.cpp */

void func_00075810(int param_1)
{
  void func_00075620(int);
  void func_00073B40(int);
  void func_00136F90(unsigned short, unsigned short);
  extern int D_002FA5FC, D_002FA5F8, D_002FA5F4, D_002FA5F0;
  extern signed char D_00311515, D_00311516;

  if (param_1 == -2) {
    func_00075620(1);
  } else if (param_1 != -3) {
    if (param_1 == -1) {
      D_002FA5FC = D_00311515;
      D_002FA5F8 = D_00311516;
      D_002FA5F4 = D_002FA5FC;
      D_002FA5F0 = D_002FA5F8;
    } else if (param_1 & 0x40) {
      D_002FA5F4--;
    } else if (param_1 & 0x80) {
      D_002FA5F4++;
    } else if (param_1 & 0x10) {
      D_002FA5F0--;
    } else if (param_1 & 0x20) {
      D_002FA5F0++;
    } else if (param_1 & 4) {
      D_00311515 = D_002FA5F4;
      D_00311516 = D_002FA5F0;
      func_00073B40(4);
    } else if (param_1 & 2) {
      D_002FA5F4 = D_002FA5FC;
      D_002FA5F0 = D_002FA5F8;
      func_00073B40(4);
    }
    func_00136F90(D_002FA5F4, D_002FA5F0);
  }
}
