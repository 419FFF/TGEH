/* 5 functions from 0x00054550 to 0x00054D4B, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

void _func_00054CB0(int param_1)
{
 int _func_000487A0(...); int _func_00116FB0(...); extern int _D_00307D10;
 int *p=*(int **)(param_1+0x110);
 _func_000487A0(_D_00307D10,*(int *)(p+0x68/4));
 _func_00116FB0(p);
}

void _func_00054CE0(int item,char *object)
{
 int i; char *p;
 p=*(char **)(object+0x68);
 *(int *)(object+0x98)=0x5e; *(int *)(object+0x174)=0x41200000; *(int *)(object+0x178)=0x40f00000;
 *(unsigned char *)(object+0x12c)=0xff;
 i=0;
 if (*(int *)(*(char **)(p+8)+0xd4)) do {
   if (item==*(int *)(*(char **)(*(char **)(p+8)+0xd8)+i*8)) *(unsigned char *)(object+0x12c)=i;
   ++i;
 } while(i!=*(int *)(*(char **)(*(char * volatile *)(object+0x68)+8)+0xd4));
}
#pragma optimize("", off)

