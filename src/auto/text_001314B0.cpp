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

extern "C" double __cdecl pow(double, double);
float func_001314B0(float a, float b) {
    float r = (float)pow(a, b);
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
  extern float *D_00331B2C;
  if (x > 0.0f)
  {
    if (x > 1.0f)
      return 1.57079637f - D_00331B2C[func_00131460(4096.0f / x)];
    return D_00331B2C[func_00131460(x * 4096.0f)];
  }
  if (x < -1.0f)
    return D_00331B2C[func_00131460(-4096.0f / x)] - 1.57079637f;
  return -D_00331B2C[func_00131460(x * -4096.0f)];
}
#pragma optimize("", on)
