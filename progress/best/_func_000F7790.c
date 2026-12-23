/* _func_000F7790: the closest attempt so far, 80.3% match, by deep-permuter; it belongs in src/auto/text_000F7790.cpp */

void _func_000F7790(void)
{
  extern unsigned int D_003248E0;
  extern int D_00324928;
  extern int D_00313A74;
  extern int D_003250F8;
  extern float D_001D56E8;
  extern float D_001D31C8;
  extern float D_001DCEC0;
  extern char D_001DCED0[];
  extern char D_001DCEC4[];
  int func_00133F30(int *);
  int func_0011E4A0(int, int, float, float, int, int, int *, float);
  int func_000688D0(...);
  int func_00120B60(...);
  int func_00120E00(...);
  int func_00120F60(float);
  int func_00120F70(float);
  int func_00120E20(int, int, float, float);
  int new_var;
  int func_00120EA0(...);
  int func_00120E70(float, float, float, float);
  int func_000AFD10(char *, ...);
  float func_001219C0(...);
  int func_00120E50(float);
  int func_00121990(...);
  int func_001054C0(int, int *, int, int);
  int func_001054B0(...);
  int func_00105990(...);
  int rect[4];
  int color[4];
  int s[20];
  new_var = 6;
  if (D_003248E0 >= 2)
  {
    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
    s[new_var] = 0;
    s[10] = 4;
    s[11] = 1;
    s[12] = 0;
    s[18] = new_var;
    s[17] = 1;
    if (D_001DCEC4)
    {
    }
    s[19] = 2;
    func_00133F30(s);
    func_0011E4A0(0, 0, 640.0f, 480.0f, (short) 0, 0, color, 1.0f);
    func_000688D0();
    func_00120B60(D_00324928, 0);
    func_000688D0();
    if (D_003248E0 == 5)
    {
      func_00120E00(D_00313A74);
      func_00120F60(1.0f);
      func_00120F70(1.0f);
      func_00120E20(0, 0, 640.0f, 480.0f);
      func_00120EA0(0, 1, 0, 0);
      func_00120E70(1.0f, 1.0f, 1.0f, 1.0f);
      func_00120E50(D_001D56E8 - func_001219C0(func_000AFD10(D_001DCED0, 0x43c08000)));
      func_00121990(func_000AFD10(D_001DCED0));
      func_00120E50(D_001D56E8 - func_001219C0(func_000AFD10(D_001DCEC4, 0x43d20000)));
      func_00121990(func_000AFD10(D_001DCEC4));
      D_003250F8 = 2;
      rect[1] = 0x43b90000;
      rect[2] = 0x44188000;
      rect[0] = 0x44110000;
      rect[3] = 0x43c60000;
      func_001054C0(0, rect, 0x6a, -1);
      *((float *) (&rect[3])) = ((float) (((long double) (*((float *) (&rect[3])))) + D_001D31C8)) * 1.0f;
      *((float *) (&rect[1])) = (float) (((long double) (*((float *) (&rect[1])))) + D_001DCEC0);
      rect[0] = 0x44110000;
      rect[2] = 0x44188000;
      func_001054C0(1, rect, 0x61, -1);
      func_001054B0(0);
      func_00105990();
    }
  }
}
