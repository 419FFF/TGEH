/* _func_00064EB0: the closest attempt so far, 92.1% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_00064090.cpp */

void func_00064EB0(int param_1)
{
  extern int D_002F7720;
  extern int D_002F7730;
  int func_00110300(...);
  extern char D_001D5590;
  void func_00110060(...);
  extern char D_002F76B0;
  int func_00110420(...);
  int func_00110480(...);
  extern int D_002F7718;
  int func_00110330(...);
  if (param_1 != 0) {
    int a = *(int *)(param_1 + 0x2c);
    D_002F7720 = param_1;
    int r = func_00110300(a,&D_001D5590,0x18);
    int b = *(int *)(param_1 + 0x2c);
    D_002F7730 = r;
    func_00110060(b, &D_002F76B0);
    func_00110420(**(int **)(*(int *)(D_002F7720 + 0x2c) + 0x2c), *(int *)(D_002F7720 + 0x2c));
    func_00110480(D_002F7718,*(int *)(D_002F7720 + 0x2c),8);
    func_00110330(*(int *)(D_002F7720 + 0x2c),0);
  }
}
