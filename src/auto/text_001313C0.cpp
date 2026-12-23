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

/* Truncates a float to an int from its bits, without touching the FPU control word. */
static __forceinline int TruncToInt(float x) {
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < 0.0f) m = -m;
    return m >> sh;
}

#pragma optimize("p", on)

#pragma optimize("p", off)
int func_001313C0(float x) {
    unsigned int u = *(unsigned int *)&x;
    int sh = 0x9d - ((u >> 23) & 0xff);
    if ((unsigned int)sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < 0.0f) { m = -m; m >>= sh; } else { m >>= sh; }
    return m;
}
int func_00131410(float x) {
    x = -x;
    unsigned int u = *(unsigned int *)&x;
    int sh = 0x9d - ((u >> 23) & 0xff);
    if ((unsigned int)sh > 0x1f) sh = 0x1f;
    int r;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < 0.0f) { m = -m; r = m >> sh; } else { r = m >> sh; }
    return -r;
}

int func_00131460(float x) {
    x += 0.5f;
    unsigned int u = *(unsigned int *)&x;
    int sh = 0x9d - ((u >> 23) & 0xff);
    if ((unsigned int)sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < 0.0f) { m = -m; m >>= sh; } else { m >>= sh; }
    return m;
}

extern void _D_0014001C(float, float);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
extern "C" double __cdecl fmod(double, double);
