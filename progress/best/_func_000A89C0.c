/* _func_000A89C0: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000A81E0.cpp */

void func_000A89C0(void)
{
  extern int D_00313B60, D_00312DB4[];
  extern float D_001D286C;
  int func_001100A0(...); float func_00131610(...); void func_0012F120(...); void func_0012FE20(...);
  void func_0012E650(...); void func_0012F2E0(...); void func_0012E590(...); void func_001105E0(...);
  __declspec(align(16)) char c[0x40];
  char b[16];
  __declspec(align(16)) char a[0x30];
  int p;
  func_001100A0(D_00313B60, &p);
  float f = func_00131610(*(int*)(p + 0x20), *(int*)(p + 0x28)) + D_001D286C;
  func_0012F120(c);
  func_0012FE20(c, 0, *(int*)&f, 0);
  for (unsigned int i = 0; i < 0x18; i += 4) {
    if (*(int*)((char*)D_00312DB4 + i) != 0) {
      func_0012F120(a);
      func_0012E650(b, *(int*)((char*)D_00312DB4 + i));
      func_0012F2E0(a, c);
      func_0012E590(b, *(int*)((char*)D_00312DB4 + i));
      func_001105E0(*(int*)((char*)D_00312DB4 + i), a, 0);
    }
  }
}
