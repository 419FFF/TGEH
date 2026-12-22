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

#pragma optimize("p", on)

#pragma optimize("", on)

extern void _D_0014001C(float, float);
extern "C" double __cdecl atan2(double, double);
#pragma intrinsic(atan2)
extern "C" double __cdecl fmod(double, double);

float func_001314B0(float a, float b) {
    float r = (float)fmod(a, b);
    return r;
}
void func_001314C0(void)
{
    void* func_00116A90(int, int, int);
    extern float* D_00331B2C;
    extern float D_001DF758;
    extern unsigned int D_00331B34[];
    extern unsigned int D_00331B60[];
    extern int D_00331B30;
    extern int D_00331B28;
    int i;
    unsigned int s;
    unsigned int* p;
    float* t = (float*)func_00116A90(0x4004, 1, 1);
    D_00331B2C = t;
    for (i = 0; i < 0x1001; i++) {
        t[i] = (float)atan((float)i * D_001DF758);
    }
    s = 0xffffffff;
    p = D_00331B34;
    do {
        s ^= s << 13;
        s ^= s >> 17;
        s ^= s << 5;
        *p = s;
        p++;
    } while ((int)p < (int)D_00331B60);
    D_00331B30 = 0;
    D_00331B28 = 7;
    *(char*)D_00331B60 = 1;
}

#pragma optimize("p", on)
float func_00131550(float x)
{
    int func_00131460(float);
    extern float* D_00331B2C;
    extern float D_001D27B8, D_001D27B0, D_001DF760, D_001D342C, D_001D2D4C, D_001DF75C;
    if (x * 1.0f > D_001D27B8) {
        if (x * 1.0f > D_001D27B0)
            return D_001D342C - D_00331B2C[func_00131460((float)(D_001DF760 / (x * 1.0f)))];
        return D_00331B2C[func_00131460((float)(x * 1.0f * D_001DF760))];
    }
    if (x * 1.0f < D_001D2D4C)
        return D_00331B2C[func_00131460((float)(D_001DF75C / (x * 1.0f)))] - D_001D342C;
    return -D_00331B2C[func_00131460((float)(x * 1.0f * D_001DF75C))];
}
#pragma optimize("", on)
