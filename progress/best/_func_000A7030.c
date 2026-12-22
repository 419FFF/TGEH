/* _func_000A7030: the closest attempt so far, 99.5% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000A6570.cpp */

void func_000A7030(void)
{
  extern int D_00312C40, D_00312C44, D_00312B08;
  extern char D_001D76B0[], D_001D76A8[], D_001D76A4[], D_001D7698[], D_001D7688[], D_001D7678[], D_001D7668[], D_001D7660[], D_001D572C[];
  extern float D_001D2BF8, D_001D7600;
  void func_000ECF20(char *);
  void func_00120B80(float *, int);
  int get_localized_string(char *);
  void func_000727F0(void);
  int func_0013E469(char *, const char *, ...);
  float func_00121A30(char *);
  void func_00064460(int, float);
  void func_0009A1E0(void);
  void func_0006E960(void);
  void func_00120BA0(void);
  extern int D_00312C80[], D_00312CB0[];
  float color[4];
  char text[128];

  switch (D_00312C40) {
  case 0:
    D_00312C44 = 1;
    func_000A6F80(D_00312C44);
    return;
  case 1:
    func_000ECF20(D_001D76B0);
    D_00312C44 = 2;
    func_000A6F80(D_00312C44);
    return;
  case 2:
    func_000ECF20(D_001D76A8);
    D_00312C44 = 3;
    func_000A6F80(D_00312C44);
    return;
  case 5:
    func_000ECF20(D_001D76A4);
    D_00312C44 = 9;
    func_000A6F80(D_00312C44);
    return;
  }
  color[0] = 0.0f;
  color[1] = 0.0f;
  color[2] = 0.0f;
  color[3] = 1.0f;
  func_00120B80(color, 0);
  switch (D_00312C40) {
  case 3:
    func_000A6B90(0.0f, 0.0f, 640.0f, 480.0f, D_00312C80);
    break;
  case 4:
    func_000A6DC0();
    break;
  case 6:
    func_000A6B90(0.0f, 0.0f, 640.0f, 480.0f, D_00312CB0);
    func_000A6CE0(get_localized_string(D_001D7698), 40.0f, 340.0f, 1.0f);
    break;
  case 7:
    func_000A6C20((int)D_001D7688);
    break;
  case 12: case 13: case 14: case 16: case 17:
    func_0013E469(text, D_001D7660, get_localized_string(D_001D7668), get_localized_string(D_001D7678));
    func_000A6C20((int)text);
    {
      float width = func_00121A30(D_001D572C);
      int font = D_00312B08;
      _ReadWriteBarrier();
      func_00064460(font, width * 2.5f + 200.0f);
    }
    break;
  case 10:
    func_000727F0();
    // fall through
  case 8: case 9: case 11:
    _ReadWriteBarrier();
    break;
  }
  func_0009A1E0();
  func_0006E960();
  func_00120BA0();
}
