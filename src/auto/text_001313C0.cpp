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

int func_001313C0(float x) {
    extern float D_001D27B8;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if ((double)x < (double)D_001D27B8) m = -m;
    return m >> sh;
}
#pragma optimize("", on)
int func_00131410(float x) {
    extern float D_001D27B8;
    x = -x;
    unsigned int u = *(unsigned int *)&x;
    unsigned int sh = 0x9d - ((u >> 23) & 0xff);
    if (sh > 0x1f) sh = 0x1f;
    int m = (int)((u & 0x7fffff) + 0x800000) << 7;
    if (x < D_001D27B8) m = -m;
    return -(m >> sh);
}

int func_00131460(float x) {
 extern double D_001D27EC, D_001D27B8;
 volatile float y = (float)(x + D_001D27EC);
 unsigned int b = *(volatile unsigned int *)&y;
 unsigned int s = 0x9d - ((b >> 23) & 255);
 if (s > 31) s = 31;
 int v = ((b & 0x7fffff) + 0x800000) << 7;
 if (y < D_001D27B8) v = -v;
 return v >> s;
}

extern void _D_0014001C(float, float);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
extern "C" double __cdecl fmod(double, double);
