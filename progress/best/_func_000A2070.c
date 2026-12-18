/* _func_000A2070: the closest attempt so far, 82.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000A16A0.cpp */

void func_000A2070(int param_1, char param_2)
{
  int func_00131990(...);
  int func_000A16A0(...);
  int func_000A1D10(...);
  int func_00115FC0(int, float);
  extern S8_2070 _D_001D2E34;
  extern short _D_001D2E30;
  extern char _D_001D29C7;
  char buf[0x80];
  unsigned int i;
  char *p;
  *(S8_2070 *)buf = _D_001D2E34;
  strcat(buf, *(char **)(*(int *)(param_1 + 0x18) + 0xc));
  p = buf - 1;
  do { } while (*++p);
  *(short *)p = _D_001D2E30;
  func_00131990(buf);
  for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
    if (param_2)
      func_000A16A0(param_1, *(int *)(param_1 + 0x10) + i * 8, 2);
    else
      func_000A16A0(param_1, *(int *)(param_1 + 0x10) + i * 8, 1);
  }
  if (param_1 == *(int *)(*(int *)(param_1 + 0x18) + 0x20)) {
    int o = *(int *)(param_1 + 0x18);
    volatile int t = *(unsigned short *)(o + 0x28);
    float f = (float)t;
    func_000A1D10(param_1, *(unsigned short *)(o + 0x2a), *(unsigned short *)(o + 0x24), *(unsigned short *)(o + 0x26), *(int *)(o + 0x2c), 0);
    for (i = 0; i < *(unsigned short *)(param_1 + 0xc); i++) {
      int e = *(int *)(*(int *)(param_1 + 0x10) + i * 8);
      if (e) func_00115FC0(e, f);
    }
  }
  func_00131990(&_D_001D29C7);
}
