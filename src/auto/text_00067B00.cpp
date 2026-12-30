/* 7 functions from 0x00066C20 to 0x00067B3B, found by Ghidra. */
#include "common.h"

extern float float_1_0, D_00329234, D_002F7790, D_002F7788, D_001D4210, D_002F77A4, D_002F7780, D_001D5724, float_0_1, float_0_0;

extern "C" void* __cdecl memset(void*,int,unsigned int);
#pragma optimize("p", on)

#pragma optimize("", on)

void vec3_sub_out(void*, void*, void*);
void vec3_world_to_local(void*, void*, void*);
float fabs_f(float);
float func_0012E910(void*);

int portal_list_from_area_prefix(const char *param_1) { int find_area_by_name(const char *); char local[128]; char *dst=local; while(*param_1 && *param_1!='_'){ *dst++=*param_1++; } *dst=0; return *(int *)(find_area_by_name(local)+0xe0); }

