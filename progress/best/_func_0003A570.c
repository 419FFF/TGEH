/* _func_0003A570: the closest attempt so far, 96.1% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000397C0.cpp */

void func_0003A570(int a, int *p)
{
  int func_000A1F50(int);
  void func_00030540(int, int *);
  void func_0002D450(void *);
  __declspec(align(16)) int s[0x58];
  if (*((char *)p + 0x311) == 0) {
    if (func_000A21A0(p[0x9f])) {
      func_000A1D10(p[0x9f], 1, 0, (int)&D_0000FFFF, 0x42480000, 0);
      *((char *)p + 0x311) = 1;
      func_0002D450(&D_001D44F8);
      func_0003A090(a, p, s);
      return;
    }
  }
  else if (func_000A1F50(p[0x9f]) == 0) {
    func_00030540(a, p);
    p[0x27] = 0;
  }
  func_0003A090(a, p, s);
}
