/* 91 functions from 0x000FD600 to 0x000FE408, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

extern "C" float *object_get_property(int, void *, int);
extern int D_00308158;
extern char D_001D3770;
extern unsigned int D_003114FC, D_00311248, D_00310F94, D_00310CE0, D_00310A2C;
char func_000FD600(int a, int b) {
 float *p = object_get_property(D_00308158, &D_001D3770, 0);
 **(float **)(b + 4) = (float)((D_00310A2C >> 1) & 1) + (float)((D_00310CE0 >> 1) & 1) + (float)((D_00310F94 >> 1) & 1) + (float)((D_00311248 >> 1) & 1) + (float)((D_003114FC >> 1) & 1) + *p;
 return 1;
}

char func_000FD6C0(void) {
    int func_000A8A90(...);
    func_000A8A90();
    return 1;
}
