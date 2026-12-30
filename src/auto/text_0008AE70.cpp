/* 20 functions from 0x0008A190 to 0x0008B15A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void _func_0008AE70(char *obj, int unused, int *src)
{
    void _func_0011E3D0(char *);
    float vec3_point_distance(int *, int *);
    void _func_0011CFC0(char *, float);
    extern float float_0_0, D_001D4270;
    _func_0011E3D0(obj);
    int *dest = *(int **)(obj + 0x17c);
    int *from = src + 12;
    int *to = dest + 1;
    float value = vec3_point_distance(to, from);
    if (value > float_0_0 && value < D_001D4270)
        _func_0011CFC0(obj + 0x54, value);
    else
        _func_0011CFC0(obj + 0x54, 0.0f);
    *to = *from;
    dest[2] = src[13];
    dest[3] = src[14];
}
#pragma optimize("", on)
