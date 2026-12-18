/* _func_001393E0: the closest attempt so far, 90.1% match, by codex-gpt-6-luna-medium-8; it belongs in src/auto/text_00138E80.cpp */

void func_001393E0(int self, char flag)
{
  extern int D_00332AD8;
  int func_0013AF50(...), func_0013AF70(...);
  void __stdcall _D_001AFA1B(int, int);
  if (self) {
    func_0013AF50(D_00332AD8);
    int state = *(int *)(self + 0x90);
    if (state != 4 && state == 3) {
      int value = *(int *)(self + 0x9c);
      if (flag) _D_001AFA1B(value, 1);
      else _D_001AFA1B(value, 0);
    }
    func_0013AF70(D_00332AD8);
  }
}
