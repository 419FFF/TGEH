/* 2 functions from 0x0013FEB9 to 0x0013FF4A, found by Ghidra. */
#include "common.h"

void __stdcall func_0013FEB9(int *a, int step, int count, int (*callback)(int))
{
  extern int D_001E1B18;
  extern void func_0013EEE4(void *, int), func_0013EF1F(void);
  func_0013EEE4(&D_001E1B18, 0xc);
  int p=*a+step*count;
  while (--count >= 0) { p-=step; callback(p); }
  func_0013EF1F();
}

int func_0013FF19(int param_1){extern int D_002E8EE0;extern unsigned char *D_002E8ED8;extern int __cdecl func_0014167E(int,int);int v;if(D_002E8EE0>1)v=func_0014167E(param_1,2);else v=D_002E8ED8[param_1*2]&2;if(v)return param_1-32;return param_1;}
