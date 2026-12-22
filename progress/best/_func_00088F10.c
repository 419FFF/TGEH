/* _func_00088F10: the closest attempt so far, 98.5% match, by claude-fable-low-1; it belongs in src/auto/text_00088220.cpp */

void func_00088F10(unsigned char idx, const int &value)
{
  extern int D_00331DC0[];
  extern int D_0015A0F0[];
  extern int D_001D5BF0[];
  extern int D_00159EE8;
  extern int D_001D5E10[];
  void __fastcall func_001496B0(int, int);
  void __stdcall func_00149680(int);
  void __stdcall func_00149ED0(int);
  void __stdcall func_00149A30(int);
  void __stdcall func_00149DA0(int);
  void __stdcall func_00149DF0(int);
  void __stdcall func_00149E50(int);
  void __stdcall func_00149B30(int);
  void __stdcall func_0014A900(int);
  void __stdcall func_0014A990(int);
  void __stdcall func_0014AA30(int);
  void __stdcall func_00149A80(int);
  void __stdcall func_00149AF0(int);
  void __stdcall func_00149B70(int);
  void __stdcall func_00149CC0(int);
  void __stdcall func_00149D40(int);
  void __stdcall func_001499B0(int);
  void __stdcall func_0014AC70(int);
  void __stdcall func_0014ACF0(int);
  void __stdcall func_0014AC10(int);
  void __stdcall func_0014AC40(int);
  void __stdcall func_001499F0(int);
  void __stdcall func_00149BD0(int);
  void __stdcall func_0014AD40(int);
  void __stdcall func_00149C40(int);
  void __stdcall func_0014AAA0(int);
  void __stdcall func_0014AAD0(int);
  void __stdcall func_0014AB40(int);
  void __stdcall func_0014ABB0(int);
  void __stdcall func_0014ABD0(int);
  void __stdcall func_0014ABF0(int);
  int n = idx;
  int flags;
  if (D_00331DC0[n] == idx)
  {
    return;
  }
  if (n < 0x5c)
  {
    func_001496B0(D_001D5E10[n], idx);
    D_0015A0F0[n] = idx;
    D_00331DC0[n] = idx;
    return;
  }
  if (n < 0x88)
  {
    flags = D_00159EE8 | D_001D5BF0[n];
    D_0015A0F0[n] = idx;
    D_00331DC0[n] = idx;
    D_00159EE8 = flags;
    return;
  }
  if (n == 0x88)
  {
    func_00149680(idx);
  }
  else
    if (n == 0x89)
  {
    func_00149ED0(idx);
  }
  else
    if (n == 0x8a)
  {
    func_00149A30(idx);
  }
  else
    if (n == 0x8b)
  {
    func_00149DA0(idx);
  }
  else
    if (n == 0x8c)
  {
    func_00149DF0(idx);
  }
  else
    if (n == 0x8d)
  {
    func_00149E50(idx);
  }
  else
    if (n == 0x8e)
  {
    func_00149B30(idx);
  }
  else
    if (n == 0x8f)
  {
    func_0014A900(idx);
  }
  else
    if (n == 0x90)
  {
    func_0014A990(idx);
  }
  else
    if (n == 0x91)
  {
    func_0014AA30(idx);
  }
  else
    if (n == 0x93)
  {
    func_00149A80(idx);
  }
  else
    if (n == 0x92)
  {
    func_00149AF0(idx);
  }
  else
    if (n == 0x94)
  {
    func_00149B70(idx);
  }
  else
    if (n == 0x95)
  {
    func_00149CC0(idx);
  }
  else
    if (n == 0x96)
  {
    func_00149D40(idx);
  }
  else
    if (n == 0x97)
  {
    func_001499B0(idx);
  }
  else
    if (n == 0x98)
  {
    func_0014AC70(idx);
  }
  else
    if (n == 0x99)
  {
    func_0014ACF0(idx);
  }
  else
    if (n == 0x9a)
  {
    func_0014AC10(idx);
  }
  else
    if (n == 0x9b)
  {
    func_0014AC40(idx);
  }
  else
    if (n == 0x9c)
  {
    func_001499F0(idx);
  }
  else
    if (n == 0x9d)
  {
    func_00149BD0(idx);
  }
  else
    if (n == 0x9e)
  {
    func_0014AD40(idx);
  }
  else
    if (n == 0x9f)
  {
    func_00149C40(idx);
  }
  else
    if (n == 0xa0)
  {
    func_0014AAA0(idx);
  }
  else
    if (n == 0xa1)
  {
    func_0014AAD0(idx);
  }
  else
    if (n == 0xa2)
  {
    func_0014AB40(idx);
  }
  else
    if (n == 0xa3)
  {
    func_0014ABB0(idx);
  }
  else
    if (n == 0xa4)
  {
    func_0014ABD0(idx);
  }
  else
    if (n == 0xa5)
  {
    func_0014ABF0(idx);
  }
  else
  {
    return;
  }
  D_00331DC0[n] = idx;
}
