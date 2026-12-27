/* 7 functions from 0x00066C20 to 0x00067B3B, found by Ghidra. */
#include "common.h"

extern float D_001D27B0, D_00329234, D_002F7790, D_002F7788, D_001D4210, D_002F77A4, D_002F7780, D_001D5724, trail_dt, trail_min_life;

extern "C" void* __cdecl memset(void*,int,unsigned int);
#pragma optimize("p", on)

#pragma optimize("", on)

void func_0012E700(void*, void*, void*);
void func_0012F810(void*, void*, void*);
float func_00131210(float);
float func_0012E910(void*);

int _func_00067B00(const char *param_1) { int _func_000F91D0(const char *); char local[128]; char *dst=local; while(*param_1 && *param_1!='_'){ *dst++=*param_1++; } *dst=0; return *(int *)(_func_000F91D0(local)+0xe0); }

