/* 3 functions from 0x000C1E50 to 0x000C2DA0, found by Ghidra. */
#include "common.h"

bool func_000C2BF0(void)
{
 int func_0009C590(...);
 extern int D_001D9AAC;
 int *p = (int *)(func_0009C590(&D_001D9AAC) + 0x110);
 return *(int *)*p == 0xf;
}
