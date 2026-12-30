/* 20 functions from 0x0008A190 to 0x0008B15A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("p", on)

#pragma optimize("", on)

void func_0008AEF0(void) {
    extern int D_001D6E48;
    extern void func_0008ACC0(void);
    extern void func_0008B120(void);
    extern void func_00079D10(void);
    extern void func_0008AE70(void);
    extern void func_00092810(void);
    extern void func_00083D60(void);
    extern void func_0011D000(...);
    extern void func_0011D270(...);
    extern void func_0011D290(...);
    extern void func_0011D2B0(...);
    extern void func_0011D2D0(...);
    extern void func_0011D2F0(...);
    func_0011D000(&D_001D6E48, func_0008ACC0);
    func_0011D270(&D_001D6E48, func_0008B120);
    func_0011D290(&D_001D6E48, func_00079D10);
    func_0011D2B0(&D_001D6E48, func_0008AE70);
    func_0011D2D0(&D_001D6E48, func_00092810);
    func_0011D2F0(&D_001D6E48, func_00083D60);
}

void func_0008AF50(void) {
    extern int D_001D6E48;
    int func_0011D0E0(...);
    func_0011D0E0((int)&D_001D6E48);
}

/* Builds a 10-vertex, 4-stream mesh in *p: random positions and velocities in the first stream, random values in the third, fixed values in the others, and its render settings on q. */
void _func_0008AF60(int *p, undefined4 q){int mesh_alloc(...),particle_clear_channels(...),func_0011CE10(...),func_0011CE20(...),func_0011CE30(...),func_0011CE50(...),func_0011CF30(...),func_0011CFC0(...); float func_00131760(...); float func_0012EA60(...); extern float float_1_0,_D_001D2B64,_D_001D27EC,_D_001D6E54; unsigned int i; *p=mesh_alloc(10,4,1,1,1); for(i=0;i<120;i+=12){*(float *)(*(int *)(*p+4)+i)=func_00131760()*2-float_1_0;*(int *)(*(int *)(*p+4)+i+4)=0;*(float *)(*(int *)(*p+4)+i+8)=func_00131760()*2-float_1_0;func_0012EA60((void *)(*(int *)(*p+4)+i));*(float *)(*(int *)(*p+4)+i)=func_00131760()**(float *)(*(int *)(*p+4)+i)*_D_001D2B64;*(float *)(*(int *)(*p+4)+i+8)=func_00131760()**(float *)(*(int *)(*p+4)+i+8)*_D_001D2B64;} i=0; do{*(float *)(*(int *)(*p+12)+i)=func_00131760()*_D_001D27EC;*(float *)(*(int *)(*p+12)+i+4)=func_00131760()*_D_001D6E54;float f=func_00131760()*_D_001D27EC;i+=12;*(float *)(*(int *)(*p+12)+i-4)=f;}while(i<48); *(unsigned int *)(*(int *)(*p+20))=0x3f4ccccd;*(unsigned int *)(*(int *)(*p+20)+4)=0x3f4ccccd;*(unsigned int *)(*(int *)(*p+20)+8)=0x3f666666;*(unsigned int *)(*(int *)(*p+20)+12)=0x3f800000;*(unsigned int *)(*(int *)(*p+28))=0x40000000;*(unsigned int *)(*(int *)(*p+28)+4)=0x40000000;*(unsigned int *)(*(int *)(*p+36))=0;*(unsigned int *)(*(int *)(*p+36)+4)=0;*(unsigned int *)(*(int *)(*p+36)+8)=0x3f800000;*(unsigned int *)(*(int *)(*p+36)+12)=0x3f800000;particle_clear_channels(q);func_0011CE10(q,0);func_0011CE20(q,0);func_0011CE30(q,0x42c00000,0x43000000);func_0011CE50(q,0,0,0,0xbfcccccd);func_0011CF30(q,0x40000000,0x40000000);func_0011CFC0(q,0x42700000);}

#pragma optimize("sy", on)
