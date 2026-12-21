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
