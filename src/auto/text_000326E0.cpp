/* 5 functions from 0x000326E0 to 0x00032FF6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

void func_00030B20(...);
void func_0002D030(...);
void _func_000326E0(int a, int b) {
 extern int D_002EE848; extern int D_002EE84C; extern int D_002EE850;
 func_00030B20(a,b);
 *(int*)(b+0x1e4)=0x3f000000;
 float f=*(float*)(a+0xf4); int q=*(int*)(a+0xfc); float g=*(float*)(a+0xf8);
 *(int*)(b+0x1e0)=0; *(float*)(b+0x134)=f; *(int*)(b+0x13c)=q; *(float*)(b+0x138)=g;
 *(int*)(b+0x140)=D_002EE848; *(int*)(b+0x144)=D_002EE84C; *(int*)(b+0x148)=D_002EE850;
 *(char*)(b+0x1ae)=0; *(int*)(b+0x36c)=0;
 if (*(char*)(b+0x1a4)) {*(char*)(b+0x1a4)=0;*(char*)(b+0x346)=1;} else *(char*)(b+0x346)=0;
 if (*(char*)(b+0x1a5)) {*(char*)(b+0x347)=1;*(char*)(b+0x1a5)=0;} else *(char*)(b+0x347)=0;
 func_0002D030(a); *(char*)(b+0x1a8)=1; *(int*)(b+0x1c4)=-1;
}

#pragma optimize("y", on)
void func_000327D0(int p,int q) {
    extern int __cdecl func_0009C7A0(int,void*,int);
    extern void __cdecl func_000A22B0(int,int,int,int,int,unsigned int);
    extern float __cdecl func_0012E910(void*);
    extern void __cdecl func_0012EC80(void*,float);
    extern unsigned char D_001D3FF0;
    extern float D_001D27B0;
    extern unsigned int D_002EE848,D_002EE84C,D_002EE850,D_00307DB4,D_001E3A48;
    register int zero=0;
    unsigned int *r=(unsigned int*)func_0009C7A0(p,&D_001D3FF0,zero);
    func_000A22B0(p+0x64,2,r[0],r[1],r[2],0x3e4ccccd);
    unsigned int *v=(unsigned int*)(q+0x310);
    *(unsigned int*)(q+0x314)=*(unsigned int*)(q+0xa0);
    v[0]=*(unsigned int*)(q+0x98);
    *(float*)(q+0x318)=func_0012E910(v);
    func_0012EC80(v,D_001D27B0/(*(float*)(q+0x318)));
    *(unsigned char*)(q+0x31c)=(unsigned char)zero;
    *(unsigned int*)(q+0x1e0)=zero;
    *(unsigned int*)(q+0x1e4)=0x3e4ccccd;
    *(unsigned int*)(q+0x134)=*(unsigned int*)(p+0xf4);
    *(unsigned int*)(q+0x138)=*(unsigned int*)(p+0xf8);
    *(unsigned int*)(q+0x13c)=*(unsigned int*)(p+0xfc);
    *(unsigned int*)(q+0x140)=D_002EE848;
    *(unsigned int*)(q+0x144)=D_002EE84C;
    *(unsigned int*)(q+0x148)=D_002EE850;
    *(unsigned char*)(q+0x1ae)=(unsigned char)zero;
    *(unsigned int*)(q+0x320)=zero;
    D_001E3A48=D_00307DB4;
}

 void __cdecl _func_00032DB0(int param_1, int param_2)
 {
   extern float D_001D27B8, D_001D27EC;
   extern unsigned char D_001D3D68, D_001D3DE0;
   extern int D_00307D0C;
   extern unsigned char __cdecl func_000A21A0(int);
   extern int __cdecl func_0009C7A0(int, void*, int);
   extern void __cdecl func_000A1D10(int,int,int,int,int,int);
   extern void __cdecl func_00115170(int,int,void*);
   extern void __cdecl func_000A1F10(int,float);
   extern void __cdecl func_000A22B0(int,int,int,int,int,int);
   extern void __cdecl func_00011CB0(void*,void*);
   extern void __cdecl func_00110060(int,void*);
   int *p;
   __declspec(align(16)) char a[96], b[96];
   if ((double)*(float *)(param_2 + 0xe4) == (double)D_001D27B8 && func_000A21A0(*(int *)(param_2 + 0x238))) {
     p=(int*)func_0009C7A0(param_1,&D_001D3D68,0);
     func_000A1D10(*(int *)(param_2+0x238),1,p[1],p[1],p[2],0);
     func_00115170(*(int *)(*(int *)(*(int *)(param_2+0x238)+0x18)+0x34),*(int *)(param_2+0x1cc),a);
     func_00115170(*(int *)(*(int *)(*(int *)(param_2+0x238)+0x18)+0x34),*(int *)(param_2+0x1c8),b);
     *(float *)(param_2+0xe0)=(float)(((double)*(float *)(a+44)+(double)*(float *)(b+48))*D_001D27EC);
     *(float *)(param_2+0xe4)=(float)(((double)*(float *)(a+48)+(double)*(float *)(b+52))*D_001D27EC);
     *(float *)(param_2+0xe8)=(float)(((double)*(float *)(a+52)+(double)*(float *)(b+56))*D_001D27EC);
     func_000A1D10(*(int *)(param_1+0x84),*(unsigned short *)(param_1+0x8e),*(unsigned short *)(param_1+0x88),*(unsigned short *)(param_1+0x8a),*(int *)(param_1+0x90),0);
     func_000A1F10(*(int *)(param_1+0x84),(float)*(unsigned short *)(param_1+0x8c));
   }
   p=(int*)func_0009C7A0(param_1,&D_001D3DE0,0);
   func_000A22B0(param_1+100,2,p[0],p[1],p[2],0x3f000000);
   func_00011CB0((void*)(param_2+0x310),(void*)(param_2+0x410));
   func_00011CB0((void*)(param_2+0x10),(void*)(param_2+0x410));
   *(int *)(param_2+0x350)=0;
   *(int *)(param_2+0x354)=0;
   func_00110060(D_00307D0C,(void*)(param_2+0x3c0));
 }

#pragma optimize("", on)
void __cdecl _func_00032F90(int *object, int arg1, int arg2)
{
  extern void __cdecl _func_0012F4C0(void *, int *, int);
  extern void __cdecl _func_0012F250(int *, void *, int);
  extern float __cdecl _func_0012EA60(void *);
  extern void __cdecl _func_0012EE00(int *, int *, int *);
  unsigned char local[76];
  _func_0012F4C0(local, object, arg1);
  _func_0012F250(object, local, arg2);
  object[4] = 0;
  object[5] = 0x3f800000;
  object[6] = 0;
  object[9] = 0;
  (void)_func_0012EA60(object + 8);
  _func_0012EE00(object, object + 4, object + 8);
  (void)_func_0012EA60(object);
}
