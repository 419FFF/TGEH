/* _func_0003BED0: the closest attempt so far, 89.6% match, by deep-permuter; it belongs in src/auto/text_0003BD10.cpp */

void func_0003BED0(int p1, int p2)
{
  int func_000A2370(...);
  int *func_0009C7A0(...);
  extern char D_001D3D3C;
  extern char D_001D466C;
  int func_000A22B0(...);
  int func_001031A0(...);
  int func_00103960(...);
  int func_0012E6D0(...);
  int func_00100270(...);
  int func_00011CB0(...);
  int func_0012E750(...);
  int func_00110420(...);
  int func_00110480(...);
  extern float D_001D27B0;
  extern float D_001D2BB4;
  extern float D_001E461C;
  extern float D_001D2E24;
  extern float D_001D4270;
  int **new_var2;
  extern int D_00307DF8;
  float func_0012EA60(...);
  int func_0012ECA0(...);
  int func_0012E590(...);
  int func_00110060(...);
  int func_0012E5F0(...);
  int func_001105E0(...);
  int func_0012F7A0(...);
  int func_0012F5B0(...);
  int func_0012E650(...);
  int func_00102E80(...);
  int func_001100A0(...);
  int *s = (int *) p2;
  float *sf = (float *) p2;
  int *new_var;
  int *r;
  unsigned int new_var4;
  int base;
  int obj;
  int loc[3];
  int ret;
  float f;
  float f2;
  int *pv;
  float v60[3];
  char v6c[12];
  char m50[48];
  char m20[28];
  int *new_var3;
  switch (s[200])
  {
    case 2:
      if (func_000A2370(p1 + 0x64) != 0)
    {
      return;
    }
      s[0x27] = 0;
      loc[0] = 0;
      loc[1] = 0;
      loc[2] = 0;
      s[0] = 2;
      base = *((int *) (s[0xc4] + 4));
      func_0012E6D0(loc, base, base + 0x10);
      r = (int *) func_00100270(*((int *) s[0xc9]), s[0xc9], loc, 0x41200000, 0);
      base = *((int *) (s[0xc4] + 4));
      func_0012E6D0(((int) r) + 0x50, base + 0x10, base);
      func_00011CB0(((int) r) + 0x10, s + 0xcc);
      func_0012E750(((int) r) + 0x5c);
      func_00110420(*((int *) s[0xc9]), *(*((int **) ((*((int *) s[0xc9])) + 0x2c))));
      func_00110480(s[0xdf], *((int *) s[0xc9]), 0);
      return;

    case 0:
      if (func_000A2370(p1 + 0x64) != 0)
    {
      return;
    }
      s[200] = 1;
      pv = func_0009C7A0(p1, &D_001D3D3C, 0);
      func_000A22B0(p1 + 0x64, 2, pv[0], pv[1], pv[2], 0);
      func_001031A0(s[0xe0], 0);
      func_00103960(s[0xe0], p1, 1);
      s[0xe1] = 0x3e4ccccd;

    case 1:
      break;

    default:
      return;

  }

  if (sf[0xe1] < D_001D27B0)
  {
    sf[0xe1] = sf[0xe1] + D_001D2BB4;
    if (D_001D27B0 < sf[0xe1])
    {
      s[0xe1] = 0x3f800000;
    }
    func_001031A0(s[0xe0], s[0xe1]);
  }
  f = D_001E461C + sf[0xc5];
  sf[0xc5] = f;
  f2 = (f * sf[199]) * f;
  base = *((int *) (s[0xc4] + 4));
  func_0012E6D0(loc, base + 0x10, base);
  func_0012EA60(loc);
  new_var4 = *((int *) s[0xc9]);
  func_0012ECA0(loc, f2);
  func_0012E590(loc, *((int *) (s[0xc4] + 4)));
  func_00110060(*((int *) s[0xc9]), m50);
  func_0012E5F0(m20, loc, s + 0xdc);
  new_var2 = (int **) s[0xc9];
  base++;
  base--;
  func_001105E0(new_var4, m50, 0);
  func_00110420(*((int *) s[0xc9]), *(*((int **) ((*((int *) s[0xc9])) + 0x2c))));
  new_var = &s[0x12];
  func_00110480(*(*((int **) ((*((int *) (D_00307DF8 + 0x2c))) + 0x2c))), *((int *) s[0xc9]), 0);
  pv = *new_var2;
  v60[0] = *((float *) (&pv[0]));
  v60[1] = (*((float *) (&pv[1]))) - D_001D2E24;
  v60[2] = *((float *) (&pv[2]));
  func_0012F7A0(v60, m50);
  new_var3 = s + 4;
  func_0012F5B0(v6c, s + 0x41, new_var3);
  func_0012E650(v60, v6c);
  *((float *) (&s[0x11])) = v60[1];
  *((float *) (&s[0x10])) = v60[0];
  *((float *) new_var) = v60[2];
  if ((sf[0xc6] - D_001D4270) < f2)
  {
    s[200] = 2;
    func_00102E80(s[0xe0]);
    pv = func_0009C7A0(p1, &D_001D466C, 0);
    func_000A22B0(p1 + 0x64, 1, pv[0], pv[1], pv[2], 0x3e4ccccd);
  }
  func_001100A0(*((int *) (p1 + 0x2c)), &ret);
  func_001105E0(*((int *) (s[0xe0] + 0x2c)), ret, 0);
}
