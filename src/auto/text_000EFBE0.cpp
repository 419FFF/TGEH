/* 2 functions from 0x000EFBE0 to 0x000F03A0, found by Ghidra. */
#include "common.h"
extern short _D_00313A78;
extern short _D_00313A7A;
extern short _D_00313A7C;
extern short _D_00324818;
extern short _D_00324810;
extern short _D_00324814;
extern int _D_00313B6C;
extern int _D_00324790;
extern int _D_00324710;
extern char _D_001DCCB0[];
extern char _D_001DCC94[];
extern char _D_001DCC78[];
extern char _D_001DCC5C[];
extern char _D_001DCC40[];
extern char _D_001DCC24[];
extern char _D_001DCBE0[];
extern char _D_001DCBF8[];
extern char _D_001DCC0C[];
extern float _D_001DCBF4;
extern short _D_00313A6C;
extern short _D_00313A64;
extern short _D_00313A80;
extern short _D_00313B38;
extern short _D_00313B10;
extern short _D_00313AC0;
extern char _D_001D5298[];
extern char _D_001D5280[];
extern int _D_00307D08;
extern int _D_00313B58;
extern int _D_00313ABC;
extern int _D_00324668;
extern int _D_003246D8;
extern int _D_00324694;
extern int _D_003246D4;
extern int _D_003245F4;
extern int _D_003245F8;
extern int _D_003245FC;
extern void func_00110330(int, int);
extern float _D_001D29E0;
extern void func_00100BC0(float);
extern void func_00100BE0(float);
extern void func_00100C10(float);
extern int func_001031A0(int);
extern int func_00103210(const char *, int);
extern void sound_play(int);
extern void func_0013E469(int, int);

extern volatile int _D_00324700;
extern volatile int _D_00324708;
extern volatile int _D_0032470C;
void func_000EFBE0(char a, int b, int c) { if (a) { _D_00324818 = _D_00313A78; _D_00324814 = _D_00313A7C; _D_00324810 = _D_00313A7A; switch (_D_00313B6C) { case 0: func_0013E469(_D_00324790, 0x1DCCB0); func_0013E469(_D_00324710, 0x1DCC94); break; case 1: func_0013E469(_D_00324790, 0x1DCC78); func_0013E469(_D_00324710, 0x1DCC5C); break; case 2: func_0013E469(_D_00324790, 0x1DCC40); func_0013E469(_D_00324710, 0x1DCC24); break; case 3: case 4: func_0013E469(_D_00324790, 0x1DCCB0); func_0013E469(_D_00324790, 0x1DCC94); break; } } if (_D_00324708 == 1) { if (_D_00324700 == 0 && _D_00313A78 > 0) { --_D_00313A78; func_00100BC0((float)_D_00313A78 * _D_001D29E0); } if (_D_00324700 == 1 && _D_00313A7A > 0) { --_D_00313A7A; func_00100BE0((float)_D_00313A7A * _D_001D29E0); } if (_D_00324700 == 2 && _D_00313A7C > 0) { --_D_00313A7C; func_00100C10((float)_D_00313A7C * _D_001D29E0); } } if (_D_00324708 == 1) { if (_D_00324700 == 0 && _D_00313A78 < 10) { ++_D_00313A78; func_00100BC0((float)_D_00313A78 * _D_001D29E0); } if (_D_00324700 == 1 && _D_00313A7A < 10) { ++_D_00313A7A; func_00100BE0((float)_D_00313A7A * _D_001D29E0); } if (_D_00324700 == 2 && _D_00313A7C < 10) { ++_D_00313A7C; func_00100C10((float)_D_00313A7C * _D_001D29E0); } } }

extern char D_0031125C, D_00310FA8, D_00310CF4;
void func_000F0240(int *a, int *b, int c)
{
  switch (c)
  {
    case 2:
      *a = 3;
      if (D_0031125C)
    {
      *b = 8;
      return;
    }
      if (D_00310FA8)
    {
      *b = 7;
      *a = 3;
      return;
    }
      *b = (D_00310CF4 != 0) + 5;
      return;

    case 3:
      *a = 4;
      if (!D_0031125C)
    {
      if (!D_00310FA8)
      {
        *b = (D_00310CF4 != 0) + 5;
        return;
      }
      goto l7;
    }
      goto l8;

    case 4:
      *a = 5;
      *b = 3;
      return;

    case 5:
      *a = (D_00310CF4) ? (6) : (3);
      *b = 4;
      return;

    case 6:
      *a = ((D_00310FA8 != 0) * 4) + 3;
      *b = 5;
      return;

    case 7:
      *a = (D_0031125C) ? (8) : (3);
      *b = 6;
      return;

    case 8:
      *a = 3;
      l7:
    *b = 7;

      return;

    case 9:
      *a = 2;
      l8:
    *b = 8;

      return;

  }

}

