/* 2 functions from 0x00035770 to 0x0003636F, found by Ghidra. */
#include "common.h"
#include <string.h>
int func_0013E469(...);
int func_0009C590(...);

#pragma optimize("y", on)
void func_00036300(int param_1, int param_2) { extern int func_00035710(...), func_0013E469(...), func_0009C590(...), func_0009D280(...); extern char D_001D3CB8; int result; char local_40[64]; unsigned char *flag=(unsigned char *)(param_2+0x388); func_00035710(param_1,param_2); *(int *)(param_2+0xa0)=0; *(int *)(param_2+0x9c)=0; *(int *)(param_2+0x98)=0; result=func_0013E469(local_40,&D_001D3CB8,*(int *)(param_1+0xc)); result=func_0009C590(local_40); func_0009D280(result); *flag=1; *(unsigned int *)(param_2+0x38c)=0; *(unsigned int *)(param_2+0x390)=0; *(unsigned int *)(param_2+0x394)=0; }
