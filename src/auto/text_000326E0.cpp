/* 5 functions from 0x000326E0 to 0x00032FF6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

void func_00030B20(...);
void func_0002D030(...);

struct PathVec {
  float x, y, z;
  PathVec() {}
  PathVec(const PathVec &o) { x = o.x; y = o.y; z = o.z; }
  void operator=(const PathVec &o) { x = o.x; y = o.y; z = o.z; }
};

/* Starts a path at `from`, heading to `to`. */
static inline void set_path(char *s, PathVec from, const PathVec &to, float rate)
{
  *(float *)(s + 0x1e0) = 0.0f;
  *(float *)(s + 0x1e4) = rate;
  *(PathVec *)(s + 0x134) = from;
  *(PathVec *)(s + 0x140) = to;
  s[0x1ae] = 0;
}

void _func_000326E0(int a, int b)
{
  float *new_var;
  volatile int q[3];
  func_00030B20(a, b);
  extern int D_002EE848;
  double f = *((float *) (a + 0xf4));
  new_var = (float *) (a + 0xf8);
  q[2] = *((int *) (a + 0xfc));
  double g = *new_var;
  *((int *) (b + 0x1e4)) = 0x3f000000;
  *((int *) (b + 0x1e0)) = 0;
  *((float *) (b + 0x134)) = f;
  *((int *) (b + 0x13c)) = q[2];
  *((float *) (b + 0x138)) = g;
  *((int *) (b + 0x140)) = D_002EE848;
  *((int *) (b + 0x144)) = q[0];
  *((int *) (b + 0x148)) = q[1];
  *((char *) (b + 0x1ae)) = (*((int *) (b + 0x36c)) = 0);
  if (*((char *) (b + 0x1a4)))
  {
    *((char *) (b + 0x1a4)) = 0;
    *((char *) (b + 0x346)) = 1;
  }
  else
  {
    *((char *) (b + 0x346)) = 0;
  }
  if (*((char *) (b + 0x1a5)))
  {
    *((char *) (b + 0x347)) = 1;
    *((char *) (b + (0x1a5 ^ 0))) = 0;
  }
  else
  {
    *((char *) (b + 0x347)) = 0;
  }
  func_0002D030(a);
  *((char *) (b + 0x1a8)) = 1;
  *((int *) (b + 0x1c4)) = -1;
}

#pragma optimize("y", on)
void func_000327D0(int p, int q)
{
  extern int __cdecl object_get_property(int, void *, int);
  extern void __cdecl anim_play(int, int, int, int, int, unsigned int);
  extern float __cdecl func_0012E910(void *);
  extern void __cdecl func_0012EC80(void *, float);
  extern unsigned char D_001D3FF0;
  extern float D_001D27B0;
  extern unsigned int D_002EE848;
  extern unsigned int D_002EE84C;
  extern unsigned int D_002EE850;
  extern unsigned int D_00307DB4;
  extern unsigned int D_001E3A48;
  int new_var2;
  unsigned int *new_var;
  register int zero = 0;
  unsigned int *r = (unsigned int *) object_get_property(p, &D_001D3FF0, zero);
  anim_play(0x64 + p, 2, r[0], r[1], r[2], 0x3e4ccccd);
  unsigned int a = *((unsigned int *) (q + 0x98));
  unsigned int b = *((unsigned int *) (q + 0xa0));
  *((unsigned int *) (q + 0x310)) = a;
  *((unsigned int *) (q + 0x314)) = b;
  *((float *) (q + 0x318)) = func_0012E910((unsigned int *) (q + 0x310));
  func_0012EC80((unsigned int *) (q + 0x310), D_001D27B0 / (*((float *) (q + 0x318))));
  *((unsigned char *) (q + 0x31c)) = (unsigned char) zero;
  *((unsigned int *) (q + 0x1e0)) = zero;
  *((unsigned int *) (q + 0x1e4)) = 0x3e4ccccd;
  *((unsigned int *) (q + 0x134)) = *((unsigned int *) (p + 0xf4));
  *((unsigned int *) (q + 0x138)) = *((unsigned int *) (p + 0xf8));
  *((unsigned int *) (q + 0x13c)) = *((unsigned int *) (p + 0xfc));
  *((unsigned int *) (q + 0x140)) = D_002EE848;
  *((unsigned int *) (q + 0x144)) = D_002EE84C;
  *((unsigned int *) (q + 0x148)) = D_002EE850;
  new_var2 = q + 0x1ae;
  *((unsigned char *) new_var2) = (unsigned char) zero;
  new_var = (unsigned int *) (q + 0x320);
  *new_var = zero;
  D_001E3A48 = D_00307DB4;
}
#pragma optimize("", on)
