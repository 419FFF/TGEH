/* _func_0011BCA0: the closest attempt so far, 99.5% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011B080.cpp */

void func_0011BCA0(int param_1, char param_2)
{
  extern int D_003278A8, D_003268D8, D_00326900[];
  extern volatile int D_003278B0, D_003268E8, D_003278A4;
  int func_0013AF50(...), func_0013AF70(...), func_0011B690(...), func_0013B050(...), func_0013B280(...);
  int func_001319B0(...), func_00131990(...), func_0011B760(...), func_0011C3E0(...);
  int v;
  char local_100[256];

  func_0013AF50(D_003278A8);
  switch (*(unsigned char *)(param_1 + 0x18)) {
  case 1:
  case 2:
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
    break;
  case 3:
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
    v = func_0011B690(*(int *)(param_1 + 0x1c));
    if (func_0013B050() != D_003268D8 && param_2 != 0) {
      int t;
      D_003278B0 = D_003278B0 + 1;
      t = D_003278A4;
      *(unsigned char *)(param_1 + 0x18) = 1;
      D_00326900[D_003268E8] = param_1;
      D_003268E8 = D_003268E8 + 1;
      func_0013B280(t, 1);
      break;
    }
    func_0013AF70(D_003278A8);
    func_001319B0(local_100, 0x100);
    func_00131990(*(int *)(param_1 + 0x20));
    v = func_0011B760(v, param_1);
    func_00131990(local_100);
    func_0013AF50(D_003278A8);
    *(int *)(param_1 + 0x24) = v;
    *(unsigned char *)(param_1 + 0x18) = 2;
    break;
  case 4:
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) - 1;
    func_0011C3E0(param_1 + 0xc);
    *(unsigned char *)(param_1 + 0x18) = 2;
    break;
  }
  func_0013AF70(D_003278A8);
}
