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
    extern float D_001D31C8, D_001D2B64;
    extern char D_002FB984[];
    extern int D_002FBA00;
    int func_00110370(...);
    float func_00131760(void);
    void func_00080540(void);
    void func_00080570(void);
    int i;
    memset(&i, 0, 4);
    if (D_002FBA84 == i) {
        int s[7];
        s[4] = i;
        s[3] = (int)func_00080540;
        s[1] = (int)func_00080570;
        s[2] = i;
        D_002FBA80 = func_00110370(s);
        do {
            *(float *)(D_002FB984 + 4 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            *(float *)(D_002FB984 + 8 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            *(float *)(D_002FB984 + 12 + i) = (float)((double)func_00131760() * D_001D31C8 - D_001D2B64);
            i += 0xc;
        } while ((unsigned int)i < 0x78);
        int *t = &D_002FBA00; int z; memset(&z, 0, 4);
        t[0] = z; t[1] = z; t[2] = z; t[3] = z; t[4] = z; t[5] = z; t[6] = z; t[7] = z;
        t[8] = z; t[9] = z; t[10] = z; t[11] = z; t[12] = z; t[13] = z; t[14] = z; t[15] = z;
        t[16] = z; t[17] = z; t[18] = z; t[19] = z; t[20] = z; t[21] = z; t[22] = z; t[23] = z;
        t[24] = z; t[25] = z; t[26] = z; t[27] = z; t[28] = z; t[29] = z; t[30] = z; t[31] = z;
    }
    D_002FBA84 = D_002FBA84 + 1;
}
