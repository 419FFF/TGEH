/* 2 functions from 0x00050860 to 0x00051225, found by Ghidra. */
#include "common.h"

void _func_00051170(int arg0,int *s){extern int D_001D514C;extern float D_001D2BC0,D_001D290C,D_001D27EC,D_001E461C;extern int _func_0009C7A0(...);extern float _func_00131250(float);int x;float angle;int *p;s[0x26]=3;*(char*)((char*)s+0x174)=0;*(int*)((char*)s+0x178)=0;float *v=(float*)_func_0009C7A0(arg0,&D_001D514C,0);if(v)angle=*v*D_001D2BC0;else angle=1.0471977f;s[0x5f]=_func_00131250(angle);p=(int*)s[6];s[0x60]=*(int*)((char*)s+0x18);x=p[1]-p[0];if(x<0)x=(int)((float)x+D_001D290C);*(char*)((char*)s+0x171)=1;*(float*)((char*)s+0x184)=angle/(((float)x/p[2])*D_001D27EC);*(float*)((char*)s+0x184)=D_001E461C**(float*)((char*)s+0x184);}
