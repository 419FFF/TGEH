/* 1 function from 0x00133DD0 to 0x00133F22, found by Ghidra. */
#include "common.h"
#include "render_state.h"
#include "texture_stage.h"

void __cdecl _func_00133DD0(unsigned int n, int *s, int c)
{
  int __stdcall _func_0014BCE0(int, int);
  void __stdcall func_0014BB30(int, int);
  extern unsigned char _D_00331D84[];
  extern int _D_00332464[], _D_00332468[], _D_0033246C[];
  extern int _D_00159EFC[], _D_00159F00[], _D_00159F04[];
  extern int _D_00332380[];
  extern int _D_00159EE8;
  _D_00331D84[n * 12] = 0;
  if (s) {
    if (s[0x58 / 4])
      ((void (*)(int, int *))s[0x58 / 4])(n, s);
    func_00133AD0(n, c, (int)(s + 8));
    if (s[3] == 0xb)
      _func_0014BCE0(n, (int)(s + 0x12));
    else
      _func_0014BCE0(n, 0);
    func_00088F10(0xa0, s[3] == 0x24 || s[3] == 0x25);
    int value = s[6];
    if (value && _D_00332464[n * 32] != value) {
      _D_00159EE8 |= 1 << n;
      _D_00159EFC[n * 32] = value;
      _D_00332464[n * 32] = value;
    }
    value = s[5];
    if (value && _D_00332468[n * 32] != value) {
      _D_00159EE8 |= 1 << n;
      _D_00159F00[n * 32] = value;
      _D_00332468[n * 32] = value;
    }
    value = s[7];
    if (_D_0033246C[n * 32] != value) {
      _D_00159EE8 |= 1 << n;
      _D_00159F04[n * 32] = value;
      _D_0033246C[n * 32] = value;
    }
  } else {
    func_00088F10(0xa0, 0);
    unsigned char stage = n;
    if (_D_00332380[stage] != 0) {
      func_0014BB30(stage, 0);
      _D_00332380[stage] = 0;
    }
    _func_0014BCE0(n, 0);
  }
}
