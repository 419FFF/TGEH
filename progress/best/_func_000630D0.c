/* _func_000630D0: the closest attempt so far, 85.8% match, by deep-permuter; it belongs in src/auto/text_000630D0.cpp */

void func_000630D0(void)
{
  extern int D_002EEC00;
  extern int D_003080AC;
  extern int D_002EF494;
  extern int D_002EF47C;
  extern int D_002EF41C;
  extern char D_002EF470;
  extern short D_002EF4C8;
  extern float D_002EF4D0;
  extern float D_002EF4D4;
  extern float D_001D54D8;
  extern float D_001D2800;
  extern float D_001D27D0;
  extern float D_001D54D4;
  int func_0011FED0(...);
  int func_00133F30(...);
  int func_001383B0(...);
  int func_0011E4A0(float, float, float, float, void *, void *, int, int);
  __declspec(align(16)) float m[16];
  float v[2];
  float b[4];
  int s[22];
  if (((D_002EEC00 == 4) && (D_002EF470 != 0)) && (D_003080AC != 2))
  {
    func_0011FED0(D_002EF494, m);
    s[2] = 1;
    *((int *) (&b[2])) = 0x3f800000;
    s[3] = 1;
    v[0] = (float) (((((double) D_002EF4D0) + m[12]) - D_001D54D8) + D_001D2800);
    b[0] = 0;
    b[1] = 0;
    *((int *) (&b[3])) = 0x3f800000;
    v[1] = (float) (((((double) D_002EF4D4) + m[13]) - D_001D54D8) + D_001D27D0);
    if (D_002EF4C8 != 0)
    {
      s[2] = D_002EF41C;
    }
    else
    {
      s[2] = D_002EF47C;
    }
    s[6] = 3;
    s[10] = 4;
    s[11] = 5;
    s[12] = 0;
    s[18] = 6;
    s[17] = 0;
    s[19] = 0;
    func_00133F30(s);
    func_001383B0();
    func_0011E4A0((float) ((((double) v[0]) + D_001D54D8) - D_001D54D8), v[1], (float) ((((double) v[0, 0]) + D_001D54D8) + D_001D54D8), (float) (((double) v[1]) + D_001D54D4), &b[0], &b[2], 0, 0x3f800000);
  }
}
