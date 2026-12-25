/* _func_000F7790: the closest attempt so far, 96.4% match, by deep-permuter; it belongs in src/auto/text_000F7790.cpp */

void _func_000F7790(void)
{
  extern unsigned int D_003248E0;
  extern unsigned int D_00324928;
  extern unsigned int D_00313A74;
  extern volatile int D_003250F8;
  extern float D_001D56E8;
  extern float D_001D31C8;
  extern float D_001DCEC0;
  extern char D_001DCED0;
  extern char D_001DCEC4;
  void func_00133F30(int *);
  void func_0011E4A0(int, int, float, float, int, int, float *, float);
  void func_000688D0(void);
  void func_00120B60(unsigned int, int);
  void func_00120E00(unsigned int);
  void func_00120F60(float);
  void func_00120F70(float);
  void func_00120E20(int, int, float, float);
  void func_00120EA0(int, int, int, int);
  void func_00120E70(float, float, float, float);
  int get_localized_string(...);
  float func_001219C0(int);
  void func_00120E50(float, float);
  void func_00121990(int);
  void func_001054C0(int, float *, int, int);
  void func_001054B0(int);
  void func_00105990(void);
  float f[4];
  float color[4];
  int s[21];
  if (D_003248E0 >= 2)
  {
    s[0] = 0;
    s[1] = 0;
    s[2] = 0;
    s[6] = 0;
    s[10] = 4;
    s[11] = 1;
    s[12] = 0;
    s[18] = 6;
    s[17] = 1;
    s[19] = 2;
    func_00133F30(s);
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 0.0f;
    func_0011E4A0(0, 0, 640.0f, 480.0f, 0, 0, color, 1.0f);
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
      func_00120E50(D_001D56E8 - func_001219C0(get_localized_string(&D_001DCED0)), 385.0f);
      func_00121990(get_localized_string(&D_001DCED0));
      func_00120E50(D_001D56E8 - func_001219C0(get_localized_string(&D_001DCEC4)), 420.0f);
      func_00121990(get_localized_string(&D_001DCEC4));
      D_003250F8 = 2;
      f[0] = 580.0f;
      f[1] = 370.0f;
      f[2] = 610.0f;
      f[3] = 396.0f;
      func_001054C0(0, f, 0x6a, -1);
      f[1] = f[3] + D_001D31C8;
      f[3] = f[1] + D_001DCEC0;
      f[0] = 580.0f;
      f[2] = 610.0f;
      func_001054C0(1, f, 0x61, -1);
      func_00105990();
      func_001054B0(0);
    }
  }
}
