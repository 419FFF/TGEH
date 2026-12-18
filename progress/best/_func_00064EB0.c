/* _func_00064EB0: the closest attempt so far, 87.1% match, by autopilot; it belongs in src/auto/text_00064090.cpp */

void func_00064EB0(int param_1)
{
  extern int D_002F7720;
  extern int D_002F7730;
  int func_00110300(...);
  extern char D_001D5590;
  void func_00110060(void*,void*);
  extern char D_002F76B0;
  int func_00110420(...);
  int func_00110480(...);
  extern int D_002F7718;
  int func_00110330(...);
  if (param_1 != 0) {
    D_002F7720 = param_1;
    D_002F7730 = func_00110300(*(undefined4 *)(param_1 + 0x2c),((undefined *)&D_001D5590),0x18);
    func_00110060((void*)(*(undefined4 *)(param_1 + 0x2c)), (void*)(((undefined *)&D_002F76B0)));
    func_00110420(**(undefined4 **)(*(int *)(D_002F7720 + 0x2c) + 0x2c),
                   *(int *)(D_002F7720 + 0x2c));
    func_00110480(D_002F7718,*(undefined4 *)(D_002F7720 + 0x2c),8);
    func_00110330(*(undefined4 *)(D_002F7720 + 0x2c),0);
  }
  return;
}
