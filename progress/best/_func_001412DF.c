/* _func_001412DF: the closest attempt so far, 12.3% match, by claude-sonnet-5-6-low-12; it belongs in src/auto/text_00140F6C.cpp */

int func_001412DF(void)
{
  extern int D_0037C414;
  extern int *D_0037C410;
  extern int D_002E8C58[];
  extern int *D_0037C300[];
  int func_001455E1(int, int);
  int i;
  if (D_0037C414 == 0)
    D_0037C414 = 512;
  else if (D_0037C414 < 20)
    D_0037C414 = 20;
  D_0037C410 = (int *)func_001455E1(D_0037C414, 4);
  if (D_0037C410 == 0) {
    D_0037C414 = 20;
    D_0037C410 = (int *)func_001455E1(D_0037C414, 4);
    if (D_0037C410 == 0)
      return 26;
  }
  for (i = 0; i < 20; i++)
    D_0037C410[i] = (int)&D_002E8C58[i * 8];
  for (i = 0; i < 3; i++) {
    int h = D_0037C300[i >> 5][(i & 31) * 10];
    if (h == -1 || h == 0)
      D_002E8C58[i * 8 + 4] = -1;
  }
  return 0;
}
