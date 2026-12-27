/* 17 functions from 0x00060AD0 to 0x00061804, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct Vec60 { float x,y,z,w; };
struct Ent60 { char a[16]; char b[16]; char c[28]; int kind; };

struct Entry61 { int a, b; float t0; int d, c0, c1; float t1; int z0, s0, s1; float t2; int z1, one; };
static inline bool FEq61(const float &a, const float &b) { return a == b; }
static inline float Lerp61(const float &a, const float &b, const float &t) { return (1.0f - t) * a + b * t; }

extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)

void func_000617A0(void) {
 extern int D_00313B60,D_002EF410,D_002EF414,D_002EF418;
 extern float D_002EF40C,D_002EF408;
 int node_copy_front_matrix(...); float func_00131610(float,float); float func_00131240(float);
 __declspec(align(16)) float v[13];
 node_copy_front_matrix(D_00313B60,v);
 D_002EF410=*(int *)&v[12]; D_002EF414=*(int *)&v[13]; D_002EF418=*(int *)&v[14];
 D_002EF40C=func_00131610(v[8],v[10]);
 D_002EF408=-func_00131240(v[9]);
}

