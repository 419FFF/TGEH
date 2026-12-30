/* 13 functions from 0x00080180 to 0x00080F1F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "crt_memcpy.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct S80570 { char pad[0xe0]; float e0, e4, e8, ec, f0, f4; unsigned int count; float *items; int *obj; };
struct Vec80570 { float x, y, z; };
struct Particle80570 { float pos[3]; float vel[3]; float prev[3]; float t; };
struct V3_80570 { float x, y, z; };
struct C80A70 { float x, y, z, w; };
struct S80A70 { int p[3]; char r, g, b, a; int u[2]; int v[2]; int t[2]; int pad[2]; };

void __cdecl _func_00080860(void)
{
    extern int D_002FBA84, D_002FBA80;
    extern float float_10_0, D_001D2B64;
    extern float D_002FB988[10][3];
    extern int D_002FBA00[8][4];
    int func_00110370(...);
    float func_00131760(void);
    void func_00080540(void);
    void func_00080570(void);
    unsigned int i, j;
    if (D_002FBA84 == 0) {
        int s[7];
        s[4] = 0;
        s[3] = (int)func_00080540;
        s[1] = (int)func_00080570;
        s[2] = 0;
        D_002FBA80 = func_00110370(s);
        for (i = 0; i < 10; i++) {
            D_002FB988[i][0] = func_00131760() * float_10_0 - D_001D2B64;
            D_002FB988[i][1] = func_00131760() * float_10_0 - D_001D2B64;
            D_002FB988[i][2] = func_00131760() * float_10_0 - D_001D2B64;
        }
        for (i = 0; i < 8; i++)
            for (j = 0; j < 4; j++)
                D_002FBA00[i][j] = 0;
    }
    D_002FBA84++;
}
