/* _func_000EE7B0: the closest attempt so far, 98.1% match, by claude-sonnet-5-5-low-1; it belongs in src/auto/text_000EDF00.cpp */

void func_000EE7B0(void)
{
  void func_0012F120(void *);
  void func_0012FE20(void *, int, float, int);
  void func_001105E0(int, void *, int);
  extern float D_003246DC, D_003246D4, D_001DCA80;
  extern int D_003246CC, D_003246F4, D_003246E8;
  extern int D_00324620[];
  __declspec(align(16)) char local[0x40];
  float f = (float)((long double)D_003246DC * (long double)D_003246D4 * (long double)D_001DCA80);

  func_0012F120(local);
  func_0012FE20(local, 0, f, 0);
  func_001105E0(*(int *)(D_00324620[D_003246CC] + 0x2c), local, 0);
  func_0012FE20(local, 0, (float)((long double)f + (long double)D_001DCA80), 0);
  func_001105E0(*(int *)(D_00324620[D_003246F4] + 0x2c), local, 0);
  func_0012FE20(local, 0, (float)((long double)f - (long double)D_001DCA80), 0);
  func_001105E0(*(int *)(D_00324620[D_003246E8] + 0x2c), local, 0);
}
