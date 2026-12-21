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
