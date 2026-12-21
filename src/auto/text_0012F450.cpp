/* 34 functions from 0x0012EF70 to 0x0012FF3B, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", on)

#pragma optimize("y", off)

#pragma optimize("", on)

#pragma optimize("y", on)

void _func_0012F450(int param_1,int param_2,int *p3){int _func_0012F160(int,int,int *);__declspec(align(16)) int local[16];int *d=local;d[0]=p3[0];d[1]=p3[4];d[2]=p3[8];d[4]=p3[1];d[5]=p3[5];d[6]=p3[9];d[8]=p3[2];d[9]=p3[6];d[10]=p3[10];_func_0012F160(param_1,param_2,d);}
#pragma optimize("y", on)
void _func_0012F4C0(void *a,void *b,void *c){__declspec(align(16)) float x[16];void _func_0012F310(void *,void *);void __stdcall _func_0010F29B(void *,void *,void *);_func_0012F310(x,c);_func_0010F29B(a,b,x);}
#pragma optimize("", on)
void func_0012F4F0(unsigned int *matrix, unsigned int transform)
{
    int func_0012F450(...);
    __declspec(align(16)) unsigned int result[16];
    func_0012F450(result, matrix, transform);
    matrix[0] = result[0];
    matrix[1] = result[1];
    matrix[2] = result[2];
    matrix[4] = result[4];
    matrix[5] = result[5];
    matrix[6] = result[6];
    matrix[8] = result[8];
    matrix[9] = result[9];
    matrix[10] = result[10];
}
#pragma optimize("", on)

#pragma optimize("y", on)
void _func_0012F560(void *a,void *b){__declspec(align(16)) float t[16];__declspec(align(16)) float r[16];void _func_0012F310(void *,void *);void __stdcall _func_0010F29B(void *,void *,void *);void _func_00011CB0(void *,void *);_func_0012F310(t,b);_func_0010F29B(r,a,t);_func_00011CB0(a,r);}
