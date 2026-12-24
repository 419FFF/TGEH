/* 27 functions from 0x0010F399 to 0x00110368, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct CopyBlock { unsigned int word[16]; };

#pragma optimize("y", off)
#pragma optimize("s", on)
void __stdcall func_0010F399(float *out, float *pdet, float *m)
{
  int func_0013FA6B(...);
  float x0, x1, x2, x3, y0, y1, y2, y3, z1, z2, z3;
  x0 = m[0];
  y0 = m[1];
  x1 = m[4];
  y1 = m[5];
  x2 = m[8];
  y2 = m[9];
  x3 = m[12];
  y3 = m[13];
  float s0 = x0 * y1 - x1 * y0;
  float s1 = x0 * y2 - x2 * y0;
  float s2 = x0 * y3 - x3 * y0;
  float s3 = x1 * y2 - x2 * y1;
  float s4 = x1 * y3 - x3 * y1;
  float s5 = x2 * y3 - x3 * y2;
  x0 = m[2];
  y0 = m[3];
  z1 = m[6];
  y1 = m[7];
  z2 = m[10];
  y2 = m[11];
  z3 = m[14];
  y3 = m[15];
  float o15 = x0 * s3 - z1 * s1 + z2 * s0;
  float o14 = z1 * s2 - z3 * s0 - x0 * s4;
  float o13 = x0 * s5 - z2 * s2 + z3 * s1;
  float o12 = z2 * s4 - z3 * s3 - z1 * s5;
  float o11 = s1 * y1 - s0 * y2 - s3 * y0;
  float o10 = s4 * y0 - s2 * y1 + s0 * y3;
  float o9 = s2 * y2 - s1 * y3 - s5 * y0;
  float o8 = s5 * y1 - s4 * y2 + s3 * y3;
  float t0 = x0 * y1 - z1 * y0;
  float t1 = x0 * y2 - z2 * y0;
  float t2 = x0 * y3 - z3 * y0;
  float t3 = z1 * y2 - z2 * y1;
  float t4 = z1 * y3 - z3 * y1;
  float t5 = z2 * y3 - z3 * y2;
  x0 = m[0];
  x1 = m[4];
  x2 = m[8];
  y2 = m[9];
  x3 = m[12];
  y0 = m[1];
  y1 = m[5];
  y3 = m[13];
  float o3 = t1 * y1 - t0 * y2 - t3 * y0;
  float o2 = t4 * y0 - t2 * y1 + t0 * y3;
  float o1 = t2 * y2 - t1 * y3 - t5 * y0;
  float o0 = t5 * y1 - t4 * y2 + t3 * y3;
  float o7 = t3 * x0 - t1 * x1 + t0 * x2;
  float o6 = t2 * x1 - t0 * x3 - t4 * x0;
  float o5 = x0 * t5 - t2 * x2 + t1 * x3;
  float o4 = t4 * x2 - t3 * x3 - t5 * x1;
  float det = o3 * x3 + o2 * x2 + o1 * x1 + o0 * x0;
  if (pdet)
    *pdet = det;
  det = 1.0f / det;
  if (func_0013FA6B((double) det))
  {
    out[0] = o0 * det;
    out[1] = o1 * det;
    out[2] = o2 * det;
    out[3] = o3 * det;
    out[4] = o4 * det;
    out[5] = o5 * det;
    out[6] = o6 * det;
    out[7] = o7 * det;
    out[8] = o8 * det;
    out[9] = o9 * det;
    out[10] = o10 * det;
    out[11] = o11 * det;
    out[12] = o12 * det;
    out[13] = o13 * det;
    out[14] = o14 * det;
    out[15] = o15 * det;
  }
}
#pragma optimize("", on)
extern "C" size_t __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
