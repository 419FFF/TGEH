/* 3 functions from 0x0010D67B to 0x0010E40E, found by Ghidra. */
#include "common.h"

#pragma optimize("g",off)
#pragma optimize("y",off)
extern int func_0010D12C(...);
extern "C" void *memcpy(void *, const void *, unsigned);
int __stdcall func_0010D67B(unsigned flags, int base, unsigned reserve, unsigned commit, int lock, void *params)
{
    int parms[12];
    int i;
    for (i = 0; i < 12; i++) parms[i] = 0;
    if (params) {
        __try {
            if (*(int *)params == 0x30) memcpy(parms, params, 0x30);
        } __except (1) {
            return 0;
        }
    }
    if (parms[1] == 0) parms[1] = 1;
    return func_0010D12C(flags, base, reserve, commit, lock, 0, 0);
}

void func_0010DA9F(int a,int flags,int size){extern int func_0013EEE4(...);extern char D_001DF068;int *p=(int*)a;int rounded,blocks;func_0013EEE4(&D_001DF068,0x180);flags|=p[6];if(size==0)size=1;rounded=(size+31)&~15;blocks=rounded>>4;if((flags&1)==0)func_0013EEE4(0,0);if(blocks>=128)return;}

unsigned char __stdcall func_0010E21A(int heap, unsigned int flags, int mem)
{
  return 1;
}

#pragma optimize("",on)
