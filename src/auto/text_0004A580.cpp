/* 1 function from 0x0004A580 to 0x0004B5D8, found by Ghidra. */
#include "common.h"

#define FL(p, o) (*(float *)((char *)(p) + (o)))
#define IN(p, o) (*(int *)((char *)(p) + (o)))
#define CH(p, o) (*(char *)((char *)(p) + (o)))

void _func_0004A580(void) { volatile int x=20; (void)x; }
