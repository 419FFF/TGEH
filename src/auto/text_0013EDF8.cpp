/* 25 functions from 0x0013E4C4 to 0x0013F025, found by Ghidra. */
#include "common.h"
static __inline void qs_swap(char *a, char *b, unsigned width)
{
    char t;
    if (a != b)
        while (width--) { t = *a; *a++ = *b; *b++ = t; }
}

typedef int (__cdecl *cmpfn)(const void *, const void *);
void _func_0013E690(char *hi, char *lo, unsigned width, cmpfn comp);

void func_0013EDF8(void *dst, const void *src, unsigned n) { while(n--) ((char*)dst)[n]=((char*)src)[n]; }

int func_0013EE4D(char *a, int b, int c) {
 int func_001407E2(...); int func_0014063B(...); int n=0x7fffffff; char *q=a; int tag=0x42; int r;
 r=func_001407E2(&q,b,c); if(a) { --n; if(n<0) func_0014063B(0,&q); else *q=0; } return r;
}

unsigned long long __stdcall func_0013EEB0(unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
 unsigned int lo=a*c; unsigned int hi=(unsigned int)(((unsigned long long)a*c)>>32)+b*c+a*d;
 if (!(b|d)) return ((unsigned long long)hi<<32)|lo;
 return ((unsigned long long)hi<<32)|lo;
}

void __stdcall func_0013EEE4(int param_1, int param_2) {
  /* SEH frame with exception handler at 0x13ef38 */
}

int _func_001415C9(int);
int _func_0014167E(int,int);
void *_func_001415F9(void *,char *,int,int,int);
extern unsigned short _D_002E8ED8[];
extern int _D_002E8EE0;
void _func_0013EF1F(void) { }

void __stdcall func_0013F00A(int param_1) {
  int func_0013F06A(...);
  func_0013F06A(*(int*)(param_1 + 0x18), *(int*)(param_1 + 0x1c));
}

struct Wrapper_0013E4C4 { void func_0013E4C4(void); };
