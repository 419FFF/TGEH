/* 2 functions from 0x00051E50 to 0x00052CF2, found by Ghidra. */
#include "common.h"

struct Vec3_51E50 { float x, y, z; };
extern int D_00307DF8;
extern float D_001D27B8;
extern float D_001E461C;
extern float D_001D505C;
extern float D_001D27EC;
extern float D_001D35A0;
extern float D_001D359C;
extern float D_001D29E0;
extern float D_001D29DC;
extern float D_001D37D0;
#define QF(o) (*(float *)(q + (o)))
#define QI(o) (*(int *)(q + (o)))
#define Q68 (*(int *)(q + 0x68))

void _func_00051E50(void* object, void* actor) {
 char buffer[0xd4];
 int (*create)(...); create=(int(*)(...))0x47960;
 create(buffer, actor, *(int*)((char*)actor+0x84), *(int*)((char*)actor+0x90), (char*)actor+0x6c, object, 0, 0);
}

#pragma optimize("y", on)
void func_00052C10(int p,int q) {
    extern void func_00110060(int,void*);
    extern void func_0012F7A0(void*,void*);
    extern void func_00048820(int,void*);
    extern void func_00045CC0(int,void*);
    extern float func_0012EA60(void*);
    unsigned int m[16];
    unsigned int b[3];
    __declspec(align(16)) unsigned int a[3];
    unsigned int *src=(unsigned int*)(p+0xe8);
    *(unsigned int*)(q+0x98)=0x23;
    b[0]=src[0]; b[2]=src[2]; b[1]=0;
    func_00110060(*(int*)(p+0x2c),m);
    func_0012F7A0(b,m);
    func_00048820(*(int*)(*(int*)(q+0x68)+8),b);
    *(unsigned int*)(q+0x138)=b[0]; *(unsigned int*)(q+0x13c)=b[1]; *(unsigned int*)(q+0x140)=b[2];
    *(unsigned int*)(q+0x174)=b[0]; *(unsigned int*)(q+0x178)=b[1]; *(unsigned int*)(q+0x17c)=b[2];
    func_00045CC0(*(int*)(q+0x68),b);
    a[0]=m[8]; a[1]=0; a[2]=m[10];
    (void)func_0012EA60(a);
    *(unsigned int*)(q+0x180)=a[0]; *(unsigned int*)(q+0x184)=a[2];
}
