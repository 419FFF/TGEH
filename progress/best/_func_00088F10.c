/* _func_00088F10: the closest attempt so far, 9.6% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00088220.cpp */

void func_00088F10(unsigned char idx, int val)
{
  extern int D_00331DC0[], D_0015A0F0[], D_001D5BF0[], D_00159EE8;
  void __fastcall func_001496B0(int, int);
  void __stdcall func_00149680(int);
  void __stdcall func_00149ED0(int);
  unsigned n = idx;
  if (D_00331DC0[n] == val) return;
  if (n < 0x5c) {
    func_001496B0(*(int *)((char *)0x001D5E10 + n * 4), val);
    D_0015A0F0[n] = val;
    D_00331DC0[n] = val;
    return;
  }
  if (n < 0x88) {
    D_00159EE8 |= D_001D5BF0[n];
    D_0015A0F0[n] = val;
    D_00331DC0[n] = val;
    return;
  }
  if (n == 0x88) { func_00149680(val); D_00331DC0[n] = val; return; }
  if (n == 0x89) { func_00149ED0(val); D_00331DC0[n] = val; return; }
}
