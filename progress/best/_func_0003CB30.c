/* _func_0003CB30: the closest attempt so far, 91.0% match, by opencode-grok-4.7-1; it belongs in src/auto/text_0003BD10.cpp */

void func_0003CB30(int param_1, int *param_2)
{
  extern int D_002EDDE8, D_00307DF8, D_002EB038;
  extern float D_001D2808, D_002EE8C0, D_002EB03C, D_002EB040;
  extern char D_002EB06C, D_001D46D8, D_001D2B40, D_001D2B30;
  int func_0006D7A0(...), func_0009C590(...), func_00012D60(...);
  float func_000A1EE0(...);
  int *func_0009C7A0(...);
  int func_00110060(...), func_0012F610(...);
  void func_0002E300(void);
  __declspec(align(16)) int d[0x58];
  __declspec(align(16)) char buf[64];
  int *v;
  int i;
  int tmp;
  long double scale;
  for (i = 0; i < 0x58; i++) d[i] = 0;
  d[0] = 0x11;
  d[0x53] = (int)&D_002EDDE8;
  d[0x52] = (int)func_0002E300;
  d[4] = 0x41f00000;
  func_0006D7A0(param_1, param_2 + 4, d);
  if ((long double)func_000A1EE0(param_2[0xab]) >= (long double)D_001D2808) {
    D_002EB06C = 1;
    tmp = func_0009C590(&D_001D46D8);
    func_00012D60(tmp, 0x1d);
    D_002EB038 = 0;
    v = func_0009C7A0(D_00307DF8, &D_001D2B40, 0);
    scale = D_002EE8C0;
    D_002EB03C = (float)(scale * (long double)*(float *)v);
    v = func_0009C7A0(D_00307DF8, &D_001D2B30, 0);
    scale = D_002EE8C0;
    D_002EB040 = (float)(scale * (long double)*(float *)v);
    func_00110060(*(int *)(D_00307DF8 + 0x2c), buf);
    func_0012F610(&D_002EB038, buf);
    *param_2 = 0x3e;
  }
}
