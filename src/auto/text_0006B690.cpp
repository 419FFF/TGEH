/* 1 function from 0x0006B690 to 0x0006C84D, found by Ghidra. */
#include "common.h"

struct Tri6B690 {
    float v0[4];
    float v1[4];
    float v2[4];
    float normal[3];
    unsigned int flags;
};

struct Edge6B690 {
    float a[3];
    float b[3];
};

struct Entry6B690 {
    int object;
    int model;
    int item;
};

struct List6B690 {
    Entry6B690 entries[201];
    unsigned int count;
};

struct Box6B690 {
    float m[16];
    float ext[3];
};

extern Tri6B690 *D_0032F710, *D_00313B1C;
extern Box6B690 D_002EDC10, D_002EE860, D_002ED720;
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
