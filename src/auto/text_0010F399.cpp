/* 27 functions from 0x0010F399 to 0x00110368, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct CopyBlock { unsigned int word[16]; };

#pragma optimize("y", off)
#pragma optimize("s", on)
// Inverts the 4x4 column-major matrix m into out (16 floats) by cofactors, and stores its determinant
// in *pdet when pdet is not null. Returns 0 and leaves out alone when the matrix is singular.
float *__stdcall func_0010F399(float *out, float *pdet, float *m)
{
  int func_0013FA6B(...);
  float x0, x1, x2, x3, y0, y1, y2, y3, z0, z1, z2, z3;
  float s0, s1, s2, s3, s4, s5;
  x0 = m[0];
  y0 = m[1];
  x1 = m[4];
  y1 = m[5];
  x2 = m[8];
  y2 = m[9];
  x3 = m[12];
  y3 = m[13];
  s0 = x0 * y1 - x1 * y0;
  s1 = x0 * y2 - x2 * y0;
  s2 = x0 * y3 - x3 * y0;
  s3 = x1 * y2 - x2 * y1;
  s4 = x1 * y3 - x3 * y1;
  s5 = x2 * y3 - x3 * y2;
  z0 = m[2];
  y0 = m[3];
  z1 = m[6];
  y1 = m[7];
  z2 = m[10];
  y2 = m[11];
  z3 = m[14];
  y3 = m[15];
  float o15 = s3 * z0 - s1 * z1 + s0 * z2;
  float o14 = s2 * z1 - s0 * z3 - s4 * z0;
  float o13 = s5 * z0 - s2 * z2 + s1 * z3;
  float o12 = s4 * z2 - s3 * z3 - s5 * z1;
  float o11 = s1 * y1 - s0 * y2 - s3 * y0;
  float o10 = s4 * y0 - s2 * y1 + s0 * y3;
  float o9 = s2 * y2 - s1 * y3 - s5 * y0;
  float o8 = s5 * y1 - s4 * y2 + s3 * y3;
  s0 = z0 * y1 - z1 * y0;
  s1 = z0 * y2 - z2 * y0;
  s2 = z0 * y3 - z3 * y0;
  s3 = z1 * y2 - z2 * y1;
  s4 = z1 * y3 - z3 * y1;
  s5 = z2 * y3 - z3 * y2;
  x0 = m[0];
  y0 = m[1];
  x1 = m[4];
  y1 = m[5];
  x2 = m[8];
  y2 = m[9];
  x3 = m[12];
  y3 = m[13];
  z3 = s1 * y1 - s0 * y2 - s3 * y0;
  z2 = s4 * y0 - s2 * y1 + s0 * y3;
  z1 = s2 * y2 - s1 * y3 - s5 * y0;
  z0 = s5 * y1 - s4 * y2 + s3 * y3;
  y3 = s3 * x0 - s1 * x1 + s0 * x2;
  y2 = s2 * x1 - s0 * x3 - s4 * x0;
  y1 = s5 * x0 - s2 * x2 + s1 * x3;
  y0 = s4 * x2 - s3 * x3 - s5 * x1;
  s0 = z3 * x3 + z2 * x2 + z1 * x1 + z0 * x0;
  if (pdet)
    *pdet = s0;
  s1 = 1.0f / s0;
  if (!func_0013FA6B((double) s1))
    return 0;
  out[0] = z0 * s1;
  out[1] = z1 * s1;
  out[2] = z2 * s1;
  out[3] = z3 * s1;
  out[4] = y0 * s1;
  out[5] = y1 * s1;
  out[6] = y2 * s1;
  out[7] = y3 * s1;
  out[8] = o8 * s1;
  out[9] = o9 * s1;
  out[10] = o10 * s1;
  out[11] = o11 * s1;
  out[12] = o12 * s1;
  out[13] = o13 * s1;
  out[14] = o14 * s1;
  out[15] = o15 * s1;
  return out;
}
#pragma optimize("", on)
extern "C" size_t __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
