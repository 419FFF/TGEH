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
