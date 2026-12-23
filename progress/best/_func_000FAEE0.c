/* _func_000FAEE0: the closest attempt so far, 95.6% match, by deep-permuter; it belongs in src/auto/text_000FA6A0.cpp */

unsigned char _func_000FAEE0(undefined4 param_1, int *param_2)
{
  extern char D_001D28F0;
  extern char D_001D29C7;
  int func_0009C7A0(...);
  int func_000A2230(...);
  int func_00131990(...);
  int func_000A1BB0(...);
  char buf[0x40];
  char *name = *((char **) func_0009C7A0(*param_2, &D_001D28F0, 0));
  strcpy(buf, "1234567");
  strcat(buf, name);
  strcat(buf, "x");
  func_000A2230((*param_2) + 100, *((int *) param_2[3]));
  func_00131990(buf);
  short *r = (short *) func_000A1BB0(*param_2, *((int *) param_2[3]));
  if (r)
  {
    D_001D29C7 = 7;
    r[D_001D29C7] = 1;
    func_00131990(&D_001D29C7);
  }
  return 1;
}
