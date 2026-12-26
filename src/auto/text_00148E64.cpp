/* 2 functions from 0x00148E64 to 0x0014966A, found by Ghidra. */
#include "common.h"

struct C_00148F60 { int func_00148F60(void); };

extern "C" int __stdcall _ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern "C" int __stdcall ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern void _D_001412E4(void); extern void _D_001413AF(void); extern void _D_001447A9(void); extern void _D_001412F9(void); extern void _D_001447C6(void); extern void func_000020A8(void); extern void func_000020EB(void); void _func_00148E64(void) { func_000020A8(); func_000020EB(); _D_001412E4(); _D_001413AF(); _D_001447A9(); _D_001412F9(); _D_001447C6(); }

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_00148F60(void)
{
    int func_00147D10(void);
    int type;
    unsigned int flags;
    if (ExQueryNonVolatileSetting(9, &type, &flags, 4, 0) < 0)
        flags = 0;
    switch (func_00147D10()) {
    case 3:
        flags = 1;
        break;
    case 6:
        flags &= 0xffff;
        break;
    }
    return flags;
}
#pragma optimize("", on)
