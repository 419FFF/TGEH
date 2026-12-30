/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"
struct Vec60 { float x,y,z,w; };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

#pragma optimize("t", on)
#pragma optimize("f", on)
#pragma optimize("y", on)

void func_00061500(void)
{
  int node_build_render_matrix(int, float *);
  extern int D_002EEFF0;
  extern float D_002EEC50, D_002EECA8;
  extern const float D_001D5434, D_001D5430;
  __declspec(align(16)) float mat[16];

  node_build_render_matrix(D_002EEFF0, mat);
  double x = mat[0];
  D_002EEC50 = x * D_001D5434;
  x = mat[0];
  D_002EECA8 = x * D_001D5430;
}
#pragma optimize("", on)
