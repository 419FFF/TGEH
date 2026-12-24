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

struct Vec6B690 {
    float x, y, z;
};

struct Point6B690 : Vec6B690 {
    float w;
};

extern Tri6B690 *D_0032F710, *D_00313B1C;
extern Box6B690 D_002EDC10, D_002EE860, D_002ED720;
#pragma optimize("gty", on)
void _func_0006B690(float *a, float *b, List6B690 *c, float *d, float *e, float *f, float *g, float h, int *outA, int *outB)
{
#define K 2
#include "scan_body.h"
}
#pragma optimize("", on)
