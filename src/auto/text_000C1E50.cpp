/* 3 functions from 0x000C1E50 to 0x000C2DA0, found by Ghidra. */
#include "common.h"
#include <string.h>
#pragma intrinsic(memset)

extern float D_00307DB4;
extern float D_001D29F4;
extern float D_001D31D0;
extern float D_001D9788;
extern float D_001D2C00;
extern float D_001D515C;
extern float D_001D27B0;
extern float D_001D9B6C;
extern float D_001D9B68;
extern float D_001E48C0[];
extern float D_001E48B4;
extern float D_001E48B0;
extern float D_001E48AC;
extern float D_001D27EC;
extern float D_001D288C;
extern float D_001E461C;
extern float D_001D2B64;
extern float D_001D35F8;
extern float D_001D341C;
extern float D_001D27F8;
extern float D_001D9AEC;
extern float D_001D9AF0;
extern int D_00314EF4;
extern int D_00314EDC;
extern int D_00314EF0;
extern int D_00307D08;
extern int D_00313B34;
extern int D_00313AD0;
extern int D_00307DF8;
extern int D_003251E0;
extern int D_00308158;
extern int D_00314E70;
extern int D_00314ED4;
extern int D_00307D00;
extern unsigned char D_00314ED8;
extern unsigned char D_001E48B8[];
extern unsigned char D_001E48BC[];
extern char D_00314E80[];
extern char D_001D2968[];
extern char D_001D4DDC[];
extern char D_001D2ACC[];
extern char D_001D3314[];
extern char D_001D9B50[];
extern char D_001D9B34[];
extern char D_001D9B18[];
extern char D_001D9B00[];
extern char D_001D9AD4[];
extern char D_001D9AF4[];
#define SF(o) (*(float *)((char *)s + (o)))
#define SI(o) (*(int *)((char *)s + (o)))
#define SU(o) (*(unsigned int *)((char *)s + (o)))
#define SB(o) (*(char *)((char *)s + (o)))
#define OI(o) (*(int *)(obj + (o)))

bool func_000C2BF0(void)
{
 int func_0009C590(...);
 extern int D_001D9AAC;
 int *p = (int *)(func_0009C590(&D_001D9AAC) + 0x110);
 return *(int *)*p == 0xf;
}
