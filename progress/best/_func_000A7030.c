/* _func_000A7030: the closest attempt so far, 96.0% match, by permuter; it belongs in src/auto/text_000A6570.cpp */

void func_000A7030(void)
{
  extern int D_00312C40;
  extern int D_00312C44;
  extern int D_00312B08;
  extern char D_001D76B0;
  extern char D_001D76A8;
  extern char D_001D76A4;
  extern char D_001D7698;
  extern char D_001D7688;
  extern char D_001D7678;
  extern char D_001D7668;
  extern char D_001D7660;
  extern char D_001D572C;
  extern float D_001D2BF8;
  extern float D_001D7600;
  void __fastcall func_000A6F80(unsigned int);
  void func_000ECF20(char *);
  void func_00120B80(int *, int);
  void func_000A6DC0(void);
  short new_var;
  int func_000AFD10(char *);
  void func_000A6CE0(int, float, float, float);
  void func_000A6C20(char *);
  void func_000727F0(void);
  int func_0013E469(char *, const char *, ...);
  float func_00121A30(char *);
  void func_00064460(int, float);
  void func_0009A1E0(void);
  void func_0006E960(void);
  void func_00120BA0(void);
  extern int D_00312C80[];
  extern int D_00312CB0[];
  int font = D_00312B08;
  void func_000A6B90(int *, float, float, float, float);
  int color[4];
  char text[128];
  switch (D_00312C40 ^ 0)
  {
    case 0:
      D_00312C44 = 1;
      func_000A6F80(D_00312C44);
      return;
      new_var = 2;

    case 1:
      func_000ECF20(&D_001D76B0);
      D_00312C44 = new_var;
      func_000A6F80(D_00312C44);
      return;

    case 2:
      func_000ECF20(&D_001D76A8);
      D_00312C44 = 3;
      func_000A6F80(D_00312C44);
      return;

    case 5:
      func_000ECF20(&D_001D76A4);
      D_00312C44 = 9;
      func_000A6F80(D_00312C44);
      return;

  }

  color[0] = 0;
  color[2] = (color[1] = 0);
  color[3] = 0x3f800000;
  func_00120B80(color, 0);
  switch (D_00312C40)
  {
    case 3:
      func_000A6B90(D_00312C80, 0.0f, 0.0f, 640.0f, 480.0f);
      break;

    case 4:
      func_000A6DC0();
      break;

    case 6:
      func_000A6B90(D_00312CB0, 0.0f, 0.0f, 640.0f, 480.0f);
      func_000A6CE0(func_000AFD10(&D_001D7698), 40.0f, 340.0f, 1.0f);
      break;

    case 7:
      func_000A6C20(&D_001D7688);
      break;

    case 0xc:

    case 0xd:

    case 0xe:

    case 0x10:

    case 0x11:
    {
      func_0013E469(text, &D_001D7660, func_000AFD10(&D_001D7668), func_000AFD10(&D_001D7678));
      func_000A6C20(text);
      float width = func_00121A30(&D_001D572C);
      _ReadWriteBarrier();
      func_00064460(font, D_001D7600 + (D_001D2BF8 * width));
    }
      break;

    case 10:
      func_000727F0();

    case 8:

    case 9:

    case 11:
      _ReadWriteBarrier();
      break;

  }

  func_0009A1E0();
  func_0006E960();
  func_00120BA0();
}
