/* 5 functions from 0x000326E0 to 0x00032FF6, found by Ghidra. */
#include "common.h"
#include <xmmintrin.h>
#include <string.h>

void func_00030B20(...);
void func_0002D030(...);

#pragma optimize("y", on)

#pragma optimize("", on)

#pragma optimize("y", off)

 void __cdecl _func_00032DB0(int param_1, int param_2)
 {
   extern float D_001D27B8, D_001D27EC;
   extern unsigned char D_001D3D68, D_001D3DE0;
   extern int D_00307D0C;
   extern unsigned char __cdecl func_000A21A0(int);
   extern int __cdecl object_get_property(int, void*, int);
   extern void __cdecl func_000A1D10(int,int,int,int,int,int);
   extern void __cdecl func_00115170(int,int,void*);
   extern void __cdecl func_000A1F10(int,float);
   extern void __cdecl anim_play(int,int,int,int,int,int);
   extern void __cdecl func_00011CB0(void*,void*);
   extern void __cdecl func_00110060(int,void*);
   int *p;
   __declspec(align(16)) char a[96], b[96];
   if ((double)*(float *)(param_2 + 0xe4) == (double)D_001D27B8 && func_000A21A0(*(int *)(param_2 + 0x238))) {
     p=(int*)object_get_property(param_1,&D_001D3D68,0);
     func_000A1D10(*(int *)(param_2+0x238),1,p[1],p[1],p[2],0);
     func_00115170(*(int *)(*(int *)(*(int *)(param_2+0x238)+0x18)+0x34),*(int *)(param_2+0x1cc),a);
     func_00115170(*(int *)(*(int *)(*(int *)(param_2+0x238)+0x18)+0x34),*(int *)(param_2+0x1c8),b);
     *(float *)(param_2+0xe0)=(float)(((double)*(float *)(a+44)+(double)*(float *)(b+48))*D_001D27EC);
     *(float *)(param_2+0xe4)=(float)(((double)*(float *)(a+48)+(double)*(float *)(b+52))*D_001D27EC);
     *(float *)(param_2+0xe8)=(float)(((double)*(float *)(a+52)+(double)*(float *)(b+56))*D_001D27EC);
     func_000A1D10(*(int *)(param_1+0x84),*(unsigned short *)(param_1+0x8e),*(unsigned short *)(param_1+0x88),*(unsigned short *)(param_1+0x8a),*(int *)(param_1+0x90),0);
     func_000A1F10(*(int *)(param_1+0x84),(float)*(unsigned short *)(param_1+0x8c));
   }
   p=(int*)object_get_property(param_1,&D_001D3DE0,0);
   anim_play(param_1+100,2,p[0],p[1],p[2],0x3f000000);
   func_00011CB0((void*)(param_2+0x310),(void*)(param_2+0x410));
   func_00011CB0((void*)(param_2+0x10),(void*)(param_2+0x410));
   *(int *)(param_2+0x350)=0;
   *(int *)(param_2+0x354)=0;
   func_00110060(D_00307D0C,(void*)(param_2+0x3c0));
 }

#pragma optimize("", on)
#pragma optimize("y", on)
void __cdecl _func_00032F90(int *object, int arg1, int arg2)
{
  extern void __cdecl _func_0012F4C0(void *, int *, int);
  extern void __cdecl _func_0012F250(int *, void *, int);
  extern float __cdecl _func_0012EA60(void *);
  extern void __cdecl _func_0012EE00(int *, int *, int *);
  __m128 dummy = _mm_setzero_ps();
  unsigned char local[64];
  _func_0012F4C0(local, object, arg1);
  _func_0012F250(object, local, arg2);
  register int *edi = object + 4;
  register int *ebx = object + 8;
  edi[0] = 0;
  edi[1] = 0x3f800000;
  edi[2] = 0;
  object[9] = 0;
  (void)_func_0012EA60(ebx);
  _func_0012EE00(object, edi, ebx);
  (void)_func_0012EA60(object);
}
#pragma optimize("y", off)
