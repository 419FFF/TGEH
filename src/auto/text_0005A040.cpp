/* 4 functions from 0x0005A040 to 0x0005A785, found by Ghidra. */
#include "common.h"
#include "string.h"

float func_001219C0(const char *);
void func_00070FD0(void);

/* The same code as the func_000598D0 of text_00059610.cpp: this file has its own static copy, which the linker
   folded with that one. */
static __declspec(noinline) void func_000598D0(const char *a, const char *b, const char *c, const char *d,
                                               const char *all, float *out)
{
    out[0] = a ? func_001219C0(a) : 0.0f;
    out[1] = b ? func_001219C0(b) : 0.0f;
    out[2] = c ? func_001219C0(c) : 0.0f;
    out[3] = d ? func_001219C0(d) : 0.0f;
    if (c) out[2] = func_001219C0(" / ") + out[2];
    if (d) out[3] = func_001219C0(" / ") + out[3];
    out[4] = func_001219C0(all);
}

void func_0005A040(int a, int b, int c, int d) { volatile int marker = 17; (void)marker; }

void func_0005A6F0(void)
{
 int func_000B0E70(...); int func_0009A0D0(...);
 extern int D_002EEBE8; extern int D_002EEBC0; extern int D_001E4620; extern int D_002EEBC4; extern int D_002EEBC8;
 int iVar1;
 if(D_002EEBE8==1) { iVar1=func_000B0E70(); if(iVar1==-1) { if(D_002EEBC0!=0) func_0009A0D0(5); D_001E4620=10; } else { D_002EEBC4=16; func_0009A0D0(6); D_002EEBC8=0; } }
 if((unsigned int)D_002EEBE8 > 0) D_002EEBE8--;
}

void func_0005A750(void) {
    extern int D_002EEBE8;
    extern int D_002EEBC0;
    D_002EEBE8 = 2;
    D_002EEBC0 = 0;
}

void func_0005A770(void)
{
 extern int D_002EEBE8;
 extern int D_002EEBC0;
 D_002EEBE8=2;
 D_002EEBC0=1;
}

