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

extern "C" void _func_0012FC50(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[4];
  m[4] = s * m[8] + t * c;
  m[8] = c * m[8] - t * s;
  t = m[5];
  m[5] = s * m[9] + t * c;
  m[9] = c * m[9] - t * s;
  t = m[6];
  m[6] = s * m[10] + t * c;
  m[10] = c * m[10] - t * s;
}

void _func_00131270(float a, float *s, float *c);
void _func_0012FCF0(float *m, float a)
{
  float s, c;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = c * t - s * m[8];
  m[8] = t * s + c * m[8];
  t = m[1];
  m[1] = c * t - s * m[9];
  m[9] = t * s + c * m[9];
  t = m[2];
  m[2] = c * t - s * m[10];
  m[10] = c * m[10] + t * s;
}

void _func_0012FD80(float *m, float a)
{
  float c, s;
  float t;
  _func_00131270(a, &s, &c);
  t = m[0];
  m[0] = t * c + s * m[4];
  m[4] = c * m[4] - t * s;
  t = m[1];
  m[1] = t * c + s * m[5];
  m[5] = c * m[5] - t * s;
  t = m[2];
  m[2] = s * m[6] + c * t;
  m[6] = c * m[6] - t * s;
}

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

