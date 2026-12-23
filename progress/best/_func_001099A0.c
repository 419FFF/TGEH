/* _func_001099A0: the closest attempt so far, 89.5% match, by deep-permuter; it belongs in src/auto/text_001095A0.cpp */

void _func_001099A0(void)
{
  extern volatile unsigned int D_00332730;
  int func_000B0730(...);
  volatile short new_var;
  int func_000B09A0(...);
  unsigned int x[27];
  memset(x, 0, sizeof(x));
  x[5] = 2;
  x[4] = 2;
  x[6] = 1;
  new_var = 1;
  x[1] = 0x280;
  x[2] = 0x1e0;
  new_var = 0x20;
  x[3] = new_var;
  x[7] = 0x2800000;
  x[8] = 30000;
  x[9] = 0x20;
  x[15] = 0x400000;
  x[11] = 8;
  D_00332730 = 0;
  func_000B0730(x);
  for (;;)
  {
    func_000B09A0();
  }

}
