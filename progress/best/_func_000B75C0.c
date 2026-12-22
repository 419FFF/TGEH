/* _func_000B75C0: the closest attempt so far, 96.3% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000B75C0.cpp */

void func_000B75C0(void)
{
  struct S24 { int v[9]; };
  extern int D_00314240;
  extern int func_0009C590(...);
  extern char D_001D8F08, D_001D8EF0, D_001D8ED8;
  extern void func_0011F8D0(...);
  int g = D_00314240;
  struct S24 s;
  int o;
  o = func_0009C590(&D_001D8F08);
  s = *(struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s.v[6] = *(int *)(g + 0x157c);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
  o = func_0009C590(&D_001D8EF0);
  s = *(struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s.v[6] = *(int *)(g + 0x15b8);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
  o = func_0009C590(&D_001D8ED8);
  s = *(struct S24 *)(*(int *)(o + 0x2c) + 0xe4);
  s.v[6] = *(int *)(g + 0x15f4);
  func_0011F8D0(*(int *)(o + 0x2c), &s);
}
