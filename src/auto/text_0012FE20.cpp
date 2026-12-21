/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("", on)

float _func_00131300(float);

extern "C" void _func_00131270(float a, float *s, float *c);

void _func_00131270(float a, float *s, float *c);

extern "C" void func_00131270(float, float *, float *);

extern "C" void func_0012FE20(float *m, float x, float y, float z)
{
    float sx, cx, sz, cz, sy, cy;
    func_00131270(x, &sx, &cx);
    func_00131270(y, &sy, &cy);
    func_00131270(z, &sz, &cz);
    float a = sz * sy;
    float b = cz * sy;
    *(int *)&m[8] = *(int *)&sy;
    m[0] = cz * cy;
    m[4] = -(sz * cy);
    m[1] = sx * b + sz * cx;
    m[5] = cz * cx - a * sx;
    m[9] = -(cy * sx);
    m[2] = sz * sx - b * cx;
    m[6] = cz * sx + a * cx;
    m[10] = cy * cx;
}

#pragma optimize("", on)

#pragma optimize("", on)

#pragma optimize("", on)
longdouble func_0012FF00(float *param_1)
{
  float *new_var;
  new_var = &param_1[10];
  return (((((longdouble) param_1[9]) * ((longdouble) param_1[4])) - (((longdouble) param_1[8]) * ((longdouble) param_1[5]))) * ((longdouble) param_1[2])) + ((((((longdouble) param_1[5]) * (*new_var)) - (((longdouble) param_1[9]) * ((longdouble) param_1[6]))) * ((longdouble) (*param_1))) - (((((longdouble) param_1[4]) * ((longdouble) (*new_var))) - (((longdouble) param_1[8]) * ((longdouble) param_1[6]))) * ((longdouble) param_1[1])));
}

