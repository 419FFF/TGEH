/* _func_000397C0: the closest attempt so far, 97.2% match, by permuter; it belongs in src/auto/text_000397C0.cpp */

void __cdecl _func_000397C0(int a, int *p)
{
  extern int _D_00313B54;
  extern char _D_001D44C4;
  extern char _D_001D44B4;
  extern char _D_001D44A4;
  extern char _D_001D4490;
  extern unsigned char _D_0031151C;
  extern unsigned char _D_00311512;
  extern char __cdecl _func_000B5650(int);
  extern void __cdecl _func_000A22B0(int, int, int, int, int, int);
  extern void __cdecl _func_000A4010(int);
  extern char __cdecl _func_00011D20(int);
  extern void __cdecl _func_000ECB20(int, int, int);
  extern void __cdecl _func_000120B0(int, int, int, int);
  extern void __cdecl _func_0002D030(int);
  extern void __cdecl _func_0008BDC0(int, int);
  int *q;
  func_00103990((_D_00313B54 == 5) ? (func_001031C0(D_00307DF8, &_D_001D44C4)) : (((*(((char *) p) + 0x410)) != 0) ? (func_001031C0(D_00307DF8, &_D_001D44B4)) : (func_001031C0(D_00307DF8, &_D_001D44A4))), 0);
  if (_func_000B5650(0xc))
  {
    q = (int *) func_0009C7A0(a, &_D_001D4490, 0);
    _func_000A22B0(a + 100, 1, q[0], q[1], q[2], 0x3e4ccccd);
    _func_000A4010(_D_0031151C - 1);
    p[0] = 0x4d;
    return;
  }
  if ((_D_00313B54 == 5) && (_D_0031151C > 3))
  {
    if (!_func_00011D20(a))
    {
      if ((_D_00311512 & 2) == 0)
      {
        _func_000A4010(_D_0031151C - 3);
      }
      _func_000ECB20(0, 0x42700000, 0x3e4ccccd);
      _func_000120B0(a + 0x150, 0x3f800000, 1, 1);
    }
    p[0] = 2;
    _func_0002D030(a);
    return;
  }
  q = (int *) func_0009C7A0(a, &_D_001D4490, 0);
  _func_000A22B0(a + 100, 1, q[0], q[1], q[2], 0x3e4ccccd);
  if ((_D_00313B54 == 5) || ((*(((char *) p) + 0x410)) != 0))
  {
    _func_0008BDC0(1, p[0x105]);
  }
  else
  {
    _func_0008BDC0(0, p[0x105]);
  }
  _func_000A4010(0);
  p[0] = 0x4d;
  _func_0002D030(a & 0xFFFF);
}
