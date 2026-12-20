/* 2 functions from 0x0013FEB9 to 0x0013FF4A, found by Ghidra. */
#include "common.h"

void __stdcall func_0013FE5B(void *ptr, unsigned size, int count, void (__fastcall *dtor)(void *));
void __stdcall func_0013FEB9(void *ptr, unsigned size, int count, void (__fastcall *dtor)(void *))
{
    int success = 0;
    ptr = (char *)ptr + size * count;
    __try {
        while (--count >= 0) {
            ptr = (char *)ptr - size;
            dtor(ptr);
        }
        success = 1;
    } __finally {
        if (!success)
            func_0013FE5B(ptr, size, count, dtor);
    }
}

int func_0013FF19(int param_1){extern int D_002E8EE0;extern unsigned char *D_002E8ED8;extern int __cdecl func_0014167E(int,int);int v;if(D_002E8EE0>1)v=func_0014167E(param_1,2);else v=D_002E8ED8[param_1*2]&2;if(v)return param_1-32;return param_1;}
