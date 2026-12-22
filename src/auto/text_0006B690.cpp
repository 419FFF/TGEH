/* 1 function from 0x0006B690 to 0x0006C84D, found by Ghidra. */
#include "common.h"

extern void __cdecl _func_0013E4F0(unsigned int);
extern void __cdecl vec3_add(void *, void *, void *);
extern void __cdecl _func_0012ECA0(void *, unsigned int);
extern void __cdecl _func_00011CB0(void *, void *);
extern void __cdecl _func_0012F7A0(void *, void *);
void _func_0006B690(float *a, float *b, void *c, float *d, float *e, void *f, void *g, float h, int *outA, int *outB)
{
  void vec3_add(float *, float *, float *);
  void _func_0012ECA0(float *, float);
  void _func_00011CB0(float *, float *);
  void _func_0012F7A0(float *, float *);
  __declspec(align(16)) float big[0x7c0];
  float mid[3];
  float box[3];
  float pos[3];
  vec3_add(mid, d, e);
  _func_0012ECA0(mid, 0.5f);
  a[13] = (b[13] + a[13]) * 0.5f;
  box[0] = 50.0f;
  box[1] = h;
  box[2] = 200.0f;
  _func_00011CB0(box, a);
  pos[0] = mid[0];
  pos[1] = mid[1];
  pos[2] = mid[2];
  _func_0012F7A0(pos, a);
  big[0] = pos[0];
  *outA = (int)big[1];
  *outB = 0;
}
