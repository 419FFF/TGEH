/* 19 functions from 0x0011EE40 to 0x0011FE22, found by Ghidra. */
#include "common.h"
struct V3f { int x, y, z; };
#include "ghidra.h"

int func_0011F200(int *param_1)
{
  int func_00116FB0(...);
  return func_00116FB0(param_1[0x3b]);
}

void __cdecl _func_0011F220(void)
{
    extern int _D_003281FC, _D_003281F8;
    int _func_0011EE40(...), _func_0011F200(...), _func_00115D60(...);
    if (_D_003281FC == 0) {
        int local[6];
        local[1] = 0;
        local[3] = 0;
        local[4] = 0;
        local[2] = (int)_func_0011EE40;
        local[5] = (int)_func_0011F200;
        _D_003281F8 = _func_00115D60(local);
    }
    ++_D_003281FC;
}
