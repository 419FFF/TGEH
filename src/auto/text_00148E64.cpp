/* 2 functions from 0x00148E64 to 0x0014966A, found by Ghidra. */
#include "common.h"

struct C_00148F60 { int func_00148F60(void); };

extern "C" int __stdcall _ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern "C" int __stdcall ExQueryNonVolatileSetting(int, void *, void *, int, int);
extern void _D_001412E4(void); extern void _D_001413AF(void); extern void _D_001447A9(void); extern void _D_001412F9(void); extern void _D_001447C6(void); extern void func_000020A8(void); extern void func_000020EB(void); void _func_00148E64(void) { func_000020A8(); func_000020EB(); _D_001412E4(); _D_001413AF(); _D_001447A9(); _D_001412F9(); _D_001447C6(); }

int C_00148F60::func_00148F60(void)
{
    int func_00147D10(void);
    int local_c;
    int local_8;
    int qstatus9 = _ExQueryNonVolatileSetting(9, &local_8, &local_c, 4, 0);
    if (qstatus9 < 0)
        local_c = 0;
    int setting9 = func_00147D10();
    if (setting9 == 3)
        local_c = 1;
    else if (setting9 == 6)
        local_c &= 0xffff;
    return local_c;
}
