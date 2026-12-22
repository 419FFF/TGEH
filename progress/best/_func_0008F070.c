/* _func_0008F070: the closest attempt so far, 91.7% match, by deep-permuter; it belongs in src/auto/text_0008E780.cpp */

void func_0008F070(void)
{
  extern int _D_00302A0C;
  extern int _D_00302A08;
  extern int _D_00313B60;
  extern int _D_00302A04;
  extern int _D_003029A0;
  extern int _D_003029B0;
  int func_0012F120(...);
  int func_001364D0(...);
  int func_0011FED0(...);
  int func_00138440(...);
  int func_00133F30(...);
  int func_001378E0(...);
  int func_00137AB0(...);
  void func_0008EDF0(char *);
  __declspec(align(16)) int local90[16];
  __declspec(align(16)) char local50[64];
  char *p;
  if (_D_00302A0C)
  {
    func_0012F120(local50);
    p = (char *) _D_00302A08;
    func_001364D0(local50);
    func_0011FED0(_D_00313B60, local90);
    _D_00302A04 = local90[0];
    _D_003029A0 = local90[2];
    func_00138440(0);
    func_00133F30(&_D_003029B0);
    func_001378E0(3, 7);
    for (int i = 0; i < _D_00302A0C; i++, p += 0x1c)
    {
      func_0008EDF0(p);
    }

    func_00137AB0();
    func_00138440(1);
  }
}
