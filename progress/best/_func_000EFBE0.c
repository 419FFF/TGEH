/* _func_000EFBE0: the closest attempt so far, 97.7% match, by api-claude-opus-5-6-medium-1; it belongs in src/auto/text_000EDF00.cpp */

static __declspec(noinline) void func_000EFBE0(bool a)
{
  extern short D_00313A78;
  extern short D_00313A7A;
  extern short D_00313A7C;
  extern short D_00324810;
  extern short D_00324814;
  extern short D_00324818;
  extern int D_00313B6C, D_00313B58, D_00313ABC, D_00313A6C, D_00313A64, D_00313A80, D_00313B38, D_00313B10, D_00313AC0;
  extern PadState_EFBE0 *D_00307D08;
  extern char D_00324790[], D_00324710[];
  extern char D_001DCCB0[], D_001DCC94[], D_001DCC78[], D_001DCC5C[], D_001DCC40[], D_001DCC24[];
  extern char D_001D5298[], D_001D5280[], D_001DCC0C[], D_001DCBF8[], D_001DCBE0[], D_001D52B0[];
  extern int D_00324668, D_00324694;
  extern int D_0032470C, D_00324708, D_00324700;
  extern int D_003245F4, D_003245F8, D_003245FC;
  void func_0013E469(char *, const char *);
  int func_00103210(char *);
  void func_00103990(int, int);
  void func_001031A0(int, float);
  void func_00100BC0(float);
  void func_00100BE0(float);
  void func_00100C10(float);
  void func_00110330(int, bool);

  if (a) {
    D_00324818 = D_00313A78;
    D_00324814 = D_00313A7C;
    D_00324810 = D_00313A7A;
    switch (D_00313B6C) {
    case 0:
      func_0013E469(D_00324790, D_001DCCB0);
      func_0013E469(D_00324710, D_001DCC94);
      break;
    case 1:
      func_0013E469(D_00324790, D_001DCC78);
      func_0013E469(D_00324790, D_001DCC5C);
      break;
    case 2:
      func_0013E469(D_00324790, D_001DCC40);
      func_0013E469(D_00324790, D_001DCC24);
      break;
    case 3:
    case 4:
      func_0013E469(D_00324790, D_001DCCB0);
      func_0013E469(D_00324790, D_001DCC94);
      break;
    }
  }
  if (D_00307D08->btn[D_00313B58].w != 0) {
    func_00103990(func_00103210(D_001D5298), 0);
    D_00313A78 = D_00324818;
    D_00324668 = 0xc;
    D_003246D8 = 2;
    D_00324694 = 0xd;
    D_003246D4 = 0.0f;
    D_00313A7C = D_00324814;
    D_00313A7A = D_00324810;
    func_00100BC0(D_00313A78 * 0.1f);
    func_00100C10(D_00313A7C * 0.1f);
    func_00100BE0(D_00313A7A * 0.1f);
  } else if (D_00307D08->btn[D_00313ABC].w != 0) {
    func_00103990(func_00103210(D_001D5280), 0);
    D_00324668 = 0xc;
    D_003246D8 = 2;
    D_00324694 = 0xd;
    D_003246D4 = 0.0f;
  } else {
    short w;
    if (D_00307D08->btn[D_00313A6C].w != 0 || (w = D_00307D08->btn[D_00313A64].w) == 1) {
      if (--D_00324700 < 0)
        D_00324700 = 2;
    } else if (D_00307D08->btn[D_00313A80].w != 0 || w == -1) {
      if (++D_00324700 > 2)
        D_00324700 = 0;
    } else {
      int up = false;
      bool down = false;
      if (D_00307D08->btn[D_00313B38].x != 0.0f || -D_00307D08->btn[D_00313B10].z > D_00307D08->btn[D_00313B10].x)
        up = 1;
      if (D_00307D08->btn[D_00313AC0].x != 0.0f || D_00307D08->btn[D_00313B10].x > D_00307D08->btn[D_00313B10].z)
        down = 1;
      if (up) {
        if (++D_0032470C == 5)
          D_0032470C = 0;
      } else
        D_0032470C = 0;
      if (down) {
        if (++D_00324708 == 5)
          D_00324708 = 0;
      } else
        D_00324708 = 0;
      if (D_0032470C == 1) {
        switch (D_00324700) {
        case 2:
          if (D_00313A7C > 0) {
            D_00313A7C--;
            func_00100C10(D_00313A7C * 0.1f);
            func_001031A0(func_00103210(D_001DCC0C), D_00313A7C * 0.1f);
            func_00103990(func_00103210(D_001DCC0C), 0);
          }
          break;
        case 1:
          if (D_00313A7A > 0) {
            D_00313A7A--;
            func_00100BE0(D_00313A7A * 0.1f);
            func_001031A0(func_00103210(D_001DCBF8), D_00313A7A * 0.1f);
            func_00103990(func_00103210(D_001DCBF8), 0);
          }
          break;
        case 0:
          if (D_00313A78 > 0) {
            D_00313A78--;
            func_00100BC0(D_00313A78 * 0.1f);
            func_001031A0(func_00103210(D_001DCBE0), D_00313A78 * 0.06f);
            func_00103990(func_00103210(D_001DCBE0), 0);
          }
          break;
        }
      }
      if (D_00324708 == 1) {
        switch (D_00324700) {
        case 2:
          if (D_00313A7C < 10) {
            D_00313A7C++;
            func_00100C10(D_00313A7C * 0.1f);
            func_001031A0(func_00103210(D_001DCC0C), D_00313A7C * 0.1f);
            func_00103990(func_00103210(D_001DCC0C), 0);
          }
          break;
        case 1:
          if (D_00313A7A < 10) {
            D_00313A7A++;
            func_00100BE0(D_00313A7A * 0.1f);
            func_001031A0(func_00103210(D_001DCBF8), D_00313A7A * 0.1f);
            func_00103990(func_00103210(D_001D52B0), 0);
          }
          break;
        case 0:
          if (D_00313A78 < 10) {
            D_00313A78++;
            func_00100BC0(D_00313A78 * 0.1f);
            func_001031A0(func_00103210(D_001DCBE0), D_00313A78 * 0.06f);
            func_00103990(func_00103210(D_001DCBE0), 0);
          }
          break;
        }
      }
      return;
    }
    func_00103990(func_00103210(D_001D52B0), 0);
    func_00110330(D_003245F4, D_00324700 == 0);
    func_00110330(D_003245F8, D_00324700 == 1);
    func_00110330(D_003245FC, D_00324700 == 2);
  }
}
