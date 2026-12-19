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
void func_000327D0(int p, int q)
{
  extern int __cdecl func_0009C7A0(int, void *, int);
  extern void __cdecl func_000A22B0(int, int, int, int, int, unsigned int);
  extern float __cdecl func_0012E910(void *);
  extern void __cdecl func_0012EC80(void *, float);
  extern unsigned char D_001D3FF0;
  extern float D_001D27B0;
  extern unsigned int D_002EE848;
  extern unsigned int D_002EE84C;
  extern unsigned int D_002EE850;
  extern unsigned int D_00307DB4;
  extern unsigned int D_001E3A48;
  int new_var2;
  unsigned int *new_var;
  register int zero = 0;
  unsigned int *r = (unsigned int *) func_0009C7A0(p, &D_001D3FF0, zero);
  func_000A22B0(0x64 + p, 2, r[0], r[1], r[2], 0x3e4ccccd);
  unsigned int a = *((unsigned int *) (q + 0x98));
  unsigned int b = *((unsigned int *) (q + 0xa0));
  *((unsigned int *) (q + 0x310)) = a;
  *((unsigned int *) (q + 0x314)) = b;
  *((float *) (q + 0x318)) = func_0012E910((unsigned int *) (q + 0x310));
  func_0012EC80((unsigned int *) (q + 0x310), D_001D27B0 / (*((float *) (q + 0x318))));
  *((unsigned char *) (q + 0x31c)) = (unsigned char) zero;
  *((unsigned int *) (q + 0x1e0)) = zero;
  *((unsigned int *) (q + 0x1e4)) = 0x3e4ccccd;
  *((unsigned int *) (q + 0x134)) = *((unsigned int *) (p + 0xf4));
  *((unsigned int *) (q + 0x138)) = *((unsigned int *) (p + 0xf8));
  *((unsigned int *) (q + 0x13c)) = *((unsigned int *) (p + 0xfc));
  *((unsigned int *) (q + 0x140)) = D_002EE848;
  *((unsigned int *) (q + 0x144)) = D_002EE84C;
  *((unsigned int *) (q + 0x148)) = D_002EE850;
  new_var2 = q + 0x1ae;
  *((unsigned char *) new_var2) = (unsigned char) zero;
  new_var = (unsigned int *) (q + 0x320);
  *new_var = zero;
  D_001E3A48 = D_00307DB4;
}
#pragma optimize("", on)
void func_000328C0(int object, int *state)
{
    extern float D_001D27B8, D_001E461C, D_001D2A1C, D_001D39B4, D_001D3B18;
    extern float D_001D3E00, D_001D2B64, D_001D27F4, D_001D37AC, D_001D288C;
    extern float D_002EE848, D_002EE84C, D_002EE850;
    extern char D_002EDDE8, D_001D3F60, D_001D4008;
    extern int D_00307D08, D_00313AA8, D_00313B54;
    void func_0012ED20(float *, float *, float);
    int func_0002E300(...);
    void func_0006D7A0(int, int *, int *);
    int func_00103210(char *);
    void func_00103960(int, int, int);
    char func_000B5650(int);
    char func_00011D20(int);
    void func_00011CB0(int *, int *);
    float func_0012EA60(float *);
    void func_0002E000(int *, float *, float *, float, int);
    void func_00110000(int);
    int func_0009C7A0(int, void *, int);
    void func_000A22B0(int, int, int, int, int, unsigned int);
    void func_000ECB20(int, float, float);

    __m128 alignment = _mm_setzero_ps();
    float scaled[3], original[3];
    int query[0x58];
    float *values = (float *)state;
    float *data = (float *)query;
    if (values[0xc6] > D_001D27B8) {
        double speed = values[0xc6] - (double)D_001E461C * D_001D2A1C;
        values[0xc6] = speed;
        if (speed < D_001D27B8)
            state[0xc6] = 0;
        values[0x26] = (double)values[0xc4] * values[0xc6];
        values[0x28] = (double)values[0xc5] * values[0xc6];
    }
    double vertical = (double)D_001E461C * D_001D39B4;
    memset(query, 0, sizeof(query));
    vertical = values[0x27] - vertical;
    values[0x27] = vertical;
    query[0] = 0x15b;
    if (vertical < D_001D3B18)
        state[0x27] = 0xc53b8000;

    float *velocity = values + 0x26;
    func_0012ED20(data + 1, velocity, D_001E461C);
    data[5] = (double)D_002EE848 * D_001D3E00 + D_001D2B64;
    query[83] = (int)&D_002EDDE8;
    query[82] = (int)&func_0002E300;
    query[4] = 0x41f00000;
    data[6] = (double)D_002EE850 * D_001D3E00 + D_001D2B64;
    func_0006D7A0(object, state + 4, query);

    unsigned int flags = query[16];
    if ((flags & 0x10) && values[0x27] < D_001D27B8 &&
        (double)*(float *)(object + 0x34) * D_001D27F4 < data[36]) {
        state[0] = 0x10;
        return;
    }
    if ((flags & 0x200) && (double)data[37] - values[0x11] > D_001D27B8) {
        if (!state[0x6f]) {
            int sound = func_00103210(&D_001D3F60);
            func_00103960(sound, object, 0);
            ((int *)velocity)[0] = 0;
            ((int *)velocity)[1] = 0;
            ((int *)velocity)[2] = 0;
        }
        state[0x6f] = 1;
        *(char *)(state + 199) = 1;
    } else {
        state[0x6f] = 0;
    }
    if (*(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AA8 * 0x18 + 0x10)) {
        if (!func_000B5650(4)) {
            state[0] = 0x1c;
            return;
        }
        flags = query[16];
    }

    if ((flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        *(char *)(state + 0x104) = (flags >> 10) & 1;
        state[0x105] = query[37];
        state[0] = 0x4c;
    }
    if (flags & 2) {
        state[200] = query[59];
        *(char *)(state + 199) = 1;
        if (query[57] == 0x13)
            state[0] = 0x48;
    }
    if (flags & 0x100) {
        double x = D_002EE848;
        double y = D_002EE84C;
        int z = *(int *)&D_002EE850;
        state[0x78] = 0;
        state[0x79] = 0x3e4ccccd;
        values[0x4d] = (double)x * D_001D3E00;
        values[0x4e] = y;
        values[0x4f] = (double)*(float *)&z * D_001D3E00;
        state[0x52] = z;
        values[0x50] = x;
        values[0x51] = y;
        *((char *)state + 0x1ae) = 0;
        *(char *)(state + 199) = 1;
    }
    if (flags & 0x20) {
        func_00011CB0(state + 4, state + 0x14);
        double x = D_002EE848;
        double y = D_002EE84C;
        int z = *(int *)&D_002EE850;
        double scaledX = (double)x * D_001D3E00;
        state[0x78] = 0;
        state[0x79] = 0x3e4ccccd;
        float scaledZ = (double)*(float *)&z * D_001D3E00;
        values[0x4d] = scaledX + D_001D2B64;
        values[0x4e] = y;
        values[0x4f] = (double)scaledZ + D_001D2B64;
        state[0x52] = z;
        values[0x50] = x;
        values[0x51] = y;
        *((char *)state + 0x1ae) = 0;
        *(char *)(state + 199) = 1;
    }
    if (flags & 0x40) {
        func_0012EA60(data + 39);
        if (data[40] > D_001D37AC && values[0x27] < D_001D288C) {
            original[0] = D_002EE848;
            original[1] = D_002EE84C;
            original[2] = D_002EE850;
            scaled[0] = (double)original[0] * D_001D3E00;
            scaled[1] = original[1];
            scaled[2] = (double)original[2] * D_001D3E00;
            func_0002E000(state, scaled, original, 0.2f, 0);
        }
        flags = query[16];
    }

    if (*(char *)(state + 199)) {
        func_00110000(*(int *)(object + 0x2c));
        int *animation = (int *)func_0009C7A0(object, &D_001D4008, 0);
        func_000A22B0(object + 0x64, 1, animation[0], animation[1], animation[2], 0);
        state[0] = 0xc;
        func_000ECB20(0, 60.0f, 0.2f);
        return;
    }
    if ((flags & 0x480) && (D_00313B54 != 5 || !func_00011D20(object))) {
        flags = query[16];
        *(char *)(state + 0x104) = (flags >> 10) & 1;
        state[0x105] = query[37];
        state[0] = 0x4c;
    }
}
#pragma optimize("y", off)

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
