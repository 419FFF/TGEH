/* 36 functions from 0x00130F00 to 0x00131EB0, found by Ghidra. */
#include "common.h"

extern "C" unsigned int __cdecl _rotl(unsigned int, int);
#pragma intrinsic(_rotl)
#include <string.h>
#pragma intrinsic(memcpy)
struct V3_00131060 { float x, y, z; };
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

#pragma optimize("t", on)

#pragma optimize("", on)

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)

extern "C" double __cdecl atan(double);
extern "C" double __cdecl acos(double);

extern "C" double __cdecl cos(double);
#pragma intrinsic(cos)

#pragma intrinsic(sin)
#pragma intrinsic(cos)
extern void sincos(double, double *, double *);

#pragma optimize("t", off)

#pragma optimize("", on)
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)

void _func_00131310(void) {
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B30;
    extern unsigned int D_00331B28;
    D_00331B34[D_00331B30] = _rotl(D_00331B34[D_00331B28] + D_00331B34[D_00331B30], 3);
    D_00331B30--;
    if (D_00331B30 > 10) {
        *(float *)&D_00331B30 = 1.40129846e-44f;
    }
    D_00331B28--;
    if (D_00331B28 > 10) {
        *(float *)&D_00331B28 = 1.40129846e-44f;
    }
}

void func_00131370(unsigned int seed)
{
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B60;
    extern volatile int D_00331B30;
    extern int D_00331B28;
    unsigned int *p;
    if (seed == 0) seed = 0xffffffff;
    p = D_00331B34;
    do {
        seed ^= seed << 13;
        seed ^= seed >> 17;
        seed ^= seed << 5;
        *p = seed;
        p++;
    } while ((int)p < (int)&D_00331B60);
    D_00331B30 = 0;
    D_00331B28 = 7;
}

#pragma optimize("p", on)
